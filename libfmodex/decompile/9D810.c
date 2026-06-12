/*
 * func-name: _ZN4FMOD7Channel13getAudibilityEPf
 * func-address: 0x9d810
 * export-type: decompile
 * callers: 0x11abc
 * callees: 0x11be8, 0x22b78
 */

int __fastcall FMOD::Channel::getAudibility(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22B78(v5, a2);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
