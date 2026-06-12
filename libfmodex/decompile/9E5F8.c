/*
 * func-name: _ZN4FMOD7Channel9getPausedEPb
 * func-address: 0x9e5f8
 * export-type: decompile
 * callers: 0x122d8
 * callees: 0x11be8, 0x21674
 */

int __fastcall FMOD::Channel::getPaused(FMOD::Channel *this, bool *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21674(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
