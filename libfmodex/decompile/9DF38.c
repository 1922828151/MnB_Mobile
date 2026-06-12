/*
 * func-name: _ZN4FMOD7Channel15setChannelGroupEPNS_12ChannelGroupE
 * func-address: 0x9df38
 * export-type: decompile
 * callers: 0x11b58
 * callees: 0x11be8, 0x26ed0
 */

int __fastcall FMOD::Channel::setChannelGroup(FMOD::Channel *this, FMOD::ChannelGroup *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_26ED0(v5, (int)a2);
  return result;
}
