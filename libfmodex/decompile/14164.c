/*
 * func-name: FMOD_Channel_GetLowPassGain
 * func-address: 0x14164
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetLowPassGain(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::getLowPassGain(a1, a2);
  else
    return 37;
}
