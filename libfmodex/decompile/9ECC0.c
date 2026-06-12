/*
 * func-name: _ZN4FMOD12ChannelGroup8setPitchEf
 * func-address: 0x9ecc0
 * export-type: decompile
 * callers: 0x12044
 * callees: 0x1fbb4, 0x20988
 */

int __fastcall FMOD::ChannelGroup::setPitch(FMOD::ChannelGroup *this, float a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_20988(v4, a2);
  return result;
}
