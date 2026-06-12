/*
 * func-name: _ZN17Terrain_generator18build_final_meshesERP7rglMeshb
 * func-address: 0x112864
 * export-type: decompile
 * callers: 0xe41bc
 * callees: 0x512bc, 0xac458, 0xacb9c, 0xacce0, 0xdd3c4, 0xf16b8, 0xf17c4, 0x104668, 0x10d82c, 0x115158, 0x1f6840, 0x200d6c, 0x20ddf0, 0x20df1c, 0x352b90
 */

int __fastcall Terrain_generator::build_final_meshes(Terrain_generator *this, rglMesh **a2, bool a3)
{
  float *v5; // r10
  float v6; // s0
  float v7; // s2
  float v8; // s4
  int v9; // r12
  int v10; // r7
  int v11; // r8
  float *v12; // r4
  float v13; // s6
  int v14; // r6
  float *v15; // r0
  float v16; // s12
  bool v17; // cc
  int v18; // r5
  float v19; // s0
  int v20; // r1
  float v21; // s20
  int *v22; // r6
  int *v23; // r10
  float *v24; // r0
  float v25; // s0
  float v26; // s2
  float *v27; // r0
  float v28; // s4
  float v29; // s2
  float v30; // s0
  float v31; // s10
  float v32; // s8
  float v33; // s4
  float v34; // s2
  float v35; // s4
  float *v36; // r0
  float v37; // s0
  float v38; // s2
  int v39; // r1
  int v40; // r0
  int v41; // r8
  int v42; // r7
  int v43; // r2
  int v44; // r3
  int v45; // r1
  bool v46; // zf
  int v47; // r1
  int v48; // r9
  int v49; // r1
  float v50; // s0
  float v51; // s2
  int v52; // r1
  float v53; // s4
  float v54; // s2
  float v55; // s0
  float v56; // s10
  float v57; // s8
  float v58; // s4
  float v59; // s2
  float v60; // s4
  int v61; // r0
  float v62; // s0
  float v63; // s2
  float v64; // s24
  float v65; // s20
  float v66; // s28
  float v67; // s26
  float v68; // s30
  float v69; // s22
  rglMesh *v70; // r10
  Terrain_generator *v71; // r12
  int v72; // r6
  unsigned int v73; // r0
  unsigned int v74; // r7
  unsigned int v75; // r1
  bool v76; // cf
  unsigned int v77; // r2
  int v78; // r0
  int v79; // r7
  int v80; // r8
  char *v81; // r6
  _DWORD *v82; // r1
  int v83; // r5
  int v84; // r1
  rglMesh *v85; // r6
  _DWORD *v86; // r7
  int v87; // lr
  int v88; // r11
  int v89; // r4
  int v90; // r5
  int v91; // r0
  int v92; // r1
  int v93; // r4
  int v94; // r1
  int v95; // r0
  int *v96; // r1
  int v97; // r9
  int v98; // r6
  int v99; // r0
  Terrain_generator *v100; // r5
  __int16 v101; // r0
  float v102; // s0
  float v103; // s2
  unsigned int v104; // r0
  Terrain_generator *v105; // r4
  int v106; // r6
  int v107; // r10
  int v108; // r0
  int v109; // r2
  unsigned int v110; // r7
  _DWORD *v111; // r1
  rglEntity *v113; // [sp+14h] [bp-194h]
  _DWORD *v115; // [sp+1Ch] [bp-18Ch]
  int v116; // [sp+20h] [bp-188h]
  _DWORD *v117; // [sp+24h] [bp-184h]
  int v118; // [sp+28h] [bp-180h]
  int v119; // [sp+2Ch] [bp-17Ch]
  _DWORD *v120; // [sp+30h] [bp-178h]
  int v121; // [sp+34h] [bp-174h]
  float *v122; // [sp+38h] [bp-170h]
  float *v123; // [sp+3Ch] [bp-16Ch]
  _BOOL4 v124; // [sp+40h] [bp-168h]
  float *v125; // [sp+44h] [bp-164h]
  char *v126; // [sp+48h] [bp-160h]
  int v127; // [sp+4Ch] [bp-15Ch]
  int v128; // [sp+50h] [bp-158h]
  int v129; // [sp+54h] [bp-154h]
  int v130; // [sp+58h] [bp-150h]
  int v131; // [sp+5Ch] [bp-14Ch]
  int v132; // [sp+5Ch] [bp-14Ch]
  int v133; // [sp+5Ch] [bp-14Ch]
  _BYTE v134[148]; // [sp+60h] [bp-148h] BYREF
  int v135; // [sp+F4h] [bp-B4h] BYREF
  __int64 v136; // [sp+F8h] [bp-B0h] BYREF
  int v137; // [sp+100h] [bp-A8h]
  int v138; // [sp+104h] [bp-A4h] BYREF
  _DWORD v139[2]; // [sp+108h] [bp-A0h] BYREF
  __int64 v140; // [sp+110h] [bp-98h] BYREF
  int v141; // [sp+118h] [bp-90h]
  int v142; // [sp+11Ch] [bp-8Ch] BYREF
  int v143; // [sp+120h] [bp-88h]
  int v144; // [sp+124h] [bp-84h]
  int v145; // [sp+128h] [bp-80h]
  int v146; // [sp+12Ch] [bp-7Ch]
  int v147; // [sp+130h] [bp-78h]

  v5 = (float *)((char *)&unk_F9203C + (_DWORD)this);
  v113 = (rglEntity *)rglScene::add_entity(*(rglScene **)((char *)&unk_F9203C + (_DWORD)this), 9);
  v6 = *(float *)(*(_DWORD *)v5 + 92);
  v7 = *(float *)(*(_DWORD *)v5 + 96);
  v8 = *(float *)(*(_DWORD *)v5 + 100);
  v9 = *((_DWORD *)v5 - 4081040);
  if ( v9 >= 0 )
  {
    v10 = *((_DWORD *)this + 638);
    v11 = 0;
    v12 = (float *)((char *)this + 2588);
    v13 = (float)((float)(v5[1051] + v5[1052]) + v5[1053]) * 0.33;
    do
    {
      v14 = -1;
      v15 = v12;
      if ( v10 >= 0 )
      {
        do
        {
          if ( *(int *)v15 >= 0 )
          {
            v16 = (float)((float)-(float)(*(float *)((char *)&unk_F9309C + (_DWORD)this) * v15[4])
                        - (float)(*(float *)((char *)&unk_F93098 + (_DWORD)this) * v15[3]))
                - (float)(*(float *)((char *)&unk_F930A0 + (_DWORD)this) * v15[5]);
            if ( v16 < 0.0 )
              v16 = 0.0;
            *(float *)(**(_DWORD **)(*(_DWORD *)v5 + 184) + 36 * *(_DWORD *)v15 + 32) = (float)(v13 * v15[11]) * v16;
            v10 = *((_DWORD *)this + 638);
          }
          ++v14;
          v15 += 9287;
        }
        while ( v14 < v10 );
        v9 = *((_DWORD *)this + 639);
      }
      v12 += 37;
      v17 = v11++ < v9;
    }
    while ( v17 );
  }
  v18 = 0;
  v19 = (float)(v6 + v7) + v8;
  v20 = 16;
  if ( dword_451130 == 0 || rgl_HLSL_mode != 0 )
    v20 = 15;
  v21 = v19 * 0.3;
  v131 = v20;
  v22 = (int *)((char *)&unk_FB4D20 + (_DWORD)this);
  v23 = (int *)((char *)&unk_FB4D24 + (_DWORD)this);
  do
  {
    if ( v18 > 14 || *((int *)this + 42 * v18 + 42) >= 0 )
    {
      if ( v18 == 15 )
      {
        v24 = (float *)dword_7B18A8;
        v25 = (float)(v24[142] + v24[146]) * 0.5;
        v26 = (float)(v24[143] + v24[147]) * 0.5;
        *(float *)(dword_7B18A8 + 612) = (float)(*(float *)(dword_7B18A8 + 564) + *(float *)(dword_7B18A8 + 580)) * 0.5;
        v24[154] = v25;
        v24[155] = v26;
        v27 = (float *)dword_7B18A8;
        v28 = *(float *)(dword_7B18A8 + 616);
        v29 = *(float *)(dword_7B18A8 + 612);
        v30 = *(float *)(dword_7B18A8 + 620);
        v31 = (float)(v27[161] * v29) + (float)(v27[165] * v28);
        v32 = (float)(v29 * v27[162]) + (float)(v28 * v27[166]);
        v33 = (float)(v29 * v27[163]) + (float)(v28 * v27[167]);
        v34 = v27[174] + (float)(v32 + (float)(v30 * v27[170]));
        v35 = v27[175] + (float)(v33 + (float)(v30 * v27[171]));
        *(float *)(dword_7B18A8 + 628) = *(float *)(dword_7B18A8 + 692)
                                       + (float)(v31 + (float)(*(float *)(dword_7B18A8 + 676) * v30));
        v27[158] = v34;
        v27[159] = v35;
        v36 = (float *)dword_7B18A8;
        v37 = v36[146] - v36[142];
        v38 = v36[147] - v36[143];
        *(float *)(dword_7B18A8 + 596) = *(float *)(dword_7B18A8 + 580) - *(float *)(dword_7B18A8 + 564);
        v36[150] = v37;
        v36[151] = v38;
      }
      v39 = *v23;
      if ( *v23 >= 1 )
      {
        v40 = *v22;
        v41 = 0;
        do
        {
          v42 = 0;
          if ( v40 >= 1 )
          {
            do
            {
              v43 = -1;
              if ( !rgl_HLSL_mode )
                goto LABEL_29;
              v43 = 2;
              v44 = v18;
              v45 = 0;
              if ( !*((_DWORD *)this + 88) )
              {
                v43 = -1;
                v45 = 1;
              }
              if ( v18 != 1 )
                v44 = 0;
              v47 = v45 | v44;
              v46 = v47 == 0;
              if ( !v47 )
              {
                v43 = -1;
                v46 = v18 == 2;
              }
              if ( !v46 )
              {
LABEL_29:
                Terrain_generator::build_terrain_mesh_aux(this, v18, v43, v42, v41, v21, a3);
                v40 = *v22;
              }
              ++v42;
            }
            while ( v42 < v40 );
            v39 = *v23;
          }
          ++v41;
        }
        while ( v41 < v39 );
      }
    }
    ++v18;
  }
  while ( v18 < v131 );
  v48 = 0;
  v49 = dword_7B18A8;
  v50 = (float)(*(float *)(dword_7B18A8 + 568) + *(float *)(dword_7B18A8 + 584)) * 0.5;
  v51 = (float)(*(float *)(dword_7B18A8 + 572) + *(float *)(dword_7B18A8 + 588)) * 0.5;
  *(float *)(dword_7B18A8 + 612) = (float)(*(float *)(dword_7B18A8 + 564) + *(float *)(dword_7B18A8 + 580)) * 0.5;
  *(float *)(v49 + 616) = v50;
  *(float *)(v49 + 620) = v51;
  v52 = dword_7B18A8;
  v53 = *(float *)(dword_7B18A8 + 616);
  v54 = *(float *)(dword_7B18A8 + 612);
  v55 = *(float *)(dword_7B18A8 + 620);
  v56 = (float)(*(float *)(dword_7B18A8 + 644) * v54) + (float)(*(float *)(dword_7B18A8 + 660) * v53);
  v57 = (float)(v54 * *(float *)(dword_7B18A8 + 648)) + (float)(v53 * *(float *)(dword_7B18A8 + 664));
  v58 = (float)(v54 * *(float *)(dword_7B18A8 + 652)) + (float)(v53 * *(float *)(dword_7B18A8 + 668));
  v59 = *(float *)(dword_7B18A8 + 696) + (float)(v57 + (float)(v55 * *(float *)(dword_7B18A8 + 680)));
  v60 = *(float *)(dword_7B18A8 + 700) + (float)(v58 + (float)(v55 * *(float *)(dword_7B18A8 + 684)));
  *(float *)(dword_7B18A8 + 628) = *(float *)(dword_7B18A8 + 692)
                                 + (float)(v56 + (float)(*(float *)(dword_7B18A8 + 676) * v55));
  *(float *)(v52 + 632) = v59;
  *(float *)(v52 + 636) = v60;
  v61 = dword_7B18A8;
  v62 = *(float *)(dword_7B18A8 + 584) - *(float *)(dword_7B18A8 + 568);
  v63 = *(float *)(dword_7B18A8 + 588) - *(float *)(dword_7B18A8 + 572);
  *(float *)(dword_7B18A8 + 596) = *(float *)(dword_7B18A8 + 580) - *(float *)(dword_7B18A8 + 564);
  *(float *)(v61 + 600) = v62;
  *(float *)(v61 + 604) = v63;
  *a2 = 0;
  v64 = *(float *)((char *)&unk_F930BC + (_DWORD)this);
  v65 = *((float *)this + 4082736);
  v66 = *(float *)((char *)&unk_F930B8 + (_DWORD)this);
  v67 = *(float *)((char *)&unk_F930DC + (_DWORD)this);
  v68 = *(float *)((char *)&unk_F930D8 + (_DWORD)this);
  v69 = *(float *)((char *)&unk_F930E0 + (_DWORD)this);
  v70 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v70);
  v71 = this;
  v72 = 65280;
  v73 = (unsigned int)(float)((float)((float)(v66 * 1.3) + (float)(v68 * 0.5)) * 256.0);
  v74 = (unsigned int)(float)((float)((float)(v64 * 1.3) + (float)(v67 * 0.5)) * 256.0);
  v75 = (unsigned int)(float)((float)((float)(v65 * 1.3) + (float)(v69 * 0.5)) * 256.0);
  v76 = v73 >= 0xFF;
  v77 = (v73 << 16) | 0xF3000000;
  v78 = *((_DWORD *)this + 639);
  if ( v76 )
    v77 = -201392128;
  if ( v74 < 0xFF )
    v72 = v74 << 8;
  if ( v75 >= 0xFF )
    v75 = 255;
  if ( v78 >= 0 )
  {
    v79 = *((_DWORD *)this + 638);
    v80 = v77 | v72 | v75;
    v81 = (char *)this + 2584;
    do
    {
      v82 = v81;
      v83 = -1;
      if ( v79 >= 0 )
      {
        do
        {
          *v82 = -1;
          v82 += 9287;
          ++v83;
          v79 = *((_DWORD *)this + 638);
        }
        while ( v83 < v79 );
        v78 = *((_DWORD *)this + 639);
      }
      v81 += 148;
      v17 = v48++ < v78;
    }
    while ( v17 );
    if ( v78 > 0 )
    {
      v84 = *((_DWORD *)this + 638);
      v85 = v70;
      v86 = (_DWORD *)((char *)v70 + 388);
      v87 = 0;
      v120 = (_DWORD *)((char *)v70 + 392);
      v115 = (_DWORD *)((char *)v70 + 388);
      v126 = (char *)this + 2568;
      while ( 1 )
      {
        v116 = v87 + 1;
        if ( v84 < 1 )
          goto LABEL_87;
        v88 = (int)v85;
        v89 = 0;
        do
        {
          v124 = v89 == 0 || v87 == 0;
          v90 = v89 + 1;
          v91 = (int)v71 + 28000 * v89 + 112 * v87;
          v127 = v89;
          v123 = (float *)((char *)&unk_8E50A0 + v91);
          v118 = v89 + 1;
          v122 = (float *)((char *)&unk_8E5090 + v91);
          v92 = 0;
          v117 = (_DWORD *)((char *)&unk_8E507C + v91);
          do
          {
            if ( *v117 )
            {
              v142 = v89;
              v143 = v87;
              v144 = v90;
              if ( v92 )
              {
                v145 = v87 + 1;
                v146 = v89;
                v129 = v90;
                v90 = v89;
                v147 = v87 + 1;
                v132 = v89;
                v130 = v87 + 1;
                v128 = v87 + 1;
              }
              else
              {
                v145 = v87;
                v146 = v90;
                v147 = v87 + 1;
                v132 = v90;
                v129 = v90;
                v90 = v89;
                v130 = v87 + 1;
                v128 = v87;
              }
            }
            else
            {
              v142 = v90;
              v143 = v87;
              if ( v92 )
              {
                v144 = v90;
                v145 = v87 + 1;
                v146 = v89;
                v147 = v87 + 1;
                v132 = v89;
                v130 = v87 + 1;
                v129 = v90;
              }
              else
              {
                v144 = v89;
                v145 = v87 + 1;
                v146 = v89;
                v147 = v87;
                v132 = v89;
                v130 = v87;
                v129 = v89;
              }
              v128 = v87 + 1;
            }
            v93 = 0;
            v119 = v92;
            v125 = (float *)((char *)v71 + 37148 * v90 + 148 * v87 + 2576);
            if ( *v125 <= -0.3 || *((float *)v71 + 9287 * v129 + 37 * v128 + 644) <= -0.3 )
            {
              v121 = v90;
              v95 = v90;
              v94 = v87;
            }
            else
            {
              v121 = v90;
              v94 = v87;
              v95 = v90;
              if ( *((float *)v71 + 9287 * v132 + 37 * v130 + 644) > -0.3 )
                goto LABEL_84;
            }
            while ( 1 )
            {
              v97 = (int)v71 + 37148 * v95 + 148 * v94;
              if ( *(_DWORD *)(v97 + 2584) == -1 )
              {
                v98 = 0x1000000;
                if ( !v124 && v87 != *((_DWORD *)v71 + 639) - 1 && v127 != *((_DWORD *)v71 + 638) - 1 )
                {
                  v98 = -218103808;
                  if ( *v122 > 0.65 && *v123 > 0.65 )
                  {
                    v98 = 0x80000000;
                    v99 = (int)(float)((float)((float)((float)((float)(-0.3 - *v125)
                                                             + (float)(-0.3
                                                                     - *(float *)&v126[37148 * v129 + 8 + 148 * v128]))
                                                     + (float)(-0.3 - *(float *)&v126[37148 * v132 + 8 + 148 * v130]))
                                             * 0.33)
                                     * 510.0);
                    if ( v99 >= 128 )
                    {
                      v98 = -218103808;
                      if ( v99 <= 243 )
                        v98 = v99 << 24;
                    }
                  }
                }
                v140 = *(_QWORD *)(v97 + 2568);
                v100 = v71;
                v141 = -1097229926;
                v101 = rglMesh::add_vertex(v88, &v140);
                v80 = v98 | v80 & 0xFFFFFF;
                v102 = *(float *)(v97 + 2616) * 0.125;
                v103 = *(float *)(v97 + 2620);
                v136 = 0;
                v135 = 0;
                v137 = 1065353216;
                *(float *)v139 = v102;
                v138 = v80;
                *(float *)&v139[1] = v103 * 0.125;
                v104 = rglMesh::add_face_corner(v88, v101, v139, &v138, &v136, &v135);
                v71 = v100;
                *(_DWORD *)(v97 + 2584) = v104;
              }
              if ( v93 == 2 )
                break;
              v96 = &v142 + 2 * v93++;
              v95 = v96[2];
              v94 = v96[3];
            }
            v105 = v71;
            v133 = *(_DWORD *)&v126[37148 * v132 + 16 + 148 * v130];
            v106 = *(_DWORD *)&v126[37148 * v121 + 16 + 148 * v87];
            v107 = *(_DWORD *)&v126[37148 * v129 + 16 + 148 * v128];
            if ( !*(_BYTE *)(v88 + 400) )
            {
              std::vector<rglMesh_face>::operator=((int)v115, (char **)(*(_DWORD *)(v88 + 160) + 388));
              *(_BYTE *)(v88 + 400) = 1;
            }
            v108 = *v115;
            v109 = *v120 - *v115;
            v110 = -1431655765 * (v109 >> 1);
            if ( v109 == -6 )
            {
              v71 = v105;
              if ( v110 + 1 < v110 )
                *v120 = v108 + 6 * (v110 + 1);
            }
            else
            {
              std::vector<rglMesh_face>::_M_default_append((int)v115, 1u);
              v108 = *v115;
              v71 = v105;
            }
            *(_WORD *)(v108 + 6 * v110) = v106;
            *(_WORD *)(*v115 + 6 * v110 + 2) = v107;
            *(_WORD *)(*v115 + 6 * v110 + 4) = v133;
LABEL_84:
            v89 = v127;
            v90 = v118;
            v92 = v119 + 1;
          }
          while ( v119 != 1 );
          v84 = *((_DWORD *)v71 + 638);
          v89 = v118;
        }
        while ( v118 < v84 );
        v78 = *((_DWORD *)v71 + 639);
        v85 = (rglMesh *)v88;
        v86 = v115;
LABEL_87:
        ++v87;
        if ( v116 >= v78 )
        {
          v111 = v120;
          goto LABEL_90;
        }
      }
    }
  }
  v85 = v70;
  v86 = (_DWORD *)((char *)v70 + 388);
  v111 = (_DWORD *)((char *)v70 + 392);
LABEL_90:
  if ( *v111 == *v86 )
  {
    if ( v85 )
      (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)v85 + 4))(v85);
  }
  else
  {
    rglString::rglString((rglString *)v134, "river");
    *((_DWORD *)v85 + 77) = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v134);
    rglString::~rglString((rglString *)v134);
    *((_DWORD *)v85 + 84) = 2;
    *((_DWORD *)v85 + 160) = 1065353216;
    *((_DWORD *)v85 + 161) = 0;
    *((_DWORD *)v85 + 162) = 0;
    *((_DWORD *)v85 + 164) = 0;
    *((_DWORD *)v85 + 165) = 1065353216;
    *((_DWORD *)v85 + 166) = 0;
    *((_DWORD *)v85 + 168) = 0;
    *((_DWORD *)v85 + 169) = 0;
    *((_DWORD *)v85 + 170) = 1065353216;
    *((_DWORD *)v85 + 163) = 0;
    *((_DWORD *)v85 + 167) = 0;
    *(_QWORD *)((char *)v85 + 684) = 0;
    *(_QWORD *)((char *)v85 + 692) = 0;
    *((_DWORD *)v85 + 175) = 1065353216;
    rglMesh::compute_tangents(v85);
    rglMesh::recompute_bounding_box(v85);
    rglEntity::add_mesh(v113, v85);
    *a2 = v85;
  }
  return _stack_chk_guard;
}
