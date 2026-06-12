/*
 * func-name: _ZN4FMOD3DSP13getNumOutputsEPi
 * func-address: 0x9fcc0
 * export-type: decompile
 * callers: 0x121f4
 * callees: 0x951bc, 0x95ca8
 */

int __fastcall FMOD::DSP::getNumOutputs(FMOD::DSP *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    return sub_95CA8(v4, a2, 1);
  return result;
}
