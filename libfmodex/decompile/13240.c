/*
 * func-name: FMOD_Reverb_SetActive
 * func-address: 0x13240
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_SetActive(FMOD::Reverb *a1, int a2)
{
  if ( a1 )
    return FMOD::Reverb::setActive(a1, a2 != 0);
  else
    return 37;
}
