/*
 * func-name: _ZN4FMOD7Channel19set3DDistanceFilterEbff
 * func-address: 0x9d9b8
 * export-type: decompile
 * callers: 0x12170
 * callees: 0x11be8, 0x225a8
 */

int __fastcall FMOD::Channel::set3DDistanceFilter(FMOD::Channel *this, int a2, FMOD::ChannelI **a3, float a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_225A8(v8, a2, *(float *)&a3, a4);
  return result;
}
