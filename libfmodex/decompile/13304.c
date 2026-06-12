/*
 * func-name: FMOD_Geometry_Save
 * func-address: 0x13304
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_Save(FMOD::Geometry *a1, void *a2, int *a3)
{
  if ( a1 )
    return FMOD::Geometry::save(a1, a2, a3);
  else
    return 37;
}
