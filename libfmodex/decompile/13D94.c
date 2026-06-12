/*
 * func-name: FMOD_ChannelGroup_Release
 * func-address: 0x13d94
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_Release(FMOD::ChannelGroup *a1)
{
  if ( a1 )
    return FMOD::ChannelGroup::release(a1);
  else
    return 37;
}
