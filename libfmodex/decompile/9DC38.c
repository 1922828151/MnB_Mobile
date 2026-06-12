/*
 * func-name: _ZN4FMOD7Channel18set3DCustomRolloffEP11FMOD_VECTORi
 * func-address: 0x9dc38
 * export-type: decompile
 * callers: 0x13130
 * callees: 0x11be8, 0x222d4
 */

int __fastcall FMOD::Channel::set3DCustomRolloff(FMOD::ChannelI *a1, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_222D4(v6, a2, (int)a3);
  return result;
}
