/*
 * func-name: FMOD_Channel_Set3DPanLevel
 * func-address: 0x13ffc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DPanLevel(FMOD::Channel *a1, float a2)
{
  if ( a1 )
    return FMOD::Channel::set3DPanLevel(a1, a2);
  else
    return 37;
}
