/*
 * func-name: FMOD_Sound_GetSoundGroup
 * func-address: 0x145f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetSoundGroup(FMOD::Sound *a1, FMOD::SoundGroup **a2)
{
  if ( a1 )
    return FMOD::Sound::getSoundGroup(a1, a2);
  else
    return 37;
}
