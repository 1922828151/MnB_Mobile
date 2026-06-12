/*
 * func-name: FMOD_SoundGroup_SetMaxAudibleBehavior
 * func-address: 0x13a18
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_SetMaxAudibleBehavior(int a1)
{
  if ( a1 )
    return FMOD::SoundGroup::setMaxAudibleBehavior();
  else
    return 37;
}
