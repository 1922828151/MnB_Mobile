/*
 * func-name: curl_multi_socket_action
 * func-address: 0x33cac0
 * export-type: decompile
 * callers: none
 * callees: 0x33b36c, 0x33c8dc
 */

int __fastcall curl_multi_socket_action(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r4

  v5 = sub_33C8DC(a1, 0, a2, a3, a4);
  if ( v5 <= 0 )
    sub_33B36C(a1);
  return v5;
}
