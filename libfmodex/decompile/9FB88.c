/*
 * func-name: _ZN4FMOD3DSP13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0x9fb88
 * export-type: decompile
 * callers: 0x12c68
 * callees: 0x951bc, 0x95594
 */

int __fastcall FMOD::DSP::getMemoryInfo(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_951BC(a1, v9);
  if ( !result )
    return sub_95594(v9[0], a2, a3, a4, a5);
  return result;
}
