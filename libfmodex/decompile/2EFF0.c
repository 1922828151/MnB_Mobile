/*
 * func-name: sub_2EFF0
 * func-address: 0x2eff0
 * export-type: decompile
 * callers: 0x2f2e0, 0x2f518
 * callees: 0xa87e0, 0xae1f8
 */

int __fastcall sub_2EFF0(int a1)
{
  int v2; // r5
  int v3; // r4
  int v4; // r1

  v2 = a1;
  sub_AE1F8(*(_DWORD *)(a1 + 16));
  v3 = 0;
  do
  {
    ++v3;
    v4 = *(_DWORD *)(v2 + 40);
    v2 += 28;
    if ( v4 )
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v4, "../src/fmod_profile.cpp", 465);
  }
  while ( v3 != 32 );
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_profile.cpp", 469);
  return 0;
}
