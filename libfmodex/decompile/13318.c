/*
 * func-name: FMOD_Geometry_GetScale
 * func-address: 0x13318
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetScale(int a1)
{
  if ( a1 )
    return FMOD::Geometry::getScale();
  else
    return 37;
}
