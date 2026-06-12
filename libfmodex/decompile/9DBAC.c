/*
 * func-name: _ZN4FMOD7Channel14set3DOcclusionEff
 * func-address: 0x9dbac
 * export-type: decompile
 * callers: 0x12e54
 * callees: 0x11be8, 0x25b28
 */

int __fastcall FMOD::Channel::set3DOcclusion(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_25B28(v6, a2, *(float *)&a3);
  return result;
}
