/*
 * func-name: FMOD_Channel_GetReverbProperties
 * func-address: 0x1418c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetReverbProperties(int a1)
{
  if ( a1 )
    return FMOD::Channel::getReverbProperties();
  else
    return 37;
}
