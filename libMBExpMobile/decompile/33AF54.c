/*
 * func-name: Curl_hash_alloc
 * func-address: 0x33af54
 * export-type: decompile
 * callers: 0x33c4e8, 0x33df58
 * callees: 0x33ae94
 */

_DWORD *__fastcall Curl_hash_alloc(int a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r0
  _DWORD *v9; // r4
  void *v10; // r0

  if ( !a2 || !a1 || !a4 || !a3 )
    return 0;
  v8 = Curl_cmalloc(0x18u);
  v9 = v8;
  if ( v8 && Curl_hash_init(v8, a1, a2, a3, a4) )
  {
    v10 = v9;
    v9 = 0;
    Curl_cfree(v10);
  }
  return v9;
}
