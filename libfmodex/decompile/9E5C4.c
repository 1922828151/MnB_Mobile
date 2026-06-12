/*
 * func-name: _ZN4FMOD7Channel9setVolumeEf
 * func-address: 0x9e5c4
 * export-type: decompile
 * callers: 0x11f0c
 * callees: 0x11be8, 0x25bc4
 */

int __fastcall FMOD::Channel::setVolume(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_25BC4(v5, a2, 0);
  return result;
}
