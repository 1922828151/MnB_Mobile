/*
 * func-name: sub_344F08
 * func-address: 0x344f08
 * export-type: decompile
 * callers: 0x344fc4, 0x348304
 * callees: 0x33de90, 0x33def0, 0x344c80
 */

int __fastcall sub_344F08(int a1)
{
  _DWORD *v2; // r3
  int v3; // r9
  int v4; // r11
  int i; // r4
  int v6; // r3
  int v7; // r0
  _DWORD *v8; // r0
  timeval v10; // [sp+0h] [bp-30h] BYREF

  curlx_tvnow(&v10);
  v2 = *(_DWORD **)(a1 + 1180);
  if ( !v2 || (int)v2[1] <= 0 )
    return -1;
  v3 = -1;
  v4 = -1;
  for ( i = 0; v2[1] > i; ++i )
  {
    v6 = *(_DWORD *)(4 * i + *v2);
    if ( !v6
      || *(_BYTE *)(v6 + 48)
      || (v7 = curlx_tvdiff(v10.tv_sec, v10.tv_usec, *(_DWORD *)(v6 + 288), *(_DWORD *)(v6 + 292)), v4 >= v7) )
    {
      v2 = *(_DWORD **)(a1 + 1180);
      if ( !v2 )
        break;
      continue;
    }
    v3 = i;
    v4 = v7;
    v2 = *(_DWORD **)(a1 + 1180);
    if ( !v2 )
      break;
  }
  if ( v3 != -1 )
  {
    v8 = *(_DWORD **)(*v2 + 4 * v3);
    *v8 = a1;
    Curl_disconnect((int)v8, 0);
    *(_DWORD *)(**(_DWORD **)(a1 + 1180) + 4 * v3) = 0;
  }
  return v3;
}
