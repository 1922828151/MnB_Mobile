/*
 * func-name: FMOD_ChannelGroup_SetVolume
 * func-address: 0x13d6c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_SetVolume(FMOD::ChannelGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::setVolume(a1, a2);
  else
    return 37;
}
