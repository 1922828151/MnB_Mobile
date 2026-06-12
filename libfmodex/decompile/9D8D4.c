/*
 * func-name: _ZN4FMOD7Channel6addDSPEPNS_3DSPEPPNS_13DSPConnectionE
 * func-address: 0x9d8d4
 * export-type: decompile
 * callers: 0x12104
 * callees: 0x11be8, 0x23a1c
 */

int __fastcall FMOD::Channel::addDSP(FMOD::Channel *this, FMOD::DSP *a2, FMOD::DSPConnection **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_23A1C(v5, (int)a2);
  return result;
}
