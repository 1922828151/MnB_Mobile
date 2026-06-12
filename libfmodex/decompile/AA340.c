/*
 * func-name: sub_AA340
 * func-address: 0xaa340
 * export-type: decompile
 * callers: 0x3cfdc, 0xa7150
 * callees: none
 */

int __fastcall sub_AA340(int a1, int a2)
{
  int v2; // r12
  int v3; // r3
  int v4; // r2
  _BOOL4 v5; // r4

  v2 = 0;
  do
  {
    v3 = *(unsigned __int8 *)(a1 + v2);
    v4 = *(unsigned __int8 *)(a2 + v2);
    if ( (unsigned __int8)(v3 - 65) <= 0x19u )
      v3 = (unsigned __int8)(v3 + 32);
    ++v2;
    if ( (unsigned __int8)(v4 - 65) <= 0x19u )
      v4 = (unsigned __int8)(v4 + 32);
    v5 = v3 == v4;
    if ( !v3 )
      v5 = 0;
  }
  while ( v5 );
  return v3 - v4;
}
