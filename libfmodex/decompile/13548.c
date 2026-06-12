/*
 * func-name: FMOD_DSPConnection_GetLevels
 * func-address: 0x13548
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_GetLevels(int a1)
{
  if ( a1 )
    return FMOD::DSPConnection::getLevels();
  else
    return 37;
}
