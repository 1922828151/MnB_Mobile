/*
 * func-name: _ZN4FMOD7Channel18getInputChannelMixEPfi
 * func-address: 0x9e19c
 * export-type: decompile
 * callers: 0x11ed0
 * callees: 0x11be8, 0x21dec
 */

int __fastcall FMOD::Channel::getInputChannelMix(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_21DEC(v6, (int)a2, (int)a3);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
