/*
 * func-name: _ZN4FMOD13DSPConnection9getOutputEPPNS_3DSPE
 * func-address: 0x7a4a4
 * export-type: decompile
 * callers: 0x12110
 * callees: 0x7a55c, 0x7a648
 */

int __fastcall FMOD::DSPConnection::getOutput(FMOD::DSPConnection *this, FMOD::DSP **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_7A55C(this, &v4);
  if ( !result )
    return sub_7A648(v4, a2);
  return result;
}
