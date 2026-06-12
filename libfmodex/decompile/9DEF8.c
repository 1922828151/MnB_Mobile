/*
 * func-name: _ZN4FMOD7Channel15getChannelGroupEPPNS_12ChannelGroupE
 * func-address: 0x9def8
 * export-type: decompile
 * callers: 0x127dc
 * callees: 0x11be8, 0x227cc
 */

int __fastcall FMOD::Channel::getChannelGroup(FMOD::Channel *this, FMOD::ChannelGroup **a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_227CC(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
