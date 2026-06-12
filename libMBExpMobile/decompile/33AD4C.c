/*
 * func-name: Curl_hash_clean
 * func-address: 0x33ad4c
 * export-type: decompile
 * callers: 0x33ad8c, 0x33e3dc
 * callees: 0x34c8a0
 */

void __fastcall Curl_hash_clean(int a1)
{
  int v2; // r5
  int v3; // r6

  if ( *(int *)(a1 + 16) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = 4 * v2;
      Curl_llist_destroy(*(void **)(*(_DWORD *)a1 + 4 * v2++));
      *(_DWORD *)(*(_DWORD *)a1 + v3) = 0;
    }
    while ( *(_DWORD *)(a1 + 16) > v2 );
  }
  Curl_cfree(*(void **)a1);
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
}
