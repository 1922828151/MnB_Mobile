/*
 * func-name: FMOD_SoundGroup_GetMemoryInfo
 * func-address: 0x1390c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::SoundGroup::getMemoryInfo();
  else
    return 37;
}
