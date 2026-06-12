/*
 * func-name: FMOD_Geometry_SetRotation
 * func-address: 0x1337c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetRotation(int a1)
{
  if ( a1 )
    return FMOD::Geometry::setRotation();
  else
    return 37;
}
