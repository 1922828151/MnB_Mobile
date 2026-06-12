/*
 * func-name: FMOD_Channel_GetPaused
 * func-address: 0x143c8
 * export-type: decompile
 * callers: none
 * callees: 0x122d8
 */

FMOD::Channel *__fastcall FMOD_Channel_GetPaused(FMOD::Channel *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::Channel *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::Channel *)FMOD::Channel::getPaused(result, &v4);
    if ( a2 )
      *a2 = v4;
  }
  return result;
}
