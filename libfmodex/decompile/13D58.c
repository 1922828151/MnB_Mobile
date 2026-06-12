/*
 * func-name: FMOD_ChannelGroup_GetVolume
 * func-address: 0x13d58
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetVolume(FMOD::ChannelGroup *a1, float *a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getVolume(a1, a2);
  else
    return 37;
}
