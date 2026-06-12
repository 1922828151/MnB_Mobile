/*
 * func-name: sub_384524
 * func-address: 0x384524
 * export-type: decompile
 * callers: 0x384594, 0x3845a0
 * callees: 0x51c94
 */

unsigned int __fastcall sub_384524(int *a1, wchar_t *s, unsigned int a3, size_t n)
{
  int v4; // r12
  int v6; // r3
  unsigned int v10; // r5
  int v11; // r4
  wchar_t v13; // r1

  v4 = *a1;
  v6 = *(_DWORD *)(*a1 - 12);
  if ( !v6 )
    return -1;
  v10 = v6 - 1;
  if ( a3 < v6 - 1 )
    v10 = a3;
  v11 = 4 * v10;
  while ( 1 )
  {
    v13 = *(_DWORD *)(v4 + v11);
    v11 -= 4;
    if ( !wmemchr(s, v13, n) )
      break;
    if ( v10-- == 0 )
      return -1;
    v4 = *a1;
  }
  return v10;
}
