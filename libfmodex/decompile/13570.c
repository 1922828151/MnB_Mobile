/*
 * func-name: FMOD_DSPConnection_GetMix
 * func-address: 0x13570
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_GetMix(FMOD::DSPConnection *a1, float *a2)
{
  if ( a1 )
    return FMOD::DSPConnection::getMix(a1, a2);
  else
    return 37;
}
