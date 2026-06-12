/*
 * func-name: FMOD_SoundGroup_SetMaxAudible
 * func-address: 0x13a40
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_SetMaxAudible(FMOD::SoundGroup *a1, int a2)
{
  if ( a1 )
    return FMOD::SoundGroup::setMaxAudible(a1, a2);
  else
    return 37;
}
