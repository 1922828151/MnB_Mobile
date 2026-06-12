/*
 * func-name: _ZN4FMOD7Channel12setLoopCountEi
 * func-address: 0x9d640
 * export-type: decompile
 * callers: 0x12c14
 * callees: 0x11be8, 0x235dc
 */

int __fastcall FMOD::Channel::setLoopCount(FMOD::Channel *this, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_235DC(v5, a2);
  return result;
}
