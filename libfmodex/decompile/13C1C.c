/*
 * func-name: FMOD_ChannelGroup_OverrideFrequency
 * func-address: 0x13c1c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_OverrideFrequency(FMOD::ChannelGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::overrideFrequency(a1, a2);
  else
    return 37;
}
