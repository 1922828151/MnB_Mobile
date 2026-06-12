/*
 * func-name: _ZN4FMOD3DSP16setSpeakerActiveE12FMOD_SPEAKERb
 * func-address: 0x9f968
 * export-type: decompile
 * callers: 0x12494
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::setSpeakerActive(int a1, char a2, int a3)
{
  int result; // r0
  int v6; // r2
  int v7; // r4
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_951BC(a1, &v8);
  if ( !result )
  {
    v6 = *(unsigned __int16 *)(v8 + 36);
    if ( a3 )
      v7 = v6 | (1 << a2);
    else
      v7 = v6 & ~(1 << a2);
    *(_WORD *)(v8 + 36) = v7;
  }
  return result;
}
