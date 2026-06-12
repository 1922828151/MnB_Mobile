/*
 * func-name: Curl_llist_destroy
 * func-address: 0x34c8a0
 * export-type: decompile
 * callers: 0x33ad4c, 0x33ae94, 0x33c0a4, 0x33c308, 0x33cb10, 0x344a5c, 0x3454b4, 0x3462c2, 0x348304, 0x34c460
 * callees: 0x34c83c
 */

void __fastcall Curl_llist_destroy(_DWORD **ptr, int a2)
{
  if ( ptr )
  {
    while ( ptr[3] )
      Curl_llist_remove((int)ptr, ptr[1], a2);
    Curl_cfree(ptr);
  }
}
