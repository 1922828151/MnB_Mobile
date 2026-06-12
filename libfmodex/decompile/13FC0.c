/*
 * func-name: FMOD_Channel_Get3DDopplerLevel
 * func-address: 0x13fc0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DDopplerLevel(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::get3DDopplerLevel(a1, a2);
  else
    return 37;
}
