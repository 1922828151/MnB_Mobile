/*
 * func-name: _ZN4FMOD3DSP11getUserDataEPPv
 * func-address: 0x9fbd0
 * export-type: decompile
 * callers: 0x11c0c
 * callees: 0x951bc, 0x954b0
 */

int __fastcall FMOD::DSP::getUserData(FMOD::DSP *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    return sub_954B0(v4, a2);
  return result;
}
