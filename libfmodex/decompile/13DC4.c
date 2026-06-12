/*
 * func-name: FMOD_Channel_GetUserData
 * func-address: 0x13dc4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetUserData(FMOD::Channel *a1, void **a2)
{
  if ( a1 )
    return FMOD::Channel::getUserData(a1, a2);
  else
    return 37;
}
