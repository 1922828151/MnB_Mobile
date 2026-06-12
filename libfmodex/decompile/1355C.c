/*
 * func-name: FMOD_DSPConnection_SetLevels
 * func-address: 0x1355c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_SetLevels(int a1)
{
  if ( a1 )
    return FMOD::DSPConnection::setLevels();
  else
    return 37;
}
