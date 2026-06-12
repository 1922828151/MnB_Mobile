/*
 * func-name: FMOD_Channel_GetIndex
 * func-address: 0x13e74
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetIndex(FMOD::Channel *a1, int *a2)
{
  if ( a1 )
    return FMOD::Channel::getIndex(a1, a2);
  else
    return 37;
}
