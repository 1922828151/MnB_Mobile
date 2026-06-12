/*
 * func-name: _ZN7rglMesh14scale_verticesERK7rglVec3bf
 * func-address: 0x11e954
 * export-type: decompile
 * callers: 0x11b4f4, 0x13872c, 0x139ea8, 0x1982e4, 0x1987e8, 0x199430, 0x19a28c, 0x1ab4a8, 0x1ab668, 0x1afeb4, 0x1b5fc0, 0x1b78e0, 0x1b7e14, 0x1b8758, 0x1b8e60, 0x1b9e44, 0x1ba678, 0x1bb104, 0x1bb310, 0x1fd924, 0x1fda74, 0x1fdbc4, 0x1fdd18, 0x272ee4, 0x290b2c, 0x2987c8, 0x298e08, 0x2a889c, 0x2a91b4, 0x2b2a90, 0x2c0464, 0x2e61b8, 0x2e65ec, 0x318a24
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xacb9c
 */

int __fastcall rglMesh::scale_vertices(int a1, float *a2, int a3, float a4)
{
  float *v8; // r0
  unsigned int i; // r1
  int v10; // r0
  float v11; // s2
  float v12; // s4
  unsigned int v13; // r2
  int v14; // r6
  unsigned int j; // r0
  float *v16; // r7
  int v17; // r0
  float v18; // s0
  unsigned int v19; // r6
  int v20; // r7
  float *v21; // r5
  float v22; // r0
  float v23; // s0
  int v24; // r5
  float v25; // r0
  float v26; // s0
  int v27; // r0
  int v28; // r6
  int v29; // r0
  unsigned int v30; // r1
  int v31; // r2
  int v32; // r0
  __int16 v33; // t1
  __int16 v34; // r7
  _WORD *v35; // r0
  float v36; // s0
  float v37; // s2
  float v38; // s6
  float v39; // s4
  float v40; // s8
  float v41; // s10
  float v42; // s14
  float v43; // s0
  int result; // r0
  unsigned int v45; // r6
  int v46; // r7
  float *v47; // r5
  float v48; // s0
  float v49; // s8
  float v50; // s2
  float v51; // s0
  float v52; // r0
  float v53; // s0
  float v54; // s0
  float v55; // s8
  float v56; // s2
  float v57; // s0
  float v58; // r0
  float v59; // s0

  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v8 = *(float **)(a1 + 364);
  for ( i = *(_DWORD *)(a1 + 368); (unsigned int)v8 < i; i = *(_DWORD *)(a1 + 368) )
  {
    *v8 = *a2 * *v8;
    v8[1] = a2[1] * v8[1];
    v8[2] = a2[2] * v8[2];
    v8[3] = *a2 * v8[3];
    v8[4] = a2[1] * v8[4];
    v8[5] = a2[2] * v8[5];
    v8 += 6;
  }
  if ( a3 == 1 )
  {
    v10 = *(_DWORD *)(a1 + 340);
    if ( *(_DWORD *)(a1 + 344) - v10 == 288 )
    {
      v11 = *(float *)(v10 + 196);
      v12 = *(float *)(v10 + 52) - v11;
      *(float *)(v10 + 52) = v11 + (float)(v12 * a4);
      *(float *)(*(_DWORD *)(a1 + 340) + 124) = *(float *)(*(_DWORD *)(a1 + 340) + 196) + (float)(v12 * a4);
    }
  }
  v13 = *(_DWORD *)(a1 + 440);
  if ( v13 )
  {
    v14 = *(_DWORD *)(a1 + 432);
    for ( j = 0; j < v13; ++j )
    {
      v16 = *(float **)(v14 + 24 * j);
      if ( v16 != *(float **)(v14 + 24 * j + 4) )
      {
        do
        {
          *v16 = *a2 * *v16;
          v16[1] = a2[1] * v16[1];
          v16[2] = a2[2] * v16[2];
          v16 += 3;
          v14 = *(_DWORD *)(a1 + 432);
        }
        while ( v16 != *(float **)(v14 + 24 * j + 4) );
        v13 = *(_DWORD *)(a1 + 440);
      }
    }
  }
  v17 = *(_DWORD *)(a1 + 340);
  v18 = *a2;
  if ( *(_DWORD *)(a1 + 344) != v17 )
  {
    v19 = 0;
    v20 = 36;
    do
    {
      *(float *)(v17 + v20) = v18 * *(float *)(v17 + v20);
      *(float *)(*(_DWORD *)(a1 + 340) + v20 + 4) = a2[1] * *(float *)(*(_DWORD *)(a1 + 340) + v20 + 4);
      *(float *)(*(_DWORD *)(a1 + 340) + v20 + 8) = a2[2] * *(float *)(*(_DWORD *)(a1 + 340) + v20 + 8);
      v21 = (float *)(*(_DWORD *)(a1 + 340) + v20);
      v22 = sqrtf((float)((float)(*v21 * *v21) + (float)(v21[1] * v21[1])) + (float)(v21[2] * v21[2]));
      if ( v22 <= 1.0e-10 )
      {
        v23 = 0.0;
        *v21 = 0.0;
        v21[1] = 1.0;
      }
      else
      {
        *v21 = (float)(1.0 / v22) * *v21;
        v21[1] = (float)(1.0 / v22) * v21[1];
        v23 = (float)(1.0 / v22) * v21[2];
      }
      v21[2] = v23;
      *(float *)(*(_DWORD *)(a1 + 340) + v20 - 36) = *a2 * *(float *)(*(_DWORD *)(a1 + 340) + v20 - 36);
      *(float *)(*(_DWORD *)(a1 + 340) + v20 - 32) = a2[1] * *(float *)(*(_DWORD *)(a1 + 340) + v20 - 32);
      *(float *)(*(_DWORD *)(a1 + 340) + v20 - 28) = a2[2] * *(float *)(*(_DWORD *)(a1 + 340) + v20 - 28);
      v24 = *(_DWORD *)(a1 + 340) + v20;
      v25 = sqrtf(
              (float)((float)(*(float *)(v24 - 36) * *(float *)(v24 - 36))
                    + (float)(*(float *)(v24 - 32) * *(float *)(v24 - 32)))
            + (float)(*(float *)(v24 - 28) * *(float *)(v24 - 28)));
      if ( v25 <= 1.0e-10 )
      {
        v26 = 0.0;
        *(_DWORD *)(v24 - 36) = 0;
        *(_DWORD *)(v24 - 32) = 1065353216;
      }
      else
      {
        *(float *)(v24 - 36) = (float)(1.0 / v25) * *(float *)(v24 - 36);
        *(float *)(v24 - 32) = (float)(1.0 / v25) * *(float *)(v24 - 32);
        v26 = (float)(1.0 / v25) * *(float *)(v24 - 28);
      }
      *(float *)(v24 - 28) = v26;
      v20 += 72;
      v17 = *(_DWORD *)(a1 + 340);
      ++v19;
      v18 = *a2;
    }
    while ( v19 < 954437177 * ((*(_DWORD *)(a1 + 344) - v17) >> 3) );
  }
  v27 = 1;
  v28 = 0;
  if ( v18 < 0.0 )
  {
    v27 = 2;
    v28 = 1;
  }
  if ( a2[1] < 0.0 )
    v28 = v27;
  if ( a2[2] < 0.0 )
    ++v28;
  if ( (v28 & 0x7FFFFFFD) == 1 )
  {
    if ( !*(_BYTE *)(a1 + 400) )
    {
      std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
      *(_BYTE *)(a1 + 400) = 1;
    }
    v29 = *(_DWORD *)(a1 + 388);
    if ( *(_DWORD *)(a1 + 392) != v29 )
    {
      v30 = 0;
      v31 = 4;
      do
      {
        v33 = *(_WORD *)(v29 + v31);
        v32 = v29 + v31;
        ++v30;
        v34 = *(_WORD *)(v32 - 4);
        *(_WORD *)(v32 - 4) = v33;
        v35 = (_WORD *)(*(_DWORD *)(a1 + 388) + v31);
        v31 += 6;
        *v35 = v34;
        v29 = *(_DWORD *)(a1 + 388);
      }
      while ( v30 < -1431655765 * ((*(_DWORD *)(a1 + 392) - v29) >> 1) );
    }
    *(_BYTE *)(a1 + 560) = 1;
    *(_BYTE *)(a1 + 528) = 1;
  }
  *(_BYTE *)(a1 + 528) = 1;
  v36 = *a2 * *(float *)(a1 + 728);
  *(float *)(a1 + 728) = v36;
  v37 = a2[1] * *(float *)(a1 + 732);
  *(float *)(a1 + 732) = v37;
  v38 = a2[2] * *(float *)(a1 + 736);
  *(float *)(a1 + 736) = v38;
  v39 = *a2 * *(float *)(a1 + 744);
  *(float *)(a1 + 744) = v39;
  v40 = a2[1] * *(float *)(a1 + 748);
  *(float *)(a1 + 748) = v40;
  v41 = a2[2] * *(float *)(a1 + 752);
  *(float *)(a1 + 752) = v41;
  if ( v36 <= v39 )
  {
    v42 = v36 + v39;
    v43 = (float)(v37 + v40) * 0.5;
    *(float *)(a1 + 760) = v42 * 0.5;
    *(float *)(a1 + 764) = v43;
    *(float *)(a1 + 768) = (float)(v38 + v41) * 0.5;
    *(float *)(a1 + 776) = sqrtf(
                             (float)((float)((float)(v39 - (float)(v42 * 0.5)) * (float)(v39 - (float)(v42 * 0.5)))
                                   + (float)((float)(v40 - v43) * (float)(v40 - v43)))
                           + (float)((float)(v41 - (float)((float)(v38 + v41) * 0.5))
                                   * (float)(v41 - (float)((float)(v38 + v41) * 0.5))));
  }
  result = rgl_HLSL_mode;
  if ( rgl_HLSL_mode )
  {
    if ( v28 >= 1 )
    {
      result = *(_DWORD *)(a1 + 340);
      if ( *(_DWORD *)(a1 + 344) != result )
      {
        v45 = 0;
        v46 = 16;
        do
        {
          v47 = (float *)(result + v46);
          v48 = *a2 * *(float *)(result + v46 - 4);
          *(v47 - 1) = v48;
          v49 = v48 * v48;
          v50 = a2[1] * *(float *)(result + v46);
          *v47 = v50;
          v51 = a2[2] * *(float *)(result + v46 + 4);
          v47[1] = v51;
          v52 = sqrtf((float)(v49 + (float)(v50 * v50)) + (float)(v51 * v51));
          if ( v52 <= 1.0e-10 )
          {
            v53 = 0.0;
            *(v47 - 1) = 0.0;
            *v47 = 1.0;
          }
          else
          {
            *(v47 - 1) = (float)(1.0 / v52) * *(v47 - 1);
            *v47 = (float)(1.0 / v52) * *v47;
            v53 = (float)(1.0 / v52) * v47[1];
          }
          v47[1] = v53;
          v54 = *a2 * v47[2];
          v47[2] = v54;
          v55 = v54 * v54;
          v56 = a2[1] * v47[3];
          v47[3] = v56;
          v57 = a2[2] * v47[4];
          v47[4] = v57;
          v58 = sqrtf((float)(v55 + (float)(v56 * v56)) + (float)(v57 * v57));
          if ( v58 <= 1.0e-10 )
          {
            v59 = 0.0;
            v47[2] = 0.0;
            v47[3] = 1.0;
          }
          else
          {
            v47[2] = (float)(1.0 / v58) * v47[2];
            v47[3] = (float)(1.0 / v58) * v47[3];
            v59 = (float)(1.0 / v58) * v47[4];
          }
          v47[4] = v59;
          v46 += 72;
          result = *(_DWORD *)(a1 + 340);
          ++v45;
        }
        while ( v45 < 954437177 * ((*(_DWORD *)(a1 + 344) - result) >> 3) );
      }
    }
  }
  return result;
}
