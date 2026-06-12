/*
 * func-name: FMOD_Channel_Set3DSpread
 * func-address: 0x14024
 * export-type: decompile
 * callers: 0x8a6a4, 0x8b1f4
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DSpread(FMOD::Channel *a1, float a2)
{
  if ( a1 )
    return FMOD::Channel::set3DSpread(a1, a2);
  else
    return 37;
}
