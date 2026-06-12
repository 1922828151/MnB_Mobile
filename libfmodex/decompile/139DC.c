/*
 * func-name: FMOD_SoundGroup_GetMuteFadeSpeed
 * func-address: 0x139dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetMuteFadeSpeed(FMOD::SoundGroup *a1, float *a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getMuteFadeSpeed(a1, a2);
  else
    return 37;
}
