/*
 * func-name: sub_274C0
 * func-address: 0x274c0
 * export-type: decompile
 * callers: 0xac058
 * callees: none
 */

int __fastcall sub_274C0(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // r3
  int v4; // r12
  int result; // r0

  v3 = a2 >> 31;
  if ( !a3 )
    v3 = 1;
  if ( v3 || (signed int)a2 >= *(_DWORD *)(a1 + 4) )
    return 37;
  v4 = *(_DWORD *)(a1 + 20);
  result = 0;
  *a3 = *(_DWORD *)(v4 + 4 * a2);
  return result;
}
