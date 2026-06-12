/*
 * func-name: _ZN17Terrain_generator24place_extra_flora_to_setER16Placed_flora_setiRK15rglMatrix_frameRK7rglVec3ib
 * func-address: 0x1169e0
 * export-type: decompile
 * callers: 0xe0684
 * callees: 0x3a1134
 */

int __fastcall Terrain_generator::place_extra_flora_to_set(
        int result,
        int *a2,
        int a3,
        float *a4,
        _QWORD *a5,
        int a6,
        char a7)
{
  int v9; // r1
  int v10; // r11
  int v11; // r3
  float v12; // s0
  float v13; // s2
  int v14; // r4
  int v15; // r3
  int v16; // r6
  float v17; // s0
  int v18; // r7
  int v19; // r0
  int v20; // r7
  int v21; // r1
  int v22; // r0
  __int64 v23; // d17
  __int64 v24; // d18
  __int64 v25; // d19
  __int64 v26; // d20
  __int64 v27; // d21
  __int64 v28; // d23
  __int64 v29; // d16
  __int64 v30; // d17

  v9 = *a2;
  if ( v9 < a2[1] )
  {
    v10 = a2[2];
    v11 = 0;
    *(_DWORD *)(v10 + 164 * v9 + 156) = 0;
    *(_DWORD *)(v10 + 164 * v9) = a3;
    v12 = *(float *)(result + 16326720);
    v13 = a4[12] / v12;
    if ( v13 <= 0.0 )
      v13 = v13 + -1.0;
    v14 = (int)v13;
    if ( (int)v13 >= 0 )
    {
      v15 = *(_DWORD *)(result + 2552);
      if ( v14 >= v15 )
        v14 = v15 - 1;
      v11 = v14;
    }
    v16 = 0;
    v17 = a4[13] / v12;
    if ( v17 <= 0.0 )
      v17 = v17 + -1.0;
    v18 = (int)v17;
    if ( (int)v17 >= 0 )
    {
      v19 = *(_DWORD *)(result + 2556);
      if ( v18 >= v19 )
        v18 = v19 - 1;
      v16 = v18;
    }
    v20 = v10 + 164 * v9;
    *(_DWORD *)(v20 + 100) = a6;
    *(_DWORD *)(v20 + 4) = v11;
    *(_DWORD *)(v20 + 8) = v16;
    *(_DWORD *)(v20 + 12) = 0;
    v21 = flora_kinds + 168 * a3;
    v22 = a6 + 30 * *(_DWORD *)(v21 + 152);
    *(_DWORD *)(v20 + 100) = v22;
    *(_DWORD *)(v20 + 100) = v22 % *(_DWORD *)(v21 + 152);
    *(_BYTE *)(v20 + 160) = a7;
    v23 = a5[1];
    *(_QWORD *)(v20 + 84) = *a5;
    *(_QWORD *)(v20 + 92) = v23;
    v24 = *((_QWORD *)a4 + 4);
    v25 = *((_QWORD *)a4 + 5);
    v26 = *((_QWORD *)a4 + 2);
    v27 = *((_QWORD *)a4 + 3);
    v28 = *((_QWORD *)a4 + 7);
    v29 = *(_QWORD *)a4;
    v30 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v20 + 68) = *((_QWORD *)a4 + 6);
    *(_QWORD *)(v20 + 76) = v28;
    *(_QWORD *)(v20 + 52) = v24;
    *(_QWORD *)(v20 + 60) = v25;
    *(_QWORD *)(v20 + 36) = v26;
    *(_QWORD *)(v20 + 44) = v27;
    *(_QWORD *)(v20 + 20) = v29;
    *(_QWORD *)(v20 + 28) = v30;
    result = *a2 + 1;
    *a2 = result;
  }
  return result;
}
