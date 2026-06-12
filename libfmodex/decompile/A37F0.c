/*
 * func-name: _ZN4FMOD6System7playDSPE17FMOD_CHANNELINDEXPNS_3DSPEbPPNS_7ChannelE
 * func-address: 0xa37f0
 * export-type: decompile
 * callers: 0x130ac
 * callees: 0x3a794, 0x3cbf4
 */

int __fastcall FMOD::System::playDSP(int a1, int a2, FMOD::ChannelI **a3, int a4, FMOD::ChannelI **a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_3CBF4(v9[0], a2, a3, a4, a5);
  return result;
}
