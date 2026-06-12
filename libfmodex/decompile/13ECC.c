/*
 * func-name: FMOD_Channel_GetAudibility
 * func-address: 0x13ecc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetAudibility(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::getAudibility(a1, a2);
  else
    return 37;
}
