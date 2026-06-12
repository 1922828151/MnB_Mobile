/*
 * func-name: sub_38437C
 * func-address: 0x38437c
 * export-type: decompile
 * callers: 0x3843f0, 0x3843fc
 * callees: 0x51c94
 */

unsigned int __fastcall sub_38437C(int *a1, wchar_t *s, unsigned int a3, size_t n)
{
  int v4; // r12
  int v6; // r3
  bool v9; // zf
  unsigned int v11; // r5
  int v12; // r4
  wchar_t v13; // r1

  v4 = *a1;
  v6 = *(_DWORD *)(*a1 - 12);
  v9 = n == 0;
  if ( n )
    v9 = v6 == 0;
  if ( v9 )
    return -1;
  v11 = v6 - 1;
  if ( a3 < v6 - 1 )
    v11 = a3;
  v12 = 4 * v11;
  while ( 1 )
  {
    v13 = *(_DWORD *)(v4 + v12);
    v12 -= 4;
    if ( wmemchr(s, v13, n) )
      break;
    v9 = v11-- == 0;
    if ( v9 )
      return -1;
    v4 = *a1;
  }
  return v11;
}
