/*
 * func-name: curl_msprintf
 * func-address: 0x349ce8
 * export-type: decompile
 * callers: none
 * callees: 0x348d80
 */

int curl_msprintf(int a1, char *a2, ...)
{
  int result; // r0
  _DWORD v3[4]; // [sp+4h] [bp-1Ch] BYREF
  va_list varg_r2; // [sp+18h] [bp-8h] BYREF

  va_start(varg_r2, a2);
  v3[0] = a1;
  va_copy(&v3[2], varg_r2);
  result = sub_348D80((char *)v3, (char *)sub_348D58, a2, (const char *)varg_r2);
  *(_BYTE *)v3[0] = 0;
  return result;
}
