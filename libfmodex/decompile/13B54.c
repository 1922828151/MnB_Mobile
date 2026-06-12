/*
 * func-name: FMOD_ChannelGroup_GetParentGroup
 * func-address: 0x13b54
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetParentGroup(FMOD::ChannelGroup *a1, FMOD::ChannelGroup **a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getParentGroup(a1, a2);
  else
    return 37;
}
