/*
 * func-name: FMOD_Reverb_Get3DAttributes
 * func-address: 0x13284
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_Get3DAttributes(int a1)
{
  if ( a1 )
    return FMOD::Reverb::get3DAttributes();
  else
    return 37;
}
