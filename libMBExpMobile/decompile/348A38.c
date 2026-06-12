/*
 * func-name: curl_getenv
 * func-address: 0x348a38
 * export-type: decompile
 * callers: 0x345686, 0x346844, 0x349d90
 * callees: 0x5140c
 */

char *__fastcall curl_getenv(const char *a1)
{
  char *v1; // r0

  v1 = getenv(a1);
  if ( v1 && *v1 )
    return Curl_cstrdup(v1);
  else
    return 0;
}
