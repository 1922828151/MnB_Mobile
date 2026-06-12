/*
 * func-name: _ZN4FMOD12ChannelGroup4stopEv
 * func-address: 0x9eb30
 * export-type: decompile
 * callers: 0x12614
 * callees: 0x1fbb4, 0x205f0
 */

int __fastcall FMOD::ChannelGroup::stop(FMOD::ChannelGroup *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v2);
  if ( !result )
    return sub_205F0(v2);
  return result;
}
