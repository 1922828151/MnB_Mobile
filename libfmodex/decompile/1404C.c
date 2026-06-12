/*
 * func-name: FMOD_Channel_Set3DOcclusion
 * func-address: 0x1404c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DOcclusion(FMOD::Channel *a1, float a2, float a3)
{
  if ( a1 )
    return FMOD::Channel::set3DOcclusion(a1, a2, a3);
  else
    return 37;
}
