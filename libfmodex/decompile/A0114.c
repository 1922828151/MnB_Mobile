/*
 * func-name: _ZN4FMOD8Geometry21getPolygonNumVerticesEiPi
 * func-address: 0xa0114
 * export-type: decompile
 * callers: 0x12b30
 * callees: 0x28384, 0x28520
 */

int __fastcall FMOD::Geometry::getPolygonNumVertices(FMOD::Geometry *this, int a2, int *a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = sub_28520((int)this, (int *)&v6);
  if ( !result )
    return sub_28384(v6, a2, a3);
  return result;
}
