/*
 * func-name: FMOD_ChannelGroup_OverridePan
 * func-address: 0x13c08
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_OverridePan(FMOD::ChannelGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::overridePan(a1, a2);
  else
    return 37;
}
