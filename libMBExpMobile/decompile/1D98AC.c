/*
 * func-name: _ZN9rglEntity27set_initial_frame_and_scaleERK15rglMatrix_frameRK7rglVec3
 * func-address: 0x1d98ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::set_initial_frame_and_scale(int a1, _QWORD *a2, int a3)
{
  __int64 v4; // d16
  __int64 v5; // d17
  __int64 v7; // d18
  __int64 v8; // d19
  __int64 v9; // d22
  __int64 v10; // d23
  _QWORD *v11; // r0
  __int64 v12; // d21
  __int64 v13; // d17
  int v14; // r0
  int v15; // r1
  float v16; // s0
  unsigned int v17; // r2
  int v18; // r7
  int result; // r0
  int v20; // r12
  unsigned int v21; // r1
  int v22; // r5
  int v23; // r3
  int v24; // r6
  int v25; // r7
  int v26; // r2
  unsigned int v27; // r6
  int v28; // r7
  int v29; // r2

  v4 = a2[4];
  v5 = a2[5];
  v7 = a2[2];
  v8 = a2[3];
  v9 = a2[6];
  v10 = a2[7];
  v11 = (_QWORD *)(a1 + 88);
  v12 = a2[1];
  *v11 = *a2;
  v11[1] = v12;
  *(_QWORD *)(a1 + 136) = v9;
  *(_QWORD *)(a1 + 144) = v10;
  *(_QWORD *)(a1 + 120) = v4;
  *(_QWORD *)(a1 + 128) = v5;
  *(_QWORD *)(a1 + 104) = v7;
  *(_QWORD *)(a1 + 112) = v8;
  v13 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 300) = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 308) = v13;
  *(float *)(a1 + 88) = *(float *)a3 * *(float *)(a1 + 88);
  *(float *)(a1 + 92) = *(float *)a3 * *(float *)(a1 + 92);
  *(float *)(a1 + 96) = *(float *)a3 * *(float *)(a1 + 96);
  *(float *)(a1 + 104) = *(float *)(a3 + 4) * *(float *)(a1 + 104);
  *(float *)(a1 + 108) = *(float *)(a3 + 4) * *(float *)(a1 + 108);
  *(float *)(a1 + 112) = *(float *)(a3 + 4) * *(float *)(a1 + 112);
  *(float *)(a1 + 120) = *(float *)(a3 + 8) * *(float *)(a1 + 120);
  *(float *)(a1 + 124) = *(float *)(a3 + 8) * *(float *)(a1 + 124);
  *(float *)(a1 + 128) = *(float *)(a3 + 8) * *(float *)(a1 + 128);
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
  v14 = *(_DWORD *)(a1 + 256);
  v15 = *(_DWORD *)(a1 + 260);
  v16 = (float)(*(float *)a3 * *(float *)(a3 + 4)) * *(float *)(a3 + 8);
  if ( v15 != v14 )
  {
    v17 = 0;
    do
    {
      v18 = *(_DWORD *)(v14 + 4 * v17);
      if ( v18 && *(_DWORD *)(v18 + 336) != 2 )
      {
        *(_DWORD *)(v18 + 336) = v16 < 0.0;
        v14 = *(_DWORD *)(a1 + 256);
        v15 = *(_DWORD *)(a1 + 260);
      }
      ++v17;
    }
    while ( v17 < (v15 - v14) >> 2 );
  }
  result = *(_DWORD *)(a1 + 244);
  v20 = *(_DWORD *)(a1 + 248);
  if ( v20 != result )
  {
    v21 = 0;
    do
    {
      v22 = *(_DWORD *)(result + 4 * v21);
      if ( v22 )
      {
        v23 = 0;
        if ( *(int *)(v22 + 112) >= 1 )
        {
          do
          {
            v24 = v22 + 12 * v23;
            v25 = *(_DWORD *)(v24 + 52);
            v26 = *(_DWORD *)(v24 + 56);
            v27 = 0;
            if ( v26 != v25 )
            {
              do
              {
                v28 = *(_DWORD *)(v25 + 4 * v27++);
                if ( *(_DWORD *)(v28 + 336) != 2 )
                {
                  *(_DWORD *)(v28 + 336) = v16 < 0.0;
                  result = *(_DWORD *)(a1 + 244);
                }
                v22 = *(_DWORD *)(result + 4 * v21);
                v29 = v22 + 12 * v23;
                v25 = *(_DWORD *)(v29 + 52);
              }
              while ( v27 < (*(_DWORD *)(v29 + 56) - v25) >> 2 );
            }
            ++v23;
          }
          while ( v23 < *(_DWORD *)(v22 + 112) );
          v20 = *(_DWORD *)(a1 + 248);
        }
      }
      ++v21;
    }
    while ( v21 < (v20 - result) >> 2 );
  }
  return result;
}
