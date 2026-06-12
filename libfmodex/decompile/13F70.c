/*
 * func-name: FMOD_Channel_Get3DDistanceFilter
 * func-address: 0x13f70
 * export-type: decompile
 * callers: none
 * callees: 0x11a44
 */

FMOD::Channel *__fastcall FMOD_Channel_Get3DDistanceFilter(FMOD::Channel *result, _DWORD *a2, float *a3, float *a4)
{
  bool v4; // zf
  bool v6; // [sp+7h] [bp-9h] BYREF

  v4 = result == 0;
  if ( !result )
    result = (FMOD::Channel *)((char *)&dword_24 + 1);
  if ( !v4 )
  {
    result = (FMOD::Channel *)FMOD::Channel::get3DDistanceFilter(result, &v6, a3, a4);
    if ( a2 )
      *a2 = v6;
  }
  return result;
}
