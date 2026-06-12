/*
 * func-name: Curl_cache_addr
 * func-address: 0x33e060
 * export-type: decompile
 * callers: 0x33e114, 0x34ad18
 * callees: 0x5197c, 0x51c7c, 0x33adac, 0x349d14
 */

int __fastcall Curl_cache_addr(int **a1, int a2, const char *a3, int a4)
{
  const char *v6; // r0
  char *v7; // r7
  int v8; // r4
  size_t v9; // r9
  _DWORD *v10; // r0
  int v11; // r0
  void *v13; // r0

  v6 = (const char *)curl_maprintf("%s:%d", a3, a4);
  v7 = (char *)v6;
  v8 = 0;
  if ( v6 )
  {
    v9 = strlen(v6);
    v10 = Curl_ccalloc(1u, 0xCu);
    v8 = (int)v10;
    if ( v10 )
    {
      v10[2] = 0;
      *v10 = a2;
      time(v10 + 1);
      if ( !*(_DWORD *)(v8 + 4) )
        *(_DWORD *)(v8 + 4) = 1;
      v11 = Curl_hash_add(*a1, v7, v9 + 1, v8);
      if ( v11 )
      {
        v8 = v11;
        ++*(_DWORD *)(v11 + 8);
        Curl_cfree(v7);
      }
      else
      {
        v13 = (void *)v8;
        v8 = 0;
        Curl_cfree(v13);
        Curl_cfree(v7);
      }
    }
    else
    {
      Curl_cfree(v7);
    }
  }
  return v8;
}
