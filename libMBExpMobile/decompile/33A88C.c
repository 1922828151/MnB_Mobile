/*
 * func-name: Curl_connecthost
 * func-address: 0x33a88c
 * export-type: decompile
 * callers: 0x34472c
 * callees: 0x51c10, 0x339fcc, 0x33a2ec, 0x33de90, 0x33def0, 0x33df30, 0x3439ec
 */

int __fastcall Curl_connecthost(int *a1, int *a2, int *a3, int *a4, _BYTE *a5)
{
  _DWORD *v6; // r7
  int v8; // r9
  int v9; // r0
  int v10; // r6
  int v11; // r3
  int v12; // r2
  int result; // r0
  int v16; // [sp+1Ch] [bp-3Ch] BYREF
  int v17; // [sp+20h] [bp-38h]
  int v18; // [sp+24h] [bp-34h] BYREF
  int v19; // [sp+28h] [bp-30h]
  int v20[11]; // [sp+2Ch] [bp-2Ch] BYREF

  v6 = (_DWORD *)*a1;
  v20[0] = -1;
  curlx_tvnow(&v16);
  *a5 = 0;
  v8 = Curl_timeleft(v6, &v16, 1);
  if ( v8 < 0 )
  {
    Curl_failf(v6, "Connection time-out");
    return 28;
  }
  else
  {
    v9 = Curl_num_addresses(*a2);
    a1[110] = v9;
    a1[111] = v8 / v9;
    v10 = *a2;
    if ( *a2 )
    {
      while ( 1 )
      {
        v12 = 0;
        if ( v6[294] != 2 )
          v12 = a1[111];
        result = sub_33A2EC(a1, v10, v12, v20, a5);
        if ( result )
          break;
        v11 = v20[0];
        if ( v20[0] != -1 )
          goto LABEL_13;
        curlx_tvnow(&v18);
        v8 -= curlx_tvdiff(v18, v19, v16, v17);
        if ( v8 < 0 )
        {
          Curl_failf(v6, "connect() timed out!");
          return 28;
        }
        v16 = v18;
        v17 = v19;
        v10 = *(_DWORD *)(v10 + 28);
        if ( !v10 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      v11 = v20[0];
LABEL_13:
      *a3 = v11;
      if ( v11 == -1 )
      {
        Curl_failf(v6, "couldn't connect to host");
        return 7;
      }
      else
      {
        if ( a4 )
          *a4 = v10;
        result = 0;
        ++v6[8580];
      }
    }
  }
  return result;
}
