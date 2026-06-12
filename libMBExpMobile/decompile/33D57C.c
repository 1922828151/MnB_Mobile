/*
 * func-name: Curl_wait_ms
 * func-address: 0x33d57c
 * export-type: decompile
 * callers: 0x33d634, 0x33d8dc
 * callees: 0x51274, 0x51760, 0x51c10, 0x51c1c, 0x33de90, 0x33def0
 */

int __fastcall Curl_wait_ms(int a1)
{
  int v2; // r8
  int v3; // r7
  int v4; // r0
  int v5; // r3
  _DWORD v7[2]; // [sp+8h] [bp-38h] BYREF
  _DWORD v8[2]; // [sp+10h] [bp-30h] BYREF
  struct timeval timeout; // [sp+18h] [bp-28h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( a1 < 0 )
    {
      *(_DWORD *)_errno() = 22;
      return -1;
    }
    else
    {
      curlx_tvnow(v8);
      v3 = a1;
      while ( 1 )
      {
        timeout.tv_sec = v3 / 1000;
        timeout.tv_usec = 1000 * (v3 % 1000);
        v4 = select(0, 0, 0, 0, &timeout);
        v2 = v4;
        if ( v4 != -1 )
          break;
        v5 = *(_DWORD *)_errno();
        if ( v5 == 4 || !v5 )
        {
          curlx_tvnow(v7);
          v3 = a1 - curlx_tvdiff(v7[0], v7[1], v8[0], v8[1]);
          if ( v3 > 0 )
            continue;
        }
        return v2;
      }
      if ( v4 )
        return -1;
    }
  }
  return v2;
}
