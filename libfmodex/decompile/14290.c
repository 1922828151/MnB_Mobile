/*
 * func-name: FMOD_Channel_SetSpeakerLevels
 * func-address: 0x14290
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetSpeakerLevels(int a1)
{
  if ( a1 )
    return FMOD::Channel::setSpeakerLevels();
  else
    return 37;
}
