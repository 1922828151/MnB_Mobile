/*
 * func-name: FMOD_Channel_GetPriority
 * func-address: 0x141dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetPriority(FMOD::Channel *a1, int *a2)
{
  if ( a1 )
    return FMOD::Channel::getPriority(a1, a2);
  else
    return 37;
}
