/*
 * func-name: _ZN7rglMesh17add_point_up_meshEPKS_RK15rglMatrix_framej
 * func-address: 0x114b14
 * export-type: decompile
 * callers: 0x113568, 0x2979c8
 * callees: 0x516b8, 0x51b44, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xac458, 0xac614, 0xacb9c, 0xf16b8, 0x10d82c
 */

float __fastcall rglMesh::add_point_up_mesh(int a1, int a2, float *a3, unsigned int a4)
{
  int *v7; // r11
  float v8; // s16
  int v9; // r9
  float v10; // s4
  float v11; // s2
  int v12; // r8
  int v13; // r5
  int v14; // r6
  int v15; // r4
  float v16; // s18
  float v17; // s22
  float v18; // s20
  float v19; // r0
  float v20; // s20
  float v21; // s18
  int v22; // r6
  int v23; // r5
  int v24; // r8
  int v25; // r0
  float v26; // s22
  float v27; // s24
  float v28; // s26
  unsigned int v29; // r4
  int v30; // r9
  float *v31; // r0
  float v32; // s2
  float v33; // s0
  float v34; // s6
  float v35; // s8
  float v36; // s4
  float v37; // s0
  int v38; // r0
  int v39; // r9
  unsigned int v40; // r10
  float *v41; // r6
  float v42; // s2
  float v43; // s10
  float v44; // s6
  float v45; // s0
  int v46; // r6
  unsigned int v47; // r3
  unsigned int v48; // r2
  unsigned int v49; // r1
  unsigned int v50; // r0
  int v51; // r3
  int v52; // r2
  int v53; // r3
  double *v54; // r0
  int v55; // r1
  int i; // r1
  int v57; // r0
  int v58; // r10
  int *v59; // r11
  unsigned int v60; // r5
  int v61; // r7
  int v62; // r0
  __int16 v63; // r4
  __int16 v64; // t1
  __int16 v65; // r6
  __int16 v66; // r8
  __int16 v67; // r4
  __int16 v68; // r6
  __int16 v69; // r9
  int v70; // r0
  int v71; // r2
  unsigned int v72; // r8
  int v75; // [sp+Ch] [bp-CCh]
  __int16 v76; // [sp+Ch] [bp-CCh]
  int v77; // [sp+10h] [bp-C8h]
  int v78; // [sp+14h] [bp-C4h]
  int v79; // [sp+14h] [bp-C4h]
  double v80[9]; // [sp+18h] [bp-C0h] BYREF
  __int64 v81; // [sp+60h] [bp-78h] BYREF
  float v82; // [sp+68h] [bp-70h]

  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v7 = (int *)(a1 + 340);
  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v8 = 0.0;
  v9 = a1;
  v10 = a3[2] * 0.0;
  v11 = a3[1];
  v12 = *(_DWORD *)(a1 + 344);
  v13 = *(_DWORD *)(a1 + 340);
  v14 = *(_DWORD *)(a1 + 364);
  v15 = *(_DWORD *)(a1 + 368);
  v16 = *a3 - v10;
  v17 = v10 - v11;
  v18 = (float)(v11 * 0.0) - (float)(*a3 * 0.0);
  v19 = sqrtf((float)(v18 * v18) + (float)((float)(v17 * v17) + (float)(v16 * v16)));
  v75 = (v15 - v14) >> 3;
  v77 = 954437177 * ((v12 - v13) >> 3);
  if ( v19 <= 1.0e-10 )
  {
    v21 = 1.0;
    v20 = 0.0;
  }
  else
  {
    v20 = v18 * (float)(1.0 / v19);
    v21 = v16 * (float)(1.0 / v19);
    v8 = v17 * (float)(1.0 / v19);
  }
  v22 = a2;
  v23 = a2;
  v24 = v9;
  if ( !*(_BYTE *)(a2 + 401) )
  {
    v22 = a2;
    do
      v22 = *(_DWORD *)(v22 + 160);
    while ( !*(_BYTE *)(v22 + 401) );
    v23 = a2;
    do
      v23 = *(_DWORD *)(v23 + 160);
    while ( !*(_BYTE *)(v23 + 401) );
  }
  v25 = *(_DWORD *)(v22 + 364);
  v78 = a2;
  v26 = (float)(v8 * 0.0) - (float)(v21 * 0.0);
  v27 = (float)(v20 * 0.0) - v8;
  v28 = v21 - (float)(v20 * 0.0);
  if ( *(_DWORD *)(v22 + 368) != v25 )
  {
    v29 = 0;
    v30 = 4;
    do
    {
      v31 = (float *)(v25 + v30);
      v32 = *(v31 - 1);
      v33 = v31[1];
      v34 = (float)((float)(v27 * v32) + (float)(v21 * *v31)) + (float)(v33 * 0.0);
      v35 = (float)((float)(v28 * v32) + (float)(v8 * *v31)) + (float)(v33 * 0.0);
      v36 = v34 + a3[13];
      v37 = (float)((float)(v33 + (float)((float)(v26 * v32) + (float)(v20 * *v31)))
                  - (float)((float)((float)(a3[8] * v35) + (float)(v34 * a3[9])) / a3[10]))
          + a3[14];
      *(float *)&v81 = v35 + a3[12];
      *((float *)&v81 + 1) = v36;
      v82 = v37;
      rglMesh::add_vertex(v24, &v81);
      v25 = *(_DWORD *)(v22 + 364);
      v30 += 24;
      ++v29;
    }
    while ( v29 < -1431655765 * ((*(_DWORD *)(v22 + 368) - v25) >> 3) );
  }
  v38 = *(_DWORD *)(v23 + 340);
  if ( *(_DWORD *)(v23 + 344) != v38 )
  {
    v39 = 0;
    v40 = 0;
    v76 = -21845 * v75;
    do
    {
      v41 = (float *)(v38 + v39);
      qmemcpy(v80, (const void *)(v38 + v39), sizeof(v80));
      LOWORD(v80[7]) += v76;
      v42 = *v41;
      v43 = v41[1];
      v44 = v28 * *v41;
      v45 = v41[2];
      v46 = -16777216;
      *(float *)v80 = (float)(v44 + (float)(v8 * v43)) + (float)(v45 * 0.0);
      *((float *)v80 + 1) = (float)((float)(v27 * v42) + (float)(v21 * v43)) + (float)(v45 * 0.0);
      *(float *)&v80[1] = v45 + (float)((float)(v26 * v42) + (float)(v20 * v43));
      *((float *)&v80[5] + 1) = *(float *)&v80[1];
      *(double *)((char *)&v80[4] + 4) = v80[0];
      v47 = (unsigned int)(float)((float)((float)((float)HIBYTE(a4) / 255.0)
                                        * (float)((float)HIBYTE(HIDWORD(v80[7])) / 255.0))
                                * 256.0);
      v48 = (unsigned int)(float)((float)((float)((float)BYTE2(a4) / 255.0) * (float)((float)BYTE6(v80[7]) / 255.0))
                                * 256.0);
      v49 = (unsigned int)(float)((float)((float)((float)BYTE1(a4) / 255.0) * (float)((float)BYTE5(v80[7]) / 255.0))
                                * 256.0);
      v50 = (unsigned int)(float)((float)((float)((float)(unsigned __int8)a4 / 255.0)
                                        * (float)((float)BYTE4(v80[7]) / 255.0))
                                * 256.0);
      if ( v47 < 0xFF )
        v46 = v47 << 24;
      v51 = 16711680;
      if ( v48 < 0xFF )
        v51 = v48 << 16;
      v52 = v51 | v46;
      v53 = 65280;
      if ( v49 < 0xFF )
        v53 = v49 << 8;
      if ( v50 >= 0xFF )
        v50 = 255;
      HIDWORD(v80[7]) = v52 | v53 | v50;
      v54 = *(double **)(v24 + 344);
      if ( v54 == *(double **)(v24 + 348) )
      {
        std::vector<rglCorner>::_M_emplace_back_aux<rglCorner const&>(v7, v80);
      }
      else
      {
        v55 = 0;
        if ( v54 )
        {
          qmemcpy(v54, v80, 0x48u);
          v55 = *(_DWORD *)(v24 + 344);
        }
        *(_DWORD *)(v24 + 344) = v55 + 72;
      }
      v38 = *(_DWORD *)(v23 + 340);
      v39 += 72;
      ++v40;
    }
    while ( v40 < 954437177 * ((*(_DWORD *)(v23 + 344) - v38) >> 3) );
  }
  for ( i = v78; !*(_BYTE *)(i + 400); i = *(_DWORD *)(i + 160) )
    ;
  v57 = *(_DWORD *)(i + 388);
  v58 = v24;
  v79 = i;
  if ( *(_DWORD *)(i + 392) != v57 )
  {
    v59 = (int *)(v24 + 388);
    v60 = 0;
    v61 = 2;
    do
    {
      v64 = *(_WORD *)(v57 + v61);
      v62 = v57 + v61;
      v63 = v64;
      v65 = *(_WORD *)(v62 + 2);
      v66 = *(_WORD *)(v62 - 2);
      if ( !*(_BYTE *)(v58 + 400) )
      {
        std::vector<rglMesh_face>::operator=(v58 + 388, (char **)(*(_DWORD *)(v58 + 160) + 388));
        *(_BYTE *)(v58 + 400) = 1;
      }
      v67 = v63 + v77;
      v68 = v65 + v77;
      v69 = v66 + v77;
      v70 = *(_DWORD *)(v58 + 388);
      v71 = *(_DWORD *)(v58 + 392) - v70;
      v72 = -1431655765 * (v71 >> 1);
      if ( v71 == -6 )
      {
        if ( v72 + 1 < v72 )
          *(_DWORD *)(v58 + 392) = v70 + 6 * (v72 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append(v58 + 388, 1u);
        v70 = *v59;
      }
      v61 += 6;
      ++v60;
      *(_WORD *)(v70 + 6 * v72) = v69;
      *(_WORD *)(*v59 + 6 * v72 + 2) = v67;
      *(_WORD *)(*v59 + 6 * v72 + 4) = v68;
      v57 = *(_DWORD *)(v79 + 388);
    }
    while ( v60 < -1431655765 * ((*(_DWORD *)(v79 + 392) - v57) >> 1) );
  }
  *(_BYTE *)(v58 + 528) = 1;
  *(_BYTE *)(v58 + 560) = 1;
  return rglMesh::recompute_bounding_box((rglMesh *)v58);
}
