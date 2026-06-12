/*
 * func-name: _ZN4FMOD7Channel11setPositionEjj
 * func-address: 0x9e084
 * export-type: decompile
 * callers: 0x1304c
 * callees: 0x11be8, 0x23140
 */

int __fastcall FMOD::Channel::setPosition(FMOD::Channel *this, unsigned int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_23140(v6, a2, (int)a3);
  return result;
}
