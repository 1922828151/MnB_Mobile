/*
 * func-name: sub_AA508
 * func-address: 0xaa508
 * export-type: decompile
 * callers: 0xa8e60
 * callees: none
 */

unsigned int __fastcall sub_AA508(unsigned int result, unsigned int a2, int a3)
{
  int j; // r3
  int v4; // r1
  int v5; // r12
  int i; // r3
  char v7; // t1

  if ( result > a2 )
  {
    if ( a3 )
    {
      v4 = a2 + a3;
      v5 = result + a3;
      for ( i = 0; i != a3; ++i )
      {
        v7 = *(_BYTE *)--v4;
        *(_BYTE *)--v5 = v7;
      }
    }
  }
  else if ( a3 )
  {
    for ( j = 0; j != a3; ++j )
      *(_BYTE *)(result + j) = *(_BYTE *)(a2 + j);
  }
  return result;
}
