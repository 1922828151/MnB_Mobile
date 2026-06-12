/*
 * func-name: _ZN4FMOD7Channel11setUserDataEPv
 * func-address: 0x9d524
 * export-type: decompile
 * callers: 0x121d0
 * callees: 0x11be8, 0x23864
 */

int __fastcall FMOD::Channel::setUserData(FMOD::Channel *this, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_23864(v5, a2);
  return result;
}
