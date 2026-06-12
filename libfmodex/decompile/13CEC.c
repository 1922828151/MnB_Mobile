/*
 * func-name: FMOD_ChannelGroup_SetPaused
 * func-address: 0x13cec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_SetPaused(FMOD::ChannelGroup *a1, int a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::setPaused(a1, a2 != 0);
  else
    return 37;
}
