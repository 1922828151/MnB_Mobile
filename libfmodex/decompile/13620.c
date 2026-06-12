/*
 * func-name: FMOD_DSP_SetDefaults
 * func-address: 0x13620
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_SetDefaults(FMOD::DSP *a1, float a2, float a3, float a4, int a5)
{
  if ( a1 )
    return FMOD::DSP::setDefaults(a1, a2, a3, a4, a5);
  else
    return 37;
}
