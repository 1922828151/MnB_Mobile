/*
 * func-name: sub_AA8DC
 * func-address: 0xaa8dc
 * export-type: decompile
 * callers: 0x177ec, 0x1edac, 0x36f20, 0x37448, 0x408f0, 0x473a0
 * callees: none
 */

int __fastcall sub_AA8DC(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 280);
  if ( result )
    return sub_ADA50();
  return result;
}
