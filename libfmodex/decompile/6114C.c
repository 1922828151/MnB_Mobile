/*
 * func-name: sub_6114C
 * func-address: 0x6114c
 * export-type: decompile
 * callers: 0x61218
 * callees: 0x3688c, 0xa87e0
 */

int __fastcall sub_6114C(int a1, int a2, int a3)
{
  int v3; // r3
  int v6; // r1
  int v7; // r4
  int v8; // r6
  int v9; // r1

  v3 = *(_DWORD *)(a1 + 292);
  if ( v3 )
  {
    v6 = *(_DWORD *)(a1 + 288);
    if ( v6 )
    {
      if ( v3 > 0 )
      {
        v7 = 0;
        v8 = 0;
        while ( 1 )
        {
          v9 = v6 + v7;
          ++v8;
          v7 += 292;
          (*(void (__fastcall **)(int, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a3 + 148))(
            a3,
            *(_DWORD *)(v9 + 24),
            2,
            *(_DWORD *)(v9 + 16),
            0,
            0,
            0);
          if ( *(_DWORD *)(a1 + 292) <= v8 )
            break;
          v6 = *(_DWORD *)(a1 + 288);
        }
      }
      sub_3688C(a3);
      sub_A87E0(_data_start[1], *(_DWORD *)(a1 + 288), "../src/fmod_codec_mpeg.cpp", 1482);
      *(_DWORD *)(a1 + 288) = 0;
    }
  }
  return 0;
}
