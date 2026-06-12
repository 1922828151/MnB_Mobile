/*
 * func-name: FMOD_Channel_GetDelay
 * func-address: 0x14328
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetDelay(int a1)
{
  if ( a1 )
    return FMOD::Channel::getDelay();
  else
    return 37;
}
