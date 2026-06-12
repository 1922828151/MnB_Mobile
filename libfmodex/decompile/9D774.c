/*
 * func-name: _ZN4FMOD7Channel11getSpectrumEPfii19FMOD_DSP_FFT_WINDOW
 * func-address: 0x9d774
 * export-type: decompile
 * callers: 0x1250c
 * callees: 0x11be8, 0x22bec
 */

int __fastcall FMOD::Channel::getSpectrum(FMOD::ChannelI *a1, _DWORD *a2, FMOD::ChannelI **a3, int a4)
{
  int result; // r0
  int v8[5]; // [sp+Ch] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)v8, a3);
  if ( !result )
    return sub_22BEC(v8[0], (int)a2, (int)a3, a4);
  if ( a2 )
    *a2 = 0;
  return result;
}
