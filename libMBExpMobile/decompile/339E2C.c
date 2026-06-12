/*
 * func-name: curl_global_init
 * func-address: 0x339e2c
 * export-type: decompile
 * callers: 0x339eac, 0x339edc
 * callees: 0x33cf88
 */

int __fastcall curl_global_init(int a1)
{
  if ( !dword_278719C++ )
  {
    dword_27871A0 = a1;
    Curl_cmalloc = &malloc;
    Curl_cfree = (void (*)(void *))&free;
    Curl_crealloc = &realloc;
    Curl_cstrdup = &strdup;
    Curl_ccalloc = (void *(*)(size_t, size_t))&calloc;
    Curl_srand();
  }
  return 0;
}
