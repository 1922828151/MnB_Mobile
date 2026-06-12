/*
 * func-name: _ZN4FMOD12ChannelGroup20override3DAttributesEPK11FMOD_VECTORS3_
 * func-address: 0x9ea38
 * export-type: decompile
 * callers: 0x13034
 * callees: 0x1fbb4, 0x20368
 */

int __fastcall FMOD::ChannelGroup::override3DAttributes(int a1, int a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4(a1, &v6);
  if ( !result )
    return sub_20368(v6, a2, a3);
  return result;
}
