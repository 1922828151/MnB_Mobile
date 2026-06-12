/*
 * func-name: FMOD_Channel_SetVolume
 * func-address: 0x143b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetVolume(FMOD::Channel *a1, float a2)
{
  if ( a1 )
    return FMOD::Channel::setVolume(a1, a2);
  else
    return 37;
}
