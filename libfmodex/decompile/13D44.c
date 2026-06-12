/*
 * func-name: FMOD_ChannelGroup_SetPitch
 * func-address: 0x13d44
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_SetPitch(FMOD::ChannelGroup *a1, float a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::setPitch(a1, a2);
  else
    return 37;
}
