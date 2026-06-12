/*
 * func-name: sub_350A50
 * func-address: 0x350a50
 * export-type: decompile
 * callers: 0x3512ec
 * callees: 0x51244, 0x51c7c
 */

char *__fastcall sub_350A50(const char *a1, size_t a2)
{
  int v3; // r7
  size_t v4; // r6
  int v5; // r0
  _BYTE *v6; // r0
  _BYTE *v7; // r4

  if ( a2 )
  {
    v4 = a2;
    v5 = 0;
    v3 = 0;
  }
  else
  {
    if ( !a1 )
      return Curl_cstrdup("");
    v3 = 1;
    v4 = strlen(a1);
    v5 = 1;
  }
  v6 = Curl_cmalloc(v5 + v4);
  v7 = v6;
  if ( v6 )
  {
    memcpy(v6, a1, v4);
    if ( v3 )
      v7[v4] = 0;
  }
  return v7;
}
