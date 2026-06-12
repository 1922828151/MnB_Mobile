/*
 * func-name: _ZN10rglAI_mesh18get_path_bwn_facesEP15rglAI_mesh_faceS1_PS1_P12rglPath_edgeRiS5_RKiS7_S7_RKf
 * func-address: 0x5f658
 * export-type: decompile
 * callers: 0x5ea50
 * callees: 0x516b8, 0xafe2c, 0xaff64, 0xb009c, 0x352e0c
 */

int __fastcall rglAI_mesh::get_path_bwn_faces(
        int *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int *a6,
        _DWORD *a7,
        _DWORD *a8,
        int a9,
        int a10,
        float *a11)
{
  void *v14; // r0
  int v15; // r0
  int i; // r0
  float v17; // s0
  float v18; // r0
  int v19; // r1
  int v20; // r0
  __int64 v21; // d16
  int v22; // r2
  int v23; // r1
  int v24; // r3
  int v25; // r7
  float v26; // r0
  int v27; // r12
  int v28; // r5
  int v29; // r4
  int v30; // r2
  float *v31; // r6
  int v32; // r5
  __int64 v33; // d16
  int v34; // r0
  int j; // r1
  int v36; // r0
  __int64 v37; // d16
  int v38; // r1
  int v39; // r1
  int v40; // t1
  __int64 v41; // d16
  int v42; // lr
  int v43; // r9
  float v44; // r8
  int v45; // r3
  int v46; // r4
  int v47; // r1
  int v48; // r3
  __int64 *v49; // r4
  __int64 v50; // d16
  int v51; // r5
  int v52; // r1
  __int64 *v53; // r2
  __int64 v54; // d16
  int v55; // r3
  int v56; // r1
  float *v57; // r4
  int v58; // r2
  __int64 v59; // d16
  int v60; // r8
  int v61; // r9
  int v62; // r0
  unsigned int v63; // r5
  bool v64; // zf
  float v65; // s16
  float v66; // s18
  float v67; // s22
  float v68; // s20
  float v69; // s24
  int v70; // r4
  float v71; // s0
  int v72; // r0
  float *v73; // r1
  float v74; // s2
  unsigned int v75; // s16
  float v76; // r0
  int v77; // r0
  int v78; // r1
  int v79; // r1
  unsigned __int64 v80; // d16
  int v81; // r2
  int v82; // r3
  int v83; // r7
  float v84; // r0
  int v85; // r1
  int v86; // r5
  int v87; // r6
  int v88; // r5
  int v89; // r4
  float *v90; // r7
  __int64 v91; // d16
  unsigned int v92; // r1
  unsigned int *v93; // r2
  int v94; // r0
  int v95; // r10
  int v96; // r3
  int v97; // r2
  int v98; // r4
  int v99; // r3
  int v100; // r7
  int v101; // r6
  int v102; // r3
  int v103; // r7
  float *v104; // r6
  float *v105; // r7
  float v106; // s2
  float v107; // s4
  int v108; // r0
  int v109; // r1
  __int64 v110; // d16
  int v111; // r1
  int v112; // r0
  __int64 v113; // d16
  int result; // r0
  unsigned int v115; // [sp+4h] [bp-8094h]
  int v117; // [sp+Ch] [bp-808Ch]
  int *v118; // [sp+10h] [bp-8088h]
  unsigned int v119; // [sp+14h] [bp-8084h]
  _DWORD v120[8186]; // [sp+18h] [bp-8080h] BYREF
  unsigned __int64 v121; // [sp+8028h] [bp-70h] BYREF
  float v122; // [sp+8030h] [bp-68h]
  __int64 v123; // [sp+8038h] [bp-60h] BYREF
  float v124; // [sp+8040h] [bp-58h]

  std::make_heap<__gnu_cxx::__normal_iterator<rglAIque_element *,std::vector<rglAIque_element>>,std::less<rglAIque_element>>(
    0,
    0);
  v14 = (void *)a1[1];
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( v14 )
    operator delete(v14);
  v15 = *a1;
  if ( *a1 >= 1000000001 )
  {
    for ( i = a1[17]; i; i = *(_DWORD *)(i + 16) )
      *(_DWORD *)(i + 20) = 0;
    v15 = 0;
    *a1 = 0;
  }
  *a1 = v15 + 3;
  v17 = *(float *)(a3 + 28) - *(float *)(a2 + 28);
  v115 = a2;
  v119 = a3;
  v18 = sqrtf(
          (float)(v17 * v17)
        + (float)((float)(*(float *)(a3 + 32) - *(float *)(a2 + 32)) * (float)(*(float *)(a3 + 32) - *(float *)(a2 + 32))));
  *(_DWORD *)(a2 + 20) = *a1 + 1;
  v19 = 0;
  *(_DWORD *)(a2 + 24) = a2;
  v123 = a2;
  v124 = v18;
  v20 = a1[2];
  if ( v20 == a1[3] )
  {
    std::vector<rglAIque_element>::_M_emplace_back_aux<rglAIque_element const&>(a1 + 1, &v123);
    v22 = a1[2];
  }
  else
  {
    if ( v20 )
    {
      v21 = v123;
      *(float *)(v20 + 8) = v124;
      *(_QWORD *)v20 = v21;
      v19 = a1[2];
    }
    v22 = v19 + 12;
    a1[2] = v19 + 12;
  }
  v23 = a1[1];
  v118 = a1 + 1;
  v24 = *(_DWORD *)(v22 - 12);
  v25 = -1431655765 * ((v22 - v23) >> 2);
  v26 = *(float *)(v22 - 4);
  v27 = *(_DWORD *)(v22 - 8);
  v28 = v25 - 1;
  if ( v25 - 1 < 1 )
  {
    v30 = v25 - 1;
LABEL_17:
    v32 = v23 + 12 * v30;
  }
  else
  {
    while ( 1 )
    {
      v29 = v28 - 1;
      v30 = (v28 - 1) / 2;
      v31 = (float *)(v23 + 12 * v30);
      v32 = v23 + 12 * v28;
      if ( v31[2] <= v26 )
        break;
      v33 = *(_QWORD *)v31;
      *(float *)(v32 + 8) = v31[2];
      *(_QWORD *)v32 = v33;
      v28 = v30;
      if ( v29 <= 1 )
        goto LABEL_17;
    }
  }
  *(_DWORD *)v32 = v24;
  *(_DWORD *)(v32 + 4) = v27;
  *(float *)(v32 + 8) = v26;
  *a7 = 0;
  v34 = *a1;
  for ( j = *(_DWORD *)(v119 + 20); j <= *a1; j = *(_DWORD *)(v119 + 20) )
  {
    if ( a1[1] == a1[2] || *((float *)&v123 + 1) >= 1000000.0 )
      break;
    ++*a7;
    v36 = a1[1];
    v37 = *(_QWORD *)v36;
    v124 = *(float *)(v36 + 8);
    v123 = v37;
    v38 = a1[2];
    if ( v38 - v36 >= 13 )
    {
      v40 = *(_DWORD *)(v38 - 12);
      v39 = v38 - 12;
      v117 = v40;
      v41 = *(_QWORD *)v36;
      v42 = *(_DWORD *)(v39 + 4);
      v43 = -1431655765 * ((v39 - v36) >> 2);
      v44 = *(float *)(v39 + 8);
      *(_DWORD *)(v39 + 8) = *(_DWORD *)(v36 + 8);
      v45 = 0;
      *(_QWORD *)v39 = v41;
      if ( v43 - 1 < 2 )
      {
        v47 = 0;
      }
      else
      {
        do
        {
          v46 = (2 * v45) | 1;
          v47 = 2 * v45 + 2;
          v48 = v36 + 12 * v45;
          if ( *(float *)(v36 + 12 * v47 + 8) > *(float *)(v36 + 12 * v46 + 8) )
            v47 = v46;
          v49 = (__int64 *)(v36 + 12 * v47);
          v50 = *v49;
          *(_DWORD *)(v48 + 8) = *((_DWORD *)v49 + 2);
          *(_QWORD *)v48 = v50;
          v45 = v47;
        }
        while ( v47 < (v43 - 1) / 2 );
      }
      if ( (v43 & 1) != 0 )
      {
        v51 = v47;
      }
      else if ( v47 == (v43 - 2) / 2 )
      {
        v51 = (2 * v47) | 1;
        v52 = v36 + 12 * v47;
        v53 = (__int64 *)(v36 + 12 * v51);
        v54 = *v53;
        *(_DWORD *)(v52 + 8) = *((_DWORD *)v53 + 2);
        *(_QWORD *)v52 = v54;
      }
      else
      {
        v51 = v47;
      }
      if ( v51 < 1 )
      {
        v56 = v51;
LABEL_38:
        v58 = v36 + 12 * v56;
      }
      else
      {
        while ( 1 )
        {
          v55 = v51 - 1;
          v56 = (v51 - 1) / 2;
          v57 = (float *)(v36 + 12 * v56);
          v58 = v36 + 12 * v51;
          if ( v57[2] <= v44 )
            break;
          v59 = *(_QWORD *)v57;
          v51 = (v51 - 1) / 2;
          *(float *)(v58 + 8) = v57[2];
          *(_QWORD *)v58 = v59;
          if ( v55 <= 1 )
            goto LABEL_38;
        }
      }
      *(_DWORD *)v58 = v117;
      *(_DWORD *)(v58 + 4) = v42;
      *(float *)(v58 + 8) = v44;
      v38 = a1[2];
    }
    a1[2] = v38 - 12;
    v60 = v123;
    v61 = 0;
    v62 = *(_DWORD *)(v123 + 68);
    if ( v62 >= 1 )
    {
      do
      {
        v63 = *(_DWORD *)(v60 + 4 * v61 + 72);
        v64 = v63 == 0;
        if ( v63 )
          v64 = *(_BYTE *)(v63 + 100) == 0;
        if ( !v64 && *(_DWORD *)(v63 + 20) <= *a1 )
        {
          *(_DWORD *)(v63 + 20) = *a1 + 1;
          *(_DWORD *)(v63 + 24) = v60;
          v65 = *(float *)(v63 + 28);
          v66 = *(float *)(v63 + 32);
          v67 = *((float *)&v123 + 1);
          v68 = *(float *)(v119 + 28);
          v69 = *(float *)(v119 + 32);
          v70 = *(_DWORD *)(*(_DWORD *)(v60 + 4 * v61) + 12);
          v71 = v67
              + sqrtf(
                  (float)((float)(*(float *)(v60 + 28) - v65) * (float)(*(float *)(v60 + 28) - v65))
                + (float)((float)(*(float *)(v60 + 32) - v66) * (float)(*(float *)(v60 + 32) - v66)));
          v72 = *(_DWORD *)(v60 + 4 * v61) + 4 * *a8;
          if ( v70 == v63 )
            v73 = (float *)(v72 + 36);
          else
            v73 = (float *)(v72 + 44);
          v74 = (float)((float)(v68 - v65) * (float)(v68 - v65)) + (float)((float)(v69 - v66) * (float)(v69 - v66));
          *(float *)&v75 = v71 + *v73;
          v76 = sqrtf(v74);
          v121 = __PAIR64__(v75, v63);
          v122 = *(float *)&v75 + v76;
          v77 = a1[2];
          if ( v77 == a1[3] )
          {
            std::vector<rglAIque_element>::_M_emplace_back_aux<rglAIque_element>(v118, &v121);
            v78 = a1[2];
          }
          else
          {
            v79 = 0;
            if ( v77 )
            {
              v80 = v121;
              *(float *)(v77 + 8) = v122;
              *(_QWORD *)v77 = v80;
              v79 = a1[2];
            }
            v78 = v79 + 12;
            a1[2] = v78;
          }
          v81 = *v118;
          v82 = *(_DWORD *)(v78 - 12);
          v83 = -1431655765 * ((v78 - *v118) >> 2);
          v84 = *(float *)(v78 - 4);
          v85 = *(_DWORD *)(v78 - 8);
          v86 = v83 - 1;
          if ( v83 - 1 < 1 )
          {
            v89 = v83 - 1;
LABEL_58:
            v88 = v81 + 12 * v89;
          }
          else
          {
            while ( 1 )
            {
              v87 = v86 - 1;
              v88 = v81 + 12 * v86;
              v89 = v87 / 2;
              v90 = (float *)(v81 + 12 * (v87 / 2));
              if ( v90[2] <= v84 )
                break;
              v91 = *(_QWORD *)v90;
              *(float *)(v88 + 8) = v90[2];
              *(_QWORD *)v88 = v91;
              v86 = v87 / 2;
              if ( v87 <= 1 )
                goto LABEL_58;
            }
          }
          *(_DWORD *)v88 = v82;
          *(_DWORD *)(v88 + 4) = v85;
          *(float *)(v88 + 8) = v84;
          v62 = *(_DWORD *)(v60 + 68);
        }
        ++v61;
      }
      while ( v61 < v62 );
    }
    *(_DWORD *)(v60 + 20) = *a1 + 2;
    v34 = *a1;
  }
  if ( j <= v34 )
  {
    result = 0;
    *a6 = 0;
  }
  else
  {
    v92 = v115;
    v93 = v120;
    v94 = 0;
    v95 = 0;
    if ( v119 != v115 )
    {
      v95 = 0;
      do
      {
        ++v95;
        *v93++ = v119;
        v119 = *(_DWORD *)(v119 + 24);
      }
      while ( v119 != v115 && v95 < 0x2000 );
    }
    v96 = v95 + 1;
    *v93 = v115;
    v97 = v95 + 1;
    if ( v95 + 1 >= 1024 )
      v97 = 1024;
    *a6 = v97;
    if ( v97 > 0 )
    {
      do
      {
        v98 = 0;
        v99 = v120[v95 - v94];
        *(_DWORD *)(a4 + 4 * v94) = v99;
        v100 = *(_DWORD *)(v92 + 68);
        if ( v100 >= 1 )
        {
          v101 = 0;
          while ( *(_DWORD *)(v92 + 72 + 4 * v101) != v99 )
          {
            ++v101;
            v98 = 0;
            if ( v101 >= v100 )
              goto LABEL_76;
          }
          v98 = v101;
        }
LABEL_76:
        v102 = a5 + 16 * v94;
        v103 = *(_DWORD *)(v92 + 4 * v98);
        *(_DWORD *)(v102 + 12) = v103;
        v104 = *(float **)(v103 + 4);
        v105 = *(float **)(v103 + 8);
        v106 = v104[2] + (float)((float)(v105[2] - v104[2]) * *a11);
        v107 = v104[3] + (float)(*a11 * (float)(v105[3] - v104[3]));
        *(float *)v102 = v104[1] + (float)((float)(v105[1] - v104[1]) * *a11);
        *(float *)(v102 + 4) = v106;
        *(float *)(v102 + 8) = v107;
        v92 = *(_DWORD *)(a4 + 4 * v94++);
        v96 = *a6;
      }
      while ( v94 < *a6 );
      if ( v96 > 1 )
      {
        v108 = 1;
        v109 = a5;
        do
        {
          ++v108;
          *(_DWORD *)(v109 + 12) = *(_DWORD *)(v109 + 28);
          v110 = *(_QWORD *)(v109 + 16);
          *(_DWORD *)(v109 + 8) = *(_DWORD *)(v109 + 24);
          *(_QWORD *)v109 = v110;
          v109 += 16;
          v96 = *a6;
        }
        while ( v108 < *a6 );
      }
    }
    v111 = *(_DWORD *)(a4 + 4 * (v96 - 1));
    v112 = a5 + 16 * (v96 - 1);
    v113 = *(_QWORD *)(v111 + 28);
    *(_DWORD *)(v112 + 8) = *(_DWORD *)(v111 + 36);
    *(_QWORD *)v112 = v113;
    return 1;
  }
  return result;
}
