/*
 * func-name: FMOD_Geometry_SetScale
 * func-address: 0x1332c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetScale(int a1)
{
  if ( a1 )
    return FMOD::Geometry::setScale();
  else
    return 37;
}
