/*
 * func-name: FMOD_DSP_GetDefaults
 * func-address: 0x13604
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetDefaults(FMOD::DSP *a1, float *a2, float *a3, float *a4, int *a5)
{
  if ( a1 )
    return FMOD::DSP::getDefaults(a1, a2, a3, a4, a5);
  else
    return 37;
}
