/*
 * func-name: curl_multi_socket
 * func-address: 0x33cae8
 * export-type: decompile
 * callers: none
 * callees: 0x33b36c, 0x33c8dc
 */

int __fastcall curl_multi_socket(int a1, int a2, _DWORD *a3)
{
  int v4; // r4

  v4 = sub_33C8DC(a1, 0, a2, 0, a3);
  if ( v4 <= 0 )
    sub_33B36C(a1);
  return v4;
}
