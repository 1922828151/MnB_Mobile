/*
 * func-name: _ZN4FMOD12ChannelGroup11getSpectrumEPfii19FMOD_DSP_FFT_WINDOW
 * func-address: 0x9e7b8
 * export-type: decompile
 * callers: 0x11b10
 * callees: 0x1fbb4, 0x20f2c
 */

int __fastcall FMOD::ChannelGroup::getSpectrum(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_1FBB4(a1, v9);
  if ( !result )
    return sub_20F2C(v9[0], a2, a3, a4, a5);
  return result;
}
