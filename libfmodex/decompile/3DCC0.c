/*
 * func-name: sub_3DCC0
 * func-address: 0x3dcc0
 * export-type: decompile
 * callers: 0xa4128
 * callees: none
 */

int __fastcall sub_3DCC0(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a2 == 1 )
    return sub_2D454(*(_DWORD *)(a1 + 21688), a3, a4);
  if ( a2 == 2 )
    return sub_2D4B4(*(_DWORD *)(a1 + 21688), a3, a4);
  if ( a2 )
    return 37;
  return sub_2D514(*(_DWORD *)(a1 + 21688), a3, a4);
}
