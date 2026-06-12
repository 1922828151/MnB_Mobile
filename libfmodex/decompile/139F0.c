/*
 * func-name: FMOD_SoundGroup_SetMuteFadeSpeed
 * func-address: 0x139f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_SetMuteFadeSpeed(FMOD::SoundGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::SoundGroup::setMuteFadeSpeed(a1, a2);
  else
    return 37;
}
