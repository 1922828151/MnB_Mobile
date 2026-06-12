/*
 * func-name: _ZN12rglShadowmap24build_shadows_static_ImpEv
 * func-address: 0x25a7b0
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x51b44, 0x107d64, 0x1f6d60, 0x257f9c, 0x25b004, 0x25b4c4
 */

int *__fastcall rglShadowmap::build_shadows_static_Imp(rglShadowmap *this)
{
  int v2; // r0
  _QWORD *v3; // r0
  __int64 v4; // d16
  __int64 v5; // d17
  __int64 v6; // d18
  __int64 v7; // d19
  __int64 v8; // d20
  __int64 v9; // d21
  __int64 v10; // d23
  _QWORD *v11; // r1
  _QWORD *v12; // r0
  _QWORD *v13; // r1
  __int64 v14; // d17
  float *v15; // r0
  float v16; // s18
  float v17; // s20
  float v18; // s22
  float v19; // s28
  float v20; // s30
  float v21; // s19
  float v22; // s24
  float v23; // s0
  float v24; // s6
  float v25; // s4
  float v26; // s0
  int v27; // r0
  __int64 v28; // d16
  __int64 v29; // d17
  __int64 v30; // d18
  __int64 v31; // d19
  __int64 v32; // d20
  __int64 v33; // d21
  __int64 v34; // d23
  int v35; // r1
  int *result; // r0
  int v37; // r0
  bool v38; // zf
  int v39; // r0

  rglShadowmap::setup_size(this);
  *(_QWORD *)((char *)this + 84) = 0;
  *((_DWORD *)this + 23) = *((_DWORD *)this + 3);
  v2 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 24) = v2;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 1065353216;
  *((_DWORD *)this + 27) = v2;
  v3 = (_QWORD *)*((_DWORD *)this + 174);
  v4 = *(_QWORD *)((char *)v3 + 676);
  v5 = *(_QWORD *)((char *)v3 + 684);
  v6 = *(_QWORD *)((char *)v3 + 660);
  v7 = *(_QWORD *)((char *)v3 + 668);
  v8 = *(_QWORD *)((char *)v3 + 644);
  v9 = *(_QWORD *)((char *)v3 + 652);
  v10 = *(_QWORD *)((char *)v3 + 700);
  *(_QWORD *)((char *)v3 + 756) = *(_QWORD *)((char *)v3 + 692);
  *(_QWORD *)((char *)v3 + 764) = v10;
  *(_QWORD *)((char *)v3 + 740) = v4;
  *(_QWORD *)((char *)v3 + 748) = v5;
  v11 = (_QWORD *)((char *)v3 + 724);
  v3 = (_QWORD *)((char *)v3 + 708);
  *v11 = v6;
  v11[1] = v7;
  *v3 = v8;
  v3[1] = v9;
  v12 = (_QWORD *)*((_DWORD *)this + 174);
  v13 = (_QWORD *)((char *)v12 + 628);
  v12 = (_QWORD *)((char *)v12 + 756);
  v14 = v13[1];
  *v12 = *v13;
  v12[1] = v14;
  v15 = (float *)*((_DWORD *)this + 174);
  v16 = v15[142];
  v17 = v15[141];
  v18 = v15[145];
  v19 = v15[146];
  v20 = v15[154];
  v21 = v15[153];
  v22 = (float)(v15[147] - v15[155]) - (float)(v15[143] - v15[155]);
  v23 = (float)(v22 * 0.5) + 20.0;
  v24 = v15[185] * v23;
  v25 = v15[186] * v23;
  v26 = v15[187] * v23;
  v15[189] = v15[189] + v24;
  v15[190] = v25 + v15[190];
  v15[191] = v26 + v15[191];
  v27 = *((_DWORD *)this + 174);
  v28 = *(_QWORD *)(v27 + 740);
  v29 = *(_QWORD *)(v27 + 748);
  v30 = *(_QWORD *)(v27 + 724);
  v31 = *(_QWORD *)(v27 + 732);
  v32 = *(_QWORD *)(v27 + 708);
  v33 = *(_QWORD *)(v27 + 716);
  v34 = *(_QWORD *)(v27 + 764);
  *(_QWORD *)(v27 + 516) = *(_QWORD *)(v27 + 756);
  *(_QWORD *)(v27 + 524) = v34;
  *(_QWORD *)(v27 + 500) = v28;
  *(_QWORD *)(v27 + 508) = v29;
  *(_QWORD *)(v27 + 484) = v30;
  *(_QWORD *)(v27 + 492) = v31;
  *(_QWORD *)(v27 + 468) = v32;
  *(_QWORD *)(v27 + 476) = v33;
  rglCamera::compute_clip_planes((rglCamera *)(v27 + 268));
  v35 = *((_DWORD *)this + 174);
  *(_BYTE *)(v35 + 268) = 0;
  *(_DWORD *)(v35 + 548) = 1101004800;
  *(float *)(v35 + 552) = v22 + 20.0;
  *(float *)(v35 + 532) = v17 - v21;
  *(float *)(v35 + 536) = v18 - v21;
  *(float *)(v35 + 544) = v16 - v20;
  *(float *)(v35 + 540) = v19 - v20;
  rglCamera::compute_clip_planes((rglCamera *)(v35 + 268));
  qmemcpy((char *)this + 140, (const void *)(*((_DWORD *)this + 174) + 268), 0x128u);
  *((_BYTE *)this + 438) = 1;
  *((_DWORD *)this + 130) = 0x10000;
  if ( rgl_HLSL_mode )
  {
    result = (int *)rglShadowmap::build_shadows_HLSL(this);
    if ( !result )
      return result;
  }
  else
  {
    rglShadowmap::build_shadows_FFP(this);
  }
  v37 = rgl_HLSL_mode;
  v38 = rgl_HLSL_mode == 0;
  if ( rgl_HLSL_mode )
  {
    v37 = *(_DWORD *)this;
    v38 = *(_DWORD *)this == 0;
  }
  if ( !v38 )
  {
    *(_DWORD *)(*((_DWORD *)this + 174) + 264) = *(_DWORD *)(v37 + 336);
    v39 = *((_DWORD *)this + 174);
    if ( !*(_BYTE *)(*(_DWORD *)(v39 + 264) + 160) )
    {
      rglResource_manager::return_render_target_material((int)rgl_rm, *(_DWORD *)this);
      *(_DWORD *)(*((_DWORD *)this + 174) + 264) = 0;
      *(_QWORD *)this = 0;
      *(_BYTE *)(*((_DWORD *)this + 174) + 260) = 0;
      v39 = *((_DWORD *)this + 174);
    }
    *(_BYTE *)(v39 + 260) = 1;
  }
  result = elf_hash_bucket + 1316;
  if ( dword_451188 == 1 && !rgl_HLSL_mode )
  {
    result = &rgl_config;
    dword_451188 = 0;
  }
  return result;
}
