/*
 * func-name: FMOD_DSP_AddInput
 * func-address: 0x138d0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_AddInput(FMOD::DSP *a1, FMOD::DSP *a2, FMOD::DSPConnection **a3)
{
  if ( a1 )
    return FMOD::DSP::addInput(a1, a2, a3);
  else
    return 37;
}
