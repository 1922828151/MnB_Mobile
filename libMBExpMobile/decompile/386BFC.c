/*
 * func-name: sub_386BFC
 * func-address: 0x386bfc
 * export-type: decompile
 * callers: 0x386c60, 0x386c6c
 * callees: 0x519d0
 */

size_t __fastcall sub_386BFC(int *a1, void *s2, size_t a3, size_t n)
{
  int v5; // r6
  size_t v7; // r3
  size_t v9; // r4

  v5 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
  if ( n > v7 )
    return -1;
  v9 = v7 - n;
  if ( v7 - n >= a3 )
    v9 = a3;
  while ( memcmp((const void *)(v5 + v9), s2, n) )
  {
    if ( v9-- == 0 )
      return -1;
  }
  return v9;
}
