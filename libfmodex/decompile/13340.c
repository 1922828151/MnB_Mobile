/*
 * func-name: FMOD_Geometry_GetPosition
 * func-address: 0x13340
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetPosition(int a1)
{
  if ( a1 )
    return FMOD::Geometry::getPosition();
  else
    return 37;
}
