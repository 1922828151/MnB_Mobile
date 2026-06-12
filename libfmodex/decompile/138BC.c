/*
 * func-name: FMOD_DSP_DisconnectFrom
 * func-address: 0x138bc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_DisconnectFrom(FMOD::DSP *a1, FMOD::DSP *a2)
{
  if ( a1 )
    return FMOD::DSP::disconnectFrom(a1, a2);
  else
    return 37;
}
