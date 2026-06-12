/*
 * func-name: _ZN4FMOD6System9playSoundE17FMOD_CHANNELINDEXPNS_5SoundEbPPNS_7ChannelE
 * func-address: 0xa3838
 * export-type: decompile
 * callers: 0x1235c
 * callees: 0x3a794, 0x3fa20
 */

int __fastcall FMOD::System::playSound(int a1, int a2, int a3, int a4, FMOD::ChannelI **a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_3FA20(v9[0], a2, a3, a4, a5);
  return result;
}
