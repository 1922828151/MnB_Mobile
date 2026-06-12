/*
 * func-name: sub_7C7F0
 * func-address: 0x7c7f0
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x7a580, 0xa8de8
 */

int __fastcall sub_7C7F0(int result, int a2, int a3, int a4, int a5)
{
  _DWORD *v5; // r5
  int v7; // r3
  _DWORD *v8; // r1
  int v9; // r7
  int v10; // r1
  int *v11; // r0
  int v12; // r0
  int v13; // r1
  int *v14; // r3
  int v15; // r0
  int v16; // r12
  int v17; // r0
  int v18; // r1
  int v19; // r12
  int *v20; // r3
  int v21; // r0
  int v22; // r3
  int v23; // r6
  int v24; // r8
  _DWORD *v25; // r4
  int v26; // r3
  int v27; // r2
  _DWORD *v28; // r3
  int v29; // r1
  int v31; // [sp+1Ch] [bp-2Ch] BYREF

  v5 = (_DWORD *)result;
  if ( a3 < 0 )
    result = 37;
  if ( a3 >= 0 )
  {
    v7 = 0;
    v8 = v5 + 2;
    v9 = 0;
    do
    {
      ++v7;
      v8[1] = 0;
      ++v8;
      v8[393] = 0;
    }
    while ( v7 != 128 );
    v10 = (a3 + 256) >> 8;
    v11 = _data_start;
    v5[389] = v10 << 8;
    v12 = sub_A8DE8(v11[1], 33792 * v10 + 16, "../src/fmod_dsp_connectionpool.cpp", 50, 0x200000);
    v5[131] = v12;
    if ( !v12 )
      return 43;
    v13 = v5[389];
    v14 = _data_start;
    v5[3] = (v12 + 15) & 0xFFFFFFF0;
    v15 = sub_A8DE8(v14[1], 12 * v13, "../src/fmod_dsp_connectionpool.cpp", 57, 0x200000);
    v5[259] = v15;
    if ( !v15 )
      return 43;
    v16 = v5[389];
    if ( a4 < 2 )
      v17 = 2;
    else
      v17 = a4;
    v18 = a5;
    v5[388] = a4;
    v19 = v16 * v17;
    if ( a5 < a4 )
      v18 = a4;
    v20 = _data_start;
    v5[387] = a5;
    v21 = sub_A8DE8(v20[1], 12 * v18 * v19, "../src/fmod_dsp_connectionpool.cpp", 75, 0x200000);
    v5[524] = v21;
    if ( v21 )
    {
      v22 = v5[389];
      v5[396] = v21;
      v5[393] = v5 + 393;
      v5[394] = v5 + 393;
      v5[395] = 0;
      if ( v22 > 0 )
      {
        v23 = 0;
        v24 = 0;
        v31 = v21;
        do
        {
          ++v24;
          v25 = (_DWORD *)(v5[3] + v23);
          *v25 = off_F2EE0;
          v25[3] = v25 + 2;
          v25[6] = v25 + 5;
          v23 += 132;
          v25[2] = v25 + 2;
          v25[4] = 0;
          v25[5] = v25 + 5;
          v25[7] = 0;
          sub_7A580((int)v25, &v31, a4, a5);
          v26 = v5[259] + v9;
          v25[8] = v26;
          v27 = v5[393];
          v9 += 12;
          *(_DWORD *)(v26 + 8) = v25;
          v28 = (_DWORD *)v25[8];
          *v28 = v27;
          v28[1] = v5 + 393;
          *(_DWORD *)(v27 + 4) = v28;
          v29 = v5[389];
          *(_DWORD *)v28[1] = v28;
        }
        while ( v29 > v24 );
      }
      v5[2] = a2;
      return 0;
    }
    else
    {
      return 43;
    }
  }
  return result;
}
