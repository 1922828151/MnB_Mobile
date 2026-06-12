/*
 * func-name: _ZN4FMOD6System18createChannelGroupEPKcPPNS_12ChannelGroupE
 * func-address: 0xa38e8
 * export-type: decompile
 * callers: 0x11bb8
 * callees: 0x3a794, 0x3d32c
 */

int __fastcall FMOD::System::createChannelGroup(FMOD::System *this, const char *a2, FMOD::ChannelGroup **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3D32C(v6, (int)a2, (int)a3);
  return result;
}
