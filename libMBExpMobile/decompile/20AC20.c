/*
 * func-name: _ZN11rglSkeleton17evaluate_intervalERKiS1_S1_
 * func-address: 0x20ac20
 * export-type: decompile
 * callers: 0x2086e0, 0x2095b0
 * callees: 0x20aad0
 */

float *__fastcall rglSkeleton::evaluate_interval(rglSkeleton *this, const int *a2, int *a3, int *a4, int *a5)
{
  int v7; // r0
  int v9; // r6
  int v10; // r9
  int v11; // r1
  int v12; // r9
  int v13; // t1
  int v14; // r2
  float v16; // s0
  float *result; // r0
  int v18; // r3
  int v19; // r1
  int v20; // r2
  const int *v21; // r12
  int v22; // r3
  int v23; // r4
  int v24; // r7
  int v25; // r0
  int v26; // r6
  _DWORD *v27; // r6
  int v28; // t1
  _QWORD *v29; // r2
  __int64 v30; // d17
  _QWORD *v31; // r1
  __int64 *v32; // r0
  __int64 v33; // d16
  __int64 v34; // d17
  _QWORD *v35; // r0
  float *v36; // r0
  float v37; // s4
  float v38; // s10
  float v39; // s2
  float v40; // s8
  float v41; // s0
  float v42; // s6
  float v43; // s12
  float v44; // s14
  float v45; // s5
  float v46; // s12
  float v47; // s4
  float v48; // s2
  float v49; // s0
  float v50; // s3
  int v51; // [sp+0h] [bp-30h] BYREF
  float v52; // [sp+4h] [bp-2Ch] BYREF
  float v53[10]; // [sp+8h] [bp-28h] BYREF

  v7 = *a3;
  v9 = a2[18];
  v10 = v9 + 200 * *a3;
  v13 = *(_DWORD *)(v10 + 76);
  v12 = v10 + 76;
  v11 = v13;
  if ( v13 )
  {
    v14 = *a4;
    if ( *a4 )
      v16 = (float)*(int *)(v9 + 200 * v7 + 4 * v14 + 188);
    else
      v16 = 0.0;
    v53[0] = (float)(v16 + (float)*(int *)(*(_DWORD *)(v9 + 200 * v7 + 140) + 8))
           + (float)(*(float *)(v9 + 200 * v7 + 24)
                   * (float)(*(_DWORD *)(*(_DWORD *)(v9 + 200 * v7 + 140) + 12)
                           - *(_DWORD *)(*(_DWORD *)(v9 + 200 * v7 + 140) + 8)));
    v18 = *a5;
    v51 = *(_DWORD *)(a2[1] + 532 * *a5 + 8 * v7 + 4 * v14 + 328);
    rglIpo<rglQuaternion>::get_interval_key(*(_DWORD *)(v11 + 160) + 28 * v18, &v51, &v52, v53);
    v19 = a2[1];
    v20 = *a5;
    v21 = a4;
    v22 = *a3;
    v23 = *a4;
    v24 = v19 + 532 * *a5;
    v25 = v51;
    v26 = v24 + 8 * *a3 + 4 * v23;
    v28 = *(_DWORD *)(v26 + 328);
    v27 = (_DWORD *)(v26 + 328);
    if ( v51 != v28 || *(_DWORD *)v12 != *(_DWORD *)(v24 + 4 * v22 + 344) )
    {
      *v27 = v51;
      *(_DWORD *)(a2[1] + 532 * *a5 + 4 * *a3 + 344) = *(_DWORD *)v12;
      v29 = (_QWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)v12 + 160) + 28 * *a5) + 16 * v25);
      v30 = v29[1];
      v31 = (_QWORD *)(a2[1] + 532 * *a5 + 32 * *a3 + 16 * *v21 + 352);
      *v31 = *v29;
      v31[1] = v30;
      v32 = (__int64 *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)v12 + 160) + 28 * *a5) + 16 * v25 + 16);
      v33 = *v32;
      v34 = v32[1];
      v35 = (_QWORD *)(a2[1] + 532 * *a5 + 32 * *a3 + 16 * *v21 + 416);
      *v35 = v33;
      v35[1] = v34;
      v19 = a2[1];
      v20 = *a5;
      v22 = *a3;
      v23 = *v21;
    }
    v36 = (float *)(v19 + 532 * v20 + 32 * v22 + 16 * v23);
    v37 = v36[89];
    v38 = v36[105];
    v39 = v36[90];
    v40 = v36[106];
    v41 = v36[91];
    v42 = v36[107];
    v43 = v36[88];
    v44 = v36[104];
    result = &flt_20AEC8;
    v45 = (float)((float)((float)(v37 * v38) + (float)(v39 * v40)) + (float)(v41 * v42)) + (float)(v43 * v44);
    v46 = v43 * (float)(1.0 - v52);
    v47 = v37 * (float)(1.0 - v52);
    v48 = v39 * (float)(1.0 - v52);
    v49 = v41 * (float)(1.0 - v52);
    if ( v45 < 0.0 )
      result = &flt_20AECC;
    v50 = v52 * *result;
    *(float *)this = v46 + (float)(v44 * v50);
    *((float *)this + 1) = v47 + (float)(v38 * v50);
    *((float *)this + 2) = v48 + (float)(v40 * v50);
    *((float *)this + 3) = v49 + (float)(v42 * v50);
  }
  else
  {
    result = 0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 1065353216;
    *((_DWORD *)this + 3) = 0;
  }
  return result;
}
