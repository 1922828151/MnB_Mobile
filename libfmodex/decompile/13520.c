/*
 * func-name: FMOD_DSPConnection_GetUserData
 * func-address: 0x13520
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_GetUserData(FMOD::DSPConnection *a1, void **a2)
{
  if ( a1 )
    return FMOD::DSPConnection::getUserData(a1, a2);
  else
    return 37;
}
