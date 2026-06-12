/*
 * func-name: FMOD_Channel_GetSpectrum
 * func-address: 0x13e9c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_GetSpectrum(int a1)
{
  if ( a1 )
    return FMOD::Channel::getSpectrum();
  else
    return 37;
}
