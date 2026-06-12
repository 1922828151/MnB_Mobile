/*
 * func-name: sub_21DEC
 * func-address: 0x21dec
 * export-type: decompile
 * callers: 0x9e19c
 * callees: none
 */

int __fastcall sub_21DEC(int a1, int a2, int a3)
{
  _DWORD *v4; // r0
  int v5; // r2
  int v6; // r3

  if ( a3 > 16 )
    return 77;
  if ( !a2 )
    return 37;
  if ( a3 > 0 )
  {
    v4 = (_DWORD *)(a1 + 276);
    v5 = 4 * a3;
    v6 = 0;
    do
    {
      *(_DWORD *)(a2 + v6) = *++v4;
      v6 += 4;
    }
    while ( v6 != v5 );
  }
  return 0;
}
