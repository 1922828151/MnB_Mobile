/*
 * func-name: FMOD_Geometry_GetPolygonNumVertices
 * func-address: 0x13474
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetPolygonNumVertices(FMOD::Geometry *a1, int a2, int *a3)
{
  if ( a1 )
    return FMOD::Geometry::getPolygonNumVertices(a1, a2, a3);
  else
    return 37;
}
