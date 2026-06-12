/*
 * func-name: FMOD_Geometry_SetPolygonVertex
 * func-address: 0x13460
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetPolygonVertex(int a1)
{
  if ( a1 )
    return FMOD::Geometry::setPolygonVertex();
  else
    return 37;
}
