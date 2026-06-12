/*
 * func-name: FMOD_DSP_GetNumOutputs
 * func-address: 0x1385c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetNumOutputs(FMOD::DSP *a1, int *a2)
{
  if ( a1 )
    return FMOD::DSP::getNumOutputs(a1, a2);
  else
    return 37;
}
