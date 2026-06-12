/*
 * func-name: FMOD_Channel_Stop
 * func-address: 0x14418
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Stop(FMOD::Channel *a1)
{
  if ( a1 )
    return FMOD::Channel::stop(a1);
  else
    return 37;
}
