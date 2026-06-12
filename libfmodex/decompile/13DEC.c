/*
 * func-name: FMOD_Channel_GetLoopPoints
 * func-address: 0x13dec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetLoopPoints(
        FMOD::Channel *a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5)
{
  if ( a1 )
    return FMOD::Channel::getLoopPoints(a1, a2, a3, a4, a5);
  else
    return 37;
}
