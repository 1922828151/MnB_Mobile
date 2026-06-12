/*
 * func-name: sub_7CA1C
 * func-address: 0x7ca1c
 * export-type: decompile
 * callers: 0x40b4c
 * callees: 0xa87e0
 */

int __fastcall sub_7CA1C(_DWORD *a1)
{
  int v1; // r6
  _DWORD *v2; // r4
  _DWORD *v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // t1
  int v7; // r1

  v1 = 0;
  v2 = a1;
  v3 = a1 + 523;
  do
  {
    v4 = v2[131];
    ++v1;
    if ( v4 )
    {
      sub_A87E0(_data_start[1], v4, "../src/fmod_dsp_connectionpool.cpp", 129);
      v2[131] = 0;
    }
    v6 = v3[1];
    ++v3;
    v5 = v6;
    v2[3] = 0;
    if ( v6 )
    {
      sub_A87E0(_data_start[1], v5, "../src/fmod_dsp_connectionpool.cpp", 136);
      v2[524] = 0;
    }
    v7 = v2[259];
    v2[396] = 0;
    if ( v7 )
    {
      sub_A87E0(_data_start[1], v7, "../src/fmod_dsp_connectionpool.cpp", 143);
      v2[259] = 0;
    }
    ++v2;
  }
  while ( v1 != 128 );
  return 0;
}
