/*
 * func-name: FMOD_SoundGroup_GetMaxAudible
 * func-address: 0x13a2c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetMaxAudible(FMOD::SoundGroup *a1, int *a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getMaxAudible(a1, a2);
  else
    return 37;
}
