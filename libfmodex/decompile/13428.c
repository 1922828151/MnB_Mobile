/*
 * func-name: FMOD_Geometry_SetPolygonAttributes
 * func-address: 0x13428
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetPolygonAttributes(FMOD::Geometry *a1, int a2, float a3, float a4, int a5)
{
  if ( a1 )
    return FMOD::Geometry::setPolygonAttributes(a1, a2, a3, a4, a5 != 0);
  else
    return 37;
}
