/*
 * func-name: FMOD_Sound_GetNumSubSounds
 * func-address: 0x146bc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetNumSubSounds(FMOD::Sound *a1, int *a2)
{
  if ( a1 )
    return FMOD::Sound::getNumSubSounds(a1, a2);
  else
    return 37;
}
