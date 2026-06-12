/*
 * func-name: _ZN4FMOD7Channel7getModeEPj
 * func-address: 0x9d670
 * export-type: decompile
 * callers: 0x11ccc
 * callees: 0x11be8, 0x235b4
 */

int __fastcall FMOD::Channel::getMode(FMOD::Channel *this, unsigned int *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_235B4(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
