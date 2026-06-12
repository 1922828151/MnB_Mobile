/*
 * func-name: FMOD_Channel_Get3DOcclusion
 * func-address: 0x14038
 * export-type: decompile
 * callers: 0x8b1f4
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DOcclusion(FMOD::Channel *a1, float *a2, float *a3)
{
  if ( a1 )
    return FMOD::Channel::get3DOcclusion(a1, a2, a3);
  else
    return 37;
}
