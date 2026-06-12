/*
 * func-name: FMOD_SoundGroup_GetMaxAudibleBehavior
 * func-address: 0x13a04
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetMaxAudibleBehavior(int a1)
{
  if ( a1 )
    return FMOD::SoundGroup::getMaxAudibleBehavior();
  else
    return 37;
}
