/*
 * func-name: _ZN4FMOD7Channel19set3DMinMaxDistanceEff
 * func-address: 0x9ddf0
 * export-type: decompile
 * callers: 0x123c8
 * callees: 0x11be8, 0x26000
 */

int __fastcall FMOD::Channel::set3DMinMaxDistance(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_26000(v6, a2, *(float *)&a3);
  return result;
}
