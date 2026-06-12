/*
 * func-name: FMOD_Geometry_GetMemoryInfo
 * func-address: 0x132c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Geometry_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::Geometry::getMemoryInfo();
  else
    return 37;
}
