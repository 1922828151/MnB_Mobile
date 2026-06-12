/*
 * func-name: FMOD_Channel_GetDSPHead
 * func-address: 0x13f5c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetDSPHead(FMOD::Channel *a1, FMOD::DSP **a2)
{
  if ( a1 )
    return FMOD::Channel::getDSPHead(a1, a2);
  else
    return 37;
}
