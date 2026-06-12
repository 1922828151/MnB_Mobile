/*
 * func-name: FMOD_DSP_DisconnectAll
 * func-address: 0x13898
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_DisconnectAll(FMOD::DSP *a1, int a2, int a3)
{
  if ( a1 )
    return FMOD::DSP::disconnectAll(a1, a2 != 0, a3 != 0);
  else
    return 37;
}
