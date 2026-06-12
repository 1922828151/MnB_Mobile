/*
 * func-name: sub_39CF2C
 * func-address: 0x39cf2c
 * export-type: decompile
 * callers: 0x36a354
 * callees: 0x50e48, 0x51244, 0x51688, 0x51c7c, 0x352714, 0x352dec
 */

void __fastcall sub_39CF2C(int a1, char *a2, size_t a3, const char *a4, const struct tm *a5)
{
  char *v9; // r0
  char *v10; // r10
  unsigned int v11; // r6
  void *v12; // r4
  size_t v13; // r6

  v9 = setlocale(6, 0);
  v10 = v9;
  if ( v9 )
  {
    v11 = strlen(v9) + 1;
    v12 = (void *)operator new[](v11);
    memcpy(v12, v10, v11);
    setlocale(6, *(const char **)(a1 + 16));
  }
  else
  {
    v12 = 0;
  }
  v13 = strftime(a2, a3, a4, a5);
  setlocale(6, (const char *)v12);
  if ( v12 )
    operator delete[](v12);
  if ( !v13 )
    *a2 = 0;
}
