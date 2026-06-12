/*
 * func-name: _ZN17Terrain_generator17place_extra_floraEiRK15rglMatrix_frameRK7rglVec3ib
 * func-address: 0xe0684
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x1169e0
 */

int __fastcall Terrain_generator::place_extra_flora(int a1, int a2)
{
  int v2; // r4
  int v3; // r1

  v2 = *(_DWORD *)(flora_kinds + 168 * a2 + 144);
  if ( (v2 & 0x80000) != 0 )
  {
    LOWORD(v3) = 10340;
  }
  else if ( (v2 & 0x400000) != 0 )
  {
    LOWORD(v3) = 9300;
  }
  else if ( (v2 & 0x2000000) != 0 )
  {
    LOWORD(v3) = 11380;
  }
  else
  {
    LOWORD(v3) = 8260;
  }
  HIWORD(v3) = 249;
  return Terrain_generator::place_extra_flora_to_set(a1, a1 + v3);
}
