/*
 * func-name: FMOD_ChannelGroup_AddDSP
 * func-address: 0x13b2c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_AddDSP(FMOD::ChannelGroup *a1, FMOD::DSP *a2, FMOD::DSPConnection **a3)
{
  if ( a1 )
    return FMOD::ChannelGroup::addDSP(a1, a2, a3);
  else
    return 37;
}
