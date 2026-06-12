/*
 * func-name: FMOD_Channel_SetLowPassGain
 * func-address: 0x14178
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetLowPassGain(FMOD::Channel *a1, float a2)
{
  if ( a1 )
    return FMOD::Channel::setLowPassGain(a1, a2);
  else
    return 37;
}
