/*
 * func-name: Curl_removeHandleFromPipeline
 * func-address: 0x34492c
 * export-type: decompile
 * callers: 0x33b54e, 0x344954
 * callees: 0x34c83c
 */

int __fastcall Curl_removeHandleFromPipeline(int a1, _DWORD **a2)
{
  _DWORD *v2; // r3

  v2 = *a2;
  if ( !*a2 )
    return 0;
  while ( *v2 != a1 )
  {
    v2 = (_DWORD *)v2[2];
    if ( !v2 )
      return 0;
  }
  Curl_llist_remove(a2, v2, 0);
  return 1;
}
