/*
 * func-name: FMOD_ChannelGroup_GetUserData
 * func-address: 0x13a98
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetUserData(FMOD::ChannelGroup *a1, void **a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getUserData(a1, a2);
  else
    return 37;
}
