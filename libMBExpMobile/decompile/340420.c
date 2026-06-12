/*
 * func-name: Curl_checkheaders
 * func-address: 0x340420
 * export-type: decompile
 * callers: 0x340ac8, 0x341d88, 0x34214a, 0x3421de, 0x3421fe, 0x342232, 0x34242a, 0x342640, 0x342c50, 0x34f4f4
 * callees: 0x51c7c, 0x34ef8c
 */

int __fastcall Curl_checkheaders(int a1, char *s)
{
  _DWORD *v3; // r4
  size_t v4; // r6

  v3 = *(_DWORD **)(a1 + 440);
  v4 = strlen(s);
  if ( !v3 )
    return 0;
  while ( !Curl_raw_nequal(*v3, s, v4) )
  {
    v3 = (_DWORD *)v3[1];
    if ( !v3 )
      return 0;
  }
  return *v3;
}
