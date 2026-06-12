/*
 * func-name: FMOD_DSP_Release
 * func-address: 0x138f8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_Release(FMOD::DSP *a1)
{
  if ( a1 )
    return FMOD::DSP::release(a1);
  else
    return 37;
}
