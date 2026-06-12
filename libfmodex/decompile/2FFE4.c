/*
 * func-name: sub_2FFE4
 * func-address: 0x2ffe4
 * export-type: decompile
 * callers: 0x300dc
 * callees: 0xa8e60
 */

int __fastcall sub_2FFE4(int a1)
{
  int v2; // r0
  int *v3; // r12
  int v4; // r1
  int v5; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 28);
  v3 = _data_start;
  v4 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 28) = 2 * v2;
  v5 = sub_A8E60(v3[1], v4, 8 * v2, "../src/fmod_profile_dsp.cpp", 214, 0);
  if ( v5 )
    result = 0;
  else
    result = 43;
  *(_DWORD *)(a1 + 24) = v5;
  return result;
}
