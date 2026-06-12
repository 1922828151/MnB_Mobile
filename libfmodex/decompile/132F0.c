/*
 * func-name: FMOD_Geometry_SetUserData
 * func-address: 0x132f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetUserData(FMOD::Geometry *a1, void *a2)
{
  if ( a1 )
    return FMOD::Geometry::setUserData(a1, a2);
  else
    return 37;
}
