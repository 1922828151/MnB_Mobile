/*
 * func-name: _ZN4FMOD7Channel11set3DSpreadEf
 * func-address: 0x9db24
 * export-type: decompile
 * callers: 0x11c00
 * callees: 0x11be8, 0x2244c
 */

int __fastcall FMOD::Channel::set3DSpread(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_2244C(v5, a2);
  return result;
}
