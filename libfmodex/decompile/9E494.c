/*
 * func-name: _ZN4FMOD7Channel6getPanEPf
 * func-address: 0x9e494
 * export-type: decompile
 * callers: 0x12bfc
 * callees: 0x11be8, 0x21804
 */

int __fastcall FMOD::Channel::getPan(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21804(v5, a2);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
