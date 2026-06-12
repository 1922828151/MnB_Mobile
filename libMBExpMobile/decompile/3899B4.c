/*
 * func-name: sub_3899B4
 * func-address: 0x3899b4
 * export-type: decompile
 * callers: none
 * callees: 0x355280
 */

_DWORD *__fastcall sub_3899B4(_DWORD *a1, int a2, int a3)
{
  bool v6; // zf
  bool v7; // cc

  if ( !sub_355280(a1 + 9) )
  {
    v6 = a2 == 0;
    if ( !a2 )
      v6 = a3 == 0;
    if ( v6 )
    {
      a1[16] = 1;
    }
    else
    {
      v7 = a2 <= 0;
      if ( a2 )
        v7 = a3 <= 0;
      if ( !v7 )
      {
        a1[15] = a2;
        a1[16] = a3;
      }
    }
  }
  return a1;
}
