/*
 * func-name: FMOD_Channel_SetPriority
 * func-address: 0x141f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetPriority(FMOD::Channel *a1, int a2)
{
  if ( a1 )
    return FMOD::Channel::setPriority(a1, a2);
  else
    return 37;
}
