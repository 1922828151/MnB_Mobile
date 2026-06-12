/*
 * func-name: sub_354E20
 * func-address: 0x354e20
 * export-type: decompile
 * callers: 0xa9c4c, 0x106d3c, 0x1183d0, 0x11851c, 0x11863c, 0x1f49a4, 0x1f5580, 0x1f6528, 0x1f6a64, 0x1f88c0, 0x1fcdc8, 0x203448, 0x203518
 * callees: none
 */

_DWORD *__fastcall sub_354E20(_DWORD *result, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a2 + 4);
  *result = a2;
  result[1] = v2;
  **(_DWORD **)(a2 + 4) = result;
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
