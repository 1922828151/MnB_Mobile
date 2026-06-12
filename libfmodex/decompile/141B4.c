/*
 * func-name: FMOD_Channel_GetPosition
 * func-address: 0x141b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetPosition(FMOD::Channel *a1, unsigned int *a2, unsigned int a3)
{
  if ( a1 )
    return FMOD::Channel::getPosition(a1, a2, a3);
  else
    return 37;
}
