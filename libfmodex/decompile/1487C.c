/*
 * func-name: FMOD_Sound_GetSystemObject
 * func-address: 0x1487c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetSystemObject(FMOD::Sound *a1, FMOD::System **a2)
{
  if ( a1 )
    return FMOD::Sound::getSystemObject(a1, a2);
  else
    return 37;
}
