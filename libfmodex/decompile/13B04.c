/*
 * func-name: FMOD_ChannelGroup_GetNumChannels
 * func-address: 0x13b04
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetNumChannels(FMOD::ChannelGroup *a1, int *a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getNumChannels(a1, a2);
  else
    return 37;
}
