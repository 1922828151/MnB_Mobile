/*
 * func-name: _ZN4FMOD3DSP11getDefaultsEPfS1_S1_Pi
 * func-address: 0x9f62c
 * export-type: decompile
 * callers: 0x122c0
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getDefaults(FMOD::DSP *this, float *a2, float *a3, float *a4, int *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_951BC((int)this, v9);
  if ( !result )
    return (*(int (__fastcall **)(int, float *, float *, float *, int *))(*(_DWORD *)v9[0] + 84))(v9[0], a2, a3, a4, a5);
  return result;
}
