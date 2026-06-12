/*
 * func-name: FMOD_Channel_SetMute
 * func-address: 0x14238
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetMute(FMOD::Channel *a1, int a2)
{
  if ( a1 )
    return FMOD::Channel::setMute(a1, a2 != 0);
  else
    return 37;
}
