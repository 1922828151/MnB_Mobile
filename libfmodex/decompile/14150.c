/*
 * func-name: FMOD_Channel_SetChannelGroup
 * func-address: 0x14150
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetChannelGroup(FMOD::Channel *a1, FMOD::ChannelGroup *a2)
{
  if ( a1 )
    return FMOD::Channel::setChannelGroup(a1, a2);
  else
    return 37;
}
