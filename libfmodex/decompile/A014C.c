/*
 * func-name: _ZN4FMOD8Geometry14getMaxPolygonsEPiS1_
 * func-address: 0xa014c
 * export-type: decompile
 * callers: 0x11d14
 * callees: 0x28364, 0x28520
 */

int __fastcall FMOD::Geometry::getMaxPolygons(FMOD::Geometry *this, int *a2, int *a3)
{
  int result; // r0
  int v6; // r3
  int v7; // [sp+4h] [bp-14h] BYREF

  result = sub_28520((int)this, &v7);
  if ( !result )
    return sub_28364(v7, a2, a3, v6);
  return result;
}
