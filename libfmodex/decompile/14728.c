/*
 * func-name: FMOD_Sound_GetSubSound
 * func-address: 0x14728
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetSubSound(FMOD::Sound *a1, int a2, FMOD::Sound **a3)
{
  if ( a1 )
    return FMOD::Sound::getSubSound(a1, a2, a3);
  else
    return 37;
}
