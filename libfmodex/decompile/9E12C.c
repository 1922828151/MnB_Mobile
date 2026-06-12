/*
 * func-name: _ZN4FMOD7Channel7getMuteEPb
 * func-address: 0x9e12c
 * export-type: decompile
 * callers: 0x1271c
 * callees: 0x11be8, 0x21e3c
 */

int __fastcall FMOD::Channel::getMute(FMOD::Channel *this, bool *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21E3C(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
