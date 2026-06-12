/*
 * func-name: curl_strnequal
 * func-address: 0x34c440
 * export-type: decompile
 * callers: none
 * callees: 0x51568
 */

bool __fastcall curl_strnequal(const char *a1, const char *a2, size_t a3)
{
  return strncasecmp(a1, a2, a3) == 0;
}
