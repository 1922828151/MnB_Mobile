/*
 * func-name: FMOD_Channel_GetWaveData
 * func-address: 0x13e88
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetWaveData(FMOD::Channel *a1, float *a2, int a3, int a4)
{
  if ( a1 )
    return FMOD::Channel::getWaveData(a1, a2, a3, a4);
  else
    return 37;
}
