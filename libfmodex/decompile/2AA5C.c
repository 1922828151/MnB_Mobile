/*
 * func-name: sub_2AA5C
 * func-address: 0x2aa5c
 * export-type: decompile
 * callers: 0x2ad60, 0x40b4c
 * callees: 0xa87e0
 */

int __fastcall sub_2AA5C(int a1)
{
  int v1; // r1
  int v3; // r1

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v1, "../src/fmod_historybuffer_pool.cpp", 259);
    *(_DWORD *)(a1 + 16) = 0;
  }
  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v3, "../src/fmod_historybuffer_pool.cpp", 264);
    *(_DWORD *)(a1 + 20) = 0;
  }
  return 0;
}
