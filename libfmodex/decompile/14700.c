/*
 * func-name: FMOD_Sound_GetName
 * func-address: 0x14700
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetName(FMOD::Sound *a1, char *a2, int a3)
{
  if ( a1 )
    return FMOD::Sound::getName(a1, a2, a3);
  else
    return 37;
}
