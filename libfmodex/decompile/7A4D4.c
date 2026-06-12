/*
 * func-name: _ZN4FMOD13DSPConnection8getInputEPPNS_3DSPE
 * func-address: 0x7a4d4
 * export-type: decompile
 * callers: 0x11fcc
 * callees: 0x7a55c, 0x7a620
 */

int __fastcall FMOD::DSPConnection::getInput(FMOD::DSPConnection *this, FMOD::DSP **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_7A55C(this, &v4);
  if ( !result )
    return sub_7A620(v4, a2);
  return result;
}
