/*
 * func-name: FMOD_Channel_SetReverbProperties
 * func-address: 0x141a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetReverbProperties(int a1)
{
  if ( a1 )
    return FMOD::Channel::setReverbProperties();
  else
    return 37;
}
