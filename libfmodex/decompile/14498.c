/*
 * func-name: FMOD_Sound_SetMusicSpeed
 * func-address: 0x14498
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetMusicSpeed(FMOD::Sound *a1, float a2)
{
  if ( a1 )
    return FMOD::Sound::setMusicSpeed(a1, a2);
  else
    return 37;
}
