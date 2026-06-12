/*
 * func-name: FMOD_Channel_GetMemoryInfo
 * func-address: 0x13da8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::Channel::getMemoryInfo();
  else
    return 37;
}
