/*
 * func-name: FMOD_Channel_Get3DPanLevel
 * func-address: 0x13fe8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DPanLevel(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::get3DPanLevel(a1, a2);
  else
    return 37;
}
