/*
 * func-name: FMOD_DSPConnection_GetInput
 * func-address: 0x135ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_GetInput(FMOD::DSPConnection *a1, FMOD::DSP **a2)
{
  if ( a1 )
    return FMOD::DSPConnection::getInput(a1, a2);
  else
    return 37;
}
