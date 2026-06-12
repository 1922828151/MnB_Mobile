/*
 * func-name: _ZN4FMOD8Geometry16setPolygonVertexEiiPK11FMOD_VECTOR
 * func-address: 0xa00d4
 * export-type: decompile
 * callers: 0x12974
 * callees: 0x28520, 0x29300
 */

int __fastcall FMOD::Geometry::setPolygonVertex(int a1, int a2, int a3, float *a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_28520(a1, (int *)&v8);
  if ( !result )
    return sub_29300(v8, a2, a3, a4);
  return result;
}
