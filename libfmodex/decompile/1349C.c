/*
 * func-name: FMOD_Geometry_GetNumPolygons
 * func-address: 0x1349c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetNumPolygons(FMOD::Geometry *a1, int *a2)
{
  if ( a1 )
    return FMOD::Geometry::getNumPolygons(a1, a2);
  else
    return 37;
}
