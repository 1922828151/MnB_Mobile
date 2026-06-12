/*
 * func-name: _ZN10rglAI_mesh22build_from_terrain_mapEP14rglTerrain_mapi
 * func-address: 0xded48
 * export-type: decompile
 * callers: 0xd6e20, 0xef838
 * callees: 0x51c10, 0x64d20, 0x116e18, 0x1171d8, 0x117ab0, 0x11851c, 0x11863c
 */

int __fastcall rglAI_mesh::build_from_terrain_map(rglAI_mesh *this, rglTerrain_map *a2, int a3)
{
  _DWORD *v4; // r0
  int v5; // r7
  _DWORD *v6; // r3
  _DWORD *v7; // r2
  int v8; // r0
  int v9; // r7
  _DWORD *v10; // r3
  _DWORD *v11; // r2
  int v12; // r0
  int v13; // r7
  int v14; // r3
  int v15; // r2
  int v16; // r6
  int v17; // r11
  int i; // r6
  int v19; // r4
  int v20; // r0
  float v21; // s2
  float v22; // s4
  float v23; // s22
  int v24; // r7
  float v25; // s26
  int v26; // r0
  int v27; // r0
  int v28; // r11
  int v29; // r10
  int v30; // r4
  int v31; // r7
  int v32; // r0
  int v33; // r1
  _DWORD *v34; // r3
  _DWORD *v35; // r2
  int v36; // r6
  int v37; // r3
  int v38; // r1
  int v39; // r8
  int v40; // r1
  int v41; // r10
  int v42; // r4
  int v43; // r11
  int v44; // r6
  int v45; // r9
  int v46; // r7
  int v47; // r0
  int v48; // r1
  int v49; // r3
  _DWORD *v50; // r7
  _DWORD *v51; // r2
  bool v52; // cc
  int v53; // r3
  int v54; // r1
  int v55; // r0
  int *v56; // lr
  const int *v57; // r2
  const int *v58; // r3
  int *v59; // r7
  int *v60; // r8
  int *v61; // r9
  int v62; // r4
  const int *v63; // r6
  const int *v64; // lr
  rglAI_mesh *v65; // r9
  const int *v66; // r12
  const int *v67; // r10
  const int *v68; // r3
  const int *v69; // r2
  int v70; // r8
  int v71; // r11
  int v72; // r7
  rglAI_mesh *v73; // r0
  rglAI_mesh *v74; // r10
  const int *v75; // r9
  int result; // r0
  _DWORD *v77; // r7
  float v78; // s28
  _DWORD *v79; // r8
  int v80; // r11
  int v81; // r10
  int j; // r9
  int v83; // r4
  float v84; // s0
  int v85; // r1
  float v86; // s2
  float m; // s4
  float *v88; // r2
  float v89; // s6
  float v90; // s30
  float v91; // s2
  float v92; // s0
  float v93; // s4
  int v94; // r2
  float v95; // s2
  float k; // s0
  int v97; // r3
  bool v98; // zf
  float *v99; // r3
  bool v100; // zf
  float v101; // s6
  float *v102; // r3
  float v103; // s6
  float v104; // s10
  float v105; // s8
  int v106; // s6
  float v107; // s6
  float *v108; // r0
  float v109; // s0
  int v110; // r4
  int v111; // r0
  int v112; // r1
  int v113; // r2
  int v114; // r3
  int *v115; // r4
  int *v116; // r4
  int *v117; // r11
  float *v118; // r1
  float *v119; // r0
  float v120; // s26
  float v121; // s28
  float v122; // s0
  float v123; // s26
  int *v124; // r7
  const int *v125; // [sp+4h] [bp-23Ch]
  int v126; // [sp+20h] [bp-220h]
  rglAI_mesh *v127; // [sp+24h] [bp-21Ch]
  int v128; // [sp+28h] [bp-218h]
  int v129; // [sp+2Ch] [bp-214h]
  int v130; // [sp+30h] [bp-210h]
  int v131; // [sp+34h] [bp-20Ch]
  int v132; // [sp+34h] [bp-20Ch]
  int v133; // [sp+38h] [bp-208h]
  int v134; // [sp+38h] [bp-208h]
  int v135; // [sp+3Ch] [bp-204h]
  int v136; // [sp+3Ch] [bp-204h]
  int v137; // [sp+3Ch] [bp-204h]
  int v138; // [sp+40h] [bp-200h]
  int v139; // [sp+40h] [bp-200h]
  int *v140; // [sp+40h] [bp-200h]
  int v142; // [sp+48h] [bp-1F8h] BYREF
  float v143[59]; // [sp+4Ch] [bp-1F4h] BYREF
  int v144[30]; // [sp+138h] [bp-108h] BYREF
  int v145; // [sp+1B0h] [bp-90h] BYREF
  int v146; // [sp+1B4h] [bp-8Ch] BYREF
  int v147; // [sp+1B8h] [bp-88h] BYREF
  int v148; // [sp+1BCh] [bp-84h] BYREF
  int v149; // [sp+1C0h] [bp-80h] BYREF
  int v150; // [sp+1C4h] [bp-7Ch] BYREF
  int v151; // [sp+1C8h] [bp-78h] BYREF
  int v152; // [sp+1CCh] [bp-74h] BYREF
  int v153; // [sp+1D0h] [bp-70h] BYREF
  float v154; // [sp+1D4h] [bp-6Ch] BYREF

  *((_DWORD *)this + 32) = a3;
  v4 = (_DWORD *)*((_DWORD *)this + 9);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 11);
    v6 = v4;
    do
    {
      v7 = v6;
      v6 = (_DWORD *)*v6;
    }
    while ( v6 );
    *v7 = *(_DWORD *)(v5 + 12);
    *(_DWORD *)(v5 + 12) = v4;
    *((_DWORD *)this + 12) = 0;
    *((_DWORD *)this + 9) = 0;
    *((_DWORD *)this + 10) = 0;
  }
  v8 = *((_DWORD *)this + 13);
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 15);
    v10 = (_DWORD *)*((_DWORD *)this + 13);
    do
    {
      v11 = v10;
      v10 = (_DWORD *)*v10;
    }
    while ( v10 );
    *v11 = *(_DWORD *)(v9 + 12);
    *(_DWORD *)(v9 + 12) = v8;
    *((_DWORD *)this + 16) = 0;
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 14) = 0;
  }
  v12 = *((_DWORD *)this + 17);
  if ( v12 )
  {
    v13 = *((_DWORD *)this + 19);
    v14 = *((_DWORD *)this + 17);
    do
    {
      v15 = v14;
      v14 = *(_DWORD *)(v14 + 16);
    }
    while ( v14 );
    *(_DWORD *)(v15 + 16) = *(_DWORD *)(v13 + 12);
    *(_DWORD *)(v13 + 12) = v12;
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 17) = 0;
    *((_DWORD *)this + 18) = 0;
  }
  v16 = *((_DWORD *)this + 32);
  v131 = (*((_DWORD *)a2 + 6) - 8) / v16;
  v17 = (*((_DWORD *)a2 + 5) - 8) / v16;
  if ( v131 >= 1 )
  {
    for ( i = 0; i != v131; ++i )
    {
      v19 = 0;
      if ( v17 > 0 )
      {
        do
        {
          v20 = *((_DWORD *)this + 32);
          v21 = (float)(v20 * i + 4);
          v22 = *((float *)a2 + 7);
          v23 = v22 * (float)(v20 * v19 + 4);
          rglTerrain_map::get_height_at((float *)a2, v23, v22 * v21, &v154, &v153);
          v24 = *((_DWORD *)this + 11);
          v25 = v154;
          v26 = *(_DWORD *)(v24 + 12);
          if ( !v26 )
          {
            rglPool<rglAI_mesh_vertex>::allocate_new_chunk(*((_DWORD *)this + 11));
            v26 = *(_DWORD *)(v24 + 12);
          }
          *(_DWORD *)(v24 + 12) = *(_DWORD *)v26;
          ++v19;
          *(_DWORD *)(v26 + 20) = 0;
          *(_QWORD *)v26 = 0;
          *(_QWORD *)(v26 + 8) = 0;
          *(_BYTE *)(v26 + 16) = 0;
          if ( *((_DWORD *)this + 9) )
            **((_DWORD **)this + 10) = v26;
          else
            *((_DWORD *)this + 9) = v26;
          *((_DWORD *)this + 10) = v26;
          ++*((_DWORD *)this + 12);
          *(float *)(v26 + 4) = v23;
          *(float *)(v26 + 8) = v22 * v21;
          *(float *)(v26 + 12) = v25 + 0.25;
        }
        while ( v17 != v19 );
      }
    }
    v27 = v17 - 1;
    v135 = 0;
    v138 = v17;
    v133 = 0;
    while ( 1 )
    {
      v28 = v27;
      if ( v27 >= 1 )
        break;
LABEL_41:
      v135 += v138;
      ++v133;
      v27 = v28;
      if ( v133 == v131 )
      {
        v17 = v138;
        v127 = this;
        v129 = v27;
        goto LABEL_44;
      }
    }
    v29 = 0;
    v30 = v135;
    while ( 1 )
    {
      v31 = *((_DWORD *)this + 15);
      v32 = *(_DWORD *)(v31 + 12);
      if ( !v32 )
      {
        rglPool<rglAI_mesh_edge>::allocate_new_chunk(*((_DWORD *)this + 15));
        v32 = *(_DWORD *)(v31 + 12);
      }
      v33 = v29 + v133 * v138;
      *(_DWORD *)(v31 + 12) = *(_DWORD *)v32;
      v34 = 0;
      *(_QWORD *)(v32 + 9) = 0;
      *(_QWORD *)(v32 + 17) = 0;
      *(_QWORD *)v32 = 0;
      *(_QWORD *)(v32 + 8) = 0;
      *(_DWORD *)(v32 + 28) = 1065353216;
      *(_DWORD *)(v32 + 32) = 1065353216;
      *(_QWORD *)(v32 + 52) = 0;
      *(_QWORD *)(v32 + 60) = 0;
      *(_QWORD *)(v32 + 36) = 0;
      *(_QWORD *)(v32 + 44) = 0;
      if ( *((_DWORD *)this + 13) )
        **((_DWORD **)this + 14) = v32;
      else
        *((_DWORD *)this + 13) = v32;
      *((_DWORD *)this + 14) = v32;
      ++*((_DWORD *)this + 16);
      v35 = 0;
      if ( v33 >= 0 )
      {
        v34 = (_DWORD *)*((_DWORD *)this + 9);
        if ( v33 <= 0 )
        {
          *(_DWORD *)(v32 + 4) = v34;
LABEL_38:
          v35 = (_DWORD *)*((_DWORD *)this + 9);
          v37 = -1;
          if ( v33 >= 0 )
          {
            do
            {
              v35 = (_DWORD *)*v35;
              ++v37;
            }
            while ( v30 != v37 );
          }
          goto LABEL_40;
        }
        v36 = v30;
        do
        {
          v34 = (_DWORD *)*v34;
          --v36;
        }
        while ( v36 );
      }
      *(_DWORD *)(v32 + 4) = v34;
      if ( v33 >= -1 )
        goto LABEL_38;
LABEL_40:
      ++v29;
      ++v30;
      *(_DWORD *)(v32 + 8) = v35;
      if ( v29 == v28 )
        goto LABEL_41;
    }
  }
  v127 = this;
  v129 = v17 - 1;
LABEL_44:
  v128 = v131 - 1;
  if ( v131 - 1 >= 1 )
  {
    v38 = 0;
    do
    {
      if ( v17 <= 0 )
      {
        ++v38;
      }
      else
      {
        v39 = v38 * v17;
        v40 = v38 + 1;
        v41 = v40 * v17;
        v42 = v17;
        v43 = 0;
        v136 = v40;
        v44 = v39;
        v45 = v41;
        do
        {
          v46 = *((_DWORD *)v127 + 15);
          v47 = *(_DWORD *)(v46 + 12);
          if ( !v47 )
          {
            rglPool<rglAI_mesh_edge>::allocate_new_chunk(*((_DWORD *)v127 + 15));
            v47 = *(_DWORD *)(v46 + 12);
          }
          v48 = v43 + v41;
          *(_DWORD *)(v46 + 12) = *(_DWORD *)v47;
          v49 = v43 + v39;
          v50 = 0;
          *(_QWORD *)(v47 + 9) = 0;
          *(_QWORD *)(v47 + 17) = 0;
          *(_QWORD *)v47 = 0;
          *(_QWORD *)(v47 + 8) = 0;
          *(_DWORD *)(v47 + 28) = 1065353216;
          *(_DWORD *)(v47 + 32) = 1065353216;
          *(_QWORD *)(v47 + 52) = 0;
          *(_QWORD *)(v47 + 60) = 0;
          *(_QWORD *)(v47 + 36) = 0;
          *(_QWORD *)(v47 + 44) = 0;
          if ( *((_DWORD *)v127 + 13) )
            **((_DWORD **)v127 + 14) = v47;
          else
            *((_DWORD *)v127 + 13) = v47;
          *((_DWORD *)v127 + 14) = v47;
          ++*((_DWORD *)v127 + 16);
          v51 = 0;
          if ( v49 >= 0 )
          {
            v50 = (_DWORD *)*((_DWORD *)v127 + 9);
            v52 = v49 < 1;
            v53 = v44;
            if ( !v52 )
            {
              do
              {
                v50 = (_DWORD *)*v50;
                --v53;
              }
              while ( v53 );
            }
          }
          *(_DWORD *)(v47 + 4) = v50;
          if ( v48 >= 0 )
          {
            v51 = (_DWORD *)*((_DWORD *)v127 + 9);
            v52 = v48 < 1;
            v54 = v45;
            if ( !v52 )
            {
              do
              {
                v51 = (_DWORD *)*v51;
                --v54;
              }
              while ( v54 );
            }
          }
          ++v43;
          ++v45;
          ++v44;
          *(_DWORD *)(v47 + 8) = v51;
        }
        while ( v43 != v42 );
        v38 = v136;
        v17 = v42;
      }
    }
    while ( v38 != v128 );
  }
  v55 = v129;
  v139 = v17;
  if ( v129 >= 1 )
  {
    v56 = &v146;
    v57 = &v148;
    v58 = &v149;
    v59 = &v150;
    v60 = &v152;
    v61 = &v151;
    v62 = 0;
    v126 = v129 * v131;
    do
    {
      v63 = v56;
      v64 = v61;
      v65 = v127;
      v66 = v57;
      v67 = v58;
      v68 = v59;
      v69 = v60;
      v137 = v62;
      if ( v128 >= 1 )
      {
        v70 = v128;
        v71 = 0;
        v134 = v139 + v62;
        v72 = 0;
        v132 = v55 + v62;
        v130 = v126 + v62;
        do
        {
          v152 = v62 + v72;
          v151 = v62 + v72 + 1;
          v149 = v134 + v72;
          v148 = v62 + v71;
          v150 = v134 + v72 + 1;
          v145 = v130 + v72;
          v147 = v130 + v72 + 1;
          v146 = v132 + v71;
          v125 = v67;
          v73 = v65;
          v74 = v65;
          v75 = v69;
          rglAI_mesh::add_face(v73, 4, v69, v64, v68, v125, v66, &v147, v63, &v145);
          v55 = v129;
          v69 = v75;
          v62 = v137;
          v65 = v74;
          v66 = &v148;
          v67 = &v149;
          v68 = &v150;
          v71 += v129;
          v72 += v139;
          --v70;
        }
        while ( v70 );
      }
      ++v62;
      v61 = (int *)v64;
      v60 = (int *)v69;
      v59 = (int *)v68;
      v56 = (int *)v63;
      v57 = v66;
      v58 = v67;
    }
    while ( v62 != v55 );
  }
  result = (int)v127 + 40;
  v77 = (_DWORD *)*((_DWORD *)v127 + 17);
  if ( v77 )
  {
    v140 = (int *)((char *)v127 + 40);
    do
    {
      result = v77[17];
      if ( result == 4 )
      {
        v78 = 0.48;
        v79 = v77 + 13;
        v80 = 0;
        v81 = -1;
        result = 4;
        do
        {
          for ( j = v80; ; --j )
          {
            v83 = j + (result + 2) * v80;
            if ( v80 )
            {
              v93 = 0.0;
              v94 = 0;
              v95 = 0.0;
              for ( k = 0.0; v94 < result; k = v103 + k )
              {
                v97 = v94++;
                v98 = v94 == v80;
                if ( v94 != v80 )
                  v98 = v94 == j;
                if ( v98 )
                {
                  v99 = (float *)v79[v97];
                  v100 = v94 == v80;
                  if ( v94 == v80 )
                    v100 = v94 == j;
                  v101 = v99[1];
                  if ( v100 )
                  {
                    v103 = v101 * 3.0;
                    v104 = v99[2] * 3.0;
                    v105 = v99[3] * 3.0;
                  }
                  else
                  {
                    v103 = v101 + v101;
                    v104 = v99[2] + v99[2];
                    v105 = v99[3] + v99[3];
                  }
                }
                else
                {
                  v102 = (float *)v79[v97];
                  v103 = v102[1];
                  v104 = v102[2];
                  v105 = v102[3];
                }
                v93 = v105 + v93;
                v95 = v104 + v95;
              }
              v106 = j ? result + 2 : result + 1;
              v107 = 1.0 / (float)v106;
              v90 = v107 * v93;
              v91 = v107 * v95;
              v92 = v107 * k;
            }
            else
            {
              v84 = 0.0;
              v85 = 0;
              v86 = 0.0;
              for ( m = 0.0; v85 < result; v84 = v88[3] + v84 )
              {
                v88 = (float *)v79[v85++];
                m = v88[1] + m;
                v86 = v88[2] + v86;
              }
              v89 = 1.0 / (float)result;
              v90 = v89 * v84;
              v91 = v89 * v86;
              v92 = v89 * m;
            }
            v108 = &v143[2 * v83 + 1];
            *v108 = v92;
            v108[1] = v91;
            rglTerrain_map::get_height_at((float *)a2, v92, v108[1], (float *)&v144[v83 + 1], v144);
            v109 = fabsf((float)(v90 + -0.25) - *(float *)&v144[v83 + 1]);
            if ( v109 > v78 )
            {
              v78 = v109;
              v81 = v83;
            }
            if ( j < 1 )
              break;
            result = v77[17];
          }
          result = v77[17];
          v52 = v80++ < result;
        }
        while ( v52 );
        if ( v81 != -1 )
        {
          v110 = 0;
          *(_BYTE *)(v77[13] + 16) = 1;
          v111 = v77[17];
          if ( v111 >= 2 )
          {
            v112 = v77[13];
            v113 = 14;
            while ( 1 )
            {
              v114 = v77[v113];
              if ( fabsf(*(float *)(v112 + 4) - *(float *)(v114 + 4)) > 0.1
                && fabsf(*(float *)(v112 + 8) - *(float *)(v114 + 8)) > 0.1 )
              {
                break;
              }
              v52 = v113 - 12 < v111;
              ++v113;
              if ( !v52 )
                goto LABEL_106;
            }
            *(_BYTE *)(v114 + 16) = 1;
            v110 = v113 - 13;
          }
LABEL_106:
          rglAI_mesh::connect_vertices(v127);
          *(_BYTE *)(v77[13] + 16) = 0;
          *(_BYTE *)(v77[v110 + 13] + 16) = 0;
          v115 = (int *)*((_DWORD *)v127 + 14);
          *((_BYTE *)v115 + 24) = 1;
          rglAI_mesh::subdivide_edge(v127);
          while ( v115 )
          {
            *((_BYTE *)v115 + 24) = 0;
            v115 = (int *)*v115;
          }
          result = rglTerrain_map::get_height_at(
                     (float *)a2,
                     *(float *)(*v140 + 4),
                     *(float *)(*v140 + 8),
                     (float *)(*v140 + 12),
                     v144);
        }
      }
      v77 = (_DWORD *)v77[4];
    }
    while ( v77 );
  }
  else
  {
    v140 = (int *)((char *)v127 + 40);
  }
  v116 = (int *)*((_DWORD *)v127 + 13);
  if ( v116 )
  {
    v117 = (int *)*((_DWORD *)v127 + 14);
    do
    {
      result = *v117;
      if ( v116 == (int *)*v117 )
        break;
      v118 = (float *)v116[1];
      v119 = (float *)v116[2];
      v120 = v118[3];
      v121 = v119[3];
      result = rglTerrain_map::get_height_at(
                 (float *)a2,
                 (float)((float)(v118[1] + 0.0) + v119[1]) * 0.5,
                 (float)((float)(v118[2] + 0.0) + v119[2]) * 0.5,
                 v143,
                 &v142);
      v122 = v120 + 0.0;
      v123 = v143[0];
      if ( fabsf((float)((float)((float)(v122 + v121) * 0.5) + -0.25) - v143[0]) > 0.599999987 )
      {
        v124 = (int *)*((_DWORD *)v127 + 14);
        *((_BYTE *)v116 + 24) = 1;
        rglAI_mesh::subdivide_edge(v127);
        *((_BYTE *)v116 + 24) = 0;
        while ( v124 )
        {
          *((_BYTE *)v124 + 24) = 0;
          v124 = (int *)*v124;
        }
        result = *v140;
        *(float *)(*v140 + 12) = v123 + 0.25;
      }
      v116 = (int *)*v116;
    }
    while ( v116 );
  }
  return result;
}
