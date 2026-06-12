/*
 * func-name: curl_unescape
 * func-address: 0x348b64
 * export-type: decompile
 * callers: none
 * callees: 0x348a74
 */

_BYTE *__fastcall curl_unescape(char *s, int a2)
{
  return curl_easy_unescape(0, s, a2, 0);
}
