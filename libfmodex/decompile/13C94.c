/*
 * func-name: FMOD_ChannelGroup_SetMute
 * func-address: 0x13c94
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_SetMute(FMOD::ChannelGroup *a1, int a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::setMute(a1, a2 != 0);
  else
    return 37;
}
