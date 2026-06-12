/*
 * func-name: FMOD_DSP_GetMemoryInfo
 * func-address: 0x135c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::DSP::getMemoryInfo();
  else
    return 37;
}
