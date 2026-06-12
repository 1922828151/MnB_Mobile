/*
 * func-name: FMOD_Channel_SetSpeakerMix
 * func-address: 0x142ec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetSpeakerMix(
        FMOD::Channel *a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  if ( a1 )
    return FMOD::Channel::setSpeakerMix(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  else
    return 37;
}
