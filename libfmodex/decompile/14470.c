/*
 * func-name: FMOD_Sound_SetUserData
 * func-address: 0x14470
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetUserData(FMOD::Sound *a1, void *a2)
{
  if ( a1 )
    return FMOD::Sound::setUserData(a1, a2);
  else
    return 37;
}
