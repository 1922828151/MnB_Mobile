/*
 * func-name: _ZN8rglScene6renderEP17rglRender_contextb
 * func-address: 0x201e3c
 * export-type: decompile
 * callers: 0x233f84, 0x25b4c4, 0x274244
 * callees: 0x516b8, 0x107d64, 0x1ddd80, 0x1e5cc4, 0x1f0b90, 0x202588, 0x352e0c
 */

int __fastcall rglScene::render(rglScene *this, rglRender_context *a2, bool a3)
{
  int v5; // r0
  int v6; // r1
  float v7; // s0
  float v8; // s0
  int v9; // s2
  unsigned int v10; // r6
  __int64 v11; // d17
  __int64 v12; // d17
  int v13; // r0
  _DWORD *v14; // r4
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r5
  int v20; // r0
  int v21; // r7
  int v22; // r8
  void *v23; // r0
  int *v24; // r7
  unsigned int v25; // r0
  float v26; // s0
  float v27; // s20
  float v28; // s0
  _DWORD *v29; // r1
  float v30; // s22
  int v31; // r0
  float v32; // s2
  int v33; // r2
  int v34; // r3
  unsigned int v35; // r2
  int v36; // r1
  int v37; // r2
  unsigned int v38; // r3
  int v39; // r1
  int *v40; // r1
  int v41; // r5
  int v42; // t1
  int v43; // r5
  int v44; // r0
  int v45; // r1
  int v46; // t1
  _DWORD *v47; // r6
  unsigned int v48; // r3
  int v49; // r7
  int v50; // r3
  bool v51; // zf
  float v52; // s6
  float v53; // s0
  int v54; // r3
  _BYTE *v55; // r0
  _DWORD *i; // r4
  float **v57; // r6
  float **j; // r1
  int v59; // r2
  float *v60; // r0
  int v61; // r3
  float *v62; // r7
  float v63; // s6
  float v64; // s8
  int result; // r0
  unsigned int v66; // r7
  rglMesh *v67; // r0
  float v68[16]; // [sp+0h] [bp-90h] BYREF
  _BYTE v69[80]; // [sp+40h] [bp-50h] BYREF

  v5 = 64;
  if ( flt_451194 <= 0.75 )
  {
    v5 = 24;
    if ( flt_451194 > 0.5 )
      v5 = 48;
  }
  v6 = *((_DWORD *)this + 34);
  if ( (float)v6 >= (float)((float)v5 * 1.5) )
  {
    v8 = 0.5;
LABEL_10:
    v7 = *((float *)this + 35) * v8;
    goto LABEL_11;
  }
  if ( v6 >= v5 )
  {
    v8 = 0.95;
    goto LABEL_10;
  }
  v7 = *((float *)this + 35);
  if ( v6 >= (int)((unsigned int)v5 >> 1) )
    goto LABEL_12;
  v7 = v7 * 1.05;
LABEL_11:
  *((float *)this + 35) = v7;
LABEL_12:
  v9 = 1115684864;
  if ( v7 >= 64.0 )
  {
    if ( v7 >= 40000.0 )
      v7 = 40000.0;
    v9 = LODWORD(v7);
  }
  v10 = 0;
  *((_DWORD *)this + 35) = v9;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)a2 + 131) = this;
  v11 = *(_QWORD *)((char *)this + 100);
  *(_QWORD *)((char *)a2 + 444) = *(_QWORD *)((char *)this + 92);
  *(_QWORD *)((char *)a2 + 452) = v11;
  v12 = *(_QWORD *)((char *)this + 116);
  *(_QWORD *)((char *)a2 + 460) = *(_QWORD *)((char *)this + 108);
  *(_QWORD *)((char *)a2 + 468) = v12;
  rglCamera::compute_clip_planes((rglRender_context *)((char *)a2 + 120));
  rglRenderer::add_render_context_to_this_frame((rglRenderer *)&rgl_renderer, a2);
  v13 = *((_DWORD *)this + 51);
  if ( *((_DWORD *)this + 52) != v13 )
  {
    do
    {
      v14 = *(_DWORD **)(v13 + 4 * v10);
      v15 = v14[88];
      if ( v14[89] != v15 )
        v14[89] = v15;
      v16 = v14[91];
      if ( v14[92] != v16 )
        v14[92] = v16;
      v17 = v14[97];
      if ( v14[98] != v17 )
        v14[98] = v17;
      v18 = v14[85];
      if ( v14[86] != v18 )
        v14[86] = v18;
      v19 = v14[94];
      v20 = v14[95];
      if ( v20 != v19 )
      {
        v21 = -v19;
        v22 = -v20;
        do
        {
          v23 = *(void **)(4 - v21);
          if ( v23 )
            operator delete(v23);
          v21 -= 16;
        }
        while ( v22 != v21 );
        v14[95] = v19;
      }
      v13 = *((_DWORD *)this + 51);
      ++v10;
    }
    while ( v10 < (*((_DWORD *)this + 52) - v13) >> 2 );
  }
  v24 = (int *)*((_DWORD *)this + 42);
  v25 = *((_DWORD *)this + 43);
  if ( (int *)v25 != v24 )
  {
    if ( *((_BYTE *)a2 + 505) )
    {
      if ( (unsigned int)v24 < v25 )
      {
        do
        {
          v26 = *(float *)(*v24 + 136) - *((float *)a2 + 92);
          v27 = *(float *)&dword_45122C;
          v28 = (float)((float)(v26 * v26)
                      + (float)((float)(*(float *)(*v24 + 140) - *((float *)a2 + 93))
                              * (float)(*(float *)(*v24 + 140) - *((float *)a2 + 93))))
              + (float)((float)(*(float *)(*v24 + 144) - *((float *)a2 + 94))
                      * (float)(*(float *)(*v24 + 144) - *((float *)a2 + 94)));
          *(_BYTE *)(*v24 + 288) = v28 < (float)(*(float *)&dword_45122C * *(float *)&dword_45122C);
          v29 = (_DWORD *)*v24;
          if ( *(_BYTE *)(*v24 + 288) )
          {
            v30 = v27 * 0.75;
            v31 = -16777216;
            if ( v28 > (float)(v30 * v30) )
            {
              v32 = sqrtf(v28);
              v29 = (_DWORD *)*v24;
              v31 = -16777216;
              v33 = (int)(float)((float)((float)((float)(v27 - v30) - (float)(v32 - v30)) / (float)(v27 - v30)) * 255.0);
              if ( v33 < 255 )
                v31 = v33 << 24;
            }
            v34 = v29[64];
            v35 = 0;
            if ( v29[65] != v34 )
            {
              do
              {
                v36 = *(_DWORD *)(v34 + 4 * v35++);
                *(_DWORD *)(v36 + 324) = *(_DWORD *)(v36 + 324) & 0xFFFFFF | v31;
                v29 = (_DWORD *)*v24;
                v34 = *(_DWORD *)(*v24 + 256);
              }
              while ( v35 < (*(_DWORD *)(*v24 + 260) - v34) >> 2 );
            }
            v37 = v29[61];
            if ( v29[62] != v37 )
            {
              v38 = 0;
              v39 = *(_DWORD *)v37 + 12 * *(_DWORD *)(*(_DWORD *)v37 + 116);
              v42 = *(_DWORD *)(v39 + 52);
              v40 = (int *)(v39 + 52);
              v41 = v42;
              if ( v40[1] != v42 )
              {
                do
                {
                  v43 = *(_DWORD *)(v41 + 4 * v38++);
                  *(_DWORD *)(v43 + 324) = *(_DWORD *)(v43 + 324) & 0xFFFFFF | v31;
                  v41 = *v40;
                }
                while ( v38 < (v40[1] - *v40) >> 2 );
              }
            }
          }
          ++v24;
        }
        while ( (unsigned int)v24 < *((_DWORD *)this + 43) );
      }
      v44 = *((_DWORD *)this + 33);
      if ( v44 )
        *(_BYTE *)(v44 + 288) = 1;
    }
    else
    {
      v45 = *((_DWORD *)this + 33);
      if ( v45 )
      {
        if ( (unsigned int)v24 < v25 )
        {
          do
          {
            v46 = *v24++;
            *(_BYTE *)(v46 + 288) = 1;
          }
          while ( (unsigned int)v24 < *((_DWORD *)this + 43) );
          v45 = *((_DWORD *)this + 33);
        }
        *(_BYTE *)(v45 + 288) = 0;
      }
    }
  }
  v47 = (_DWORD *)*((_DWORD *)this + 36);
  v48 = *((_DWORD *)this + 37);
  if ( (unsigned int)v47 < v48 )
  {
    do
    {
      v49 = *v47;
      v50 = *(_DWORD *)(*v47 + 316);
      v51 = v50 == 0;
      if ( v50 )
        v51 = (*(_BYTE *)(v49 + 296) & 0xF0) == 0;
      if ( !v51 )
      {
        v52 = *(float *)(v49 + 136) - *((float *)this + 201);
        v53 = (float)((float)(v52 * v52)
                    + (float)((float)(*(float *)(v49 + 140) - *((float *)this + 202))
                            * (float)(*(float *)(v49 + 140) - *((float *)this + 202))))
            + (float)((float)(*(float *)(v49 + 144) - *((float *)this + 203))
                    * (float)(*(float *)(v49 + 144) - *((float *)this + 203)));
        *(_BYTE *)(v50 + 288) = v53 >= (float)((float)(*(float *)&dword_45122C * 0.75)
                                             * (float)(*(float *)&dword_45122C * 0.75));
        v54 = *v47;
        if ( *(_BYTE *)(*(_DWORD *)(*v47 + 316) + 288) )
          *(_BYTE *)(v54 + 288) = v53 < (float)(*(float *)&dword_45122C * *(float *)&dword_45122C);
        else
          *(_BYTE *)(v54 + 288) = 1;
      }
      v48 = *((_DWORD *)this + 37);
      ++v47;
    }
    while ( (unsigned int)v47 < v48 );
    v47 = (_DWORD *)*((_DWORD *)this + 36);
  }
  if ( (unsigned int)v47 < v48 )
  {
    while ( 1 )
    {
      v55 = (_BYTE *)*v47;
      if ( *(_BYTE *)(*v47 + 288) )
      {
        if ( (v55[297] & 1) != 0 )
          goto LABEL_67;
        if ( rglFrustum::encloses_bounding_box((char *)a2 + 124, v55 + 192, v55 + 88, v55 + 300) )
          break;
      }
LABEL_68:
      if ( (unsigned int)++v47 >= *((_DWORD *)this + 37) )
        goto LABEL_69;
    }
    (*(void (__fastcall **)(_DWORD, char *))(*(_DWORD *)*v47 + 48))(*v47, (char *)this + 804);
    v55 = (_BYTE *)*v47;
LABEL_67:
    (*(void (__fastcall **)(_BYTE *, rglRender_context *, _BYTE *))(*(_DWORD *)v55 + 44))(v55, a2, v69);
    goto LABEL_68;
  }
LABEL_69:
  for ( i = (_DWORD *)*((_DWORD *)this + 39); (unsigned int)i < *((_DWORD *)this + 40); ++i )
  {
    if ( *(_BYTE *)(*i + 288) && rglFrustum::encloses_bounding_box((char *)a2 + 124, *i + 192, *i + 88, *i + 300) )
    {
      (*(void (__fastcall **)(_DWORD, char *))(*(_DWORD *)*i + 48))(*i, (char *)this + 804);
      (*(void (__fastcall **)(_DWORD, rglRender_context *, _BYTE *))(*(_DWORD *)*i + 44))(*i, a2, v69);
    }
  }
  v57 = (float **)*((_DWORD *)this + 205);
  for ( j = (float **)*((_DWORD *)this + 206); v57 != j; ++v57 )
  {
    v59 = *((_DWORD *)a2 + 31);
    v60 = *v57;
    if ( v59 >= 1 )
    {
      v61 = 1;
      v62 = (float *)((char *)a2 + 128);
      v63 = -v60[106];
      do
      {
        v64 = (float)((float)((float)(v60[72] - *v62) * v62[4]) + (float)((float)(v60[73] - v62[1]) * v62[5]))
            + (float)((float)(v60[74] - v62[2]) * v62[6]);
        if ( v61 >= v59 )
          break;
        ++v61;
        v62 += 8;
      }
      while ( v64 >= v63 );
      if ( v64 < v63 )
        continue;
    }
    rglParticle_system::render((unsigned int)v60, a2);
    j = (float **)*((_DWORD *)this + 206);
  }
  result = *((_DWORD *)this + 51);
  if ( *((_DWORD *)this + 52) != result )
  {
    v66 = 0;
    do
    {
      *(_BYTE *)(*(_DWORD *)(result + 4 * v66) + 528) = 1;
      *(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 51) + 4 * v66) + 560) = 1;
      v67 = *(rglMesh **)(*((_DWORD *)this + 51) + 4 * v66);
      v68[0] = 1.0;
      v68[1] = 0.0;
      v68[2] = 0.0;
      v68[4] = 0.0;
      v68[5] = 1.0;
      v68[6] = 0.0;
      v68[8] = 0.0;
      v68[9] = 0.0;
      v68[10] = 1.0;
      memset(&v68[12], 0, 12);
      rglMesh::render(v67, (int)a2, v68);
      result = *((_DWORD *)this + 51);
      ++v66;
    }
    while ( v66 < (*((_DWORD *)this + 52) - result) >> 2 );
  }
  return result;
}
