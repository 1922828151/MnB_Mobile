/*
 * func-name: FMOD_DSP_SetSpeakerActive
 * func-address: 0x13768
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_SetSpeakerActive(int a1)
{
  if ( a1 )
    return FMOD::DSP::setSpeakerActive();
  else
    return 37;
}
