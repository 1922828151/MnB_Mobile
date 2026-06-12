/*
 * func-name: FMOD_ChannelGroup_GetSystemObject
 * func-address: 0x13d80
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_ChannelGroup_GetSystemObject(FMOD::ChannelGroup *a1, FMOD::System **a2)
{
  if ( a1 )
    return FMOD::ChannelGroup::getSystemObject(a1, a2);
  else
    return 37;
}
