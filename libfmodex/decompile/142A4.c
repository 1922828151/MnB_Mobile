/*
 * func-name: FMOD_Channel_GetSpeakerMix
 * func-address: 0x142a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetSpeakerMix(
        FMOD::Channel *a1,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6,
        float *a7,
        float *a8,
        float *a9)
{
  if ( a1 )
    return FMOD::Channel::getSpeakerMix(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  else
    return 37;
}
