/*
 * func-name: sub_33F010
 * func-address: 0x33f010
 * export-type: decompile
 * callers: 0x33f46c
 * callees: none
 */

char *__fastcall sub_33F010(void **a1, char *s)
{
  void *v3; // r0
  char *result; // r0

  v3 = *a1;
  if ( v3 )
    Curl_cfree(v3);
  result = Curl_cstrdup(s);
  *a1 = result;
  return result;
}
