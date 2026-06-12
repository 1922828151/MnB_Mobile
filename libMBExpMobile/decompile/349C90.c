/*
 * func-name: curl_mfprintf
 * func-address: 0x349c90
 * export-type: decompile
 * callers: 0x33e778, 0x33ee28, 0x33fed0
 * callees: 0x348d80
 */

int curl_mfprintf(char *a1, char *a2, ...)
{
  va_list varg_r2; // [sp+10h] [bp-8h] BYREF

  va_start(varg_r2, a2);
  return sub_348D80(a1, (char *)&fputc, a2, (const char *)varg_r2);
}
