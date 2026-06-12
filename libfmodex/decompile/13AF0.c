/*
 * func-name: FMOD_ChannelGroup_GetChannel
 * func-address: 0x13af0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetChannel(FMOD::ChannelGroup *a1, int a2, FMOD::Channel **a3)
{
  if ( a1 )
    return FMOD::ChannelGroup::getChannel(a1, a2, a3);
  else
    return 37;
}
