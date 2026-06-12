/*
 * func-name: _ZNK5Agent10get_ai_eyeER7rglVec3S1_
 * func-address: 0x5aa70
 * export-type: decompile
 * callers: 0x5a688
 * callees: 0x516b8, 0x6e824, 0x2086e0
 */

float __fastcall Agent::get_ai_eye(int a1, float *a2, float *a3)
{
  int v5; // r7
  int v6; // r6
  int v7; // r4
  int v8; // r0
  int v9; // r1
  _QWORD *v10; // r0
  __int64 v11; // d16
  __int64 v12; // d17
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23
  _QWORD *v18; // r1
  _QWORD *v19; // r1
  _QWORD *v20; // r1
  int v21; // r8
  __int64 v22; // d16
  __int64 v23; // d17
  __int64 v24; // d18
  __int64 v25; // d19
  __int64 v26; // d20
  __int64 v27; // d21
  __int64 v28; // d23
  _QWORD *v29; // r0
  _QWORD *v30; // r0
  _QWORD *v31; // r0
  _QWORD *v32; // r0
  float *v33; // r0
  float *v34; // r1
  float v35; // s0
  float v36; // s2
  float v37; // s4
  float v38; // s6
  float v39; // s12
  float v40; // s10
  float v41; // s2
  float v42; // s4
  float *v43; // r1
  float v44; // s0
  float v45; // s6
  float v46; // s12
  float v47; // s4
  float v48; // s2
  float v49; // s0
  float v50; // s4
  float v51; // s2
  float result; // r0
  float v53; // s0
  _QWORD v55[13]; // [sp+8h] [bp-68h] BYREF

  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 1272) + 696);
  if ( !*(_BYTE *)(v5 + 88) )
  {
    if ( *(_DWORD *)(v5 + 112) )
    {
      if ( *(int *)v5 >= 1 )
      {
        v6 = 0;
        v7 = 504;
        do
        {
          v8 = *(_DWORD *)(v5 + 4);
          v9 = *(_DWORD *)(v8 + v7);
          if ( v9 == -1 )
          {
            v10 = (_QWORD *)(v8 + v7);
            v11 = *(_QWORD *)((char *)v10 - 404);
            v12 = *(_QWORD *)((char *)v10 - 396);
            v13 = *(_QWORD *)((char *)v10 - 420);
            v14 = *(_QWORD *)((char *)v10 - 412);
            v15 = *(_QWORD *)((char *)v10 - 436);
            v16 = *(_QWORD *)((char *)v10 - 428);
            v17 = *(_QWORD *)((char *)v10 - 380);
            v18 = (_QWORD *)((char *)v10 - 324);
            *v18 = *(_QWORD *)((char *)v10 - 388);
            v18[1] = v17;
            v19 = (_QWORD *)((char *)v10 - 340);
            *v19 = v11;
            v19[1] = v12;
            v20 = (_QWORD *)((char *)v10 - 356);
            v10 = (_QWORD *)((char *)v10 - 372);
            *v20 = v13;
            v20[1] = v14;
            *v10 = v15;
            v10[1] = v16;
          }
          else
          {
            v21 = v8 + v7;
            rglMatrix_frame::transform_to_parent(v55, v8 + 532 * v9 + 132, v8 + v7 - 436);
            v22 = v55[0];
            v23 = v55[1];
            v24 = v55[4];
            v25 = v55[5];
            v26 = v55[2];
            v27 = v55[3];
            v28 = v55[7];
            v29 = (_QWORD *)(v21 - 324);
            *v29 = v55[6];
            v29[1] = v28;
            v30 = (_QWORD *)(v21 - 340);
            *v30 = v24;
            v30[1] = v25;
            v31 = (_QWORD *)(v21 - 356);
            *v31 = v26;
            v31[1] = v27;
            v32 = (_QWORD *)(v21 - 372);
            *v32 = v22;
            v32[1] = v23;
          }
          v7 += 532;
          ++v6;
        }
        while ( v6 < *(_DWORD *)v5 );
      }
      *(_DWORD *)(v5 + 92) = 0;
      *(_BYTE *)(v5 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic((rglSkeleton *)v5);
    }
  }
  v33 = *(float **)(v5 + 4);
  v34 = *(float **)(a1 + 1272);
  v35 = (float)(v33[1235] * 0.2) + v33[1243];
  v36 = (float)(v33[1234] * 0.2) + v33[1242];
  v37 = (float)(v33[1236] * 0.2) + v33[1244];
  v38 = v37 * v34[30];
  v39 = (float)(v36 * v34[22]) + (float)(v35 * v34[26]);
  v40 = (float)(v36 * v34[24]) + (float)(v35 * v34[28]);
  v41 = v34[35] + (float)((float)((float)(v36 * v34[23]) + (float)(v35 * v34[27])) + (float)(v37 * v34[31]));
  v42 = v34[36] + (float)(v40 + (float)(v37 * v34[32]));
  *a2 = v34[34] + (float)(v39 + v38);
  a2[1] = v41;
  a2[2] = v42;
  v43 = *(float **)(a1 + 1272);
  v44 = v33[1239];
  v45 = v33[1238];
  v46 = v33[1240];
  v47 = (float)(v43[22] * v45) + (float)(v43[26] * v44);
  v48 = (float)(v45 * v43[24]) + (float)(v44 * v43[28]);
  v49 = (float)((float)(v45 * v43[23]) + (float)(v44 * v43[27])) + (float)(v46 * v43[31]);
  v50 = v47 + (float)(v43[30] * v46);
  v51 = v48 + (float)(v46 * v43[32]);
  *a3 = v50;
  a3[1] = v49;
  a3[2] = v51;
  result = sqrtf((float)(v51 * v51) + (float)((float)(v50 * v50) + (float)(v49 * v49)));
  if ( result <= 1.0e-10 )
  {
    v53 = 0.0;
    result = 0.0;
    *a3 = 0.0;
    a3[1] = 1.0;
  }
  else
  {
    *a3 = (float)(1.0 / result) * *a3;
    a3[1] = (float)(1.0 / result) * a3[1];
    v53 = (float)(1.0 / result) * a3[2];
  }
  a3[2] = v53;
  return result;
}
