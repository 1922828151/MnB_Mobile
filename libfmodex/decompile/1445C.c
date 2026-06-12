/*
 * func-name: FMOD_Sound_GetUserData
 * func-address: 0x1445c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetUserData(FMOD::Sound *a1, void **a2)
{
  if ( a1 )
    return FMOD::Sound::getUserData(a1, a2);
  else
    return 37;
}
