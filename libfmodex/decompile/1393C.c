/*
 * func-name: FMOD_SoundGroup_SetUserData
 * func-address: 0x1393c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_SetUserData(FMOD::SoundGroup *a1, void *a2)
{
  if ( a1 )
    return FMOD::SoundGroup::setUserData(a1, a2);
  else
    return 37;
}
