/*
 * func-name: FMOD_Geometry_Release
 * func-address: 0x134f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_Release(FMOD::Geometry *a1)
{
  if ( a1 )
    return FMOD::Geometry::release(a1);
  else
    return 37;
}
