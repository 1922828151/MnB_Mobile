/*
 * func-name: _ZN4FMOD3DSP13disconnectAllEbb
 * func-address: 0x9fd28
 * export-type: decompile
 * callers: 0x12b0c
 * callees: 0x951bc, 0x95e54
 */

int __fastcall FMOD::DSP::disconnectAll(FMOD::DSP *this, int a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_951BC((int)this, &v6);
  if ( !result )
    return sub_95E54(v6, a2, a3);
  return result;
}
