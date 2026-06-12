/*
 * func-name: curl_escape
 * func-address: 0x348c7c
 * export-type: decompile
 * callers: none
 * callees: 0x348b78
 */

_BYTE *__fastcall curl_escape(char *s, int a2)
{
  return curl_easy_escape(0, s, a2);
}
