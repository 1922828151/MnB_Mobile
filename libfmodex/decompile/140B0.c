/*
 * func-name: FMOD_Channel_Get3DConeSettings
 * func-address: 0x140b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DConeSettings(FMOD::Channel *a1, float *a2, float *a3, float *a4)
{
  if ( a1 )
    return FMOD::Channel::get3DConeSettings(a1, a2, a3, a4);
  else
    return 37;
}
