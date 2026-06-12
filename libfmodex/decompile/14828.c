/*
 * func-name: FMOD_Sound_Unlock
 * func-address: 0x14828
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Unlock(FMOD::Sound *a1, void *a2, void *a3, unsigned int a4, unsigned int a5)
{
  if ( a1 )
    return FMOD::Sound::unlock(a1, a2, a3, a4, a5);
  else
    return 37;
}
