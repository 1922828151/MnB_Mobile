/*
 * func-name: sub_39D3A0
 * func-address: 0x39d3a0
 * export-type: decompile
 * callers: 0x35a000
 * callees: 0x50e48, 0x51244, 0x515bc, 0x51c7c, 0x352714, 0x352dec
 */

void __fastcall sub_39D3A0(int a1, wchar_t *a2, size_t a3, const wchar_t *a4, struct tm *tp)
{
  char *v9; // r0
  char *v10; // r7
  unsigned int v11; // r5
  void *v12; // r4
  size_t v13; // r5

  v9 = setlocale(6, 0);
  v10 = v9;
  if ( v9 )
  {
    v11 = strlen(v9) + 1;
    v12 = (void *)operator new[](v11);
    memcpy(v12, v10, v11);
    setlocale(6, *(const char **)(a1 + 16));
    v13 = wcsftime(a2, a3, a4, tp);
    setlocale(6, (const char *)v12);
    if ( v12 )
      operator delete[](v12);
  }
  else
  {
    v13 = wcsftime(a2, a3, a4, tp);
    setlocale(6, 0);
  }
  if ( !v13 )
    *a2 = 0;
}
