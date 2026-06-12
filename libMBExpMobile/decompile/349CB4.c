/*
 * func-name: curl_mprintf
 * func-address: 0x349cb4
 * export-type: decompile
 * callers: none
 * callees: 0x348d80
 */

int curl_mprintf(char *a1, ...)
{
  va_list varg_r1; // [sp+14h] [bp-Ch] BYREF

  va_start(varg_r1, a1);
  return sub_348D80(&_sF[84], (char *)&fputc, a1, (const char *)varg_r1);
}
