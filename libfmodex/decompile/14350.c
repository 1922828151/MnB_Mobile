/*
 * func-name: FMOD_Channel_GetPan
 * func-address: 0x14350
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetPan(FMOD::Channel *a1, float *a2)
{
  if ( a1 )
    return FMOD::Channel::getPan(a1, a2);
  else
    return 37;
}
