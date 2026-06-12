/*
 * func-name: FMOD_Channel_GetMode
 * func-address: 0x13e4c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetMode(FMOD::Channel *a1, unsigned int *a2)
{
  if ( a1 )
    return FMOD::Channel::getMode(a1, a2);
  else
    return 37;
}
