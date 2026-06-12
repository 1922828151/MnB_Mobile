/*
 * func-name: curl_multi_socket_all
 * func-address: 0x33ca98
 * export-type: decompile
 * callers: none
 * callees: 0x33b36c, 0x33c8dc
 */

int __fastcall curl_multi_socket_all(int a1, _DWORD *a2)
{
  int v3; // r4

  v3 = sub_33C8DC(a1, 1, -1, 0, a2);
  if ( v3 <= 0 )
    sub_33B36C(a1);
  return v3;
}
