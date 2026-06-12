/*
 * func-name: sub_3CE3C
 * func-address: 0x3ce3c
 * export-type: decompile
 * callers: 0xa4040
 * callees: 0x2d610, 0x2e2ec
 */

int __fastcall sub_3CE3C(int a1, int (**a2)(), _DWORD **a3)
{
  int v4; // r0
  int result; // r0
  _DWORD *v7; // [sp+4h] [bp-14h] BYREF

  v4 = *(_DWORD *)(a1 + 21688);
  if ( !v4 )
    return 79;
  if ( !a3 )
    return 37;
  *a3 = 0;
  v7 = 0;
  result = sub_2D610(v4, a2, &v7);
  if ( !result )
    return sub_2E2EC(*(_DWORD *)(a1 + 21688), v7, a3);
  return result;
}
