/*
 * func-name: FMOD_DSP_GetInfo
 * func-address: 0x13650
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetInfo(FMOD::DSP *a1, char *a2, unsigned int *a3, int *a4, int *a5, int *a6)
{
  if ( a1 )
    return FMOD::DSP::getInfo(a1, a2, a3, a4, a5, a6);
  else
    return 37;
}
