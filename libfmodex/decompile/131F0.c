/*
 * func-name: FMOD_Reverb_SetUserData
 * func-address: 0x131f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_SetUserData(FMOD::Reverb *a1, void *a2)
{
  if ( a1 )
    return FMOD::Reverb::setUserData(a1, a2);
  else
    return 37;
}
