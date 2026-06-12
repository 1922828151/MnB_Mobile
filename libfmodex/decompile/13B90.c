/*
 * func-name: FMOD_ChannelGroup_AddGroup
 * func-address: 0x13b90
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_AddGroup(FMOD::ChannelGroup *a1, FMOD::ChannelGroup *a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::addGroup(a1, a2);
  else
    return 37;
}
