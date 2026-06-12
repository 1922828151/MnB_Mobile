/*
 * func-name: _ZN22Presentation_container15set_object_sizeEiRK7rglVec2
 * func-address: 0x19a28c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x51c88, 0x11e954, 0x1b83d4, 0x1b8758, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2167dc
 */

int __fastcall Presentation_container::set_object_size(_DWORD *a1, int a2, float *a3)
{
  int v6; // r0
  float v7; // s0
  void (__fastcall *v8)(int, float *); // r2
  int v9; // r1
  int v10; // r0
  float v11; // s0
  float v12; // s2
  int v13; // r0
  float v14; // s0
  int v15; // r0
  float v16; // s6
  float v17; // s2
  int v18; // r0
  int v19; // r1
  int v20; // r0
  float v21; // s0
  float v22; // s2
  int v23; // r0
  float v24; // s0
  float *v25; // r1
  int v26; // r1
  int v27; // r0
  float v28; // s0
  float v29; // s2
  int v30; // r0
  float v31; // s0
  int v32; // r0
  float v33; // s6
  float v34; // s2
  int v35; // r0
  int v36; // r2
  int v37; // r0
  int v39; // r1
  int v40; // r0
  float v41; // s0
  float v42; // s2
  int v43; // r0
  float v44; // s0
  int v45; // r0
  float v46; // s6
  float v47; // s2
  int v48; // r0
  float *v49; // r0
  void (__fastcall *v50)(float *, float *); // r2
  float v51; // s18
  float v52; // s16
  int v53; // r0
  float v54; // s2
  float v55; // s0
  int v56; // r0
  int v57; // r0
  float v58; // s6
  float v59; // s2
  int v60; // r0
  int v61; // r0
  float *v62; // r0
  void (__fastcall *v63)(float *, float *); // r2
  int v64; // r1
  int v65; // r0
  float v66; // s0
  float v67; // s2
  int v68; // r0
  float v69; // s0
  int v70; // r0
  float v71; // s6
  float v72; // s2
  int v73; // r0
  int v74; // r0
  float v75; // s6
  float v76; // s2
  int v77; // r0
  int v78; // r0
  float v79; // s0
  void (__fastcall *v80)(int, float *); // r2
  int v81; // r11
  rglString *v82; // r4
  int v83; // r0
  const char *v84; // r0
  float v85; // s16
  int v86; // r1
  int v87; // r0
  float v88; // s0
  float v89; // s2
  int v90; // r0
  float v91; // s0
  int v92; // r0
  float v93; // s6
  float v94; // s2
  int v95; // r0
  int v96; // r0
  float v97; // s0
  void (__fastcall *v98)(int, float *); // r2
  int v99; // r0
  float v100; // s0
  void (__fastcall *v101)(int, float *); // r2
  int v102; // r1
  int v103; // r0
  void (__fastcall *v104)(int, float *); // r2
  int v105; // r0
  rglScrollable_widget *v106; // r4
  int v107; // r0
  float v108; // s0
  void (__fastcall *v109)(int, float *); // r2
  int v110; // r1
  float v111; // s18
  float v112; // s16
  int v113; // r5
  rglString *v114; // r4
  int v115; // r0
  const char *v116; // r0
  float v117; // s0
  int v118; // r1
  int v119; // r0
  float v120; // s0
  int v121; // r11
  rglString *v122; // r4
  int v123; // r0
  const char *v124; // r0
  float v125; // s16
  int v126; // r0
  float v127; // s0
  void (__fastcall *v128)(int, float *); // r2
  float *v129; // r0
  void (__fastcall *v130)(float *, float *); // r2
  float v131; // s0
  int v132; // r0
  int v133; // r2
  float v134; // s18
  float v135; // s16
  int v136; // r5
  rglString *v137; // r4
  int v138; // r0
  const char *v139; // r0
  float v140; // s0
  float v141; // s0
  int v142; // r0
  int v143; // r2
  void (__fastcall *v144)(int, float *); // [sp+4h] [bp-3E4h]
  void (__fastcall *v145)(int, float *); // [sp+4h] [bp-3E4h]
  int v146; // [sp+8h] [bp-3E0h]
  int v147; // [sp+8h] [bp-3E0h]
  float v148[2]; // [sp+10h] [bp-3D8h] BYREF
  float v149[2]; // [sp+18h] [bp-3D0h] BYREF
  float v150[2]; // [sp+20h] [bp-3C8h] BYREF
  float v151[2]; // [sp+28h] [bp-3C0h] BYREF
  float v152[2]; // [sp+30h] [bp-3B8h] BYREF
  float v153[4]; // [sp+38h] [bp-3B0h] BYREF
  float v154[4]; // [sp+48h] [bp-3A0h] BYREF
  _BYTE v155[8]; // [sp+58h] [bp-390h] BYREF
  _BYTE v156[144]; // [sp+60h] [bp-388h] BYREF
  _BYTE v157[144]; // [sp+F0h] [bp-2F8h] BYREF
  float v158[2]; // [sp+180h] [bp-268h] BYREF
  _BYTE v159[144]; // [sp+188h] [bp-260h] BYREF
  _BYTE v160[144]; // [sp+218h] [bp-1D0h] BYREF
  float v161[2]; // [sp+2A8h] [bp-140h] BYREF
  float v162[2]; // [sp+2B0h] [bp-138h] BYREF
  float v163[4]; // [sp+2B8h] [bp-130h] BYREF
  float v164[4]; // [sp+2C8h] [bp-120h] BYREF
  float v165[4]; // [sp+2D8h] [bp-110h] BYREF
  float v166[2]; // [sp+2E8h] [bp-100h] BYREF
  float v167[4]; // [sp+2F0h] [bp-F8h] BYREF
  float v168[4]; // [sp+300h] [bp-E8h] BYREF
  float v169[2]; // [sp+310h] [bp-D8h] BYREF
  float v170[4]; // [sp+318h] [bp-D0h] BYREF
  float v171[4]; // [sp+328h] [bp-C0h] BYREF
  float v172[4]; // [sp+338h] [bp-B0h] BYREF
  float v173[4]; // [sp+348h] [bp-A0h] BYREF
  _DWORD v174[4]; // [sp+358h] [bp-90h] BYREF
  _BYTE v175[8]; // [sp+368h] [bp-80h] BYREF
  float v176[4]; // [sp+370h] [bp-78h] BYREF
  float v177[4]; // [sp+380h] [bp-68h] BYREF
  float v178[2]; // [sp+390h] [bp-58h] BYREF
  float v179[20]; // [sp+398h] [bp-50h] BYREF

  if ( !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2))
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 1 )
  {
    v6 = *(_DWORD *)(*a1 + 4 * a2);
    v7 = a3[1] * 0.02;
    v8 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v6 + 128);
    v178[0] = *a3 * 0.02;
    v178[1] = v7;
    v8(v6, v178);
LABEL_12:
    v35 = *(_DWORD *)(*a1 + 4 * a2);
    v36 = *((_DWORD *)a3 + 1);
    *(float *)(v35 + 404) = *a3;
    *(_DWORD *)(v35 + 408) = v36;
    goto LABEL_13;
  }
  v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2));
  v10 = *(_DWORD *)(*a1 + 4 * a2);
  if ( v9 == 10 )
  {
    v11 = *(float *)(v10 + 408);
    v12 = *a3 / *(float *)(v10 + 404);
    v13 = *(_DWORD *)(v10 + 464);
    v14 = a3[1] / v11;
    v177[0] = v12;
    v177[1] = v14;
    v177[2] = 1.0;
    rglMesh::scale_vertices(v13, v177, 0, 1.0);
    v15 = *(_DWORD *)(*a1 + 4 * a2);
    v16 = *(float *)(v15 + 404);
    v17 = a3[1] / *(float *)(v15 + 408);
    v18 = *(_DWORD *)(v15 + 460);
    v176[0] = *a3 / v16;
    v176[1] = v17;
    v176[2] = 1.0;
    rglMesh::scale_vertices(v18, v176, 0, 1.0);
    (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(*a1 + 4 * a2) + 120))(*(_DWORD *)(*a1 + 4 * a2), a3);
    (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**(_DWORD **)(*a1 + 4 * a2) + 204))(
      v175,
      *(_DWORD *)(*a1 + 4 * a2),
      *(_DWORD *)(*a1 + 4 * a2) + 504);
    goto LABEL_12;
  }
  v19 = (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 236))(v10);
  v20 = *(_DWORD *)(*a1 + 4 * a2);
  if ( v19 == 4 )
  {
    v21 = *(float *)(v20 + 408);
    v22 = *a3 / *(float *)(v20 + 404);
    v23 = *(_DWORD *)(v20 + 448);
    v24 = a3[1] / v21;
    *(float *)v174 = v22;
    *(float *)&v174[1] = v24;
    v174[2] = 1065353216;
    v25 = (float *)v174;
LABEL_10:
    rglMesh::scale_vertices(v23, v25, 0, 1.0);
LABEL_11:
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 36))(*(_DWORD *)(*a1 + 4 * a2));
    goto LABEL_12;
  }
  v26 = (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 236))(v20);
  v27 = *(_DWORD *)(*a1 + 4 * a2);
  if ( v26 == 9 )
  {
    v28 = *(float *)(v27 + 408);
    v29 = *a3 / *(float *)(v27 + 404);
    v30 = *(_DWORD *)(v27 + 464);
    v31 = a3[1] / v28;
    v173[0] = v29;
    v173[1] = v31;
    v173[2] = 1.0;
    rglMesh::scale_vertices(v30, v173, 0, 1.0);
    v25 = v172;
    v32 = *(_DWORD *)(*a1 + 4 * a2);
    v33 = *(float *)(v32 + 404);
    v34 = a3[1] / *(float *)(v32 + 408);
    v23 = *(_DWORD *)(v32 + 460);
    v172[0] = *a3 / v33;
    v172[1] = v34;
    v172[2] = 1.0;
    goto LABEL_10;
  }
  v39 = (*(int (__fastcall **)(int))(*(_DWORD *)v27 + 236))(v27);
  v40 = *(_DWORD *)(*a1 + 4 * a2);
  if ( v39 == 2 )
  {
    v41 = *(float *)(v40 + 408);
    v42 = *a3 / *(float *)(v40 + 404);
    v43 = *(_DWORD *)(v40 + 448);
    v44 = a3[1] / v41;
    v171[0] = v42;
    v171[1] = v44;
    v171[2] = 1.0;
    rglMesh::scale_vertices(v43, v171, 0, 1.0);
    v45 = *(_DWORD *)(*a1 + 4 * a2);
    v46 = *(float *)(v45 + 404);
    v47 = a3[1] / *(float *)(v45 + 408);
    v48 = *(_DWORD *)(v45 + 464);
    v170[0] = *a3 / v46;
    v170[1] = v47;
    v170[2] = 1.0;
    rglMesh::scale_vertices(v48, v170, 0, 1.0);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 36))(*(_DWORD *)(*a1 + 4 * a2));
    v49 = *(float **)(*a1 + 4 * a2);
    v50 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v49 + 120);
    v169[0] = *a3 * 0.25;
    v169[1] = v49[108];
    v50(v49, v169);
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v40 + 236))(v40) == 3 )
  {
    v51 = *a3;
    v52 = a3[1];
    v53 = *(_DWORD *)(*a1 + 4 * a2);
    v54 = *(float *)(v53 + 404);
    v55 = v52 / *(float *)(v53 + 408);
    v56 = *(_DWORD *)(v53 + 448);
    v168[0] = *a3 / v54;
    v168[1] = v55;
    v168[2] = 1.0;
    rglMesh::scale_vertices(v56, v168, 0, 1.0);
    v57 = *(_DWORD *)(*a1 + 4 * a2);
    v58 = *(float *)(v57 + 404);
    v59 = a3[1] / *(float *)(v57 + 408);
    v60 = *(_DWORD *)(v57 + 464);
    v167[0] = *a3 / v58;
    v167[1] = v59;
    v167[2] = 1.0;
    rglMesh::scale_vertices(v60, v167, 0, 1.0);
    v61 = *(_DWORD *)(*a1 + 4 * a2);
    *(_DWORD *)(v61 + 756) = 1065353216;
    *(float *)(v61 + 748) = (float)(v51 * 0.25) / 0.642;
    *(float *)(v61 + 752) = v52;
    *(_DWORD *)(*(_DWORD *)(*a1 + 4 * a2) + 744) = -885237813;
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 36))(*(_DWORD *)(*a1 + 4 * a2));
    v62 = *(float **)(*a1 + 4 * a2);
    v63 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v62 + 120);
    v166[0] = *a3 * 0.25;
    v166[1] = v62[108];
    v63(v62, v166);
    goto LABEL_12;
  }
  v64 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2));
  v65 = *(_DWORD *)(*a1 + 4 * a2);
  if ( v64 == 5 )
  {
    v66 = *(float *)(v65 + 408);
    v67 = *a3 / *(float *)(v65 + 404);
    v68 = *(_DWORD *)(v65 + 464);
    v69 = a3[1] / v66;
    v165[0] = v67;
    v165[1] = v69;
    v165[2] = 1.0;
    rglMesh::scale_vertices(v68, v165, 0, 1.0);
    v70 = *(_DWORD *)(*a1 + 4 * a2);
    v71 = *(float *)(v70 + 404);
    v72 = a3[1] / *(float *)(v70 + 408);
    v73 = *(_DWORD *)(v70 + 460);
    v164[0] = *a3 / v71;
    v164[1] = v72;
    v164[2] = 1.0;
    rglMesh::scale_vertices(v73, v164, 0, 1.0);
    v74 = *(_DWORD *)(*a1 + 4 * a2);
    v75 = *(float *)(v74 + 404);
    v76 = a3[1] / *(float *)(v74 + 408);
    v77 = *(_DWORD *)(v74 + 468);
    v163[0] = *a3 / v75;
    v163[1] = v76;
    v163[2] = 1.0;
    rglMesh::scale_vertices(v77, v163, 0, 1.0);
    v78 = *(_DWORD *)(*a1 + 4 * a2);
    v79 = a3[1] * 0.02;
    v80 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v78 + 128);
    v162[0] = *a3 * 0.02;
    v162[1] = v79;
    v80(v78, v162);
    v146 = *(_DWORD *)(*a1 + 4 * a2);
    v144 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v146 + 132);
    rglString::rglString((rglString *)v160, "combobox_text_position_x");
    v81 = -1;
    v82 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v81 >= (int)off_7B1498 )
      {
        v85 = 0.0;
        goto LABEL_34;
      }
      v83 = rglString::same_as(v82, (const rglString *)v160);
      v82 = (rglString *)((char *)v82 + 288);
    }
    while ( v83 != 1 );
    if ( v81 < 0 )
    {
      v85 = 0.0;
    }
    else
    {
      v84 = (const char *)rglString::char_p((rglString *)((char *)v82 - 144));
      v85 = strtod(v84, 0);
    }
LABEL_34:
    v111 = *a3;
    rglString::rglString((rglString *)v159, "combobox_text_position_y");
    v112 = v85 * v111;
    v113 = -1;
    v114 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v113 >= (int)off_7B1498 )
      {
        v117 = 0.0;
        goto LABEL_43;
      }
      v115 = rglString::same_as(v114, (const rglString *)v159);
      v114 = (rglString *)((char *)v114 + 288);
    }
    while ( v115 != 1 );
    if ( v113 < 0 )
    {
      v117 = 0.0;
    }
    else
    {
      v116 = (const char *)rglString::char_p((rglString *)((char *)v114 - 144));
      v117 = strtod(v116, 0);
    }
LABEL_43:
    v120 = v117 * a3[1];
    v161[0] = v112;
    v161[1] = v120;
    v144(v146, v161);
    rglString::~rglString((rglString *)v159);
    rglString::~rglString((rglString *)v160);
    v147 = *(_DWORD *)(*a1 + 4 * a2);
    v145 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v147 + 120);
    rglString::rglString((rglString *)v157, "combobox_button_size_x");
    v121 = -1;
    v122 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v121 >= (int)off_7B1498 )
      {
        v125 = 0.0;
        goto LABEL_52;
      }
      v123 = rglString::same_as(v122, (const rglString *)v157);
      v122 = (rglString *)((char *)v122 + 288);
    }
    while ( v123 != 1 );
    if ( v121 < 0 )
    {
      v125 = 0.0;
    }
    else
    {
      v124 = (const char *)rglString::char_p((rglString *)((char *)v122 - 144));
      v125 = strtod(v124, 0);
    }
LABEL_52:
    v134 = *a3;
    rglString::rglString((rglString *)v156, "combobox_button_size_y");
    v135 = v125 * v134;
    v136 = -1;
    v137 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v136 >= (int)off_7B1498 )
      {
        v140 = 0.0;
        goto LABEL_59;
      }
      v138 = rglString::same_as(v137, (const rglString *)v156);
      v137 = (rglString *)((char *)v137 + 288);
    }
    while ( v138 != 1 );
    if ( v136 < 0 )
    {
      v140 = 0.0;
    }
    else
    {
      v139 = (const char *)rglString::char_p((rglString *)((char *)v137 - 144));
      v140 = strtod(v139, 0);
    }
LABEL_59:
    v141 = v140 * a3[1];
    v158[0] = v135;
    v158[1] = v141;
    v145(v147, v158);
    rglString::~rglString((rglString *)v156);
    rglString::~rglString((rglString *)v157);
    v142 = *(_DWORD *)(*a1 + 4 * a2);
    v143 = *((_DWORD *)a3 + 1);
    *(float *)(v142 + 404) = *a3;
    *(_DWORD *)(v142 + 408) = v143;
    (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**(_DWORD **)(*a1 + 4 * a2) + 204))(
      v155,
      *(_DWORD *)(*a1 + 4 * a2),
      *(_DWORD *)(*a1 + 4 * a2) + 504);
  }
  else
  {
    v86 = (*(int (__fastcall **)(int))(*(_DWORD *)v65 + 236))(v65);
    v87 = *(_DWORD *)(*a1 + 4 * a2);
    if ( v86 == 6 )
    {
      v88 = *(float *)(v87 + 408);
      v89 = *a3 / *(float *)(v87 + 404);
      v90 = *(_DWORD *)(v87 + 464);
      v91 = a3[1] / v88;
      v154[0] = v89;
      v154[1] = v91;
      v154[2] = 1.0;
      rglMesh::scale_vertices(v90, v154, 0, 1.0);
      v92 = *(_DWORD *)(*a1 + 4 * a2);
      v93 = *(float *)(v92 + 404);
      v94 = a3[1] / *(float *)(v92 + 408);
      v95 = *(_DWORD *)(v92 + 460);
      v153[0] = *a3 / v93;
      v153[1] = v94;
      v153[2] = 1.0;
      rglMesh::scale_vertices(v95, v153, 0, 1.0);
      v96 = *(_DWORD *)(*a1 + 4 * a2);
      v97 = a3[1] * 0.02;
      v98 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v96 + 128);
      v152[0] = *a3 * 0.02;
      v152[1] = v97;
      v98(v96, v152);
      v99 = *(_DWORD *)(*a1 + 4 * a2);
      v100 = a3[1] * 0.009;
      v101 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v99 + 132);
      v151[0] = 0.0;
      v151[1] = v100;
      v101(v99, v151);
      goto LABEL_11;
    }
    v102 = (*(int (__fastcall **)(int))(*(_DWORD *)v87 + 236))(v87);
    v103 = *(_DWORD *)(*a1 + 4 * a2);
    if ( v102 == 7 )
    {
      v104 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v103 + 128);
      v150[0] = a3[1] * 0.02;
      v150[1] = v150[0];
      v104(v103, v150);
      (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(*a1 + 4 * a2) + 244))(*(_DWORD *)(*a1 + 4 * a2), a3);
    }
    else
    {
      v105 = (*(int (__fastcall **)(int))(*(_DWORD *)v103 + 236))(v103);
      v106 = *(rglScrollable_widget **)(*a1 + 4 * a2);
      if ( v105 == 8 )
      {
        v107 = **(_DWORD **)(*((_DWORD *)v106 + 466) + 860);
        v108 = a3[1] * 0.02;
        v109 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v107 + 128);
        v179[0] = *a3 * 0.02;
        v179[1] = v108;
        v109(v107, v179);
        v110 = *((_DWORD *)a3 + 1);
        *((float *)v106 + 101) = *a3;
        *((_DWORD *)v106 + 102) = v110;
        rglScrollable_widget::do_updates_for_size_change(v106);
      }
      else
      {
        v118 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v106 + 236))(*(_DWORD *)(*a1 + 4 * a2));
        v119 = *(_DWORD *)(*a1 + 4 * a2);
        if ( v118 == 12 )
        {
          rglListbox::set_size2(v119, a3);
        }
        else if ( (*(int (__fastcall **)(int))(*(_DWORD *)v119 + 236))(v119) == 14 )
        {
          (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 244))(*(_DWORD *)(*a1 + 4 * a2));
          v126 = *(_DWORD *)(*a1 + 4 * a2);
          v127 = a3[1] * 0.02;
          v128 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v126 + 128);
          v149[0] = *a3 * 0.02;
          v149[1] = v127;
          v128(v126, v149);
          v129 = *(float **)(*a1 + 4 * a2);
          v130 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v129 + 120);
          v131 = (float)(v129[165] * 50.0) * 0.04;
          v148[0] = v131 * 8.2;
          v148[1] = v131;
          v130(v129, v148);
          v132 = *(_DWORD *)(*a1 + 4 * a2);
          v133 = *((_DWORD *)a3 + 1);
          *(float *)(v132 + 404) = *a3;
          *(_DWORD *)(v132 + 408) = v133;
          rglCombo_label_widget::create_controls(*(rglCombo_label_widget **)(*a1 + 4 * a2));
        }
      }
    }
  }
LABEL_13:
  v37 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*a1 + 4 * a2) + 680) + 680);
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v37 + 236))(v37) == 8 )
    rglScrollable_widget::do_updates_for_size_change(*(rglScrollable_widget **)(*(_DWORD *)(*(_DWORD *)(*a1 + 4 * a2)
                                                                                          + 680)
                                                                              + 680));
  return _stack_chk_guard;
}
