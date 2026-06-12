/*
 * func-name: FMOD_DSP_GetOutput
 * func-address: 0x13834
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetOutput(FMOD::DSP *a1, int a2, FMOD::DSP **a3, FMOD::DSPConnection **a4)
{
  if ( a1 )
    return FMOD::DSP::getOutput(a1, a2, a3, a4);
  else
    return 37;
}
