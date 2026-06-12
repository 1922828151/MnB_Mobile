/*
 * func-name: FMOD_Reverb_Set3DAttributes
 * func-address: 0x13298
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_Set3DAttributes(int a1)
{
  if ( a1 )
    return FMOD::Reverb::set3DAttributes();
  else
    return 37;
}
