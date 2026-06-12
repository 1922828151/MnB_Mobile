/*
 * func-name: _ZN4FMOD12ChannelGroup6addDSPEPNS_3DSPEPPNS_13DSPConnectionE
 * func-address: 0x9e8a0
 * export-type: decompile
 * callers: 0x126bc
 * callees: 0x1fbb4, 0x20188
 */

int __fastcall FMOD::ChannelGroup::addDSP(FMOD::ChannelGroup *this, FMOD::DSP *a2, FMOD::DSPConnection **a3)
{
  int result; // r0
  _DWORD *v5; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4((int)this, (int *)&v5);
  if ( !result )
    return sub_20188(v5, (int)a2);
  return result;
}
