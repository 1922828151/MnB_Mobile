/*
 * func-name: _ZN4FMOD12ChannelGroup7getNameEPci
 * func-address: 0x9e868
 * export-type: decompile
 * callers: 0x12590
 * callees: 0x1fbb4, 0x20044
 */

int __fastcall FMOD::ChannelGroup::getName(FMOD::ChannelGroup *this, char *a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4((int)this, &v6);
  if ( !result )
    return sub_20044(v6, (int)a2, a3);
  return result;
}
