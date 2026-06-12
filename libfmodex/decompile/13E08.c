/*
 * func-name: FMOD_Channel_SetLoopPoints
 * func-address: 0x13e08
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetLoopPoints(
        FMOD::Channel *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  if ( a1 )
    return FMOD::Channel::setLoopPoints(a1, a2, a3, a4, a5);
  else
    return 37;
}
