/*
 * func-name: _ZN4FMOD7Channel7setModeEj
 * func-address: 0x9d6b0
 * export-type: decompile
 * callers: 0x1289c
 * callees: 0x11be8, 0x25c98
 */

int __fastcall FMOD::Channel::setMode(FMOD::Channel *this, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_25C98(v5, a2);
  return result;
}
