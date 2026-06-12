/*
 * func-name: curl_mvfprintf
 * func-address: 0x349b80
 * export-type: decompile
 * callers: none
 * callees: 0x348d80
 */

int __fastcall curl_mvfprintf(char *a1, char *a2, const char *a3)
{
  return sub_348D80(a1, (char *)&fputc, a2, a3);
}
