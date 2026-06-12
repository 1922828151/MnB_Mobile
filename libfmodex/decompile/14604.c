/*
 * func-name: FMOD_Sound_SetSoundGroup
 * func-address: 0x14604
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetSoundGroup(FMOD::Sound *a1, FMOD::SoundGroup *a2)
{
  if ( a1 )
    return FMOD::Sound::setSoundGroup(a1, a2);
  else
    return 37;
}
