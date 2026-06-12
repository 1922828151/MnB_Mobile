/*
 * func-name: FMOD_Geometry_GetPolygonAttributes
 * func-address: 0x133e8
 * export-type: decompile
 * callers: none
 * callees: 0x12218
 */

char *__fastcall FMOD_Geometry_GetPolygonAttributes(FMOD::Geometry *a1, int a2, float *a3, float *a4, _DWORD *a5)
{
  char *result; // r0
  bool v6; // [sp+Fh] [bp-9h] BYREF

  if ( !a1 )
    return (char *)&dword_24 + 1;
  result = (char *)FMOD::Geometry::getPolygonAttributes(a1, a2, a3, a4, &v6);
  if ( !result )
  {
    if ( a5 )
      *a5 = v6;
  }
  return result;
}
