/*
 * func-name: FMOD_Channel_Get3DAttributes
 * func-address: 0x14100
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DAttributes(int a1)
{
  if ( a1 )
    return FMOD::Channel::get3DAttributes();
  else
    return 37;
}
