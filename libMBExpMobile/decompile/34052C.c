/*
 * func-name: Curl_compareheader
 * func-address: 0x34052c
 * export-type: decompile
 * callers: 0x340ac8, 0x3410c0, 0x3421fe, 0x342640, 0x34f4f4
 * callees: 0x50f68, 0x51c7c, 0x34ef8c
 */

int __fastcall Curl_compareheader(int a1, char *s, const char *a3)
{
  size_t v6; // r6
  const char *i; // r5
  char *v8; // r0
  size_t v9; // r4
  size_t v10; // r6
  const char *v11; // r5

  v6 = strlen(s);
  if ( !Curl_raw_nequal(a1, s, v6) )
    return 0;
  for ( i = (const char *)(a1 + v6); *i && (*(_BYTE *)(ctype_ + *(unsigned __int8 *)i + 1) & 8) != 0; ++i )
    ;
  v8 = strchr(i, 13);
  if ( !v8 )
  {
    v8 = strchr(i, 10);
    if ( !v8 )
      v8 = strchr(i, 0);
  }
  v9 = v8 - i;
  v10 = strlen(a3);
  if ( v9 < v10 )
    return 0;
  v11 = &i[v9];
  while ( !Curl_raw_nequal(&v11[-v9], a3, v10) )
  {
    if ( v10 > --v9 )
      return 0;
  }
  return 1;
}
