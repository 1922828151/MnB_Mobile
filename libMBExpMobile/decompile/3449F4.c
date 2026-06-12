/*
 * func-name: Curl_addHandleToPipeline
 * func-address: 0x3449f4
 * export-type: decompile
 * callers: 0x33b54e
 * callees: 0x34c7cc
 */

int __fastcall Curl_addHandleToPipeline(int a1, int a2)
{
  return Curl_llist_insert_next(a2, *(_DWORD *)(a2 + 4)) == 0 ? 0x1B : 0;
}
