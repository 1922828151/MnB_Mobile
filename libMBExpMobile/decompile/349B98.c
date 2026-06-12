/*
 * func-name: curl_mvprintf
 * func-address: 0x349b98
 * export-type: decompile
 * callers: none
 * callees: 0x348d80
 */

int __fastcall curl_mvprintf(char *a1, const char *a2)
{
  return sub_348D80(&_sF[84], (char *)&fputc, a1, a2);
}
