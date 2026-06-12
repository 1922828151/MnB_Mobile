/*
 * func-name: FMOD_DSPConnection_GetOutput
 * func-address: 0x13598
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSPConnection_GetOutput(FMOD::DSPConnection *a1, FMOD::DSP **a2)
{
  if ( a1 )
    return FMOD::DSPConnection::getOutput(a1, a2);
  else
    return 37;
}
