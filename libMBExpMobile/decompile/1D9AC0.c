/*
 * func-name: _ZN9rglEntity22change_frame_and_scaleERK15rglMatrix_frameRK7rglVec3
 * func-address: 0x1d9ac0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::change_frame_and_scale(int a1, _QWORD *a2, float *a3)
{
  __int64 v5; // d21
  int v7; // r10
  __int64 v8; // d16
  __int64 v9; // d17
  __int64 v10; // d18
  __int64 v11; // d19
  __int64 v12; // d22
  __int64 v13; // d23
  _QWORD *v14; // r0
  float v15; // s2
  float v16; // s0
  float *v17; // r9
  int v18; // r0
  int v19; // r7
  float v20; // s0
  int v21; // r0
  void (__fastcall *v22)(int, float *); // r2
  float v23; // s2
  float v24; // s4
  int v25; // r0
  __int64 v26; // d17
  int result; // r0
  float v28[12]; // [sp+0h] [bp-30h] BYREF

  v5 = a2[1];
  v7 = a1 + 300;
  v8 = a2[4];
  v9 = a2[5];
  v10 = a2[2];
  v11 = a2[3];
  v12 = a2[6];
  v13 = a2[7];
  v14 = (_QWORD *)(a1 + 88);
  *v14 = *a2;
  v14[1] = v5;
  *(_QWORD *)(a1 + 136) = v12;
  *(_QWORD *)(a1 + 144) = v13;
  *(_QWORD *)(a1 + 120) = v8;
  *(_QWORD *)(a1 + 128) = v9;
  *(_QWORD *)(a1 + 104) = v10;
  *(_QWORD *)(a1 + 112) = v11;
  v15 = *a3;
  v16 = *(float *)(a1 + 300);
  if ( fabsf(v16 - *a3) >= 0.01
    || fabsf(*(float *)(a1 + 304) - a3[1]) >= 0.01
    || fabsf(*(float *)(a1 + 308) - a3[2]) >= 0.01 )
  {
    v18 = *(_DWORD *)(a1 + 268);
    v17 = a3 + 1;
    if ( *(_DWORD *)(a1 + 272) != v18 )
    {
      v19 = 0;
      while ( 1 )
      {
        v20 = v15 / v16;
        v21 = *(_DWORD *)(v18 + 4 * v19);
        v22 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v21 + 32);
        v23 = a3[1] / *(float *)(a1 + 304);
        v24 = a3[2] / *(float *)(a1 + 308);
        v28[0] = v20;
        v28[1] = v23;
        v28[2] = v24;
        v22(v21, v28);
        v25 = *(_DWORD *)(*(_DWORD *)(a1 + 268) + 4 * v19);
        (*(void (__fastcall **)(int, _QWORD *))(*(_DWORD *)v25 + 36))(v25, a2);
        v18 = *(_DWORD *)(a1 + 268);
        if ( ++v19 >= (unsigned int)((*(_DWORD *)(a1 + 272) - v18) >> 2) )
          break;
        v16 = *(float *)v7;
        v15 = *a3;
      }
    }
  }
  else
  {
    v17 = a3 + 1;
  }
  v26 = *((_QWORD *)a3 + 1);
  result = 1;
  *(_QWORD *)v7 = *(_QWORD *)a3;
  *(_QWORD *)(v7 + 8) = v26;
  *(float *)(a1 + 88) = *a3 * *(float *)(a1 + 88);
  *(float *)(a1 + 92) = *a3 * *(float *)(a1 + 92);
  *(float *)(a1 + 96) = *a3 * *(float *)(a1 + 96);
  *(float *)(a1 + 104) = *v17 * *(float *)(a1 + 104);
  *(float *)(a1 + 108) = *v17 * *(float *)(a1 + 108);
  *(float *)(a1 + 112) = *v17 * *(float *)(a1 + 112);
  *(float *)(a1 + 120) = a3[2] * *(float *)(a1 + 120);
  *(float *)(a1 + 124) = a3[2] * *(float *)(a1 + 124);
  *(float *)(a1 + 128) = a3[2] * *(float *)(a1 + 128);
  *(_BYTE *)(a1 + 289) = 1;
  return result;
}
