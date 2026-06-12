/*
 * func-name: FMOD_Channel_SetUserData
 * func-address: 0x13dd8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetUserData(FMOD::Channel *a1, void *a2)
{
  if ( a1 )
    return FMOD::Channel::setUserData(a1, a2);
  else
    return 37;
}
