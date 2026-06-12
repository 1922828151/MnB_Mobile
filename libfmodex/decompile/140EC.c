/*
 * func-name: FMOD_Channel_Set3DMinMaxDistance
 * func-address: 0x140ec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DMinMaxDistance(FMOD::Channel *a1, float a2, float a3)
{
  if ( a1 )
    return FMOD::Channel::set3DMinMaxDistance(a1, a2, a3);
  else
    return 37;
}
