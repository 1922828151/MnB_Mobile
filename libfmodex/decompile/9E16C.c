/*
 * func-name: _ZN4FMOD7Channel7setMuteEb
 * func-address: 0x9e16c
 * export-type: decompile
 * callers: 0x12d10
 * callees: 0x11be8, 0x266b0
 */

int __fastcall FMOD::Channel::setMute(FMOD::Channel *this, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_266B0(v5, a2);
  return result;
}
