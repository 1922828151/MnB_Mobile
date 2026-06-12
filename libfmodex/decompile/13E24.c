/*
 * func-name: FMOD_Channel_GetLoopCount
 * func-address: 0x13e24
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetLoopCount(FMOD::Channel *a1, int *a2)
{
  if ( a1 )
    return FMOD::Channel::getLoopCount(a1, a2);
  else
    return 37;
}
