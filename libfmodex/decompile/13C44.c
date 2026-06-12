/*
 * func-name: FMOD_ChannelGroup_Stop
 * func-address: 0x13c44
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_Stop(FMOD::ChannelGroup *a1)
{
  if ( a1 )
    return FMOD::ChannelGroup::stop(a1);
  else
    return 37;
}
