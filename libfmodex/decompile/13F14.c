/*
 * func-name: FMOD_Channel_IsPlaying
 * func-address: 0x13f14
 * export-type: decompile
 * callers: none
 * callees: 0x11f84
 */

FMOD::Channel *__fastcall FMOD_Channel_IsPlaying(FMOD::Channel *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::Channel *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::Channel *)FMOD::Channel::isPlaying(result, &v4);
    if ( a2 )
      *a2 = v4;
  }
  return result;
}
