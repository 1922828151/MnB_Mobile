/*
 * func-name: FMOD_Channel_SetLoopCount
 * func-address: 0x13e38
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetLoopCount(FMOD::Channel *a1, int a2)
{
  if ( a1 )
    return FMOD::Channel::setLoopCount(a1, a2);
  else
    return 37;
}
