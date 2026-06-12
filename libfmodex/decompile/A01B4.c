/*
 * func-name: _ZN4FMOD8Geometry10addPolygonEffbiPK11FMOD_VECTORPi
 * func-address: 0xa01b4
 * export-type: decompile
 * callers: 0x12524
 * callees: 0x28520, 0x2949c
 */

int __fastcall FMOD::Geometry::addPolygon(int a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  int result; // r0
  int v11[5]; // [sp+14h] [bp-14h] BYREF

  result = sub_28520(a1, v11);
  if ( !result )
    return sub_2949C((_DWORD *)v11[0], a2, a3, a4, a5, a6, a7);
  return result;
}
