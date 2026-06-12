/*
 * func-name: FMOD_Channel_GetChannelGroup
 * func-address: 0x1413c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetChannelGroup(FMOD::Channel *a1, FMOD::ChannelGroup **a2)
{
  if ( a1 )
    return FMOD::Channel::getChannelGroup(a1, a2);
  else
    return 37;
}
