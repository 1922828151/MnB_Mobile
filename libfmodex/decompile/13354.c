/*
 * func-name: FMOD_Geometry_SetPosition
 * func-address: 0x13354
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetPosition(int a1)
{
  if ( a1 )
    return FMOD::Geometry::setPosition();
  else
    return 37;
}
