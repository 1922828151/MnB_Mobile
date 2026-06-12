/*
 * func-name: sub_2B088
 * func-address: 0x2b088
 * export-type: decompile
 * callers: 0x2b140, 0x2b2b0
 * callees: 0xa87e0
 */

int __fastcall sub_2B088(int a1)
{
  int v1; // r1
  int v3; // r1

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v1, "../src/fmod_metadata.cpp", 90);
    *(_DWORD *)(a1 + 20) = 0;
  }
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v3, "../src/fmod_metadata.cpp", 98);
    *(_DWORD *)(a1 + 24) = 0;
  }
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_metadata.cpp", 102);
  return 0;
}
