/*
 * func-name: _ZN4FMOD7Channel14getLowPassGainEPf
 * func-address: 0x9df68
 * export-type: decompile
 * callers: 0x11c54
 * callees: 0x11be8, 0x21f18
 */

int __fastcall FMOD::Channel::getLowPassGain(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21F18(v5, a2);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
