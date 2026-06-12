/*
 * func-name: _ZN7rglMesh12add_mesh_auxEPKS_RK15rglMatrix_frameijb
 * func-address: 0xab2b4
 * export-type: decompile
 * callers: 0x847a8, 0xd6e20, 0x10d364, 0x113568, 0x1341cc, 0x1344a8, 0x13477c, 0x1a0e74, 0x218960, 0x2194d0, 0x21ada0, 0x2979c8, 0x2db46c, 0x30e76c, 0x32d820
 * callees: 0x51b44, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xabd64, 0xac2c0, 0xac458, 0xac614, 0xac75c, 0xaca1c, 0xacb9c
 */

int __fastcall rglMesh::add_mesh_aux(int a1, int a2, float *a3, int a4, unsigned int a5, int a6)
{
  int v8; // r0
  int v9; // r6
  int v10; // r1
  int v11; // r3
  int v12; // r2
  int result; // r0
  unsigned int v14; // r4
  int *v15; // r5
  int v16; // r1
  int v17; // r3
  int v18; // r11
  int v19; // r2
  int v20; // r9
  int v21; // r1
  unsigned int v22; // r7
  int i; // r8
  float *v24; // r1
  float v25; // s2
  float v26; // s0
  float v27; // s22
  float v28; // s24
  float v29; // s26
  float v30; // s16
  float v31; // s18
  float v32; // s20
  int v33; // r0
  float v34; // s16
  int v35; // r2
  float v36; // s18
  float v37; // s20
  unsigned int v38; // r4
  float *v39; // r0
  float *v40; // r0
  int v41; // r1
  int v42; // r0
  int v43; // r4
  unsigned int v44; // r11
  __int64 *v45; // r0
  __int64 v46; // d16
  __int64 v47; // d17
  int v48; // r0
  int v49; // r0
  int v50; // r1
  __int64 v51; // d17
  int v52; // r1
  unsigned int v53; // r7
  int v54; // r0
  int v55; // r1
  __int64 v56; // d17
  int v57; // r1
  int v58; // r0
  int v59; // r5
  unsigned int v60; // r11
  float *v61; // r7
  float v62; // s3
  float v63; // s0
  float v64; // s8
  float v65; // s12
  float v66; // s10
  float v67; // s2
  float v68; // s1
  float v69; // s4
  float v70; // s3
  float v71; // s14
  int v72; // r7
  unsigned int v73; // r3
  unsigned int v74; // r2
  unsigned int v75; // r1
  unsigned int v76; // r0
  int v77; // r3
  int v78; // r2
  int v79; // r3
  int v80; // r1
  double *v81; // r0
  int v82; // r1
  int v83; // r11
  int v84; // r0
  int *v85; // r5
  unsigned int v86; // r9
  int v87; // r4
  __int16 v88; // r6
  __int16 v89; // r7
  __int16 v90; // r8
  __int16 v91; // r7
  int v92; // r0
  int v93; // r2
  unsigned int v94; // r6
  __int16 v95; // r6
  __int16 v96; // r7
  __int16 v97; // r6
  __int16 v98; // r7
  int v99; // r0
  int v100; // r2
  unsigned int v101; // r8
  int v102; // [sp+4h] [bp-FCh]
  int v103; // [sp+8h] [bp-F8h]
  int v104; // [sp+Ch] [bp-F4h]
  int v105; // [sp+10h] [bp-F0h]
  int v106; // [sp+14h] [bp-ECh]
  int v107; // [sp+20h] [bp-E0h]
  char **v109; // [sp+28h] [bp-D8h]
  __int16 v110; // [sp+28h] [bp-D8h]
  double v111[9]; // [sp+30h] [bp-D0h] BYREF
  __int64 v112; // [sp+78h] [bp-88h] BYREF
  __int64 v113; // [sp+80h] [bp-80h]
  int v114; // [sp+88h] [bp-78h]
  __int64 v115; // [sp+90h] [bp-70h] BYREF
  __int64 v116; // [sp+98h] [bp-68h]
  int v117; // [sp+A0h] [bp-60h]

  v8 = a2;
  if ( !*(_BYTE *)(a2 + 401) )
  {
    v8 = a2;
    do
      v8 = *(_DWORD *)(v8 + 160);
    while ( !*(_BYTE *)(v8 + 401) );
  }
  v9 = a2;
  v10 = *(_DWORD *)(v8 + 340);
  v11 = *(_DWORD *)(v8 + 344);
  v12 = a1;
  result = *(unsigned __int8 *)(a1 + 401);
  if ( !*(_BYTE *)(a1 + 401) )
  {
    v12 = a1;
    do
      v12 = *(_DWORD *)(v12 + 160);
    while ( !*(_BYTE *)(v12 + 401) );
  }
  v14 = 954437177 * ((v11 - v10) >> 3) + 954437177 * ((*(_DWORD *)(v12 + 344) - *(_DWORD *)(v12 + 340)) >> 3);
  if ( !HIWORD(v14) )
  {
    if ( !*(_BYTE *)(a1 + 400) )
    {
      std::vector<rglMesh_face>::operator=(a1 + 388, *(_DWORD *)(a1 + 160) + 388);
      *(_BYTE *)(a1 + 400) = 1;
      result = *(unsigned __int8 *)(a1 + 401);
    }
    if ( !result )
    {
      std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
      std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
      std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
      std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
      rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
      LOBYTE(result) = 1;
      *(_BYTE *)(a1 + 401) = 1;
    }
    if ( v14 >= 0x7531 && *(_DWORD *)(a1 + 520) )
    {
      *(_DWORD *)(a1 + 520) = 0;
      *(_BYTE *)(a1 + 781) = 0;
    }
    v15 = (int *)(a1 + 364);
    v105 = *(_DWORD *)(a1 + 364);
    v104 = *(_DWORD *)(a1 + 368);
    v16 = *(_DWORD *)(a1 + 724);
    v109 = (char **)(a1 + 340);
    v17 = v9;
    v18 = v9;
    v102 = *(_DWORD *)(a1 + 344);
    v19 = *(_DWORD *)(v9 + 724);
    v107 = a4;
    v103 = *(_DWORD *)(a1 + 340);
    if ( v19 > v16 )
    {
      *(_DWORD *)(a1 + 724) = v19;
      v16 = v19;
    }
    if ( v16 <= a4 )
      *(_DWORD *)(a1 + 724) = a4 + 1;
    v20 = v9;
    if ( !*(_BYTE *)(v9 + 401) )
    {
      v18 = v9;
      do
        v18 = *(_DWORD *)(v18 + 160);
      while ( !*(_BYTE *)(v18 + 401) );
      v20 = v9;
      do
        v20 = *(_DWORD *)(v20 + 160);
      while ( !*(_BYTE *)(v20 + 401) );
      do
        v9 = *(_DWORD *)(v9 + 160);
      while ( !*(_BYTE *)(v9 + 401) );
    }
    v21 = *(_DWORD *)(v18 + 364);
    v106 = v17;
    if ( *(_DWORD *)(v18 + 368) != v21 )
    {
      v22 = 0;
      for ( i = 4; ; i += 24 )
      {
        v24 = (float *)(v21 + i);
        v25 = *(v24 - 1);
        v26 = v24[1];
        v27 = a3[12];
        v28 = a3[13];
        v29 = a3[14];
        v30 = (float)((float)(v25 * a3[2]) + (float)(*v24 * a3[6])) + (float)(v26 * a3[10]);
        v31 = (float)((float)(v25 * a3[1]) + (float)(*v24 * a3[5])) + (float)(v26 * a3[9]);
        v32 = (float)((float)(*a3 * v25) + (float)(a3[4] * *v24)) + (float)(a3[8] * v26);
        if ( !(_BYTE)result )
        {
          std::vector<rglCorner>::operator=(v109, (char **)(*(_DWORD *)(a1 + 160) + 340));
          std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
          std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
          std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
          rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
          *(_BYTE *)(a1 + 401) = 1;
        }
        v33 = *(_DWORD *)(a1 + 364);
        v34 = v29 + v30;
        v35 = *(_DWORD *)(a1 + 368) - v33;
        v36 = v28 + v31;
        v37 = v27 + v32;
        v38 = -1431655765 * (v35 >> 3);
        if ( v35 == -24 )
        {
          if ( v38 + 1 < v38 )
            *(_DWORD *)(a1 + 368) = v33 + 24 * (v38 + 1);
        }
        else
        {
          std::vector<rglMesh_vertex>::_M_default_append(a1 + 364, 1, v35, v38 + 1 < v38);
          v33 = *v15;
        }
        ++v22;
        v39 = (float *)(v33 + 24 * v38);
        *v39 = v37;
        v39[1] = v36;
        v39[2] = v34;
        v40 = (float *)(*v15 + 24 * v38);
        v40[3] = v37;
        v40[4] = v36;
        v40[5] = v34;
        v21 = *(_DWORD *)(v18 + 364);
        if ( v22 >= -1431655765 * ((*(_DWORD *)(v18 + 368) - v21) >> 3) )
          break;
        LOBYTE(result) = *(_BYTE *)(a1 + 401);
      }
    }
    v41 = *(_DWORD *)(v9 + 356);
    v42 = *(_DWORD *)(v9 + 352);
    if ( v41 == v42 )
    {
      if ( v107 >= 0 )
      {
        if ( -858993459 * ((*(_DWORD *)(a1 + 356) - *(_DWORD *)(a1 + 352)) >> 2) < (unsigned int)(954437177
                                                                                                * ((*(_DWORD *)(a1 + 344)
                                                                                                  - *(_DWORD *)(a1 + 340)) >> 3)) )
          rglMesh::generate_skin_data((rglMesh *)a1);
        if ( *(_DWORD *)(v20 + 344) != *(_DWORD *)(v20 + 340) )
        {
          v53 = 0;
          do
          {
            v114 = (unsigned __int8)v107;
            v112 = 1065353216;
            v113 = 0;
            v54 = *(_DWORD *)(a1 + 356);
            if ( v54 == *(_DWORD *)(a1 + 360) )
            {
              std::vector<rglCorner_skin_data>::_M_emplace_back_aux<rglCorner_skin_data const&>(a1 + 352, &v112);
            }
            else
            {
              v55 = 0;
              if ( v54 )
              {
                v56 = v113;
                v57 = v114;
                *(_QWORD *)v54 = v112;
                *(_QWORD *)(v54 + 8) = v56;
                *(_DWORD *)(v54 + 16) = v57;
                v55 = *(_DWORD *)(a1 + 356);
              }
              *(_DWORD *)(a1 + 356) = v55 + 20;
            }
            ++v53;
          }
          while ( v53 < 954437177 * ((*(_DWORD *)(v20 + 344) - *(_DWORD *)(v20 + 340)) >> 3) );
        }
      }
    }
    else
    {
      if ( -858993459 * ((*(_DWORD *)(a1 + 356) - *(_DWORD *)(a1 + 352)) >> 2) < (unsigned int)(954437177
                                                                                              * ((*(_DWORD *)(a1 + 344)
                                                                                                - *(_DWORD *)(a1 + 340)) >> 3)) )
      {
        rglMesh::generate_skin_data((rglMesh *)a1);
        v42 = *(_DWORD *)(v9 + 352);
        v41 = *(_DWORD *)(v9 + 356);
      }
      if ( v41 != v42 )
      {
        v43 = 0;
        v44 = 0;
        do
        {
          v45 = (__int64 *)(v42 + v43);
          v46 = *v45;
          v47 = v45[1];
          v48 = *((_DWORD *)v45 + 4);
          v115 = v46;
          v116 = v47;
          v117 = v48;
          v49 = *(_DWORD *)(a1 + 356);
          if ( v49 == *(_DWORD *)(a1 + 360) )
          {
            std::vector<rglCorner_skin_data>::_M_emplace_back_aux<rglCorner_skin_data const&>(a1 + 352, &v115);
          }
          else
          {
            v50 = 0;
            if ( v49 )
            {
              v51 = v116;
              v52 = v117;
              *(_QWORD *)v49 = v115;
              *(_QWORD *)(v49 + 8) = v51;
              *(_DWORD *)(v49 + 16) = v52;
              v50 = *(_DWORD *)(a1 + 356);
            }
            *(_DWORD *)(a1 + 356) = v50 + 20;
          }
          v42 = *(_DWORD *)(v9 + 352);
          v43 += 20;
          ++v44;
        }
        while ( v44 < -858993459 * ((*(_DWORD *)(v9 + 356) - v42) >> 2) );
      }
    }
    v58 = *(_DWORD *)(v20 + 340);
    if ( *(_DWORD *)(v20 + 344) != v58 )
    {
      v59 = 0;
      v60 = 0;
      do
      {
        v61 = (float *)(v58 + v59);
        qmemcpy(v111, (const void *)(v58 + v59), sizeof(v111));
        LOWORD(v111[7]) -= 21845 * ((v104 - v105) >> 3);
        v62 = v61[1];
        v63 = *v61 * a3[2];
        v64 = a3[4] * v62;
        v65 = *a3 * *v61;
        v66 = v62 * a3[5];
        v67 = v61[2];
        v68 = *v61 * a3[1];
        v69 = v62 * a3[6];
        v70 = a3[9];
        v71 = a3[10];
        v72 = -16777216;
        *(float *)v111 = (float)(v65 + v64) + (float)(a3[8] * v67);
        *((float *)v111 + 1) = (float)(v68 + v66) + (float)(v67 * v70);
        *(float *)&v111[1] = (float)(v63 + v69) + (float)(v67 * v71);
        *((float *)&v111[5] + 1) = *(float *)&v111[1];
        *(double *)((char *)&v111[4] + 4) = v111[0];
        v73 = (unsigned int)(float)((float)((float)((float)HIBYTE(a5) / 255.0)
                                          * (float)((float)HIBYTE(HIDWORD(v111[7])) / 255.0))
                                  * 256.0);
        v74 = (unsigned int)(float)((float)((float)((float)BYTE2(a5) / 255.0) * (float)((float)BYTE6(v111[7]) / 255.0))
                                  * 256.0);
        v75 = (unsigned int)(float)((float)((float)((float)BYTE1(a5) / 255.0) * (float)((float)BYTE5(v111[7]) / 255.0))
                                  * 256.0);
        v76 = (unsigned int)(float)((float)((float)((float)(unsigned __int8)a5 / 255.0)
                                          * (float)((float)BYTE4(v111[7]) / 255.0))
                                  * 256.0);
        if ( v73 < 0xFF )
          v72 = v73 << 24;
        v77 = 16711680;
        if ( v74 < 0xFF )
          v77 = v74 << 16;
        v78 = v77 | v72;
        v79 = 65280;
        if ( v75 < 0xFF )
          v79 = v75 << 8;
        v80 = v78 | v79;
        if ( v76 >= 0xFF )
          v76 = 255;
        HIDWORD(v111[7]) = v80 | v76;
        LODWORD(v111[8]) = v80 | v76;
        v81 = *(double **)(a1 + 344);
        if ( v81 == *(double **)(a1 + 348) )
        {
          std::vector<rglCorner>::_M_emplace_back_aux<rglCorner const&>(v109, v111);
        }
        else
        {
          v82 = 0;
          if ( v81 )
          {
            qmemcpy(v81, v111, 0x48u);
            v82 = *(_DWORD *)(a1 + 344);
          }
          *(_DWORD *)(a1 + 344) = v82 + 72;
        }
        v58 = *(_DWORD *)(v20 + 340);
        v59 += 72;
        ++v60;
      }
      while ( v60 < 954437177 * ((*(_DWORD *)(v20 + 344) - v58) >> 3) );
    }
    v83 = v106;
    if ( !*(_BYTE *)(v106 + 400) )
    {
      v83 = v106;
      do
        v83 = *(_DWORD *)(v83 + 160);
      while ( !*(_BYTE *)(v83 + 400) );
    }
    v84 = *(_DWORD *)(v83 + 388);
    if ( *(_DWORD *)(v83 + 392) != v84 )
    {
      v85 = (int *)(a1 + 388);
      v86 = 0;
      v87 = 2;
      do
      {
        v110 = *(_WORD *)(v84 + v87 - 2) - 29127 * ((v102 - v103) >> 3);
        if ( a6 )
        {
          v88 = *(_WORD *)(v84 + v87);
          v89 = *(_WORD *)(v84 + v87 + 2);
          if ( !*(_BYTE *)(a1 + 400) )
          {
            std::vector<rglMesh_face>::operator=(a1 + 388, *(_DWORD *)(a1 + 160) + 388);
            *(_BYTE *)(a1 + 400) = 1;
          }
          v90 = v88 - 29127 * ((v102 - v103) >> 3);
          v91 = v89 - 29127 * ((v102 - v103) >> 3);
          v92 = *(_DWORD *)(a1 + 388);
          v93 = *(_DWORD *)(a1 + 392) - v92;
          v94 = -1431655765 * (v93 >> 1);
          if ( v93 == -6 )
          {
            if ( v94 + 1 < v94 )
              *(_DWORD *)(a1 + 392) = v92 + 6 * (v94 + 1);
          }
          else
          {
            std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1, v93, v94 + 1 < v94);
            v92 = *v85;
          }
          *(_WORD *)(v92 + 6 * v94) = v110;
          *(_WORD *)(*v85 + 6 * v94 + 2) = v91;
          *(_WORD *)(*v85 + 6 * v94 + 4) = v90;
        }
        else
        {
          v95 = *(_WORD *)(v84 + v87);
          v96 = *(_WORD *)(v84 + v87 + 2);
          if ( !*(_BYTE *)(a1 + 400) )
          {
            std::vector<rglMesh_face>::operator=(a1 + 388, *(_DWORD *)(a1 + 160) + 388);
            *(_BYTE *)(a1 + 400) = 1;
          }
          v97 = v95 - 29127 * ((v102 - v103) >> 3);
          v98 = v96 - 29127 * ((v102 - v103) >> 3);
          v99 = *(_DWORD *)(a1 + 388);
          v100 = *(_DWORD *)(a1 + 392) - v99;
          v101 = -1431655765 * (v100 >> 1);
          if ( v100 == -6 )
          {
            if ( v101 + 1 < v101 )
              *(_DWORD *)(a1 + 392) = v99 + 6 * (v101 + 1);
          }
          else
          {
            std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1, v100, v101 + 1 < v101);
            v99 = *v85;
          }
          *(_WORD *)(v99 + 6 * v101) = v110;
          *(_WORD *)(*v85 + 6 * v101 + 2) = v97;
          *(_WORD *)(*v85 + 6 * v101 + 4) = v98;
        }
        v84 = *(_DWORD *)(v83 + 388);
        v87 += 6;
        ++v86;
      }
      while ( v86 < -1431655765 * ((*(_DWORD *)(v83 + 392) - v84) >> 1) );
    }
    *(_BYTE *)(a1 + 528) = 1;
    *(_BYTE *)(a1 + 560) = 1;
    return rglBounding_box::relax_with_transformed_bounding_box(a1 + 728, v106 + 728, a3);
  }
  return result;
}
