/*
 * func-name: FMOD_SoundGroup_Release
 * func-address: 0x13a68
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_Release(FMOD::SoundGroup *a1)
{
  if ( a1 )
    return FMOD::SoundGroup::release(a1);
  else
    return 37;
}
