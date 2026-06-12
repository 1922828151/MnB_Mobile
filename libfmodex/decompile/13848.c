/*
 * func-name: FMOD_DSP_GetInput
 * func-address: 0x13848
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetInput(FMOD::DSP *a1, int a2, FMOD::DSP **a3, FMOD::DSPConnection **a4)
{
  if ( a1 )
    return FMOD::DSP::getInput(a1, a2, a3, a4);
  else
    return 37;
}
