/*
 * func-name: _ZN4FMOD7Channel12getLoopCountEPi
 * func-address: 0x9d600
 * export-type: decompile
 * callers: 0x122b4
 * callees: 0x11be8, 0x2366c
 */

int __fastcall FMOD::Channel::getLoopCount(FMOD::Channel *this, int *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_2366C(v5, (int)a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
