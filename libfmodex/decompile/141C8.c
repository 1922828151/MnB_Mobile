/*
 * func-name: FMOD_Channel_SetPosition
 * func-address: 0x141c8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetPosition(FMOD::Channel *a1, unsigned int a2, unsigned int a3)
{
  if ( a1 )
    return FMOD::Channel::setPosition(a1, a2, a3);
  else
    return 37;
}
