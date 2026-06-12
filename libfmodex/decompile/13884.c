/*
 * func-name: FMOD_DSP_Remove
 * func-address: 0x13884
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_Remove(FMOD::DSP *a1)
{
  if ( a1 )
    return FMOD::DSP::remove(a1);
  else
    return 37;
}
