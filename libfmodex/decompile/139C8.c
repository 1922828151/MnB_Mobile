/*
 * func-name: FMOD_SoundGroup_SetVolume
 * func-address: 0x139c8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_SetVolume(FMOD::SoundGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::SoundGroup::setVolume(a1, a2);
  else
    return 37;
}
