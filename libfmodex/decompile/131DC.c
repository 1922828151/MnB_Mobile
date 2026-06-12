/*
 * func-name: FMOD_Reverb_GetUserData
 * func-address: 0x131dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_GetUserData(FMOD::Reverb *a1, void **a2)
{
  if ( a1 )
    return FMOD::Reverb::getUserData(a1, a2);
  else
    return 37;
}
