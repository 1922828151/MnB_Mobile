/*
 * func-name: FMOD_DSPConnection_SetUserData
 * func-address: 0x13534
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_SetUserData(FMOD::DSPConnection *a1, void *a2)
{
  if ( a1 )
    return FMOD::DSPConnection::setUserData(a1, a2);
  else
    return 37;
}
