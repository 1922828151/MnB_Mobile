/*
 * func-name: Curl_expire
 * func-address: 0x33b184
 * export-type: decompile
 * callers: 0x33a2ec, 0x33b3e0, 0x33b54e, 0x33c308, 0x33cb10, 0x348304, 0x34894c, 0x34a728, 0x34ad18, 0x34b570
 * callees: 0x51274, 0x51c10, 0x33b104, 0x33db9c, 0x33dcc0, 0x33de90, 0x33def0, 0x343dd8, 0x34c83c
 */

_DWORD *__fastcall Curl_expire(_DWORD *result, int a2)
{
  int v2; // r5
  _DWORD *v3; // r4
  int v5; // r6
  int v6; // r3
  _DWORD *v7; // r6
  _DWORD *v8; // r7
  int v9; // r2
  _DWORD v10[2]; // [sp+0h] [bp-30h] BYREF
  int v11; // [sp+8h] [bp-28h] BYREF
  int v12; // [sp+Ch] [bp-24h]

  v2 = result[2];
  v3 = result;
  if ( v2 )
  {
    if ( a2 )
    {
      curlx_tvnow(v10);
      v11 = a2 / 1000 + v10[0];
      v6 = 1000 * (a2 % 1000) + v10[1];
      v12 = v6;
      if ( v6 > 999999 )
      {
        v11 = a2 / 1000 + v10[0] + 1;
        v12 = v6 - 1000000;
      }
      v7 = v3 + 8535;
      if ( v3[8535] || (v8 = v3 + 8537, v3[8536]) )
      {
        if ( curlx_tvdiff(v11, v12, *v7, v3[8536]) > 0 )
          return (_DWORD *)sub_33B104((int *)v3[8543], &v11);
        sub_33B104((int *)v3[8543], v3 + 8535);
        v8 = v3 + 8537;
        v9 = Curl_splayremovebyaddr(*(_DWORD *)(v2 + 88), v3 + 8537, v2 + 88);
        if ( v9 )
          Curl_infof(v3, "Internal error removing splay node = %d\n", v9);
      }
      v3[8535] = v11;
      v3[8536] = v12;
      v3[8542] = v3;
      result = (_DWORD *)Curl_splayinsert(*v7, v3[8536], *(_DWORD *)(v2 + 88), v8);
      *(_DWORD *)(v2 + 88) = result;
    }
    else if ( result[8535] || result[8536] )
    {
      v5 = result[8543];
      result = (_DWORD *)Curl_splayremovebyaddr(*(_DWORD *)(v2 + 88), result + 8537, v2 + 88);
      if ( result )
        result = (_DWORD *)Curl_infof(v3, "Internal error clearing splay node = %d\n", result);
      while ( *(_DWORD *)(v5 + 12) )
        result = (_DWORD *)Curl_llist_remove(v5, *(_DWORD *)(v5 + 4), 0);
      v3[8535] = 0;
      v3[8536] = 0;
    }
  }
  return result;
}
