/*
 * func-name: FMOD_Channel_SetFrequency
 * func-address: 0x1438c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetFrequency(FMOD::Channel *a1, float a2)
{
  if ( a1 )
    return FMOD::Channel::setFrequency(a1, a2);
  else
    return 37;
}
