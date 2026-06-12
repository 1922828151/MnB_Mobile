/*
 * func-name: FMOD_ChannelGroup_GetPitch
 * func-address: 0x13d30
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetPitch(FMOD::ChannelGroup *a1, float *a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getPitch(a1, a2);
  else
    return 37;
}
