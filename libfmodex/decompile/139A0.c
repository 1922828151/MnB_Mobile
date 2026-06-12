/*
 * func-name: FMOD_SoundGroup_Stop
 * func-address: 0x139a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_Stop(FMOD::SoundGroup *a1)
{
  if ( a1 )
    return FMOD::SoundGroup::stop(a1);
  else
    return 37;
}
