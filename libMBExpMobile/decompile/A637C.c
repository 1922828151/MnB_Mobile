/*
 * func-name: _ZN11rglSkeleton35get_linear_bone_velocity_wrt_entityERKiRK7rglVec3
 * func-address: 0xa637c
 * export-type: decompile
 * callers: 0xa5c94
 * callees: none
 */

float *__fastcall rglSkeleton::get_linear_bone_velocity_wrt_entity(float *result, int a2, int *a3, float *a4)
{
  int v4; // r2
  float v5; // s0
  int v6; // r1
  float v7; // s6
  float v8; // s4
  float v9; // s8
  float v10; // s10
  float v11; // s2
  int v12; // r3
  float v13; // s12
  float v14; // s14
  float v15; // s1
  float v16; // s7
  float v17; // s18
  float v18; // s5
  float v19; // s16
  float v20; // s12
  float v21; // s15
  float v22; // s3
  float v23; // s9
  float v24; // s14
  float v25; // s11
  float v26; // s1
  float v27; // s13
  float v28; // s20
  float v29; // s18
  float v30; // s7
  float v31; // s24
  float v32; // s22
  float v33; // s16
  float v34; // s28
  float v35; // s15
  float v36; // s10
  float v37; // s26
  float v38; // s4
  float v39; // s11
  float v40; // s6
  float v41; // s13
  float v42; // s8
  float v43; // s16
  float v44; // s18
  float v45; // s20
  float v46; // s15
  float v47; // s26
  float v48; // s24
  float v49; // s5
  float v50; // s0
  float v51; // s2
  float v52; // s1
  float v53; // s7
  float v54; // s14
  float v55; // s9

  v4 = *a3;
  *result = 0.0;
  result[1] = 0.0;
  result[2] = 0.0;
  if ( v4 >= 0 )
  {
    v5 = 0.0;
    v6 = *(_DWORD *)(a2 + 4);
    v7 = 0.0;
    v8 = *a4;
    v9 = 0.0;
    v10 = a4[1];
    v11 = a4[2];
    do
    {
      v12 = v6 + 532 * v4;
      v13 = *(float *)(v12 + 268);
      v14 = *(float *)(v12 + 260);
      v15 = *(float *)(v12 + 264);
      v16 = v8 * v13;
      v17 = v11 * v14;
      v18 = *(float *)(v12 + 76);
      v19 = v10 * v13;
      v20 = *(float *)(v12 + 92);
      v21 = v11 * v15;
      v22 = *(float *)(v12 + 84);
      v23 = v10 * v14;
      v24 = *(float *)(v12 + 68);
      v25 = v8 * v15;
      v26 = *(float *)(v12 + 72);
      v27 = v10 * v20;
      v4 = *(_DWORD *)(v12 + 504);
      v28 = v8 * v18;
      v29 = v17 - v16;
      v30 = *(float *)(v12 + 88);
      v31 = v8 * v26;
      v32 = v19 - v21;
      v33 = v10 * v30;
      v34 = v25 - v23;
      v35 = v10 * v22;
      v36 = *(float *)(v12 + 108);
      v37 = v8 * v24;
      v38 = *(float *)(v12 + 104);
      v39 = v29 + v7;
      v40 = *(float *)(v12 + 100);
      v41 = v28 + v27;
      v42 = v32 + v9;
      v43 = v31 + v33;
      v44 = v11 * v38;
      v45 = v11 * v40;
      v46 = v37 + v35;
      v47 = v42 * v18;
      v48 = v42 * v26;
      v49 = v39 * v30;
      v50 = v34 + v5;
      v51 = v41 + (float)(v11 * v36);
      v52 = (float)(v24 * v42) + (float)(v22 * v39);
      v53 = v50 * v38;
      v54 = v50 * v36;
      v55 = v50 * v40;
      v10 = *(float *)(v12 + 120) + (float)(v43 + v44);
      v11 = *(float *)(v12 + 124) + v51;
      v8 = *(float *)(v12 + 116) + (float)(v46 + v45);
      v5 = (float)(v47 + (float)(v39 * v20)) + v54;
      v9 = v52 + v55;
      v7 = (float)(v48 + v49) + v53;
    }
    while ( v4 >= 0 );
    *result = v9;
    result[1] = v7;
    result[2] = v5;
  }
  return result;
}
