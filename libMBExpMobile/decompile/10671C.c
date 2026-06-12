/*
 * func-name: _ZN11rglManifold14add_extra_faceEiPK7rglVec3
 * func-address: 0x10671c
 * export-type: decompile
 * callers: 0x1017cc
 * callees: 0x516b8, 0x1070c0, 0x1072f8
 */

unsigned int __fastcall rglManifold::add_extra_face(int *a1, int a2, float *a3)
{
  int v4; // r4
  int v5; // r0
  int v7; // r2
  unsigned int v8; // r1
  unsigned int v9; // r7
  _BOOL4 v10; // r2
  float v11; // s2
  float v12; // s6
  float v13; // s4
  float v14; // s12
  float v15; // s2
  float v16; // s6
  float v17; // s10
  float v18; // s0
  float v19; // s18
  float v20; // s20
  float v21; // s22
  float v22; // r0
  float v23; // s16
  float v24; // s2
  float v25; // s0
  float v26; // s4
  float v27; // s18
  float v28; // s20
  int v29; // r2
  int v30; // r0
  __int64 v31; // d17
  _QWORD *v32; // r3
  int v33; // r3
  float v34; // s10
  int v35; // r0
  int *v36; // r6
  int v37; // r2
  unsigned int v38; // r8
  float *v39; // r0
  int v40; // r1
  int v41; // r3

  v4 = a2;
  v5 = *a1;
  v7 = (a1[1] - v5) >> 2;
  v8 = a2 + 954437177 * v7;
  v9 = 954437177 * v7;
  v10 = v8 < 954437177 * v7;
  if ( v9 >= v8 )
  {
    if ( v10 )
      a1[1] = v5 + 36 * v8;
  }
  else
  {
    std::vector<rglManifold_vertex>::_M_default_append(a1, v4, v10);
  }
  v11 = a3[1];
  v12 = a3[2];
  v13 = a3[9] - v11;
  v14 = a3[6] - v12;
  v15 = a3[5] - v11;
  v16 = a3[10] - v12;
  v17 = a3[8] - *a3;
  v18 = a3[4] - *a3;
  v19 = (float)(v15 * v16) - (float)(v14 * v13);
  v20 = (float)(v14 * v17) - (float)(v18 * v16);
  v21 = (float)(v18 * v13) - (float)(v15 * v17);
  v22 = sqrtf((float)(v21 * v21) + (float)((float)(v19 * v19) + (float)(v20 * v20)));
  v23 = 0.0;
  if ( v22 <= 1.0e-10 )
  {
    v25 = 1.0;
    v26 = 0.0;
    v24 = 0.0;
  }
  else
  {
    v24 = v21 * (float)(1.0 / v22);
    v25 = v20 * (float)(1.0 / v22);
    v26 = v19 * (float)(1.0 / v22);
  }
  v27 = 0.0;
  v28 = 0.0;
  if ( v4 >= 1 )
  {
    v23 = 0.0;
    v29 = v4;
    v27 = 0.0;
    v30 = 36 * v9 + 32;
    v28 = 0.0;
    do
    {
      --v29;
      v31 = *((_QWORD *)a3 + 1);
      v32 = (_QWORD *)(*a1 + v30 - 32);
      *v32 = *(_QWORD *)a3;
      v32[1] = v31;
      v33 = *a1 + v30;
      *(float *)(v33 - 16) = v26;
      *(float *)(v33 - 12) = v25;
      *(float *)(v33 - 8) = v24;
      *(_DWORD *)(*a1 + v30) = 0;
      v30 += 36;
      v34 = a3[2];
      v23 = v23 + *a3;
      v27 = v27 + a3[1];
      a3 += 4;
      v28 = v28 + v34;
    }
    while ( v29 );
  }
  v36 = a1 + 3;
  v35 = a1[3];
  v37 = a1[4] - v35;
  v38 = -252645135 * (v37 >> 3);
  if ( v37 == -136 )
  {
    if ( v38 + 1 < v38 )
      a1[4] = v35 + 136 * (v38 + 1);
  }
  else
  {
    std::vector<rglManifold_face>::_M_default_append(a1 + 3, 1, v37, v38 + 1 < v38);
    v35 = *v36;
  }
  *(_DWORD *)(v35 + 136 * v38) = v4;
  v39 = (float *)(*v36 + 136 * v38);
  v39[29] = v23;
  v39[30] = v27;
  v39[31] = v28;
  *(_DWORD *)(*v36 + 136 * v38 + 36) = 0;
  *(_DWORD *)(*v36 + 136 * v38 + 104) = 0;
  if ( v4 >= 1 )
  {
    v40 = 136 * v38 + 40;
    do
    {
      --v4;
      *(_DWORD *)(*v36 + v40) = -1;
      *(_DWORD *)(*v36 + v40 - 36) = v9++;
      v41 = *v36 + v40;
      v40 += 4;
      *(_DWORD *)(v41 + 16) = 0;
    }
    while ( v4 );
  }
  return v38;
}
