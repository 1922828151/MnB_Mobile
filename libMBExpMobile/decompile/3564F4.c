/*
 * func-name: sub_3564F4
 * func-address: 0x3564f4
 * export-type: decompile
 * callers: 0x35b844, 0x35cde4, 0x35d0a4, 0x36ba2c, 0x36d154, 0x36d47c
 * callees: 0x50e48, 0x51244, 0x5179c, 0x51c7c, 0x51e20, 0x352714, 0x352dec
 */

int sub_3564F4(int a1, char *a2, int a3, const char *a4, ...)
{
  char *v5; // r0
  const char *v6; // r7
  int v7; // r4
  unsigned int v9; // r8
  void *v10; // r5
  va_list va; // [sp+28h] [bp+0h] BYREF

  va_start(va, a4);
  v5 = setlocale(1, 0);
  v6 = v5;
  if ( !v5 || !strcmp(v5, "C") )
    return vsprintf(a2, a4, va);
  v9 = strlen(v6) + 1;
  v10 = (void *)operator new[](v9);
  memcpy(v10, v6, v9);
  setlocale(1, "C");
  v7 = vsprintf(a2, a4, va);
  if ( v10 )
  {
    setlocale(1, (const char *)v10);
    operator delete[](v10);
  }
  return v7;
}
