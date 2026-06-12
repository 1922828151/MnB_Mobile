/*
 * func-name: sub_5AE7C
 * func-address: 0x5ae7c
 * export-type: decompile
 * callers: 0x5b0cc
 * callees: 0x27548, 0xa87e0
 */

int __fastcall sub_5AE7C(_DWORD *a1)
{
  int v2; // r0
  int v3; // r3
  int v4; // r3
  int v5; // r5
  int v6; // r0
  int v7; // r5
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r1
  int v12; // r1
  int *v14; // r1
  int v15; // r6
  _DWORD *v16; // lr
  int *v17; // r0
  int v18; // r5
  int v19; // r0

  v2 = a1[71];
  if ( v2 )
  {
    sub_27548(v2);
    a1[71] = 0;
  }
  v3 = a1[70];
  if ( v3 )
  {
    (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v3 + 32))(a1[70], 1);
    a1[70] = 0;
  }
  v4 = a1[3192];
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 272) - 1;
    *(_DWORD *)(v4 + 272) = v5;
    if ( !v5 )
    {
      (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v4 + 268) + 20))(*(_DWORD *)(v4 + 268), 1);
      v14 = (int *)a1[3192];
      v15 = *v14;
      v16 = (_DWORD *)v14[1];
      v14[2] = 0;
      v17 = _data_start;
      *v16 = v15;
      v18 = *v14;
      v19 = v17[1];
      *v14 = (int)v14;
      *(_DWORD *)(v18 + 4) = v16;
      v14[1] = (int)v14;
      sub_A87E0(v19, v14, "../src/fmod_codec_midi.cpp", 3456);
    }
    a1[3192] = 0;
    a1[3194] = 0;
    a1[3193] = 0;
  }
  v6 = a1[3186];
  if ( v6 )
  {
    if ( (int)a1[3180] > 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = v6 + 32 * v7++;
        v9 = *(_DWORD *)(v8 + 4);
        if ( v9 )
        {
          sub_A87E0(_data_start[1], v9, "../src/fmod_codec_midi.cpp", 3469);
          v6 = a1[3186];
        }
        if ( a1[3180] <= v7 )
          break;
        v6 = a1[3186];
      }
    }
    sub_A87E0(_data_start[1], v6, "../src/fmod_codec_midi.cpp", 3472);
  }
  v10 = a1[99];
  if ( v10 )
  {
    sub_A87E0(_data_start[1], v10, "../src/fmod_codec_midi.cpp", 3477);
    a1[99] = 0;
  }
  v11 = a1[16];
  if ( v11 )
  {
    sub_A87E0(_data_start[1], v11, "../src/fmod_codec_midi.cpp", 3483);
    a1[99] = 0;
  }
  v12 = a1[72];
  if ( v12 )
  {
    sub_A87E0(_data_start[1], v12, "../src/fmod_codec_midi.cpp", 3489);
    a1[72] = 0;
  }
  return 0;
}
