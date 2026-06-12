/*
 * func-name: curl_multi_info_read
 * func-address: 0x33c060
 * export-type: decompile
 * callers: none
 * callees: 0x33de64, 0x34c83c, 0x34c8d0
 */

int __fastcall curl_multi_info_read(_DWORD *a1, _DWORD *a2)
{
  int **v5; // r0
  int v6; // r6
  int v7; // r0

  *a2 = 0;
  if ( !a1 || *a1 != 764702 || !Curl_llist_count(a1[18]) )
    return 0;
  v5 = (int **)a1[18];
  v6 = **v5;
  Curl_llist_remove(v5, *v5, 0);
  v7 = Curl_llist_count(a1[18]);
  *a2 = curlx_uztosi(v7);
  return v6;
}
