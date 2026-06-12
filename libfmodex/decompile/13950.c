/*
 * func-name: FMOD_SoundGroup_GetNumPlaying
 * func-address: 0x13950
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetNumPlaying(FMOD::SoundGroup *a1, int *a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getNumPlaying(a1, a2);
  else
    return 37;
}
