/*
 * func-name: _ZN4FMOD12ChannelGroup8getPitchEPf
 * func-address: 0x9ec90
 * export-type: decompile
 * callers: 0x11ae0
 * callees: 0x1fbb4, 0x1fc08
 */

int __fastcall FMOD::ChannelGroup::getPitch(FMOD::ChannelGroup *this, float *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v6);
  if ( !result )
    return sub_1FC08(v6, a2, v4, v5);
  return result;
}
