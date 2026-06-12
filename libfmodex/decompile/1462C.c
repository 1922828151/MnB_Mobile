/*
 * func-name: FMOD_Sound_ReadData
 * func-address: 0x1462c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_ReadData(FMOD::Sound *a1, void *a2, unsigned int a3, unsigned int *a4)
{
  if ( a1 )
    return FMOD::Sound::readData(a1, a2, a3, a4);
  else
    return 37;
}
