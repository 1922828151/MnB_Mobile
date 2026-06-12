/*
 * func-name: FMOD_Sound_GetMusicSpeed
 * func-address: 0x14484
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetMusicSpeed(FMOD::Sound *a1, float *a2)
{
  if ( a1 )
    return FMOD::Sound::getMusicSpeed(a1, a2);
  else
    return 37;
}
