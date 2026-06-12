/*
 * func-name: FMOD_DSP_SetUserData
 * func-address: 0x135f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_SetUserData(FMOD::DSP *a1, void *a2)
{
  if ( a1 )
    return FMOD::DSP::setUserData(a1, a2);
  else
    return 37;
}
