/*
 * func-name: FMOD_ChannelGroup_GetName
 * func-address: 0x13b18
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetName(FMOD::ChannelGroup *a1, char *a2, int a3)
{
  if ( a1 )
    return FMOD::ChannelGroup::getName(a1, a2, a3);
  else
    return 37;
}
