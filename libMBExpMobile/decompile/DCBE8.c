/*
 * func-name: _ZN7Mission12setup_lightsEP8rglScenePP8rglLightS4_iif
 * func-address: 0xdcbe8
 * export-type: decompile
 * callers: 0xd6e20, 0x26c880
 * callees: 0x50ec0, 0x51040, 0x5113c, 0x512b0, 0x516b8, 0x51de4, 0xf84a0
 */

int __fastcall Mission::setup_lights(
        Mission *this,
        float **a2,
        rglLight **a3,
        rglLight **a4,
        int a5,
        float a6,
        float a7)
{
  int v10; // r5
  float v11; // s20
  float v12; // s0
  float v13; // s16
  float *v14; // r0
  unsigned int v15; // r7
  unsigned int v16; // r11
  unsigned int v17; // r8
  unsigned int v18; // r6
  float v19; // s6
  float v20; // r7
  float v21; // r5
  float v22; // r6
  float v23; // s26
  float v24; // s24
  float v25; // s0
  float *v26; // r0
  float v27; // s28
  float v28; // s26
  float v29; // s18
  float *v30; // r0
  rglLight *v31; // r0
  float v32; // r0
  float v33; // s24
  float v34; // s0
  float v35; // s2
  float v36; // s28
  float v37; // s26
  float v38; // r0
  float v39; // s0
  float *v40; // r0
  int v41; // r7
  float *v42; // r6
  __int64 v43; // d17
  _QWORD *v44; // r0
  float *v45; // r0
  _QWORD *v46; // r0
  __int64 v47; // d17
  float *v48; // r0
  float *v49; // r1
  float *v50; // r1
  int v51; // r2
  float v52; // s20
  float v53; // r0
  float v54; // s30
  float v55; // s28
  float v56; // s17
  float v57; // s0
  float *v58; // r1
  int v59; // r0
  float v60; // s4
  __int64 v61; // d17
  _QWORD *v62; // r2
  float v63; // s16
  float v64; // s22
  float v65; // s24
  float v66; // s0
  float v67; // s6
  __int64 v68; // d16
  __int64 v69; // d17
  _QWORD *v70; // r0
  int result; // r0
  float v72; // s18
  float v73; // s16
  __int64 v74; // d17
  _QWORD *v75; // r1
  __int64 v76; // d17
  __int64 v77; // d16
  int v78; // r1
  __int64 v79; // d16
  int v80; // [sp+4h] [bp-7Ch]
  char v81; // [sp+10h] [bp-70h]
  int v82; // [sp+14h] [bp-6Ch]

  v10 = skyboxes + 348 * a5;
  v11 = 0.0;
  v12 = a6 * 60.0;
  v81 = (char)a4;
  v13 = 0.0;
  v82 = skyboxes;
  v80 = *(_DWORD *)(v10 + 340);
  if ( (float)(a6 * 60.0) >= 0.0 )
  {
    if ( v12 >= 1.0 )
      v12 = 1.0;
    v13 = v12;
  }
  v14 = (float *)rglScene::add_light(this);
  *a2 = v14;
  *(_DWORD *)v14 = 2;
  v15 = *(unsigned __int32 *)((char *)&stru_14378.st_value + cur_game);
  v16 = rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_14368.st_size + cur_game)];
  v17 = *(_DWORD *)(cur_game + 82808);
  v18 = HIDWORD(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_14368.st_size + cur_game)]);
  fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v19 = *(float *)(v10 + 152);
  v20 = (float)((float)((int)(float)((float)(__int64)(__PAIR64__(v18, v16) - __PAIR64__(v15, v17)) / 100000.0) % 24 - 12)
              * -0.017453)
      * 15.0;
  v21 = sinf(v19 * 0.017453);
  v22 = cosf(v19 * 0.017453);
  v23 = sinf(v20);
  v24 = (float)-v22 - (float)(v21 * 0.0);
  v25 = cosf(v20);
  v26 = *a2;
  v27 = (float)(v23 * 0.0) + (float)(v25 * v24);
  v28 = (float)(v25 * 0.0) - (float)(v23 * v24);
  v29 = (float)(v22 * 0.0) - v21;
  v26[17] = v28;
  v26[18] = v27;
  v26[19] = v29;
  v30 = *a2;
  v30[9] = v28 * -10000.0;
  v30[10] = v27 * -10000.0;
  v30[11] = v29 * -10000.0;
  (*a2)[21] = 20000.0;
  (*a2)[27] = 0.0;
  v31 = (rglLight *)rglScene::add_light(this);
  *a3 = v31;
  *(_DWORD *)v31 = 2;
  v32 = sqrtf((float)(v28 * v28) + (float)(v27 * v27));
  v33 = 1.0;
  v34 = 0.0;
  v35 = 1.0;
  if ( v32 > 0.0 )
  {
    v35 = v27 / v32;
    v34 = v28 / v32;
  }
  v36 = (float)(v34 * -0.35078) + (float)(v35 * -0.93646);
  v37 = (float)(v34 * -0.93646) - (float)(v35 * -0.35078);
  v38 = sqrtf((float)((float)(v37 * v37) + (float)(v36 * v36)) + 0.81);
  v39 = 0.0;
  if ( v38 > 1.0e-10 )
  {
    v33 = v36 * (float)(1.0 / v38);
    v11 = v37 * (float)(1.0 / v38);
    v39 = (float)(1.0 / v38) * -0.9;
  }
  v40 = (float *)*a3;
  v41 = v82 + 348 * a5;
  v40[17] = v11;
  v40[18] = v33;
  v40[19] = v39;
  v42 = (float *)(v41 + 320);
  v43 = *(_QWORD *)(v41 + 328);
  v44 = (_QWORD *)((char *)*a3 + 4);
  *v44 = *(_QWORD *)(v41 + 320);
  v44[1] = v43;
  v45 = (float *)*a3;
  v45[1] = *((float *)*a3 + 1) * 0.5;
  v45[2] = v45[2] * 0.5;
  v45[3] = v45[3] * 0.5;
  v46 = (_QWORD *)((char *)*a3 + 20);
  v47 = *(_QWORD *)((char *)*a3 + 12);
  *v46 = *(_QWORD *)((char *)*a3 + 4);
  v46[1] = v47;
  v48 = (float *)*a3;
  v48[9] = v11 * -10000.0;
  v48[10] = v33 * -10000.0;
  v48[11] = v39 * -10000.0;
  *((_DWORD *)*a3 + 21) = 1184645120;
  *((_DWORD *)*a3 + 27) = 1;
  if ( (v81 & 1) != 0 )
  {
    v49 = *a2;
    v49[1] = 0.0;
    v49[2] = 0.0;
    v49[3] = 0.0;
    v50 = (float *)*a3;
    v50[1] = 0.06;
    v50[2] = 0.05;
    v50[3] = 0.04;
    if ( rgl_HLSL_mode )
      v51 = 1022739087;
    else
      v51 = 1041865114;
    *((_DWORD *)this + 23) = v51;
    *((_DWORD *)this + 24) = v51;
    *((_DWORD *)this + 25) = v51;
    *((_DWORD *)this + 26) = 1065353216;
    *((_DWORD *)this + 27) = 1017370378;
    *((_DWORD *)this + 28) = 1017370378;
    *((_DWORD *)this + 29) = 1017370378;
    *((_DWORD *)this + 30) = 1065353216;
    v70 = *a2 + 5;
    v68 = *(_QWORD *)(*a2 + 1);
    v69 = *(_QWORD *)(*a2 + 3);
  }
  else
  {
    v52 = 1.0;
    v53 = powf(1.0 - v13, 1.5);
    v54 = v53 * *(float *)(v41 + 304);
    v55 = v53 * *(float *)(v41 + 308);
    v56 = v53 * *(float *)(v41 + 312);
    if ( (*(_BYTE *)(v41 + 147) & 0x10) != 0
      || (float)((float)((float)(v54 * v54) + (float)(v55 * v55)) + (float)(v56 * v56)) < 0.01 )
    {
      *((_DWORD *)*a2 + 27) |= 2u;
    }
    if ( !rgl_HLSL_mode )
    {
      v54 = sqrtf(v54);
      v55 = sqrtf(v55);
      v56 = sqrtf(v56);
    }
    v57 = (float)((float)BYTE2(v80) / 255.0) * v13;
    v58 = *a2;
    v58[1] = v54;
    v59 = v82 + 348 * a5;
    v58[2] = v55;
    v58[3] = v56;
    v60 = (float)((float)((float)(unsigned __int8)v80 / 255.0) * v13) * 0.2;
    v61 = *(_QWORD *)(*a2 + 3);
    v62 = *a2 + 5;
    *v62 = *(_QWORD *)(*a2 + 1);
    v62[1] = v61;
    v63 = (float)((float)((float)((float)BYTE1(v80) / 255.0) * v13) * 0.2) + *(float *)(v59 + 324);
    v64 = v60 + *(float *)(v59 + 328);
    v65 = (float)(v57 * 0.2) + *v42;
    if ( !rgl_HLSL_mode )
    {
      v65 = sqrtf((float)(v57 * 0.2) + *v42);
      v63 = sqrtf(v63);
      v64 = sqrtf(v64);
    }
    if ( v29 > -0.2 )
    {
      v66 = (float)(v29 / 0.2) + 1.0;
      if ( v66 >= 0.0 )
      {
        v67 = v66 * 0.4;
        if ( v66 >= 1.0 )
          v67 = 0.4;
        v52 = v67 + 1.0;
      }
      v64 = v64 * v52;
      v63 = v63 * v52;
      v65 = v65 * v52;
    }
    *((_DWORD *)this + 26) = 1065353216;
    *((float *)this + 23) = v65;
    *((float *)this + 24) = v63;
    *((float *)this + 25) = v64;
    v68 = *(_QWORD *)((char *)this + 92);
    v69 = *(_QWORD *)((char *)this + 100);
    v70 = (_QWORD *)((char *)this + 108);
  }
  *v70 = v68;
  v70[1] = v69;
  result = cur_game;
  v72 = *(float *)(cur_game + 408);
  v73 = *(float *)(cur_game + 424);
  if ( *(float *)(cur_game + 392) >= 0.0 )
  {
    v74 = *(_QWORD *)(cur_game + 400);
    v75 = *a2 + 1;
    *v75 = *(_QWORD *)(cur_game + 392);
    v75[1] = v74;
    if ( !rgl_HLSL_mode )
    {
      (*a2)[1] = sqrtf((*a2)[1]);
      (*a2)[2] = sqrtf((*a2)[2]);
      (*a2)[3] = sqrtf((*a2)[3]);
    }
    result = (int)(*a2 + 5);
    v76 = *(_QWORD *)(*a2 + 3);
    *(_QWORD *)result = *(_QWORD *)(*a2 + 1);
    *(_QWORD *)(result + 8) = v76;
  }
  if ( v72 >= 0.0 )
  {
    v77 = *(_QWORD *)(cur_game + 408);
    *((_DWORD *)this + 25) = *(_DWORD *)(cur_game + 416);
    result = 1065353216;
    *(_QWORD *)((char *)this + 92) = v77;
    *((_DWORD *)this + 26) = 1065353216;
    *((_DWORD *)this + 30) = 1065353216;
  }
  if ( v73 >= 0.0 )
  {
    v78 = cur_game;
    result = 1065353216;
    *((_DWORD *)this + 26) = 1065353216;
    v79 = *(_QWORD *)(v78 + 424);
    *((_DWORD *)this + 29) = *(_DWORD *)(v78 + 432);
    *(_QWORD *)((char *)this + 108) = v79;
    *((_DWORD *)this + 30) = 1065353216;
  }
  return result;
}
