/*
 * func-name: FMOD_SoundGroup_GetVolume
 * func-address: 0x139b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetVolume(FMOD::SoundGroup *a1, float *a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getVolume(a1, a2);
  else
    return 37;
}
