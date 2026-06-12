/*
 * func-name: _ZN4FMOD7Channel12setFrequencyEf
 * func-address: 0x9e550
 * export-type: decompile
 * callers: 0x121c4
 * callees: 0x11be8, 0x23034
 */

int __fastcall FMOD::Channel::setFrequency(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_23034(v5, a2);
  return result;
}
