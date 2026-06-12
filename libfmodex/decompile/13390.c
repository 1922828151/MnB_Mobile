/*
 * func-name: FMOD_Geometry_GetActive
 * func-address: 0x13390
 * export-type: decompile
 * callers: none
 * callees: 0x1307c
 */

FMOD::Geometry *__fastcall FMOD_Geometry_GetActive(FMOD::Geometry *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::Geometry *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::Geometry *)FMOD::Geometry::getActive(result, &v4);
    if ( !result )
    {
      if ( a2 )
        *a2 = v4;
    }
  }
  return result;
}
