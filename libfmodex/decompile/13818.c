/*
 * func-name: FMOD_DSP_SetActive
 * func-address: 0x13818
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_SetActive(FMOD::DSP *a1, int a2)
{
  if ( a1 )
    return FMOD::DSP::setActive(a1, a2 != 0);
  else
    return 37;
}
