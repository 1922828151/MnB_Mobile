/*
 * func-name: FMOD_Geometry_GetPolygonVertex
 * func-address: 0x1344c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetPolygonVertex(int a1)
{
  if ( a1 )
    return FMOD::Geometry::getPolygonVertex();
  else
    return 37;
}
