/*
 * func-name: _ZN17rglRender_context21update_sun_visibilityEv
 * func-address: 0x1f0d60
 * export-type: decompile
 * callers: 0x1ed334
 * callees: 0x5adac
 */

float *__fastcall rglRender_context::update_sun_visibility(rglRender_context *this)
{
  __int64 *v2; // r0
  __int64 v3; // d17
  float **v4; // r0
  float *v5; // r0
  float v6; // s2
  float v7; // s0
  float v8; // s4
  bool v9; // zf
  int v10; // r0
  float *result; // r0
  float v12; // s0
  float v13; // s2
  float v14; // s0
  float v15; // s4
  float v16; // s2
  float v17; // s4
  float v18; // s0
  float v19; // s6
  float v20; // s8
  float v21; // s12
  float v22; // s10
  float v23; // s4
  float v24; // s0
  float v25; // s2
  float v26; // s6
  float v27[4]; // [sp+8h] [bp-28h] BYREF
  __int64 v28; // [sp+18h] [bp-18h] BYREF
  __int64 v29; // [sp+20h] [bp-10h]

  v2 = (__int64 *)((char *)this + 368);
  v3 = v2[1];
  v28 = *v2;
  v29 = v3;
  v4 = (float **)*((_DWORD *)this + 121);
  if ( *((float ***)this + 122) == v4 )
  {
    v7 = 0.0;
    v6 = 500.0;
    v8 = 0.0;
  }
  else
  {
    v5 = *v4;
    v6 = v5[18] * 500.0;
    v7 = v5[19] * 500.0;
    v8 = v5[17] * 500.0;
  }
  if ( dword_7B18A8 )
  {
    v9 = rgl_HLSL_mode == 0;
    if ( rgl_HLSL_mode )
      v9 = dword_7B15F8 == 0;
    if ( !v9 )
    {
      v16 = *(float *)&v28 - *(float *)(dword_7B18A8 + 516);
      v17 = *((float *)&v28 + 1) - *(float *)(dword_7B18A8 + 520);
      v18 = *(float *)&v29 - *(float *)(dword_7B18A8 + 524);
      v19 = v18 * *(float *)(dword_7B18A8 + 476);
      v20 = (float)(v16 * *(float *)(dword_7B18A8 + 500)) + (float)(v17 * *(float *)(dword_7B18A8 + 504));
      v21 = v18 * *(float *)(dword_7B18A8 + 492);
      v22 = (float)(v16 * *(float *)(dword_7B18A8 + 484)) + (float)(v17 * *(float *)(dword_7B18A8 + 488));
      v23 = (float)(v16 * *(float *)(dword_7B18A8 + 468)) + (float)(v17 * *(float *)(dword_7B18A8 + 472));
      v24 = v20 + (float)(v18 * *(float *)(dword_7B18A8 + 508));
      v25 = v22 + v21;
      v26 = v23 + v19;
      if ( !*(_BYTE *)(dword_7B18A8 + 268) )
      {
        v25 = (float)(v25 - *(float *)(dword_7B18A8 + 544))
            / (float)(*(float *)(dword_7B18A8 + 540) - *(float *)(dword_7B18A8 + 544));
        v26 = (float)(v26 - *(float *)(dword_7B18A8 + 532))
            / (float)(*(float *)(dword_7B18A8 + 536) - *(float *)(dword_7B18A8 + 532));
        v24 = (float)((float)-v24 - *(float *)(dword_7B18A8 + 548))
            / (float)(*(float *)(dword_7B18A8 + 552) - *(float *)(dword_7B18A8 + 548));
      }
      v15 = 2.0;
      if ( v26 >= 0.0 && v26 < 1.0 && v25 >= 0.0 && v25 < 1.0 )
      {
        if ( (float)(v24 + -0.001) > 0.0 )
          v15 = 0.0;
        else
          v15 = 2.0;
      }
LABEL_25:
      result = &rgl_dt;
      v14 = *((float *)this + 135) + (float)(flt_3D93DC * (float)((float)(v15 - *((float *)this + 135)) * 10.0));
      *((float *)this + 135) = v14;
      if ( v14 < 0.0 )
      {
        v14 = 0.0;
        goto LABEL_29;
      }
      goto LABEL_27;
    }
  }
  v10 = *((_DWORD *)this + 131);
  if ( !v10 )
  {
    v15 = 2.0;
    goto LABEL_25;
  }
  v27[0] = *(float *)&v28 - v8;
  v27[1] = *((float *)&v28 + 1) - v6;
  v27[2] = *(float *)&v29 - v7;
  result = (float *)rglScene::check_point_can_see_point(v10, (float *)&v28, v27, 500.0, 0);
  v12 = flt_3D93DC * 3.5;
  v13 = *((float *)this + 135);
  if ( result )
    v14 = v13 + v12;
  else
    v14 = v13 - v12;
  *((float *)this + 135) = v14;
  if ( v14 < 0.0 )
  {
    v14 = 0.0;
    goto LABEL_29;
  }
LABEL_27:
  if ( v14 >= 1.0 )
    v14 = 1.0;
LABEL_29:
  *((float *)this + 135) = v14;
  return result;
}
