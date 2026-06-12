/*
 * func-name: _ZN4FMOD3DSP16getSpeakerActiveE12FMOD_SPEAKERPb
 * func-address: 0x9f924
 * export-type: decompile
 * callers: 0x128cc
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getSpeakerActive(int a1, char a2, bool *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_951BC(a1, &v6);
  if ( !result )
    *a3 = (((int)*(unsigned __int16 *)(v6 + 36) >> a2) & 1) != 0;
  return result;
}
