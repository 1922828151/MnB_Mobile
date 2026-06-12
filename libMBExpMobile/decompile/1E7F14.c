/*
 * func-name: _Z14rgl_turbulancefRK7rglVec3RS_
 * func-address: 0x1e7f14
 * export-type: decompile
 * callers: 0x86880, 0x1e6fa8, 0x1e83ec
 * callees: 0x513d0
 */

float *__fastcall rgl_turbulance(float *result, float *a2, int a3)
{
  float v4; // s18
  float v5; // s20
  float v6; // s22
  int v7; // s24
  int v8; // r6
  float v9; // r0
  unsigned __int8 v10; // r5
  float v11; // s4
  unsigned __int8 v12; // r3
  float v13; // s12
  unsigned __int8 v14; // r12
  float v15; // s0
  int v16; // r7
  unsigned __int8 v17; // lr
  unsigned __int8 v18; // r3
  int v19; // r9
  int v20; // r8
  float v21; // s1
  float v22; // s7
  float *v23; // r7
  float v24; // s6
  float v25; // s2
  float v26; // s3
  float v27; // s9
  float v28; // s11
  float v29; // s2
  float *v30; // r6
  float v31; // s8
  float v32; // s10
  float v33; // s13
  float v34; // s9
  float v35; // s11
  float v36; // s10
  float *v37; // r6
  float v38; // s3
  float v39; // s7
  float v40; // s13
  float v41; // s9
  float v42; // s11
  float v43; // s15
  float *v44; // r6
  float v45; // s7
  float v46; // s12
  float v47; // s7
  float v48; // s9
  float v49; // s11
  float v50; // s14
  float *v51; // r6
  float v52; // s1
  float v53; // s5
  float v54; // s7
  float v55; // s9
  float v56; // s11
  float *v57; // r7
  float v58; // s1
  float v59; // s5
  float v60; // s7
  float v61; // s4
  float v62; // s3
  float v63; // s4
  float *v64; // r3
  float v65; // s6
  float v66; // s14
  float v67; // s0

  *(_DWORD *)(a3 + 8) = 0;
  *(_QWORD *)a3 = 0;
  if ( *(float *)&result != 0.0 )
  {
    v4 = (float)(*a2 + 1.0) / *(float *)&result;
    v5 = (float)(a2[1] + 1.0) / *(float *)&result;
    v6 = (float)(a2[2] + 1.0) / *(float *)&result;
    v7 = (int)floorf(v4);
    v8 = (int)floorf(v5);
    v9 = floorf(v6);
    v10 = rgl_hash[(unsigned __int8)v7];
    v11 = v5 - (float)v8;
    v12 = rgl_hash[(unsigned __int8)(v7 + 1)];
    v13 = v4 - (float)v7;
    v14 = rgl_hash[(unsigned __int8)(v12 + v8 + 1)];
    v15 = v6 - (float)(int)v9;
    v16 = rgl_hash[(unsigned __int8)(v10 + v8 + 1)];
    v17 = rgl_hash[(unsigned __int8)(v12 + v8)];
    v18 = rgl_hash[(unsigned __int8)(v10 + v8)];
    v19 = v16 + (int)v9;
    v20 = v16 + (int)v9 + 1;
    v21 = (float)(1.0 - (float)((float)(v11 * v11) * 3.0))
        + (float)(v11 * (float)((float)(v11 * v11) + (float)(v11 * v11)));
    v22 = (float)(1.0 - (float)((float)(v13 * v13) * 3.0))
        + (float)(v13 * (float)((float)(v13 * v13) + (float)(v13 * v13)));
    v23 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v18 + (int)v9 + rgl_perlin_seed)]);
    v24 = (float)(1.0 - (float)((float)(v15 * v15) * 3.0))
        + (float)(v15 * (float)((float)(v15 * v15) + (float)(v15 * v15)));
    v25 = (float)(v22 * v21) * v24;
    v26 = (float)(v25 * (float)(v13 * *v23)) + 0.0;
    *(float *)a3 = v26;
    v27 = *(float *)(a3 + 4) + (float)(v25 * (float)(v11 * v23[1]));
    *(float *)(a3 + 4) = v27;
    v28 = *(float *)(a3 + 8) + (float)(v25 * (float)(v15 * v23[2]));
    v29 = v15 + -1.0;
    *(float *)(a3 + 8) = v28;
    v30 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v18 + (int)v9 + 1 + rgl_perlin_seed)]);
    v31 = (float)(1.0 - (float)((float)(v29 * v29) * 3.0))
        - (float)((float)(v15 + -1.0) * (float)((float)(v29 * v29) + (float)(v29 * v29)));
    v32 = (float)(v22 * v21) * v31;
    v33 = v26 + (float)(v32 * (float)(v13 * *v30));
    *(float *)a3 = v33;
    v34 = v27 + (float)(v32 * (float)(v11 * v30[1]));
    *(float *)(a3 + 4) = v34;
    v35 = v28 + (float)(v32 * (float)((float)(v15 + -1.0) * v30[2]));
    v36 = v11 + -1.0;
    *(float *)(a3 + 8) = v35;
    v37 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v19 + rgl_perlin_seed)]);
    v38 = (float)(1.0 - (float)((float)(v36 * v36) * 3.0))
        - (float)((float)(v11 + -1.0) * (float)((float)(v36 * v36) + (float)(v36 * v36)));
    v39 = v22 * v38;
    v40 = v33 + (float)((float)(v24 * v39) * (float)(v13 * *v37));
    *(float *)a3 = v40;
    v41 = v34 + (float)((float)(v24 * v39) * (float)((float)(v11 + -1.0) * v37[1]));
    *(float *)(a3 + 4) = v41;
    v42 = v35 + (float)((float)(v24 * v39) * (float)(v15 * v37[2]));
    v43 = v39 * v31;
    *(float *)(a3 + 8) = v42;
    v44 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v20 + rgl_perlin_seed)]);
    v45 = v13 * *v44;
    v46 = v13 + -1.0;
    v47 = v40 + (float)(v43 * v45);
    *(float *)a3 = v47;
    v48 = v41 + (float)(v43 * (float)((float)(v11 + -1.0) * v44[1]));
    *(float *)(a3 + 4) = v48;
    v49 = v42 + (float)(v43 * (float)((float)(v15 + -1.0) * v44[2]));
    *(float *)(a3 + 8) = v49;
    v50 = (float)(1.0 - (float)((float)(v46 * v46) * 3.0))
        - (float)(v46 * (float)((float)(v46 * v46) + (float)(v46 * v46)));
    v51 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v17 + (int)v9 + rgl_perlin_seed)]);
    v52 = v50 * v21;
    v53 = v47 + (float)((float)(v52 * v24) * (float)(v46 * *v51));
    *(float *)a3 = v53;
    v54 = v48 + (float)((float)(v52 * v24) * (float)(v11 * v51[1]));
    *(float *)(a3 + 4) = v54;
    v55 = v49 + (float)((float)(v52 * v24) * (float)(v15 * v51[2]));
    v56 = v52 * v31;
    *(float *)(a3 + 8) = v55;
    v57 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v17 + (int)v9 + 1 + rgl_perlin_seed)]);
    v58 = v53 + (float)((float)(v52 * v31) * (float)(v46 * *v57));
    *(float *)a3 = v58;
    v59 = v54 + (float)(v56 * (float)(v11 * v57[1]));
    *(float *)(a3 + 4) = v59;
    v60 = v55 + (float)(v56 * (float)((float)(v15 + -1.0) * v57[2]));
    v61 = v50 * v38;
    *(float *)(a3 + 8) = v60;
    v62 = v24 * (float)(v50 * v38);
    v63 = v61 * v31;
    v64 = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v14 + (int)v9 + rgl_perlin_seed)]);
    v65 = v58 + (float)(v62 * (float)(v46 * *v64));
    *(float *)a3 = v65;
    v66 = v59 + (float)(v62 * (float)(v36 * v64[1]));
    *(float *)(a3 + 4) = v66;
    v67 = v60 + (float)(v62 * (float)(v15 * v64[2]));
    *(float *)(a3 + 8) = v67;
    result = (float *)((char *)&hashvectf + 12 * rgl_hash[(unsigned __int8)(v14 + (int)v9 + 1 + rgl_perlin_seed)]);
    *(float *)a3 = v65 + (float)(v63 * (float)(v46 * *result));
    *(float *)(a3 + 4) = v66 + (float)(v63 * (float)(v36 * result[1]));
    *(float *)(a3 + 8) = v67 + (float)(v63 * (float)(v29 * result[2]));
  }
  return result;
}
