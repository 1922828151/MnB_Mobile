/*
 * func-name: FMOD_Channel_AddDSP
 * func-address: 0x13f48
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_AddDSP(FMOD::Channel *a1, FMOD::DSP *a2, FMOD::DSPConnection **a3)
{
  if ( a1 )
    return FMOD::Channel::addDSP(a1, a2, a3);
  else
    return 37;
}
