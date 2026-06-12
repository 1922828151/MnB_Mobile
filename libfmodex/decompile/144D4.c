/*
 * func-name: FMOD_Sound_GetMusicNumChannels
 * func-address: 0x144d4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetMusicNumChannels(FMOD::Sound *a1, int *a2)
{
  if ( a1 )
    return FMOD::Sound::getMusicNumChannels(a1, a2);
  else
    return 37;
}
