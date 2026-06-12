/*
 * func-name: FMOD_Channel_Set3DDistanceFilter
 * func-address: 0x13fa4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DDistanceFilter(FMOD::Channel *a1, int a2, float a3, float a4)
{
  if ( a1 )
    return FMOD::Channel::set3DDistanceFilter(a1, a2 != 0, a3, a4);
  else
    return 37;
}
