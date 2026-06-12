/*
 * func-name: _ZN4FMOD6System21getMasterChannelGroupEPPNS_12ChannelGroupE
 * func-address: 0xa3788
 * export-type: decompile
 * callers: 0x124f4
 * callees: 0x3a794, 0x3b0a0
 */

int __fastcall FMOD::System::getMasterChannelGroup(FMOD::System *this, FMOD::ChannelGroup **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3B0A0(v4, a2);
  return result;
}
