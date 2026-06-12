/*
 * func-name: sub_3A438
 * func-address: 0x3a438
 * export-type: decompile
 * callers: 0x40b4c
 * callees: 0xa87e0
 */

int __fastcall sub_3A438(int a1)
{
  int v2; // r0
  int v3; // lr
  int i; // r4
  int v5; // r5
  int v6; // r1
  int v7; // r1

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 12);
    if ( v3 > 0 )
    {
      for ( i = 0; i < v3; ++i )
      {
        v5 = 8 * i;
        v6 = v2 + 8 * i;
        v7 = *(_DWORD *)(v6 + 4);
        if ( v7 )
        {
          sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v7, "../src/fmod_speakerlevels_pool.cpp", 189);
          v2 = *(_DWORD *)(a1 + 8);
          v3 = *(_DWORD *)(a1 + 12);
          *(_DWORD *)(v2 + v5 + 4) = 0;
        }
      }
    }
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v2, "../src/fmod_speakerlevels_pool.cpp", 194);
    *(_DWORD *)(a1 + 8) = 0;
  }
  return 0;
}
