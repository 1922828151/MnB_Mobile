/*
 * func-name: FMOD_Geometry_GetRotation
 * func-address: 0x13368
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetRotation(int a1)
{
  if ( a1 )
    return FMOD::Geometry::getRotation();
  else
    return 37;
}
