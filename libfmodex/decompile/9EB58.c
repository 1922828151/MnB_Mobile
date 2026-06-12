/*
 * func-name: _ZN4FMOD12ChannelGroup7getMuteEPb
 * func-address: 0x9eb58
 * export-type: decompile
 * callers: 0x12fa4
 * callees: 0x1fbb4, 0x1fc5c
 */

int __fastcall FMOD::ChannelGroup::getMute(FMOD::ChannelGroup *this, bool *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FC5C(v4, a2);
  return result;
}
