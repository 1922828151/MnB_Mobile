/*
 * func-name: _ZN4FMOD7Channel9isVirtualEPb
 * func-address: 0x9d854
 * export-type: decompile
 * callers: 0x127e8
 * callees: 0x11be8, 0x22990
 */

int __fastcall FMOD::Channel::isVirtual(FMOD::Channel *this, bool *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22990(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
