/*
 * func-name: FMOD_Channel_GetSystemObject
 * func-address: 0x1442c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetSystemObject(FMOD::Channel *a1, FMOD::System **a2)
{
  if ( a1 )
    return FMOD::Channel::getSystemObject(a1, a2);
  else
    return 37;
}
