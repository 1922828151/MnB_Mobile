/*
 * func-name: FMOD_ChannelGroup_Get3DOcclusion
 * func-address: 0x13d08
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_Get3DOcclusion(FMOD::ChannelGroup *a1, float *a2, float *a3)
{
  if ( a1 )
    return FMOD::ChannelGroup::get3DOcclusion(a1, a2, a3);
  else
    return 37;
}
