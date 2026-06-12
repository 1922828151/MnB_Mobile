/*
 * func-name: FMOD_ChannelGroup_GetDSPHead
 * func-address: 0x13b40
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetDSPHead(FMOD::ChannelGroup *a1, FMOD::DSP **a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getDSPHead(a1, a2);
  else
    return 37;
}
