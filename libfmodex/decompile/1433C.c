/*
 * func-name: FMOD_Channel_SetDelay
 * func-address: 0x1433c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetDelay(int a1)
{
  if ( a1 )
    return FMOD::Channel::setDelay();
  else
    return 37;
}
