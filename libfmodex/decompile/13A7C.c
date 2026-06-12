/*
 * func-name: FMOD_ChannelGroup_GetMemoryInfo
 * func-address: 0x13a7c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::ChannelGroup::getMemoryInfo();
  else
    return 37;
}
