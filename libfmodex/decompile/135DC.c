/*
 * func-name: FMOD_DSP_GetUserData
 * func-address: 0x135dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetUserData(FMOD::DSP *a1, void **a2)
{
  if ( a1 )
    return FMOD::DSP::getUserData(a1, a2);
  else
    return 37;
}
