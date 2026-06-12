/*
 * func-name: curl_slist_append
 * func-address: 0x33dd50
 * export-type: decompile
 * callers: 0x33ddf4, 0x33f208, 0x347e3c
 * callees: none
 */

char **__fastcall curl_slist_append(int a1, const char *a2)
{
  char **v4; // r4
  char *v5; // r0
  int v6; // r2

  v4 = (char **)Curl_cmalloc(8u);
  if ( !v4 )
    return 0;
  v5 = Curl_cstrdup(a2);
  if ( !v5 )
  {
    Curl_cfree(v4);
    return 0;
  }
  v4[1] = 0;
  *v4 = v5;
  v6 = a1;
  if ( !a1 )
    return v4;
  while ( *(_DWORD *)(v6 + 4) )
    v6 = *(_DWORD *)(v6 + 4);
  *(_DWORD *)(v6 + 4) = v4;
  return (char **)a1;
}
