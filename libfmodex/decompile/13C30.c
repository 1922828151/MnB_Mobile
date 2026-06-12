/*
 * func-name: FMOD_ChannelGroup_OverrideVolume
 * func-address: 0x13c30
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_OverrideVolume(FMOD::ChannelGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::overrideVolume(a1, a2);
  else
    return 37;
}
