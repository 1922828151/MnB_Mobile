/*
 * func-name: sub_384430
 * func-address: 0x384430
 * export-type: decompile
 * callers: 0x38449c, 0x3844a8
 * callees: 0x51c94
 */

unsigned int __fastcall sub_384430(int *a1, wchar_t *s, unsigned int a3, size_t n)
{
  int v4; // r12
  unsigned int v7; // r4
  int v9; // r5
  wchar_t v10; // r1

  v4 = *a1;
  v7 = a3;
  if ( a3 >= *(_DWORD *)(*a1 - 12) )
    return -1;
  v9 = 4 * a3;
  while ( 1 )
  {
    v10 = *(_DWORD *)(v4 + v9);
    v9 += 4;
    if ( !wmemchr(s, v10, n) )
      break;
    v4 = *a1;
    if ( ++v7 >= *(_DWORD *)(*a1 - 12) )
      return -1;
  }
  return v7;
}
