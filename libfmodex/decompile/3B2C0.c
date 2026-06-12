/*
 * func-name: sub_3B2C0
 * func-address: 0x3b2c0
 * export-type: decompile
 * callers: 0x244a4
 * callees: none
 */

int __fastcall sub_3B2C0(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // r3

  v3 = a2 >> 31;
  if ( !a3 )
    v3 = 1;
  if ( v3 || (signed int)a2 >= *(_DWORD *)(a1 + 21668) )
    return 37;
  *a3 = a1 + 112 * a2 + 21108;
  return 0;
}
