/*
 * func-name: FMOD_Channel_GetSpeakerLevels
 * func-address: 0x1427c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetSpeakerLevels(int a1)
{
  if ( a1 )
    return FMOD::Channel::getSpeakerLevels();
  else
    return 37;
}
