/*
 * func-name: FMOD_DSP_GetNumParameters
 * func-address: 0x136d4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetNumParameters(FMOD::DSP *a1, int *a2)
{
  if ( a1 )
    return FMOD::DSP::getNumParameters(a1, a2);
  else
    return 37;
}
