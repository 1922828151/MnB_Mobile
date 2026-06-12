/*
 * func-name: FMOD_Channel_GetVolume
 * func-address: 0x143a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetVolume(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::getVolume(a1, a2);
  else
    return 37;
}
