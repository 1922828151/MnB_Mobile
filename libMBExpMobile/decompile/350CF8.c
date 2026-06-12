/*
 * func-name: sub_350CF8
 * func-address: 0x350cf8
 * export-type: decompile
 * callers: 0x350d64
 * callees: 0x512bc, 0x349c58, 0x350bec
 */

int sub_350CF8(_DWORD **a1, _QWORD *a2, char *a3, ...)
{
  char v6[4124]; // [sp+Ch] [bp-1024h] BYREF
  va_list varg_r3; // [sp+102Ch] [bp-4h] BYREF

  va_start(varg_r3, a3);
  curl_mvsnprintf(v6, 4096, a3, (const char *)varg_r3);
  return sub_350BEC(a1, 0, v6, 0, a2);
}
