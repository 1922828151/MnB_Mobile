/*
 * func-name: sub_AD9F4
 * func-address: 0xad9f4
 * export-type: decompile
 * callers: 0xaf75c
 * callees: 0x12098
 */

int __fastcall sub_AD9F4(void *a1, const char *a2, _DWORD *a3)
{
  void *v4; // r3
  int result; // r0

  v4 = dlsym(a1, a2);
  if ( v4 )
    result = 0;
  else
    result = 19;
  *a3 = v4;
  return result;
}
