/*
 * func-name: FMOD_ChannelGroup_GetSpectrum
 * func-address: 0x13ad4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetSpectrum(int a1)
{
  if ( a1 )
    return FMOD::ChannelGroup::getSpectrum();
  else
    return 37;
}
