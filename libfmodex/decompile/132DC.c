/*
 * func-name: FMOD_Geometry_GetUserData
 * func-address: 0x132dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetUserData(FMOD::Geometry *a1, void **a2)
{
  if ( a1 )
    return FMOD::Geometry::getUserData(a1, a2);
  else
    return 37;
}
