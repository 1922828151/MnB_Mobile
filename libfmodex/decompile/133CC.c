/*
 * func-name: FMOD_Geometry_SetActive
 * func-address: 0x133cc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_SetActive(FMOD::Geometry *a1, int a2)
{
  if ( a1 )
    return FMOD::Geometry::setActive(a1, a2 != 0);
  else
    return 37;
}
