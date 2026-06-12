/*
 * func-name: FMOD_Sound_SetSubSound
 * func-address: 0x1473c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetSubSound(FMOD::Sound *a1, int a2, FMOD::Sound *a3)
{
  if ( a1 )
    return FMOD::Sound::setSubSound(a1, a2, a3);
  else
    return 37;
}
