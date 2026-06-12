/*
 * func-name: _ZN17Terrain_generator26build_flora_meshes_for_setER16Placed_flora_set
 * func-address: 0x113568
 * export-type: decompile
 * callers: 0xe41bc
 * callees: 0x50dac, 0x512bc, 0x51c10, 0xab2b4, 0xacce0, 0xacf50, 0xdd3c4, 0xe43b4, 0xe8ef8, 0x10d82c, 0x111750, 0x1149e4, 0x114b14, 0x1f5580, 0x200d6c, 0x200e9c, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e270, 0x20e318, 0x20e70c, 0x352b90, 0x352e0c, 0x3890b0, 0x3a1134
 */

int __fastcall Terrain_generator::build_flora_meshes_for_set(int a1, int *a2)
{
  int v2; // r7
  int v3; // r8
  int v4; // r1
  int v5; // r6
  float v6; // s2
  float v7; // s1
  float v8; // s0
  float v9; // s8
  float v10; // s4
  float v11; // s6
  float v12; // s5
  float v13; // s3
  float v14; // s7
  float v15; // s14
  float v16; // s13
  float v17; // s12
  float v18; // s0
  float v19; // s18
  float v20; // s4
  float v21; // s22
  float v22; // s9
  float v23; // s7
  float v24; // s11
  float v25; // s5
  float v26; // s13
  __int64 v27; // d16
  __int64 v28; // d17
  _DWORD *v29; // r3
  _DWORD *v30; // r7
  int v31; // r0
  int v32; // r4
  int v33; // r5
  int v34; // r0
  int v35; // r1
  int v36; // r1
  int v37; // r0
  int v38; // r1
  int v39; // r1
  _DWORD *v40; // r5
  int v41; // r0
  int v42; // r2
  int v43; // r0
  int *v44; // r11
  int *v45; // r10
  _DWORD *v46; // r9
  int v47; // r8
  int v48; // r6
  rglMeta_mesh *copy; // r5
  __int64 v50; // d16
  __int64 v51; // d17
  __int64 v52; // d18
  __int64 v53; // d19
  __int64 v54; // d20
  __int64 v55; // d21
  __int64 v56; // d23
  int v57; // s0
  int v58; // s4
  int v59; // r0
  _DWORD *v60; // r1
  int *v61; // r1
  int v62; // r3
  int v63; // t1
  unsigned int v64; // r7
  int v65; // r0
  unsigned int v66; // r9
  int v67; // r1
  int v68; // r0
  _BYTE *v69; // r7
  rglString *v70; // r6
  int v71; // r8
  int v72; // r4
  int v73; // r5
  unsigned int v74; // r11
  int v75; // r4
  const char *v76; // r1
  unsigned int v77; // r3
  int dynamic_material; // r0
  __int64 v79; // d17
  int v80; // r0
  rglString *v81; // r8
  unsigned int v82; // r6
  char *v83; // r4
  __int64 v84; // r0
  int *v85; // r9
  char *v86; // r0
  int *v87; // r0
  _DWORD *v88; // r0
  void **v89; // r6
  _DWORD *v90; // r5
  int v91; // r2
  int v92; // r8
  int v93; // r0
  unsigned int v94; // r2
  unsigned int v95; // r7
  int v96; // r3
  int v97; // r7
  void *v98; // r6
  _DWORD *v99; // r0
  int v100; // r2
  unsigned int v101; // r11
  int v102; // r0
  unsigned int v103; // r9
  char *v104; // r4
  __int64 v105; // r0
  char *v106; // r10
  _DWORD *v107; // r1
  int v108; // r0
  int v109; // r1
  int v110; // r0
  int i; // r3
  int v112; // r8
  int v113; // r2
  int *v114; // r9
  unsigned int v115; // r5
  rglEntity **v116; // r11
  int v117; // r1
  float *v118; // r0
  void *v119; // r6
  rglEntity **v120; // r4
  int v121; // r0
  int v122; // r6
  rglMesh **v123; // r7
  rglMesh *v124; // r0
  rglMesh *v125; // t1
  rglEntity *v126; // r0
  void (__fastcall *v127)(rglEntity *, int *, int); // r3
  int j; // r5
  void *v129; // r0
  int *v131; // [sp+18h] [bp-380h]
  rglScene **v132; // [sp+1Ch] [bp-37Ch]
  int *v133; // [sp+20h] [bp-378h]
  int v134; // [sp+28h] [bp-370h]
  int v135; // [sp+2Ch] [bp-36Ch]
  _DWORD *v136; // [sp+30h] [bp-368h]
  _DWORD *v137; // [sp+34h] [bp-364h]
  _DWORD *v138; // [sp+34h] [bp-364h]
  int *v139; // [sp+38h] [bp-360h]
  _DWORD *v141; // [sp+40h] [bp-358h]
  size_t v142; // [sp+40h] [bp-358h]
  int *v143; // [sp+44h] [bp-354h]
  int v144; // [sp+44h] [bp-354h]
  int *v145; // [sp+48h] [bp-350h]
  int v146; // [sp+4Ch] [bp-34Ch]
  _DWORD *v147; // [sp+4Ch] [bp-34Ch]
  int v148; // [sp+50h] [bp-348h]
  unsigned int v149; // [sp+50h] [bp-348h]
  void **v150; // [sp+50h] [bp-348h]
  int v151; // [sp+54h] [bp-344h]
  int v152; // [sp+54h] [bp-344h]
  _BYTE *v153; // [sp+58h] [bp-340h]
  int *v154; // [sp+5Ch] [bp-33Ch]
  int v155; // [sp+64h] [bp-334h] BYREF
  float v156[16]; // [sp+68h] [bp-330h] BYREF
  _BYTE v157[144]; // [sp+A8h] [bp-2F0h] BYREF
  char v158; // [sp+138h] [bp-260h] BYREF
  int v159; // [sp+1C8h] [bp-1D0h]
  int v160; // [sp+1CCh] [bp-1CCh]
  void *v161; // [sp+1D0h] [bp-1C8h] BYREF
  _DWORD *v162; // [sp+1D4h] [bp-1C4h]
  int v163; // [sp+1D8h] [bp-1C0h]
  __int64 v164; // [sp+1E0h] [bp-1B8h] BYREF
  __int64 v165; // [sp+1E8h] [bp-1B0h]
  __int64 v166; // [sp+1F0h] [bp-1A8h]
  __int64 v167; // [sp+1F8h] [bp-1A0h]
  __int64 v168; // [sp+200h] [bp-198h]
  __int64 v169; // [sp+208h] [bp-190h]
  __int64 v170; // [sp+210h] [bp-188h]
  __int64 v171; // [sp+218h] [bp-180h]
  _DWORD v172[72]; // [sp+220h] [bp-178h] BYREF
  int v173; // [sp+340h] [bp-58h]
  __int64 v174; // [sp+344h] [bp-54h]

  v133 = a2;
  memset(v172, 0, sizeof(v172));
  v173 = 0;
  v174 = 0;
  v153 = 0;
  v154 = 0;
  if ( *a2 >= 1 )
  {
    v132 = (rglScene **)((char *)&unk_F9203C + a1);
    v2 = 0;
    v131 = (int *)((char *)&unk_F9310C + a1);
    v153 = 0;
    v154 = 0;
    v145 = 0;
    do
    {
      v3 = a2[2];
      v134 = v2;
      v5 = v3 + 164 * v2;
      v4 = *(_DWORD *)v5;
      v6 = *(float *)(v5 + 24);
      v7 = *(float *)(v5 + 28);
      v8 = *(float *)(v5 + 84);
      v9 = *(float *)(v5 + 20);
      v10 = *(float *)(v5 + 36);
      v11 = v8 * v7;
      v12 = *(float *)(v5 + 88);
      v13 = v8 * v6;
      v14 = *(float *)(v5 + 40);
      v15 = v8 * v9;
      v16 = *(float *)(v5 + 44);
      v17 = v12 * v10;
      v18 = v14 * 0.0;
      v19 = *(float *)(v5 + 60);
      v20 = v10 * 0.0;
      v21 = *(float *)(v5 + 92);
      v22 = v12 * v14;
      v23 = *(float *)(v5 + 52);
      v24 = v12 * v16;
      v25 = v16 * 0.0;
      v26 = *(float *)(v5 + 56);
      *(float *)&v164 = (float)(v15 + v20) + (float)(v23 * 0.0);
      *((float *)&v164 + 1) = (float)(v13 + v18) + (float)(v26 * 0.0);
      *(float *)&v165 = (float)(v11 + v25) + (float)(v19 * 0.0);
      *(float *)&v166 = (float)((float)(v9 * 0.0) + v17) + (float)(v23 * 0.0);
      *((float *)&v166 + 1) = (float)((float)(v6 * 0.0) + v22) + (float)(v26 * 0.0);
      *(float *)&v167 = (float)((float)(v7 * 0.0) + v24) + (float)(v19 * 0.0);
      *(float *)&v168 = (float)((float)(v9 * 0.0) + v20) + (float)(v21 * v23);
      *((float *)&v168 + 1) = (float)((float)(v6 * 0.0) + v18) + (float)(v21 * v26);
      *(float *)&v169 = (float)((float)(v7 * 0.0) + v25) + (float)(v21 * v19);
      v27 = *(_QWORD *)(v5 + 68);
      v28 = *(_QWORD *)(v5 + 76);
      v29 = (_DWORD *)(flora_kinds + 168 * v4);
      v161 = 0;
      v170 = v27;
      v171 = v28;
      v162 = 0;
      v163 = 0;
      v137 = v29;
      v30 = (_DWORD *)(v5 + 100);
      v31 = *(_DWORD *)(v5 + 100) + 100 * v29[38];
      *(_DWORD *)(v5 + 100) = v31;
      v32 = v31 % v29[38];
      *(_DWORD *)(v5 + 100) = v32;
      v33 = *v131;
      v34 = *(_DWORD *)(v5 + 4) / *v131;
      v35 = 0;
      if ( v34 >= 0 )
      {
        v36 = *(_DWORD *)((char *)&unk_FB4D20 + a1);
        if ( v34 >= v36 )
          v34 = v36 - 1;
        v35 = v34;
      }
      v159 = v35;
      v151 = v3 + 164 * v134;
      v37 = *(_DWORD *)(v151 + 8) / v33;
      v38 = 0;
      if ( v37 >= 0 )
      {
        v39 = *(_DWORD *)((char *)&unk_FB4D24 + a1);
        if ( v37 >= v39 )
          v37 = v39 - 1;
        v38 = v37;
      }
      v160 = v38;
      v40 = v29 + 41;
      v41 = v29[41] + 188 * v32;
      if ( *(int *)(v41 + 12) <= 0 )
      {
        v69 = v153;
      }
      else
      {
        v42 = *(_DWORD *)(v41 + 144);
        if ( rgl_HLSL_mode
          && (v43 = v29[36], (v43 & 0x80000) == 0)
          && (v43 & 0x600000) != 0
          && (v146 = *(_DWORD *)(v42 + 112) - 1, v146 >= 1) )
        {
          v148 = v42;
          if ( !*(_BYTE *)(v151 + 160) )
          {
            v44 = (int *)(v5 + 92);
            v45 = (int *)(v5 + 88);
            v46 = (_DWORD *)(v5 + 84);
            v47 = rglScene::add_new_tree_entity(*v132, 9);
            v48 = 0;
            copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(*(rglMeta_mesh **)(*v40 + 188 * *v30 + 144), 0);
            rglEntity::add_meta_mesh((rglEntity *)v47, copy);
            v50 = v164;
            v51 = v165;
            v52 = v168;
            v53 = v169;
            v54 = v166;
            v55 = v167;
            v56 = v171;
            *(_QWORD *)(v47 + 136) = v170;
            *(_QWORD *)(v47 + 144) = v56;
            *(_QWORD *)(v47 + 120) = v52;
            *(_QWORD *)(v47 + 128) = v53;
            *(_QWORD *)(v47 + 104) = v54;
            *(_QWORD *)(v47 + 112) = v55;
            *(_QWORD *)(v47 + 88) = v50;
            *(_QWORD *)(v47 + 96) = v51;
            v57 = *v44;
            v58 = *v45;
            *(_DWORD *)(v47 + 300) = *v46;
            *(_DWORD *)(v47 + 304) = v58;
            *(_DWORD *)(v47 + 308) = v57;
            *((_DWORD *)copy + 46) = 0x1FFFF;
            v59 = *((_DWORD *)copy + 28);
            if ( v59 >= 1 )
            {
              do
              {
                v60 = (_DWORD *)((char *)copy + 12 * v48);
                v63 = v60[13];
                v61 = v60 + 13;
                v62 = v63;
                v64 = 0;
                if ( v61[1] != v63 )
                {
                  do
                  {
                    v65 = *(_DWORD *)(v62 + 4 * v64++);
                    *(_DWORD *)(v65 + 508) = 0x1FFFF;
                    v62 = *v61;
                  }
                  while ( v64 < (v61[1] - *v61) >> 2 );
                  v59 = *((_DWORD *)copy + 28);
                }
                ++v48;
              }
              while ( v48 < v59 );
            }
          }
          v66 = 0;
          v67 = v148 + 12 * v146;
          v68 = *(_DWORD *)(v67 + 52);
          v143 = (int *)(v67 + 52);
          v69 = v153;
          v141 = (_DWORD *)(v67 + 56);
          v70 = (rglString *)&v158;
          if ( *(_DWORD *)(v67 + 56) != v68 )
          {
            do
            {
              v71 = *(_DWORD *)(v68 + 4 * v66);
              rglString::rglString(v70, "nt_low_material");
              rglString::append(v70, (const rglString *)(*(_DWORD *)(v71 + 308) + 4));
              v72 = 0;
              v73 = 0;
              v74 = ((char *)v154 - v69) >> 2;
              if ( !v74 )
                goto LABEL_28;
              do
              {
                if ( rglString::same_as((rglString *)(*(_DWORD *)&v69[4 * v72] + 164), v70) == 1 )
                  v73 = *(_DWORD *)&v69[4 * v72];
                ++v72;
              }
              while ( v74 != v72 );
              if ( !v73 )
              {
LABEL_28:
                v149 = v66;
                v73 = operator new(0x310u);
                rglMesh::rglMesh((rglMesh *)v73);
                *(_DWORD *)(v73 + 508) = 0xFFFF;
                v75 = rglString::operator==(*(_DWORD *)(*(_DWORD *)(v71 + 308) + 332) + 4, "flora_shader");
                v76 = "tree_billboards_bark";
                if ( v75 )
                  v76 = "tree_billboards_flora";
                rglString::rglString((rglString *)v157, v76);
                v77 = 67117056;
                if ( v75 )
                  v77 = 67117060;
                dynamic_material = rglResource_manager::get_dynamic_material(
                                     (rglResource_manager *)&rgl_rm,
                                     v70,
                                     (const rglString *)v157,
                                     v77);
                *(_DWORD *)(dynamic_material + 336) = *(_DWORD *)(*(_DWORD *)(v71 + 308) + 336);
                *(_DWORD *)(dynamic_material + 340) = *(_DWORD *)(*(_DWORD *)(v71 + 308) + 340);
                *(_DWORD *)(dynamic_material + 344) = *(_DWORD *)(*(_DWORD *)(v71 + 308) + 344);
                *(_DWORD *)(dynamic_material + 348) = *(_DWORD *)(*(_DWORD *)(v71 + 308) + 348);
                *(_DWORD *)(dynamic_material + 352) = *(_DWORD *)(*(_DWORD *)(v71 + 308) + 352);
                v79 = *(_QWORD *)(*(_DWORD *)(v71 + 308) + 320);
                *(_QWORD *)(dynamic_material + 312) = *(_QWORD *)(*(_DWORD *)(v71 + 308) + 312);
                *(_QWORD *)(dynamic_material + 320) = v79;
                *(_DWORD *)(dynamic_material + 328) = *(_DWORD *)(*(_DWORD *)(v71 + 308) + 328);
                rglMesh::set_material(v73, dynamic_material);
                rglString::operator=(v73 + 164, v70);
                *(_DWORD *)(v73 + 336) = 0;
                if ( *(_DWORD *)(v73 + 520) )
                {
                  *(_DWORD *)(v73 + 520) = 0;
                  *(_BYTE *)(v73 + 781) = 0;
                }
                if ( *(_DWORD *)(v73 + 552) )
                {
                  *(_DWORD *)(v73 + 552) = 0;
                  *(_BYTE *)(v73 + 781) = 0;
                }
                if ( v154 == v145 )
                {
                  v80 = ((char *)v154 - v69) >> 2;
                  v81 = v70;
                  if ( !v74 )
                    v80 = 1;
                  v82 = v74 + v80;
                  v83 = 0;
                  v84 = (v74 + v80 < v74) | 0x100000000LL;
                  if ( !(v82 >> 30) )
                    HIDWORD(v84) = v82 >> 30;
                  if ( v84 )
                    v82 = 0x3FFFFFFF;
                  if ( v82 )
                  {
                    if ( v82 >= 0x40000000 )
LABEL_134:
                      sub_3890B0();
                    v83 = (char *)operator new(4 * v82);
                  }
                  v85 = (int *)&v83[4 * v74];
                  if ( v85 )
                    *v85 = v73;
                  if ( v74 )
                    memmove(v83, v69, (char *)v154 - v69);
                  if ( v69 )
                    operator delete(v69);
                  v154 = v85 + 1;
                  v86 = &v83[4 * v82];
                  v69 = v83;
                  v70 = v81;
                  v145 = (int *)v86;
                }
                else
                {
                  v87 = 0;
                  if ( v154 )
                  {
                    v87 = v154;
                    *v154 = v73;
                  }
                  v154 = v87 + 1;
                }
                rglString::~rglString((rglString *)v157);
                v66 = v149;
              }
              rglMesh::add_mesh_aux(v73, *(_DWORD *)(*v143 + 4 * v66), (float *)&v164, -1, 0xFFFFFFFF, 0);
              rglString::~rglString(v70);
              ++v66;
              v68 = *v143;
            }
            while ( v66 < (*v141 - *v143) >> 2 );
          }
        }
        else
        {
          std::vector<rglMesh *>::operator=(&v161, v42 + 52);
          v69 = v153;
        }
      }
      v153 = v69;
      *(_DWORD *)(v151 + 156) = 0;
      v139 = (int *)(v151 + 156);
      v88 = v162;
      if ( v162 != v161 )
      {
        v138 = v137 + 36;
        v135 = 3 * v160;
        v89 = (void **)&v172[15 * v159 + 3 * v160];
        v136 = &v172[15 * v159];
        v90 = v89 + 1;
        v147 = v89 + 2;
        v91 = 0;
        v88 = v161;
        v150 = (void **)&v136[3 * v160];
        do
        {
          v92 = v88[v91];
          v144 = v91;
          v93 = v136[v135];
          v94 = 0;
          do
          {
            if ( v94 >= (*v90 - v93) >> 2 )
              goto LABEL_69;
            v95 = v94 + 1;
            v96 = v94;
            if ( *(_DWORD *)(v92 + 308) != *(_DWORD *)(*(_DWORD *)(v93 + 4 * v94) + 308) )
              v96 = -1;
            ++v94;
          }
          while ( v96 == -1 );
          if ( (unsigned int)(954437177
                            * ((*(_DWORD *)(*(_DWORD *)(v93 + 4 * v96) + 344)
                              - *(_DWORD *)(*(_DWORD *)(v93 + 4 * v96) + 340)) >> 3)) <= 0x7D00 )
          {
            v101 = v95 - 1;
          }
          else
          {
LABEL_69:
            v97 = operator new(0x310u);
            rglMesh::rglMesh((rglMesh *)v97);
            *(_DWORD *)(v97 + 308) = *(_DWORD *)(v92 + 308);
            *(_DWORD *)(v97 + 508) = 0x1FFFF;
            if ( *(_DWORD *)(v97 + 552) )
            {
              *(_DWORD *)(v97 + 552) = 0;
              *(_BYTE *)(v97 + 781) = 0;
            }
            if ( *(_DWORD *)(v97 + 520) )
            {
              *(_DWORD *)(v97 + 520) = 0;
              *(_BYTE *)(v97 + 781) = 0;
            }
            v98 = *v89;
            v99 = (_DWORD *)*v90;
            v100 = *v90 - (_DWORD)v98;
            v142 = v100;
            v101 = v100 >> 2;
            if ( *v90 == *v147 )
            {
              v102 = v100 >> 2;
              if ( !v101 )
                v102 = 1;
              v103 = v101 + v102;
              v104 = 0;
              v105 = (v101 + v102 < v101) | 0x100000000LL;
              if ( !(v103 >> 30) )
                HIDWORD(v105) = v103 >> 30;
              if ( v105 )
                v103 = 0x3FFFFFFF;
              if ( v103 )
              {
                if ( v103 >= 0x40000000 )
                  goto LABEL_134;
                v104 = (char *)operator new(4 * v103);
              }
              v106 = &v104[4 * v101];
              if ( v106 )
                *(_DWORD *)v106 = v97;
              if ( v101 )
                memmove(v104, v98, v142);
              if ( v98 )
                operator delete(v98);
              v89 = v150;
              *v150 = v104;
              *v90 = v106 + 4;
              *v147 = &v104[4 * v103];
            }
            else
            {
              v107 = 0;
              if ( v99 )
              {
                *v99 = v97;
                v107 = (_DWORD *)*v90;
              }
              v89 = v150;
              *v90 = v107 + 1;
            }
          }
          if ( *v139 <= 3 )
          {
            *(_DWORD *)(v151 + 4 * *v139 + 108) = *((_DWORD *)*v89 + v101);
            *(_DWORD *)(v151 + 4 * *v139 + 124) = 954437177
                                                * ((*(_DWORD *)(*((_DWORD *)*v89 + v101) + 344)
                                                  - *(_DWORD *)(*((_DWORD *)*v89 + v101) + 340)) >> 3);
          }
          v108 = *((_DWORD *)*v89 + v101);
          if ( (*((_BYTE *)v138 + 2) & 2) != 0 )
            rglMesh::add_point_up_mesh(v108, v92, &v164, -1);
          else
            rglMesh::add_mesh_aux(v108, v92, (float *)&v164, -1, 0xFFFFFFFF, 0);
          if ( *v139 <= 3 )
            *(_DWORD *)(v151 + 4 * (*v139)++ + 140) = 954437177
                                                    * ((*(_DWORD *)(*((_DWORD *)*v89 + v101) + 344)
                                                      - *(_DWORD *)(*((_DWORD *)*v89 + v101) + 340)) >> 3);
          v88 = v161;
          v91 = v144 + 1;
        }
        while ( v144 + 1 < (unsigned int)(((char *)v162 - (_BYTE *)v161) >> 2) );
      }
      if ( v88 )
        operator delete(v88);
      a2 = v133;
      v2 = v134 + 1;
    }
    while ( v134 + 1 < *v133 );
  }
  v109 = *(_DWORD *)((char *)&unk_FB4D24 + a1);
  if ( v109 >= 1 )
  {
    v110 = *(_DWORD *)((char *)&unk_FB4D20 + a1);
    for ( i = 0; i < v109; ++i )
    {
      v112 = 0;
      v152 = i;
      if ( v110 >= 1 )
      {
        do
        {
          v114 = &v172[15 * v112 + 3 * i];
          v113 = *v114;
          if ( v114[1] != *v114 )
          {
            v115 = 0;
            v116 = (rglEntity **)((char *)&unk_FB4D28 + 20 * v112 + 4 * i + a1);
            do
            {
              if ( !rgl_HLSL_mode )
              {
                v117 = *(_DWORD *)(v113 + 4 * v115);
                if ( (*(_BYTE *)(*(_DWORD *)(v117 + 308) + 164) & 0x40) == 0 )
                {
                  v118 = *(float **)((char *)&unk_FB4D20 + a1 - 142564);
                  v156[0] = 1.0;
                  v156[1] = 0.0;
                  v156[2] = 0.0;
                  v156[4] = 0.0;
                  v156[5] = 1.0;
                  v156[6] = 0.0;
                  v156[8] = 0.0;
                  v156[9] = 0.0;
                  v156[10] = 1.0;
                  memset(&v156[12], 0, 12);
                  rglScene::shade_mesh(v118, v117, v156, 1);
                  v113 = *v114;
                }
              }
              rglMesh::recompute_bounding_box(*(rglMesh **)(v113 + 4 * v115));
              rglEntity::add_mesh(*v116, *(rglMesh **)(*v114 + 4 * v115));
              v113 = *v114;
              ++v115;
            }
            while ( v115 < (v114[1] - *v114) >> 2 );
            i = v152;
            v110 = *(_DWORD *)((char *)&unk_FB4D20 + a1);
          }
          ++v112;
        }
        while ( v112 < v110 );
        v109 = *(_DWORD *)((char *)&unk_FB4D24 + a1);
      }
    }
  }
  v119 = v153;
  if ( rgl_HLSL_mode )
  {
    *(_DWORD *)((char *)&unk_FB4D8C + a1) = 0;
    v120 = (rglEntity **)((char *)&unk_FB4D8C + a1);
    v121 = rglScene::add_entity(*(rglScene **)((char *)&unk_F9203C + a1), 9);
    *(_DWORD *)((char *)&unk_FB4D8C + a1) = v121;
    *(_DWORD *)(*(_DWORD *)((char *)&unk_F9203C + a1) + 132) = v121;
    if ( ((char *)v154 - v153) >> 2 )
    {
      v122 = ((char *)v154 - v153) >> 2;
      v123 = (rglMesh **)v153;
      do
      {
        rglMesh::recompute_bounding_box(*v123);
        v124 = *v123;
        if ( *((_DWORD *)*v123 + 138) )
        {
          *((_DWORD *)v124 + 138) = 0;
          *((_BYTE *)v124 + 781) = 0;
          v124 = *v123;
        }
        if ( *((_DWORD *)v124 + 130) )
        {
          *((_DWORD *)v124 + 130) = 0;
          *((_BYTE *)v124 + 781) = 0;
          v124 = *v123;
        }
        *((_DWORD *)v124 + 176) = 10;
        *((_BYTE *)v124 + 781) = 0;
        v125 = *v123++;
        rglEntity::add_mesh(*v120, v125);
        --v122;
      }
      while ( v122 );
    }
    v126 = *v120;
    v127 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)*v120 + 28);
    v155 = 1176256512;
    v127(v126, &v155, 1);
    v119 = v153;
  }
  if ( v119 )
    operator delete(v119);
  for ( j = 0; j != 300; j += 12 )
  {
    v129 = *(void **)((char *)&v173 - j);
    if ( v129 )
      operator delete(v129);
  }
  return _stack_chk_guard;
}
