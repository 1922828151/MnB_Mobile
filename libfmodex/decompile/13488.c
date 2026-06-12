/*
 * func-name: FMOD_Geometry_GetMaxPolygons
 * func-address: 0x13488
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetMaxPolygons(FMOD::Geometry *a1, int *a2, int *a3)
{
  if ( a1 )
    return FMOD::Geometry::getMaxPolygons(a1, a2, a3);
  else
    return 37;
}
