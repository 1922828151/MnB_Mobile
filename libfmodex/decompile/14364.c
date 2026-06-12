/*
 * func-name: FMOD_Channel_SetPan
 * func-address: 0x14364
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetPan(FMOD::Channel *a1, float a2)
{
  if ( a1 )
    return FMOD::Channel::setPan(a1, a2);
  else
    return 37;
}
