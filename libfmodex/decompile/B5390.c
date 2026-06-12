/*
 * func-name: sub_B5390
 * func-address: 0xb5390
 * export-type: decompile
 * callers: 0x4d984
 * callees: none
 */

int __fastcall sub_B5390(int a1, unsigned int a2, int a3)
{
  int result; // r0
  int v4; // r3
  bool v5; // zf
  unsigned int v6; // r1

  if ( a2 > 0x7E || **(_DWORD **)a1 != 9 )
    return 0;
  v4 = *(_DWORD *)(a1 + 4);
  v5 = a2 == 2;
  v6 = a2 + 152;
  result = 1;
  if ( v5 )
    a3 = 0;
  *(_DWORD *)(v4 + 4 * v6) = 1;
  if ( v5 )
    *(_DWORD *)(v4 + 1124) = a3;
  return result;
}
