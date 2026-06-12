/*
 * func-name: FMOD_Channel_SetMode
 * func-address: 0x13e60
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetMode(FMOD::Channel *a1, unsigned int a2)
{
  if ( a1 )
    return FMOD::Channel::setMode(a1, a2);
  else
    return 37;
}
