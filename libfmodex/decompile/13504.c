/*
 * func-name: FMOD_DSPConnection_GetMemoryInfo
 * func-address: 0x13504
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::DSPConnection::getMemoryInfo();
  else
    return 37;
}
