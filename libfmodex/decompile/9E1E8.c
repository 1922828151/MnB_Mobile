/*
 * func-name: _ZN4FMOD7Channel18setInputChannelMixEPfi
 * func-address: 0x9e1e8
 * export-type: decompile
 * callers: 0x1217c
 * callees: 0x11be8, 0x2614c
 */

int __fastcall FMOD::Channel::setInputChannelMix(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_2614C(v6, (int)a2, (int)a3);
  return result;
}
