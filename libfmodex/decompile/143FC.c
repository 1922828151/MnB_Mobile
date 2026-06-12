/*
 * func-name: FMOD_Channel_SetPaused
 * func-address: 0x143fc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_SetPaused(FMOD::Channel *a1, int a2)
{
  if ( a1 )
    return FMOD::Channel::setPaused(a1, a2 != 0);
  else
    return 37;
}
