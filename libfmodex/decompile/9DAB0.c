/*
 * func-name: _ZN4FMOD7Channel13set3DPanLevelEf
 * func-address: 0x9dab0
 * export-type: decompile
 * callers: 0x12500
 * callees: 0x11be8, 0x25980
 */

int __fastcall FMOD::Channel::set3DPanLevel(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_25980(v5, a2);
  return result;
}
