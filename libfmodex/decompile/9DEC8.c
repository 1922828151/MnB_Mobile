/*
 * func-name: _ZN4FMOD7Channel11setCallbackEPF11FMOD_RESULTP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEPvS5_E
 * func-address: 0x9dec8
 * export-type: decompile
 * callers: 0x11d80
 * callees: 0x11be8, 0x22cf4
 */

int __fastcall FMOD::Channel::setCallback(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22CF4(v5, a2);
  return result;
}
