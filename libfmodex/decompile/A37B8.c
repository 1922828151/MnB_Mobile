/*
 * func-name: _ZN4FMOD6System10getChannelEiPPNS_7ChannelE
 * func-address: 0xa37b8
 * export-type: decompile
 * callers: 0x126a4
 * callees: 0x3a794, 0x3b04c
 */

int __fastcall FMOD::System::getChannel(int a1, int a2, int *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794(a1, &v6);
  if ( !result )
    return sub_3B04C(v6, a2, a3);
  return result;
}
