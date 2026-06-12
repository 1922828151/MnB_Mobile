/*
 * func-name: FMOD_DSP_GetParameter
 * func-address: 0x136e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetParameter(FMOD::DSP *a1, int a2, float *a3, char *a4, int a5)
{
  if ( a1 )
    return FMOD::DSP::getParameter(a1, a2, a3, a4, a5);
  else
    return 37;
}
