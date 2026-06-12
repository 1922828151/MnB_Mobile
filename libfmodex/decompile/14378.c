/*
 * func-name: FMOD_Channel_GetFrequency
 * func-address: 0x14378
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetFrequency(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::getFrequency(a1, a2);
  else
    return 37;
}
