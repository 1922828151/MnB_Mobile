/*
 * func-name: FMOD_Reverb_GetProperties
 * func-address: 0x1325c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_GetProperties(int a1)
{
  if ( a1 )
    return FMOD::Reverb::getProperties();
  else
    return 37;
}
