/*
 * func-name: FMOD_ChannelGroup_GetWaveData
 * func-address: 0x13ac0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetWaveData(FMOD::ChannelGroup *a1, float *a2, int a3, int a4)
{
  if ( a1 )
    return FMOD::ChannelGroup::getWaveData(a1, a2, a3, a4);
  else
    return 37;
}
