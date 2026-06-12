/*
 * func-name: FMOD_SoundGroup_GetUserData
 * func-address: 0x13928
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetUserData(FMOD::SoundGroup *a1, void **a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getUserData(a1, a2);
  else
    return 37;
}
