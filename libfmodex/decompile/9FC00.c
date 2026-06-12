/*
 * func-name: _ZN4FMOD3DSP11setUserDataEPv
 * func-address: 0x9fc00
 * export-type: decompile
 * callers: 0x12b60
 * callees: 0x951bc, 0x954a4
 */

int __fastcall FMOD::DSP::setUserData(FMOD::DSP *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    return sub_954A4(v4, a2);
  return result;
}
