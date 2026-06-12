/*
 * func-name: _ZN4FMOD7Channel11getWaveDataEPfii
 * func-address: 0x9d720
 * export-type: decompile
 * callers: 0x1283c
 * callees: 0x11be8, 0x22c70
 */

int __fastcall FMOD::Channel::getWaveData(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3, int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_22C70(v8, (int)a2, (int)a3, a4);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
