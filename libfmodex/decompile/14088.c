/*
 * func-name: FMOD_Channel_Get3DConeOrientation
 * func-address: 0x14088
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DConeOrientation(int a1)
{
  if ( a1 )
    return FMOD::Channel::get3DConeOrientation();
  else
    return 37;
}
