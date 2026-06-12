/*
 * func-name: sub_3842D0
 * func-address: 0x3842d0
 * export-type: decompile
 * callers: 0x38433c, 0x384348
 * callees: 0x51c94
 */

unsigned int __fastcall sub_3842D0(int *a1, wchar_t *s, unsigned int a3, size_t a4)
{
  unsigned int v7; // r4
  int v8; // r12
  int v9; // r7
  wchar_t v10; // r1

  v7 = a3;
  if ( !a4 )
    return -1;
  v8 = *a1;
  if ( a3 >= *(_DWORD *)(*a1 - 12) )
    return -1;
  v9 = 4 * a3;
  while ( 1 )
  {
    v10 = *(_DWORD *)(v8 + v9);
    v9 += 4;
    if ( wmemchr(s, v10, a4) )
      break;
    v8 = *a1;
    if ( ++v7 >= *(_DWORD *)(*a1 - 12) )
      return -1;
  }
  return v7;
}
