/*
 * func-name: _ZN4FMOD3DSP12getNumInputsEPi
 * func-address: 0x9fcf4
 * export-type: decompile
 * callers: 0x130f4
 * callees: 0x951bc, 0x95d10
 */

int __fastcall FMOD::DSP::getNumInputs(FMOD::DSP *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    return sub_95D10(v4, a2, 1);
  return result;
}
