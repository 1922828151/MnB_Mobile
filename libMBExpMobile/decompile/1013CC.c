/*
 * func-name: _ZN8rglScene15insert_manifoldEP11rglManifold
 * func-address: 0x1013cc
 * export-type: decompile
 * callers: 0xdc644, 0x11ce40, 0x30d7e0
 * callees: 0x516b8, 0x1069b0, 0x352b90, 0x352e0c
 */

unsigned int __fastcall rglScene::insert_manifold(rglScene *this, rglManifold *a2)
{
  int v2; // r6
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  unsigned int v7; // r6
  unsigned int result; // r0
  unsigned int v9; // r8
  int v10; // r7
  int v11; // r9
  void (**v12)(rglQuad *__hidden); // r1
  _DWORD *v13; // r0
  int v14; // r1
  _QWORD *v15; // r3
  int v16; // r5
  int v17; // r4
  _QWORD *v18; // r4
  __int64 v19; // d17
  void (*v20)(rglQuad *__hidden); // r2
  int v21; // r1
  int v22; // r2
  int v23; // r3
  unsigned int v24; // r0
  int v25; // r1
  int v26; // r2
  unsigned int v27; // r1
  int v28; // r3
  int v29; // r5
  int v30; // r2
  int v31; // r0
  float *v32; // r6
  float v33; // s2
  float v34; // s4
  float v35; // s0
  float *v36; // r0
  unsigned int v37; // r5
  int v38; // r6
  int v39; // r7
  float v40; // r0
  float v41; // s0
  _DWORD v43[32]; // [sp+10h] [bp-80h] BYREF

  v2 = *((_DWORD *)this + 46);
  if ( v2 )
  {
    v4 = *(void **)(v2 + 36);
    if ( v4 )
      operator delete(v4);
    v5 = *(void **)(v2 + 24);
    if ( v5 )
      operator delete(v5);
    v6 = *(void **)(v2 + 12);
    if ( v6 )
      operator delete(v6);
    if ( *(_DWORD *)v2 )
      operator delete(*(void **)v2);
    operator delete((void *)v2);
  }
  *((_DWORD *)this + 46) = a2;
  v7 = *((_DWORD *)a2 + 4);
  result = v7;
  if ( v7 != *((_DWORD *)a2 + 3) )
  {
    v7 = *((_DWORD *)a2 + 3);
    v9 = 0;
    do
    {
      v10 = operator new(0x11Cu);
      *(_DWORD *)(v10 + 4) = -1;
      *(_DWORD *)(v10 + 8) = 8;
      *(_DWORD *)(v10 + 12) = -1;
      *(_DWORD *)(v10 + 16) = 100000000;
      v11 = 17 * v9;
      *(_DWORD *)(v10 + 20) = 100000000;
      *(_DWORD *)(v10 + 24) = -100000000;
      *(_DWORD *)(v10 + 28) = -100000000;
      *(_DWORD *)(v10 + 52) = 0;
      *(_DWORD *)(v10 + 56) = 0;
      *(_DWORD *)(v10 + 60) = 0;
      *(_QWORD *)(v10 + 32) = 0;
      *(_QWORD *)(v10 + 40) = 0;
      v12 = off_3D1CF8;
      *(_DWORD *)v10 = off_3D1CF8;
      *(_DWORD *)(v10 + 276) = 0;
      *(_DWORD *)(v10 + 280) = -1;
      v13 = (_DWORD *)(v7 + 136 * v9);
      *(_DWORD *)(v10 + 276) = *v13;
      if ( (int)*v13 >= 1 )
      {
        v14 = *(_DWORD *)a2;
        v15 = (_QWORD *)(v10 + 132);
        v16 = 0;
        do
        {
          v17 = *(_DWORD *)(v7 + 136 * v9 + 4 + 4 * v16++);
          v18 = (_QWORD *)(v14 + 36 * v17);
          v19 = v18[1];
          *v15 = *v18;
          v15[1] = v19;
          v15 += 2;
        }
        while ( v16 < *v13 );
        v12 = *(void (***)(rglQuad *__hidden))v10;
      }
      *(_DWORD *)(v10 + 4) = v9;
      *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 136 * v9 + 104);
      v20 = v12[9];
      v43[0] = 1065353216;
      v43[1] = 0;
      v43[2] = 0;
      v43[4] = 0;
      v43[5] = 1065353216;
      v43[6] = 0;
      v43[8] = 0;
      v43[9] = 0;
      v43[10] = 1065353216;
      memset(&v43[12], 0, 12);
      ((void (__fastcall *)(int, _DWORD *))v20)(v10, v43);
      rglScene_map::insert_body(this, (rglBody_part *)v10);
      ++v9;
      *(_DWORD *)(*((_DWORD *)a2 + 3) + 8 * v11 + 132) = v10;
      v7 = *((_DWORD *)a2 + 3);
      result = *((_DWORD *)a2 + 4);
    }
    while ( v9 < -252645135 * ((int)(result - v7) >> 3) );
  }
  v21 = *((_DWORD *)a2 + 1);
  v22 = *(_DWORD *)a2;
  v23 = v21;
  if ( v21 != *(_DWORD *)a2 )
  {
    v24 = 0;
    v25 = 16;
    do
    {
      *(_DWORD *)(v22 + v25) = 0;
      v26 = v22 + v25;
      v25 += 36;
      ++v24;
      *(_QWORD *)(v26 + 4) = 0;
      v22 = *(_DWORD *)a2;
      v23 = *((_DWORD *)a2 + 1);
    }
    while ( v24 < 954437177 * ((v23 - *(_DWORD *)a2) >> 2) );
    v7 = *((_DWORD *)a2 + 3);
    v21 = *(_DWORD *)a2;
    result = *((_DWORD *)a2 + 4);
  }
  if ( result != v7 )
  {
    v27 = 0;
    v28 = 1;
    do
    {
      v29 = 0;
      v30 = v28;
      if ( *(int *)(v7 + 136 * v27) > 0 )
      {
        do
        {
          v31 = *(_DWORD *)(v7 + 4 * v30);
          v32 = (float *)(v7 + 136 * v27);
          ++v30;
          ++v29;
          v33 = v32[25];
          v34 = v32[22];
          v35 = v33 * v32[23];
          v36 = (float *)(*(_DWORD *)a2 + 36 * v31);
          v36[4] = (float)(v32[21] * v33) + v36[4];
          v36[5] = (float)(v33 * v34) + v36[5];
          v36[6] = v35 + v36[6];
          v7 = *((_DWORD *)a2 + 3);
        }
        while ( v29 < *(_DWORD *)(v7 + 136 * v27) );
        result = *((_DWORD *)a2 + 4);
      }
      v28 += 34;
      ++v27;
    }
    while ( v27 < -252645135 * ((int)(result - v7) >> 3) );
    v21 = *(_DWORD *)a2;
    v23 = *((_DWORD *)a2 + 1);
  }
  if ( v23 != v21 )
  {
    v37 = 0;
    v38 = 16;
    do
    {
      v39 = v21 + v38;
      v40 = sqrtf(
              (float)((float)(*(float *)(v21 + v38) * *(float *)(v21 + v38))
                    + (float)(*(float *)(v21 + v38 + 4) * *(float *)(v21 + v38 + 4)))
            + (float)(*(float *)(v21 + v38 + 8) * *(float *)(v21 + v38 + 8)));
      if ( v40 <= 1.0e-10 )
      {
        v41 = 0.0;
        *(_DWORD *)v39 = 0;
        *(_DWORD *)(v39 + 4) = 1065353216;
      }
      else
      {
        *(float *)v39 = (float)(1.0 / v40) * *(float *)v39;
        *(float *)(v39 + 4) = (float)(1.0 / v40) * *(float *)(v39 + 4);
        v41 = (float)(1.0 / v40) * *(float *)(v39 + 8);
      }
      *(float *)(v39 + 8) = v41;
      v38 += 36;
      v21 = *(_DWORD *)a2;
      ++v37;
      result = 954437177 * ((*((_DWORD *)a2 + 1) - *(_DWORD *)a2) >> 2);
    }
    while ( v37 < result );
  }
  return result;
}
