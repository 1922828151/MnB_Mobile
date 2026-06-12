/*
 * func-name: FMOD_Sound_GetLength
 * func-address: 0x146ec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetLength(FMOD::Sound *a1, unsigned int *a2, unsigned int a3)
{
  if ( a1 )
    return FMOD::Sound::getLength(a1, a2, a3);
  else
    return 37;
}
