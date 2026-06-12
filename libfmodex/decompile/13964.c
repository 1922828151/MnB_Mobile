/*
 * func-name: FMOD_SoundGroup_GetSound
 * func-address: 0x13964
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetSound(FMOD::SoundGroup *a1, int a2, FMOD::Sound **a3)
{
  if ( a1 )
    return FMOD::SoundGroup::getSound(a1, a2, a3);
  else
    return 37;
}
