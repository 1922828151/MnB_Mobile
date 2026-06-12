/*
 * func-name: Curl_wildcard_init
 * func-address: 0x34c4c0
 * export-type: decompile
 * callers: 0x33c204, 0x34c3e0
 * callees: 0x34c7a8
 */

int __fastcall Curl_wildcard_init(int a1)
{
  int v2; // r0

  v2 = Curl_llist_alloc(Curl_fileinfo_dtor);
  *(_DWORD *)(a1 + 12) = v2;
  return v2 == 0 ? 0x1B : 0;
}
