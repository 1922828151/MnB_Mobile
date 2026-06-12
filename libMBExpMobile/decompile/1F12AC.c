/*
 * func-name: _ZN11rglRenderer16get_world_matrixEPK17rglRender_contextPK13rglRender_recP15rglMatrix_frame
 * func-address: 0x1f12ac
 * export-type: decompile
 * callers: 0x1ef870
 * callees: 0x516b8, 0xd56cc
 */

_QWORD *__fastcall rglRenderer::get_world_matrix(int a1, int a2, int a3, _QWORD *a4)
{
  int v6; // r2
  int v8; // r0
  __int64 v9; // d17
  __int64 v10; // d16
  __int64 v11; // d17
  float v12; // r0
  float v13; // s4
  float v14; // s0
  float v15; // s2
  __int64 v16; // d16
  __int64 v17; // d20
  __int64 v18; // d16
  __int64 v19; // d17
  __int64 v20; // d18
  __int64 v21; // d19
  __int64 v22; // d21
  __int64 v23; // d17
  float v24; // s6
  float v25; // s8
  float v26; // s10
  float *v27; // r0
  float v28; // r0
  float *v29; // r0
  float v30; // r0
  __int64 v31; // d16
  __int64 v32; // d17
  __int64 v33; // d18
  __int64 v34; // d19
  __int64 v35; // d20
  __int64 v36; // d21
  __int64 v37; // d23
  __int64 v38; // d20
  __int64 v39; // d21
  __int64 v40; // d16
  __int64 v41; // d17
  __int64 v42; // d23
  __int64 v43; // d18
  __int64 v44; // d19
  _QWORD *result; // r0
  __int64 v46; // [sp+8h] [bp-A0h]
  __int64 v47; // [sp+18h] [bp-90h]
  __int64 v48; // [sp+28h] [bp-80h]
  __int64 v49; // [sp+30h] [bp-78h]
  __int64 v50; // [sp+38h] [bp-70h]
  __int64 v51; // [sp+40h] [bp-68h] BYREF
  __int64 v52; // [sp+48h] [bp-60h]
  __int64 v53; // [sp+50h] [bp-58h]
  __int64 v54; // [sp+58h] [bp-50h]
  __int64 v55; // [sp+60h] [bp-48h]
  __int64 v56; // [sp+68h] [bp-40h]
  __int64 v57; // [sp+70h] [bp-38h]
  __int64 v58; // [sp+78h] [bp-30h]

  v6 = *(_DWORD *)(a3 + 2096);
  v8 = *(_DWORD *)(v6 + 12);
  if ( v8 == 2 )
  {
    v49 = *(_QWORD *)(v6 + 128);
    v50 = *(_QWORD *)(v6 + 136);
    v46 = *(_QWORD *)(a2 + 328);
    v47 = *(_QWORD *)(a2 + 344);
    v48 = *(_QWORD *)(a2 + 360);
    v16 = *(_QWORD *)(a2 + 320);
    v17 = *(_QWORD *)(a2 + 336);
    v55 = *(_QWORD *)(a2 + 352);
    v56 = v48;
    v57 = v49;
    v58 = v50;
    v53 = v17;
    v54 = v47;
    v51 = v16;
    v52 = v46;
  }
  else if ( v8 == 1 )
  {
    v9 = *(_QWORD *)(v6 + 136);
    v57 = *(_QWORD *)(v6 + 128);
    v58 = v9;
    v10 = *(_QWORD *)(v6 + 112);
    v11 = *(_QWORD *)(v6 + 120);
    v55 = v10;
    v56 = v11;
    v12 = sqrtf(
            (float)((float)(*(float *)&v10 * *(float *)&v10) + (float)(*((float *)&v10 + 1) * *((float *)&v10 + 1)))
          + (float)(*(float *)&v11 * *(float *)&v11));
    if ( v12 <= 1.0e-10 )
    {
      v15 = 0.0;
      v14 = 1.0;
      v13 = 0.0;
    }
    else
    {
      v13 = *(float *)&v11 * (float)(1.0 / v12);
      v14 = *((float *)&v10 + 1) * (float)(1.0 / v12);
      v15 = *(float *)&v10 * (float)(1.0 / v12);
    }
    v24 = *(float *)(a2 + 320);
    v25 = *(float *)(a2 + 324);
    v26 = *(float *)(a2 + 328);
    *(float *)&v53 = (float)(v14 * v26) - (float)(v13 * v25);
    *((float *)&v53 + 1) = (float)(v13 * v24) - (float)(v15 * v26);
    *(float *)&v54 = (float)(v15 * v25) - (float)(v14 * v24);
    *(float *)&v51 = (float)(v13 * *((float *)&v53 + 1)) - (float)(v14 * *(float *)&v54);
    *((float *)&v51 + 1) = (float)(v15 * *(float *)&v54) - (float)(v13 * *(float *)&v53);
    *(float *)&v52 = (float)(v14 * *(float *)&v53) - (float)(v15 * *((float *)&v53 + 1));
    v27 = *(float **)(a3 + 2096);
    v28 = sqrtf((float)((float)(v27[20] * v27[20]) + (float)(v27[21] * v27[21])) + (float)(v27[22] * v27[22]));
    *(float *)&v51 = v28 * *(float *)&v51;
    *((float *)&v51 + 1) = v28 * *((float *)&v51 + 1);
    *(float *)&v52 = v28 * *(float *)&v52;
    v29 = *(float **)(a3 + 2096);
    v30 = sqrtf((float)((float)(v29[24] * v29[24]) + (float)(v29[25] * v29[25])) + (float)(v29[26] * v29[26]));
    *(float *)&v53 = v30 * *(float *)&v53;
    *((float *)&v53 + 1) = v30 * *((float *)&v53 + 1);
    *(float *)&v54 = v30 * *(float *)&v54;
  }
  else if ( v8 )
  {
    update_sun_flare_entity((float *)a2, (rglMat3 *)&v51, v6);
  }
  else if ( (*(_BYTE *)(*(_DWORD *)(v6 + 4) + 166) & 2) != 0 )
  {
    v18 = *(_QWORD *)(v6 + 80);
    v19 = *(_QWORD *)(v6 + 88);
    v20 = *(_QWORD *)(v6 + 96);
    v21 = *(_QWORD *)(v6 + 104);
    v22 = *(_QWORD *)(v6 + 120);
    v55 = *(_QWORD *)(v6 + 112);
    v56 = v22;
    v53 = v20;
    v54 = v21;
    v51 = v18;
    v52 = v19;
    v23 = *(_QWORD *)(a2 + 376);
    v57 = *(_QWORD *)(a2 + 368);
    HIDWORD(v58) = HIDWORD(v23);
    *(float *)&v58 = *(float *)&v23 * 0.75;
  }
  else
  {
    v31 = *(_QWORD *)(v6 + 96);
    v32 = *(_QWORD *)(v6 + 104);
    v33 = *(_QWORD *)(v6 + 80);
    v34 = *(_QWORD *)(v6 + 88);
    v35 = *(_QWORD *)(v6 + 112);
    v36 = *(_QWORD *)(v6 + 120);
    v37 = *(_QWORD *)(v6 + 136);
    v57 = *(_QWORD *)(v6 + 128);
    v58 = v37;
    v55 = v35;
    v56 = v36;
    v53 = v31;
    v54 = v32;
    v51 = v33;
    v52 = v34;
  }
  HIDWORD(v58) = 1065353216;
  v38 = v51;
  v39 = (unsigned int)v52;
  v40 = v55;
  v41 = (unsigned int)v56;
  v42 = v58;
  v43 = v53;
  v44 = (unsigned int)v54;
  a4[6] = v57;
  a4[7] = v42;
  a4[4] = v40;
  a4[5] = v41;
  result = a4 + 2;
  a4[2] = v43;
  a4[3] = v44;
  *a4 = v38;
  a4[1] = v39;
  return result;
}
