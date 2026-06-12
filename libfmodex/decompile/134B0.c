/*
 * func-name: FMOD_Geometry_AddPolygon
 * func-address: 0x134b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_AddPolygon(int a1)
{
  if ( a1 )
    return FMOD::Geometry::addPolygon();
  else
    return 37;
}
