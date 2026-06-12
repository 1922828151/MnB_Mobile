/*
 * func-name: _ZN4FMOD3DSP16getParameterInfoEiPcS1_S1_iPfS2_
 * func-address: 0x9f7b0
 * export-type: decompile
 * callers: 0x128d8
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getParameterInfo(
        FMOD::DSP *this,
        int a2,
        char *a3,
        char *a4,
        char *a5,
        int a6,
        float *a7,
        float *a8)
{
  int result; // r0
  int v12[5]; // [sp+14h] [bp-14h] BYREF

  result = sub_951BC((int)this, v12);
  if ( !result )
    return (*(int (__fastcall **)(int, int, char *, char *, char *, int, float *, float *))(*(_DWORD *)v12[0] + 64))(
             v12[0],
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  return result;
}
