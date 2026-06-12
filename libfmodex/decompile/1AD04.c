/*
 * func-name: sub_1AD04
 * func-address: 0x1ad04
 * export-type: decompile
 * callers: none
 * callees: 0x95f64, 0x965b4
 */

int __fastcall sub_1AD04(int a1, int a2, int a3, int a4)
{
  int v6; // r0
  int result; // r0

  if ( a2 == a3 && !a4 )
    return 0;
  if ( !a2 )
    return sub_965B4(*(_DWORD *)(a3 + 32), *(_DWORD *)(a1 + 92), 0, *(_DWORD *)(a1 + 780), a1 + 780);
  v6 = *(_DWORD *)(a2 + 32);
  if ( !v6 )
    return sub_965B4(*(_DWORD *)(a3 + 32), *(_DWORD *)(a1 + 92), 0, *(_DWORD *)(a1 + 780), a1 + 780);
  result = sub_95F64(v6, *(_DWORD *)(a1 + 92), 0);
  if ( !result )
    return sub_965B4(*(_DWORD *)(a3 + 32), *(_DWORD *)(a1 + 92), 0, *(_DWORD *)(a1 + 780), a1 + 780);
  return result;
}
