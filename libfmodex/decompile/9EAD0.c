/*
 * func-name: _ZN4FMOD12ChannelGroup17overrideFrequencyEf
 * func-address: 0x9ead0
 * export-type: decompile
 * callers: 0x12f38
 * callees: 0x1fbb4, 0x204f4
 */

int __fastcall FMOD::ChannelGroup::overrideFrequency(FMOD::ChannelGroup *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_204F4(v4, a2);
  return result;
}
