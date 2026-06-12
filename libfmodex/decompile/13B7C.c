/*
 * func-name: FMOD_ChannelGroup_GetNumGroups
 * func-address: 0x13b7c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetNumGroups(FMOD::ChannelGroup *a1, int *a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getNumGroups(a1, a2);
  else
    return 37;
}
