/*
 * func-name: FMOD_Channel_Get3DMinMaxDistance
 * func-address: 0x140d8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DMinMaxDistance(FMOD::Channel *a1, float *a2, float *a3)
{
  if ( a1 )
    return FMOD::Channel::get3DMinMaxDistance(a1, a2, a3);
  else
    return 37;
}
