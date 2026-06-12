/*
 * func-name: sub_AA2BC
 * func-address: 0xaa2bc
 * export-type: decompile
 * callers: 0x2af1c, 0x2b2b0, 0x2b43c, 0xaa030
 * callees: none
 */

int __fastcall sub_AA2BC(int a1, int a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r12
  _BOOL4 v5; // r4

  v2 = 0;
  do
  {
    v3 = *(unsigned __int8 *)(a1 + v2);
    v4 = *(unsigned __int8 *)(a2 + v2++);
    v5 = v3 == v4;
    if ( !v3 )
      v5 = 0;
  }
  while ( v5 );
  return v3 - v4;
}
