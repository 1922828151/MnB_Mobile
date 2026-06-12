/*
 * func-name: FMOD_ChannelGroup_SetUserData
 * func-address: 0x13aac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_SetUserData(FMOD::ChannelGroup *a1, void *a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::setUserData(a1, a2);
  else
    return 37;
}
