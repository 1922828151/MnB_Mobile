/*
 * func-name: _ZN4FMOD7Channel14setLowPassGainEf
 * func-address: 0x9dfac
 * export-type: decompile
 * callers: 0x12980
 * callees: 0x11be8, 0x21e80
 */

int __fastcall FMOD::Channel::setLowPassGain(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  _DWORD *v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21E80(v5, a2);
  return result;
}
