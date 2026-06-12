/*
 * func-name: curl_global_init_mem
 * func-address: 0x339edc
 * export-type: decompile
 * callers: none
 * callees: 0x339e2c
 */

int __fastcall curl_global_init_mem(
        int a1,
        void *a2,
        void (*a3)(void *ptr),
        void *a4,
        void *a5,
        void *(*a6)(size_t nmemb, size_t size))
{
  int v9; // r3

  if ( !a3 || !a2 || !a5 || !a4 || !a6 )
    return 2;
  v9 = 0;
  if ( !dword_278719C )
  {
    v9 = curl_global_init(a1);
    if ( !v9 )
    {
      Curl_cmalloc = a2;
      Curl_cfree = a3;
      Curl_cstrdup = a5;
      Curl_crealloc = a4;
      Curl_ccalloc = a6;
    }
  }
  return v9;
}
