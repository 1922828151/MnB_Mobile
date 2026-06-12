/*
 * func-name: _ZN4FMOD3DSP8getInputEiPPS0_PPNS_13DSPConnectionE
 * func-address: 0x9fc78
 * export-type: decompile
 * callers: 0x12f20
 * callees: 0x951bc, 0x96138
 */

int __fastcall FMOD::DSP::getInput(FMOD::DSP *this, int a2, FMOD::DSP **a3, FMOD::DSPConnection **a4)
{
  int result; // r0
  _DWORD *v8; // [sp+Ch] [bp-14h] BYREF

  result = sub_951BC((int)this, (int *)&v8);
  if ( !result )
    return sub_96138(v8, a2, a3, a4, 1u);
  return result;
}
