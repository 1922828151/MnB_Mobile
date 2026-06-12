/*
 * func-name: FMOD_DSP_SetBypass
 * func-address: 0x137c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_SetBypass(FMOD::DSP *a1, int a2)
{
  if ( a1 )
    return FMOD::DSP::setBypass(a1, a2 != 0);
  else
    return 37;
}
