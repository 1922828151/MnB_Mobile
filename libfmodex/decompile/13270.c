/*
 * func-name: FMOD_Reverb_SetProperties
 * func-address: 0x13270
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_SetProperties(int a1)
{
  if ( a1 )
    return FMOD::Reverb::setProperties();
  else
    return 37;
}
