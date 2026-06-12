/*
 * func-name: FMOD_ChannelGroup_GetGroup
 * func-address: 0x13b68
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetGroup(FMOD::ChannelGroup *a1, int a2, FMOD::ChannelGroup **a3)
{
  if ( a1 )
    return FMOD::ChannelGroup::getGroup(a1, a2, a3);
  else
    return 37;
}
