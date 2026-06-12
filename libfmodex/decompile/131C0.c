/*
 * func-name: FMOD_Reverb_GetMemoryInfo
 * func-address: 0x131c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_GetMemoryInfo(int a1)
{
  if ( a1 )
    return FMOD::Reverb::getMemoryInfo();
  else
    return 37;
}
