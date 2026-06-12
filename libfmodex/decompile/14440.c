/*
 * func-name: FMOD_Sound_GetMemoryInfo
 * func-address: 0x14440
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::Sound::getMemoryInfo();
  else
    return 37;
}
