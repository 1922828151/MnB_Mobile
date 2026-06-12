/*
 * func-name: sub_39B3F8
 * func-address: 0x39b3f8
 * export-type: decompile
 * callers: none
 * callees: 0x51d6c
 */

int __fastcall sub_39B3F8(int a1, wchar_t *a2, int a3)
{
  int i; // r4
  wchar_t v7; // t1

  if ( !a3 )
    return 0;
  for ( i = 0; i != a3; ++i )
  {
    v7 = *a2++;
    if ( putwc(v7, *(__FILE **)(a1 + 32)) == -1 )
      break;
  }
  return i;
}
