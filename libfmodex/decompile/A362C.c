/*
 * func-name: _ZN4FMOD6System6addDSPEPNS_3DSPEPPNS_13DSPConnectionE
 * func-address: 0xa362c
 * export-type: decompile
 * callers: 0x11a8c
 * callees: 0x3a794, 0x3c2ec
 */

int __fastcall FMOD::System::addDSP(FMOD::System *this, FMOD::DSP *a2, FMOD::DSPConnection **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v5);
  if ( !result )
    return sub_3C2EC(v5, (int)a2);
  return result;
}
