/*
 * func-name: FMOD_ChannelGroup_OverrideReverbProperties
 * func-address: 0x13bf4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_OverrideReverbProperties(int a1)
{
  if ( a1 )
    return FMOD::ChannelGroup::overrideReverbProperties();
  else
    return 37;
}
