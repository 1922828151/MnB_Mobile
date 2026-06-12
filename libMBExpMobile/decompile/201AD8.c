/*
 * func-name: _ZN8rglScene16render_in_passesEP17rglRender_contextii
 * func-address: 0x201ad8
 * export-type: decompile
 * callers: 0x25b004
 * callees: 0x107d64, 0x1f0b90, 0x3a1134
 */

unsigned int __fastcall rglScene::render_in_passes(rglScene *this, rglRender_context *a2, int a3, int a4)
{
  _QWORD *v6; // r0
  __int64 v7; // d17
  __int64 v10; // d17
  float **i; // r5
  float *v12; // r4
  float v13; // s22
  float v14; // s28
  float v15; // s19
  float v16; // s26
  float v17; // s30
  float v18; // s20
  float v19; // s17
  float v20; // s23
  float v21; // s27
  float v22; // s16
  float v23; // s18
  float v24; // s24
  float v25; // s21
  float v26; // s25
  float v27; // s29
  float *v28; // r0
  int v29; // r1
  float *v30; // r2
  float v31; // s6
  int v32; // r0
  float v33; // s6
  float v34; // s8
  float **v35; // r5
  unsigned int result; // r0
  float *v37; // r4
  float v38; // s22
  float v39; // s28
  float v40; // s19
  float v41; // s26
  float v42; // s30
  float v43; // s20
  float v44; // s17
  float v45; // s23
  float v46; // s27
  float v47; // s16
  float v48; // s18
  float v49; // s24
  float v50; // s21
  float v51; // s25
  float v52; // s29
  float *v53; // r0
  int v54; // r1
  float *v55; // r2
  float v56; // s6
  int v57; // r0
  float v58; // s6
  float v59; // s8
  _BYTE v60[112]; // [sp+0h] [bp-70h] BYREF

  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)a2 + 131) = this;
  v6 = (_QWORD *)((char *)this + 92);
  v7 = v6[1];
  *(_QWORD *)((char *)a2 + 444) = *v6;
  *(_QWORD *)((char *)a2 + 452) = v7;
  v10 = *(_QWORD *)((char *)this + 116);
  *(_QWORD *)((char *)a2 + 460) = *(_QWORD *)((char *)this + 108);
  *(_QWORD *)((char *)a2 + 468) = v10;
  rglCamera::compute_clip_planes((rglRender_context *)((char *)a2 + 120));
  rglRenderer::add_render_context_to_this_frame((rglRenderer *)&rgl_renderer, a2);
  for ( i = (float **)*((_DWORD *)this + 36); (unsigned int)i < *((_DWORD *)this + 37); ++i )
  {
    v12 = *i;
    if ( *((_DWORD *)*i + 2) % a4 == a3 )
    {
      v13 = v12[26];
      v14 = v12[27];
      v15 = v12[28];
      v16 = v12[56];
      v17 = v12[57];
      v18 = v12[58];
      v19 = v12[22];
      v20 = v12[23];
      v21 = v12[24];
      v22 = v12[34];
      v23 = v12[35];
      v24 = v12[36];
      v25 = v12[30];
      v26 = v12[31];
      v27 = v12[32];
      v28 = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)v12 + 24))(*i);
      v29 = *((_DWORD *)a2 + 31);
      if ( v29 < 1 )
        goto LABEL_8;
      v30 = (float *)((char *)a2 + 128);
      v31 = *v28;
      v32 = 1;
      v33 = -v31;
      do
      {
        v34 = (float)((float)((float)((float)(v22
                                            + (float)((float)((float)(v19 * v16) + (float)(v13 * v17))
                                                    + (float)(v25 * v18)))
                                    - *v30)
                            * v30[4])
                    + (float)((float)((float)(v23
                                            + (float)((float)((float)(v16 * v20) + (float)(v17 * v14))
                                                    + (float)(v18 * v26)))
                                    - v30[1])
                            * v30[5]))
            + (float)((float)((float)(v24
                                    + (float)((float)((float)(v16 * v21) + (float)(v17 * v15)) + (float)(v18 * v27)))
                            - v30[2])
                    * v30[6]);
        if ( v32 >= v29 )
          break;
        ++v32;
        v30 += 8;
      }
      while ( v34 >= v33 );
      if ( v34 >= v33 )
LABEL_8:
        (*(void (__fastcall **)(float *, rglRender_context *, _BYTE *))(*(_DWORD *)*i + 44))(*i, a2, v60);
    }
  }
  v35 = (float **)*((_DWORD *)this + 39);
  for ( result = *((_DWORD *)this + 40); (unsigned int)v35 < result; result = *((_DWORD *)this + 40) )
  {
    v37 = *v35;
    if ( *((_DWORD *)*v35 + 2) % a4 == a3 )
    {
      v38 = v37[26];
      v39 = v37[27];
      v40 = v37[28];
      v41 = v37[56];
      v42 = v37[57];
      v43 = v37[58];
      v44 = v37[22];
      v45 = v37[23];
      v46 = v37[24];
      v47 = v37[34];
      v48 = v37[35];
      v49 = v37[36];
      v50 = v37[30];
      v51 = v37[31];
      v52 = v37[32];
      v53 = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)v37 + 24))(*v35);
      v54 = *((_DWORD *)a2 + 31);
      if ( v54 < 1 )
        goto LABEL_17;
      v55 = (float *)((char *)a2 + 128);
      v56 = *v53;
      v57 = 1;
      v58 = -v56;
      do
      {
        v59 = (float)((float)((float)((float)(v47
                                            + (float)((float)((float)(v44 * v41) + (float)(v38 * v42))
                                                    + (float)(v50 * v43)))
                                    - *v55)
                            * v55[4])
                    + (float)((float)((float)(v48
                                            + (float)((float)((float)(v41 * v45) + (float)(v42 * v39))
                                                    + (float)(v43 * v51)))
                                    - v55[1])
                            * v55[5]))
            + (float)((float)((float)(v49
                                    + (float)((float)((float)(v41 * v46) + (float)(v42 * v40)) + (float)(v43 * v52)))
                            - v55[2])
                    * v55[6]);
        if ( v57 >= v54 )
          break;
        ++v57;
        v55 += 8;
      }
      while ( v59 >= v58 );
      if ( v59 >= v58 )
LABEL_17:
        (*(void (__fastcall **)(float *, rglRender_context *, _BYTE *))(*(_DWORD *)*v35 + 44))(*v35, a2, v60);
    }
    ++v35;
  }
  return result;
}
