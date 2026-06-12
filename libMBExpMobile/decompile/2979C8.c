/*
 * func-name: _ZN17Terrain_generator29setup_grass_entity_for_sectorEii
 * func-address: 0x2979c8
 * export-type: decompile
 * callers: 0x297714
 * callees: 0x50dac, 0x51b44, 0xab2b4, 0x10d82c, 0x10e55c, 0x114b14, 0x116690, 0x352b90, 0x352e0c, 0x389350, 0x3a1134
 */

int __fastcall Terrain_generator::setup_grass_entity_for_sector(Terrain_generator *this, int a2, int a3)
{
  unsigned int v3; // r4
  unsigned int v4; // r11
  int v5; // r1
  int v6; // r6
  int v7; // r0
  int v8; // r3
  int v9; // r2
  int v10; // r5
  int v11; // r0
  int v12; // r12
  int i; // r2
  int v14; // r0
  int v15; // r1
  int v16; // r0
  _DWORD *v17; // r7
  char *v18; // r8
  char *v19; // r5
  _QWORD *v20; // r6
  char *v21; // r0
  _QWORD *v22; // r0
  char *v23; // r1
  __int64 v24; // d17
  __int64 v25; // d18
  int v26; // r5
  char *v27; // r9
  char *v28; // r8
  char *v29; // r6
  void *v30; // r0
  char *v31; // r4
  char *v32; // r5
  _BYTE *v33; // r6
  _BYTE *v34; // r5
  char *v35; // r4
  _DWORD *v36; // r6
  int v37; // r0
  int v38; // r10
  int v39; // r1
  int v40; // r5
  int v41; // r1
  int v42; // r2
  int v43; // r3
  int v44; // r2
  float v45; // s9
  float v46; // s17
  float v47; // s26
  float v48; // s7
  float v49; // s12
  float v50; // s30
  float v51; // s13
  float v52; // s22
  float v53; // s1
  float v54; // s15
  float v55; // s28
  float v56; // s7
  float v57; // s24
  float v58; // s15
  float v59; // s0
  float v60; // s6
  float v61; // s4
  float v62; // s12
  float v63; // s14
  float v64; // s1
  float v65; // s13
  float v66; // s7
  float v67; // s5
  float v68; // s22
  float v69; // s14
  float v70; // s24
  float v71; // s30
  float v72; // s7
  float v73; // s6
  float v74; // s3
  float v75; // s15
  unsigned int v76; // r3
  unsigned int v77; // r2
  unsigned int v78; // r11
  float v79; // s0
  float v80; // s10
  float v81; // s2
  float v82; // s4
  float v83; // s12
  float v84; // s6
  float v85; // s14
  __int64 v86; // d17
  int v87; // r8
  unsigned int v88; // r6
  int v89; // r0
  unsigned int v90; // r7
  unsigned int v91; // r0
  float v92; // s3
  float v93; // s7
  float v94; // s9
  unsigned int v95; // r11
  int v96; // r6
  int *v97; // r4
  int v98; // r0
  int v99; // r1
  char v100; // r2
  int v101; // r1
  int v102; // r0
  int v103; // r1
  rglMesh **v104; // r0
  rglMesh *v105; // r4
  int result; // r0
  int *v107; // r8
  int *v108; // r9
  int v109; // r6
  int v110; // r4
  float *v111; // r2
  int v112; // r1
  int v113; // r3
  int v114; // r3
  int v115; // r2
  int *v116; // [sp+1Ch] [bp-E4h]
  int *v117; // [sp+20h] [bp-E0h]
  int *v118; // [sp+24h] [bp-DCh]
  int *v119; // [sp+24h] [bp-DCh]
  int *v121; // [sp+2Ch] [bp-D4h]
  int v122; // [sp+2Ch] [bp-D4h]
  int v123; // [sp+30h] [bp-D0h]
  int v124; // [sp+30h] [bp-D0h]
  unsigned int v125; // [sp+34h] [bp-CCh]
  int v126; // [sp+34h] [bp-CCh]
  int *v127; // [sp+38h] [bp-C8h]
  char *v128; // [sp+3Ch] [bp-C4h]
  char *v129; // [sp+3Ch] [bp-C4h]
  float v132; // [sp+48h] [bp-B8h] BYREF
  float v133; // [sp+4Ch] [bp-B4h]
  float v134; // [sp+50h] [bp-B0h]
  float v135; // [sp+58h] [bp-A8h]
  float v136; // [sp+5Ch] [bp-A4h]
  float v137; // [sp+60h] [bp-A0h]
  float v138; // [sp+68h] [bp-98h]
  float v139; // [sp+6Ch] [bp-94h]
  float v140; // [sp+70h] [bp-90h]
  __int64 v141; // [sp+78h] [bp-88h]
  __int64 v142; // [sp+80h] [bp-80h]
  float v143[30]; // [sp+88h] [bp-78h] BYREF

  v3 = 0;
  *(_DWORD *)((char *)&unk_F95514 + (_DWORD)this + 192 * a2 + 4 * a3) = 1;
  v128 = (char *)this + 192 * a2 + 4 * a3;
  v4 = 0;
  v127 = (int *)((char *)&unk_F92864 + (_DWORD)this);
  v123 = *(_DWORD *)((char *)&unk_F92864 + (_DWORD)this);
  v125 = 0;
  if ( v123 >= 1 )
  {
    v5 = *(_DWORD *)((char *)&unk_F9286C + (_DWORD)this);
    v121 = (int *)((char *)&unk_FB4D18 + (_DWORD)this);
    v3 = 0;
    v4 = 0;
    v6 = 0;
    v118 = (int *)((char *)&unk_FB4D1C + (_DWORD)this);
    v125 = 0;
    do
    {
      v7 = v5 + 164 * v6;
      v8 = 0;
      v9 = (int)(float)(*(float *)(v7 + 68) / 20.0);
      if ( v9 >= 0 )
      {
        if ( v9 >= *v121 )
          v9 = *v121 - 1;
        v8 = v9;
      }
      v10 = 0;
      v11 = (int)(float)(*(float *)(v7 + 72) / 20.0);
      if ( v11 >= 0 )
      {
        if ( v11 >= *v118 )
          v11 = *v118 - 1;
        v10 = v11;
      }
      if ( v8 == a2 && v10 == a3 )
      {
        v12 = **(_DWORD **)(*(_DWORD *)(*(_DWORD *)(flora_kinds + 168 * *(_DWORD *)(v5 + 164 * v6) + 164)
                                      + 188 * *(_DWORD *)(v5 + 164 * v6 + 100)
                                      + 144)
                          + 52);
        for ( i = v12; !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
          ;
        v14 = **(_DWORD **)(*(_DWORD *)(*(_DWORD *)(flora_kinds + 168 * *(_DWORD *)(v5 + 164 * v6) + 164)
                                      + 188 * *(_DWORD *)(v5 + 164 * v6 + 100)
                                      + 144)
                          + 52);
        if ( !*(_BYTE *)(v12 + 401) )
        {
          do
            v14 = *(_DWORD *)(v14 + 160);
          while ( !*(_BYTE *)(v14 + 401) );
        }
        while ( !*(_BYTE *)(v12 + 400) )
          v12 = *(_DWORD *)(v12 + 160);
        v3 -= 1431655765 * ((*(_DWORD *)(v14 + 368) - *(_DWORD *)(v14 + 364)) >> 3);
        v125 += 954437177 * ((*(_DWORD *)(i + 344) - *(_DWORD *)(i + 340)) >> 3);
        v4 -= 1431655765 * ((*(_DWORD *)(v12 + 392) - *(_DWORD *)(v12 + 388)) >> 1);
      }
      ++v6;
    }
    while ( v6 < v123 );
  }
  v15 = *(_DWORD *)((char *)&unk_F93114 + (_DWORD)v128);
  v129 = (char *)&unk_F93114 + (_DWORD)v128;
  v16 = *(_DWORD *)(v15 + 256);
  if ( *(_DWORD *)(v15 + 260) != v16 )
  {
    v17 = *(_DWORD **)v16;
    v18 = *(char **)(*(_DWORD *)v16 + 364);
    if ( -1431655765 * ((*(_DWORD *)(*(_DWORD *)v16 + 372) - (int)v18) >> 3) < v3 )
    {
      if ( v3 >= 0xAAAAAAB )
        goto LABEL_108;
      v19 = (char *)v17[92];
      v20 = 0;
      if ( v3 )
        v20 = (_QWORD *)operator new(24 * v3);
      v21 = v18;
      if ( v18 != v19 )
      {
        v22 = v20;
        v23 = v18;
        do
        {
          if ( v22 )
          {
            v24 = *((_QWORD *)v23 + 1);
            v25 = *((_QWORD *)v23 + 2);
            *v22 = *(_QWORD *)v23;
            v22[1] = v24;
            v22[2] = v25;
          }
          v23 += 24;
          v22 += 3;
        }
        while ( v19 != v23 );
        v21 = (char *)v17[91];
      }
      v26 = -1431655765 * ((v19 - v18) >> 3);
      if ( v21 )
        operator delete(v21);
      v17[91] = v20;
      v17[92] = &v20[3 * v26];
      v17[93] = &v20[3 * v3];
      v17 = **(_DWORD ***)(*(_DWORD *)v129 + 256);
    }
    v27 = (char *)v17[85];
    if ( 954437177 * ((v17[87] - (int)v27) >> 3) < v125 )
    {
      if ( v125 >= 0x38E38E4 )
        goto LABEL_108;
      v28 = (char *)v17[86];
      v29 = 0;
      if ( v125 )
        v29 = (char *)operator new(72 * v125);
      v30 = v27;
      if ( v27 != v28 )
      {
        v31 = v29;
        v32 = v27;
        do
        {
          if ( v31 )
            qmemcpy(v31, v32, 0x48u);
          v32 += 72;
          v31 += 72;
        }
        while ( v28 != v32 );
        v30 = (void *)v17[85];
      }
      if ( v30 )
        operator delete(v30);
      v17[85] = v29;
      v17[86] = &v29[8 * ((v28 - v27) >> 3)];
      v17[87] = &v29[72 * v125];
      v17 = **(_DWORD ***)(*(_DWORD *)v129 + 256);
    }
    v33 = (_BYTE *)v17[97];
    if ( -1431655765 * ((v17[99] - (int)v33) >> 1) >= v4 )
      goto LABEL_58;
    if ( v4 < 0x2AAAAAAB )
    {
      v34 = (_BYTE *)v17[98];
      v35 = 0;
      if ( v4 )
        v35 = (char *)operator new(6 * v4);
      if ( v34 != v33 )
        memmove(v35, v33, v34 - v33);
      if ( v33 )
        operator delete(v33);
      v17[97] = v35;
      v17[98] = &v35[2 * ((v34 - v33) >> 1)];
      v17[99] = &v35[6 * v4];
      goto LABEL_58;
    }
LABEL_108:
    sub_389350("vector::reserve");
  }
LABEL_58:
  v36 = v129;
  v37 = *v127;
  if ( *v127 >= 1 )
  {
    v119 = (int *)((char *)&unk_FB4D18 + (_DWORD)this);
    v117 = (int *)((char *)&unk_FB4D1C + (_DWORD)this);
    v38 = 156;
    v116 = (int *)((char *)&unk_F9286C + (_DWORD)this);
    v39 = 0;
    do
    {
      v124 = v39;
      v126 = *v116;
      v40 = *v116 + v38;
      v41 = 0;
      v42 = (int)(float)(*(float *)(v40 - 88) / 20.0);
      if ( v42 >= 0 )
      {
        if ( v42 >= *v119 )
          v42 = *v119 - 1;
        v41 = v42;
      }
      v43 = 0;
      v44 = (int)(float)(*(float *)(v40 - 84) / 20.0);
      if ( v44 >= 0 )
      {
        if ( v44 >= *v117 )
          v44 = *v117 - 1;
        v43 = v44;
      }
      if ( v41 == a2 && v43 == a3 && *(_DWORD *)(*v36 + 260) != *(_DWORD *)(*v36 + 256) )
      {
        Terrain_generator::get_terrain_color_at_point(v143, (int)this, (float *)(v40 - 88), 0);
        v45 = *(float *)(v40 - 72);
        v46 = *(float *)(v40 - 132);
        v47 = *(float *)(v40 - 116);
        v48 = *(float *)(v40 - 68);
        v49 = *(float *)(v40 - 112);
        v50 = *(float *)(v40 - 136);
        v51 = v48 * v47;
        v52 = *(float *)(v40 - 128);
        v53 = v48 * v49;
        v54 = *(float *)(v40 - 120);
        v55 = v50 * 0.0;
        v56 = v48 * v54;
        v57 = v49 * 0.0;
        v58 = v54 * 0.0;
        v59 = *(float *)(v40 - 64);
        v60 = *(float *)(v40 - 104);
        v61 = *(float *)(v40 - 100);
        v62 = (float)(v52 * 0.0) + v53;
        v63 = *(float *)(v40 - 96);
        v64 = (float)(v46 * 0.0) + v51;
        v65 = (float)(v50 * 0.0) + v56;
        v66 = v45 * v52;
        v67 = (float)(v52 * 0.0) + v57;
        v68 = v59 * v63;
        v69 = v63 * 0.0;
        v70 = v66 + v57;
        v71 = (float)(v45 * v50) + v58;
        v72 = v59 * v60;
        v73 = v60 * 0.0;
        v74 = v55 + v58;
        v75 = v59 * v61;
        v76 = (unsigned int)(float)(v143[0] * 256.0);
        v77 = (unsigned int)(float)(v143[1] * 256.0);
        v78 = (unsigned int)(float)(v143[2] * 256.0);
        v79 = v71 + v73;
        v80 = v64 + (float)(v61 * 0.0);
        v81 = (float)((float)(v45 * v46) + (float)(v47 * 0.0)) + (float)(v61 * 0.0);
        v82 = v70 + v69;
        v83 = v62 + v69;
        v84 = v65 + v73;
        v85 = v74 + v72;
        v132 = v79;
        v133 = v81;
        v134 = v82;
        v135 = v84;
        v136 = v80;
        v137 = v83;
        v138 = v74 + v72;
        v139 = (float)((float)(v46 * 0.0) + (float)(v47 * 0.0)) + v75;
        v140 = v67 + v68;
        v86 = *(_QWORD *)(v40 - 80);
        v141 = *(_QWORD *)(v40 - 88);
        v142 = v86;
        v87 = *(_DWORD *)(v40 - 156);
        v88 = (v76 << 16) | 0xFF000000;
        if ( v76 >= 0xFF )
          v88 = 0;
        v89 = 65280;
        if ( v76 >= 0xFF )
          HIWORD(v88) = -1;
        if ( v77 < 0xFF )
          v89 = v77 << 8;
        v122 = v88 | v89;
        if ( v78 >= 0xFF )
          v78 = 255;
        if ( (*(_BYTE *)(flora_kinds + 168 * v87 + 146) & 0x20) != 0 )
        {
          v90 = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
          v91 = v90 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
          vc_rand_seed = v91 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
          v92 = (float)((float)((HIWORD(v90) & 0x7FFF) % 0x3DC9u) / 15817.0) + 0.5;
          v93 = (float)((float)((float)((HIWORD(v91) & 0x7FFF) % 0x3DC9u) / 15817.0) * 1.5) + 0.5;
          v94 = (float)((float)((float)((((v91 * (unsigned int)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                         + 2531011) >> 16)
                                       & 0x7FFF)
                                      % 0x3DC9)
                              / 15817.0)
                      * 1.5)
              + 0.5;
          v132 = v79 * v94;
          v133 = v94 * v81;
          v134 = v94 * v82;
          v135 = v93 * v84;
          v136 = v93 * v80;
          v137 = v93 * v83;
          v138 = v92 * v85;
          v139 = v92 * (float)((float)((float)(v46 * 0.0) + (float)(v47 * 0.0)) + v75);
          v140 = v92 * (float)(v67 + v68);
          v87 = *(_DWORD *)(v40 - 156);
        }
        v95 = v122 | v78;
        *(_DWORD *)(v126 + v38) = 1;
        v96 = **(_DWORD **)(*(_DWORD *)v129 + 256);
        *(_DWORD *)(v126 + v38 - 48) = v96;
        v97 = (int *)(v126 + v38 - 56);
        *(_DWORD *)(v126 + v38 - 32) = 954437177 * ((*(_DWORD *)(v96 + 344) - *(_DWORD *)(v96 + 340)) >> 3);
        v98 = *v97 % *(_DWORD *)(flora_kinds + 168 * v87 + 152);
        *v97 = v98;
        v99 = flora_kinds + 168 * v87;
        v100 = *(_BYTE *)(v99 + 146);
        v101 = **(_DWORD **)(*(_DWORD *)(*(_DWORD *)(v99 + 164) + 188 * v98 + 144) + 52);
        if ( (v100 & 2) != 0 )
          rglMesh::add_point_up_mesh(v96, v101, &v132, v95);
        else
          rglMesh::add_mesh_aux(v96, v101, &v132, -1, v95, 0);
        v102 = *(_DWORD *)(v96 + 340);
        v103 = *(_DWORD *)(v96 + 344);
        v36 = v129;
        *(_DWORD *)(v40 - 16) = 954437177 * ((v103 - v102) >> 3);
        v37 = *v127;
      }
      v38 += 164;
      v39 = v124 + 1;
    }
    while ( v124 + 1 < v37 );
  }
  v104 = *(rglMesh ***)(*v36 + 256);
  if ( *(rglMesh ***)(*v36 + 260) != v104 )
  {
    v105 = *v104;
    rglMesh::recompute_bounding_box(*v104);
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v36 + 20))(*v36);
    *((_DWORD *)v105 + 160) = 1065353216;
    *((_DWORD *)v105 + 161) = 0;
    *((_DWORD *)v105 + 162) = 0;
    *((_DWORD *)v105 + 164) = 0;
    *((_DWORD *)v105 + 165) = 1065353216;
    *((_DWORD *)v105 + 166) = 0;
    *((_DWORD *)v105 + 168) = 0;
    *((_DWORD *)v105 + 169) = 0;
    *((_DWORD *)v105 + 170) = 1065353216;
    *((_DWORD *)v105 + 163) = 0;
    *((_DWORD *)v105 + 167) = 0;
    *(_QWORD *)((char *)v105 + 684) = 0;
    *(_QWORD *)((char *)v105 + 692) = 0;
    *((_DWORD *)v105 + 175) = 1065353216;
    if ( *((_DWORD *)v105 + 138) )
    {
      *((_DWORD *)v105 + 138) = 0;
      *((_BYTE *)v105 + 781) = 0;
    }
    if ( *((_DWORD *)v105 + 130) )
    {
      *((_DWORD *)v105 + 130) = 0;
      *((_BYTE *)v105 + 781) = 0;
    }
  }
  if ( !rgl_HLSL_mode || (result = dword_451188, dword_451188 != 2) )
  {
    result = *v127;
    if ( *v127 >= 1 )
    {
      v107 = (int *)((char *)&unk_FB4D18 + (_DWORD)this);
      v108 = (int *)((char *)&unk_FB4D1C + (_DWORD)this);
      v109 = 0;
      v110 = 72;
      do
      {
        v111 = (float *)(*(_DWORD *)((char *)&unk_F9286C + (_DWORD)this) + v110);
        v112 = 0;
        v113 = (int)(float)(*(v111 - 1) / 20.0);
        if ( v113 >= 0 )
        {
          if ( v113 >= *v107 )
            v113 = *v107 - 1;
          v112 = v113;
        }
        v114 = 0;
        v115 = (int)(float)(*v111 / 20.0);
        if ( v115 >= 0 )
        {
          if ( v115 >= *v108 )
            v115 = *v108 - 1;
          v114 = v115;
        }
        if ( v112 == a2 && v114 == a3 )
        {
          Terrain_generator::shade_placed_flora((int *)this, (int)v127, v109, 0);
          result = *v127;
        }
        ++v109;
        v110 += 164;
      }
      while ( v109 < result );
    }
  }
  return result;
}
