/*
 * func-name: FMOD_ChannelGroup_Override3DAttributes
 * func-address: 0x13be0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_Override3DAttributes(int a1)
{
  if ( a1 )
    return FMOD::ChannelGroup::override3DAttributes();
  else
    return 37;
}
