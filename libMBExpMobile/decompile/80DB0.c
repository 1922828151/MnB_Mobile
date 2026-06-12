/*
 * func-name: _Z32get_dir_from_orienation_look_dirRK7rglVec3RKfS1_
 * func-address: 0x80db0
 * export-type: decompile
 * callers: none
 * callees: 0x50ec0, 0x5113c, 0x516b8
 */

int __fastcall get_dir_from_orienation_look_dir(int a1, _QWORD *a2, float *a3, int a4)
{
  __int64 v4; // d17
  float v7; // r7
  float v8; // r6
  float v9; // r0
  float v10; // s2
  float v11; // s16
  float v12; // s18
  float v13; // s20
  float v14; // r0
  float v15; // s18
  float v16; // r0
  int result; // r0

  v4 = a2[1];
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = v4;
  v7 = *a3;
  v8 = sinf(*a3);
  v9 = cosf(v7);
  v10 = *(float *)(a1 + 4);
  v11 = 0.0;
  v12 = (float)(v8 * *(float *)a1) + (float)(v9 * v10);
  v13 = (float)(v9 * *(float *)a1) - (float)(v8 * v10);
  *(float *)(a1 + 4) = v12;
  *(float *)a1 = v13;
  *(_DWORD *)(a1 + 8) = 0;
  v14 = sqrtf((float)((float)(v13 * v13) + (float)(v12 * v12)) + 0.0);
  if ( v14 <= 1.0e-10 )
  {
    v15 = 1.0;
    *(_DWORD *)a1 = 0;
  }
  else
  {
    v11 = (float)(1.0 / v14) * v13;
    v15 = (float)(1.0 / v14) * v12;
    *(float *)a1 = v11;
  }
  *(float *)(a1 + 4) = v15;
  v16 = sqrtf((float)(*(float *)a4 * *(float *)a4) + (float)(*(float *)(a4 + 4) * *(float *)(a4 + 4)));
  *(float *)a1 = v16 * v11;
  *(float *)(a1 + 4) = v16 * v15;
  result = *(_DWORD *)(a4 + 8);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
