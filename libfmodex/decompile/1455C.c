/*
 * func-name: FMOD_Sound_SetMode
 * func-address: 0x1455c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetMode(FMOD::Sound *a1, unsigned int a2)
{
  if ( a1 )
    return FMOD::Sound::setMode(a1, a2);
  else
    return 37;
}
