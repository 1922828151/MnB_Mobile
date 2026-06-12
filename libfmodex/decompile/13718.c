/*
 * func-name: FMOD_DSP_Reset
 * func-address: 0x13718
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_Reset(FMOD::DSP *a1)
{
  if ( a1 )
    return FMOD::DSP::reset(a1);
  else
    return 37;
}
