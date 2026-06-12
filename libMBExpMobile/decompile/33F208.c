/*
 * func-name: Curl_cookie_list
 * func-address: 0x33f208
 * export-type: decompile
 * callers: 0x34a0b8
 * callees: 0x33dd50, 0x33ddb0, 0x33f114
 */

char **__fastcall Curl_cookie_list(int a1)
{
  int v1; // r3
  _DWORD *v3; // r4
  void **v4; // r8
  char **v5; // r6
  char *v6; // r5

  v1 = *(_DWORD *)(a1 + 912);
  if ( !v1 )
    return 0;
  if ( !*(_DWORD *)(v1 + 12) )
    return 0;
  v3 = *(_DWORD **)v1;
  if ( !*(_DWORD *)v1 )
    return 0;
  v4 = 0;
  do
  {
    v6 = (char *)sub_33F114((int)v3);
    if ( !v6 || (v5 = curl_slist_append((int)v4, v6), Curl_cfree(v6), !v5) )
    {
      curl_slist_free_all(v4);
      return 0;
    }
    v3 = (_DWORD *)*v3;
    v4 = (void **)v5;
  }
  while ( v3 );
  return v5;
}
