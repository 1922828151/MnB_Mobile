/*
 * func-name: _ZN4FMOD7Channel6setPanEf
 * func-address: 0x9e4d8
 * export-type: decompile
 * callers: 0x12e9c
 * callees: 0x11be8, 0x21724
 */

int __fastcall FMOD::Channel::setPan(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int *v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21724(v5, a2, 1);
  return result;
}
