/*
 * func-name: FMOD_Channel_GetCurrentSound
 * func-address: 0x13eb8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetCurrentSound(FMOD::Channel *a1, FMOD::Sound **a2)
{
  if ( a1 )
    return FMOD::Channel::getCurrentSound(a1, a2);
  else
    return 37;
}
