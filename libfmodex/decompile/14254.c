/*
 * func-name: FMOD_Channel_GetInputChannelMix
 * func-address: 0x14254
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetInputChannelMix(FMOD::Channel *a1, float *a2, int a3)
{
  if ( a1 )
    return FMOD::Channel::getInputChannelMix(a1, a2, a3);
  else
    return 37;
}
