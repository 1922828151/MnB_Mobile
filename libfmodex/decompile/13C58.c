/*
 * func-name: FMOD_ChannelGroup_GetMute
 * func-address: 0x13c58
 * export-type: decompile
 * callers: none
 * callees: 0x12fa4
 */

FMOD::ChannelGroup *__fastcall FMOD_ChannelGroup_GetMute(FMOD::ChannelGroup *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::ChannelGroup *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::ChannelGroup *)FMOD::ChannelGroup::getMute(result, &v4);
    if ( !result )
    {
      if ( a2 )
        *a2 = v4;
    }
  }
  return result;
}
