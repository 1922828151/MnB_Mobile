/*
 * func-name: _ZN4FMOD3DSP14disconnectFromEPS0_
 * func-address: 0x9fd60
 * export-type: decompile
 * callers: 0x12fb0
 * callees: 0x951bc, 0x95f64
 */

int __fastcall FMOD::DSP::disconnectFrom(FMOD::DSP *this, FMOD::DSP *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    return sub_95F64(v4, (int)a2, 0);
  return result;
}
