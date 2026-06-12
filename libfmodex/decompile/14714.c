/*
 * func-name: FMOD_Sound_SetSubSoundSentence
 * func-address: 0x14714
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetSubSoundSentence(FMOD::Sound *a1, int *a2, int a3)
{
  if ( a1 )
    return FMOD::Sound::setSubSoundSentence(a1, a2, a3);
  else
    return 37;
}
