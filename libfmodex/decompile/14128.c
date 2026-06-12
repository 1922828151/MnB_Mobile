/*
 * func-name: FMOD_Channel_SetCallback
 * func-address: 0x14128
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetCallback(int a1)
{
  if ( a1 )
    return FMOD::Channel::setCallback();
  else
    return 37;
}
