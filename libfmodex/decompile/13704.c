/*
 * func-name: FMOD_DSP_SetParameter
 * func-address: 0x13704
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_SetParameter(FMOD::DSP *a1, int a2, float a3)
{
  if ( a1 )
    return FMOD::DSP::setParameter(a1, a2, a3);
  else
    return 37;
}
