/*
 * func-name: sub_384198
 * func-address: 0x384198
 * export-type: decompile
 * callers: 0x384378
 * callees: 0x51c94
 */

int __fastcall sub_384198(int *a1, wchar_t a2, unsigned int a3)
{
  int v3; // r4
  unsigned int v5; // r2
  wchar_t *v7; // r0

  v3 = *a1;
  v5 = *(_DWORD *)(v3 - 12);
  if ( a3 < v5 && (v7 = wmemchr((const wchar_t *)(v3 + 4 * a3), a2, v5 - a3)) != 0 )
    return ((int)v7 - v3) >> 2;
  else
    return -1;
}
