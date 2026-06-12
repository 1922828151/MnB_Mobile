/*
 * func-name: _ZN4FMOD8Geometry14getNumPolygonsEPi
 * func-address: 0xa0184
 * export-type: decompile
 * callers: 0x12920
 * callees: 0x2834c, 0x28520
 */

int __fastcall FMOD::Geometry::getNumPolygons(FMOD::Geometry *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520((int)this, &v4);
  if ( !result )
    return sub_2834C(v4, a2);
  return result;
}
