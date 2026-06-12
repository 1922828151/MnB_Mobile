/*
 * func-name: _ZN7Mission33add_troop_or_horse_to_cur_tableauEiiRK15rglMatrix_frameRKiS4_
 * func-address: 0xf1fdc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xf2064
 */

int __fastcall Mission::add_troop_or_horse_to_cur_tableau(int a1, int a2, int a3, int a4, int *a5)
{
  int result; // r0
  int v9; // r0
  _BYTE v10[136]; // [sp+18h] [bp-88h] BYREF

  result = dword_7BABB4;
  if ( (dword_7BABB8 - dword_7BABB4) >> 2 )
  {
    v9 = *(_DWORD *)(dword_7BABB4 + 4 * ((dword_7BABB8 - dword_7BABB4) >> 2) - 4);
    return Mission::add_troop_or_horse_to_scene(
             v9,
             a1,
             a2,
             a3,
             a4,
             a5,
             (Item *)v10,
             *(_DWORD *)(v9 + 848),
             *(_DWORD *)(v9 + 852),
             v9 + 856);
  }
  return result;
}
