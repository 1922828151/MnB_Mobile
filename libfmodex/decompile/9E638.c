/*
 * func-name: _ZN4FMOD7Channel9setPausedEb
 * func-address: 0x9e638
 * export-type: decompile
 * callers: 0x11f24
 * callees: 0x11be8, 0x25a00
 */

int __fastcall FMOD::Channel::setPaused(FMOD::Channel *this, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int *v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_25A00(v5, a2);
  return result;
}
