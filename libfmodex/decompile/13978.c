/*
 * func-name: FMOD_SoundGroup_GetNumSounds
 * func-address: 0x13978
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetNumSounds(FMOD::SoundGroup *a1, int *a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getNumSounds(a1, a2);
  else
    return 37;
}
