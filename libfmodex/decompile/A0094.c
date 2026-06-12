/*
 * func-name: _ZN4FMOD8Geometry16getPolygonVertexEiiP11FMOD_VECTOR
 * func-address: 0xa0094
 * export-type: decompile
 * callers: 0x12890
 * callees: 0x283c8, 0x28520
 */

int __fastcall FMOD::Geometry::getPolygonVertex(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_28520(a1, (int *)&v8);
  if ( !result )
    return sub_283C8(v8, a2, a3, a4);
  return result;
}
