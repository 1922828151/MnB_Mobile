/*
 * func-name: FMOD_Channel_Get3DSpread
 * func-address: 0x14010
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DSpread(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::get3DSpread(a1, a2);
  else
    return 37;
}
