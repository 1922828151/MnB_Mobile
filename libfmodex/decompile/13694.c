/*
 * func-name: FMOD_DSP_GetParameterInfo
 * func-address: 0x13694
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetParameterInfo(
        FMOD::DSP *a1,
        int a2,
        char *a3,
        char *a4,
        char *a5,
        int a6,
        float *a7,
        float *a8)
{
  if ( a1 )
    return FMOD::DSP::getParameterInfo(a1, a2, a3, a4, a5, a6, a7, a8);
  else
    return 37;
}
