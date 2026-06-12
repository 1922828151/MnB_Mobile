/*
 * func-name: _ZN4FMOD12ChannelGroup7releaseEv
 * func-address: 0x9ed80
 * export-type: decompile
 * callers: 0x11e40
 * callees: 0x1fbb4, 0x20f08
 */

int __fastcall FMOD::ChannelGroup::release(FMOD::ChannelGroup *this)
{
  int result; // r0
  _DWORD *v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, (int *)&v2);
  if ( !result )
    return sub_20F08(v2);
  return result;
}
