/*
 * func-name: FMOD_DSP_GetNumInputs
 * func-address: 0x13870
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetNumInputs(FMOD::DSP *a1, int *a2)
{
  if ( a1 )
    return FMOD::DSP::getNumInputs(a1, a2);
  else
    return 37;
}
