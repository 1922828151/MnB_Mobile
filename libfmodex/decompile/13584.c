/*
 * func-name: FMOD_DSPConnection_SetMix
 * func-address: 0x13584
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_SetMix(FMOD::DSPConnection *a1, float a2)
{
  if ( a1 )
    return FMOD::DSPConnection::setMix(a1, a2);
  else
    return 37;
}
