/*
 * func-name: _ZN8rglScene10shade_meshEP7rglMeshRK15rglMatrix_framei
 * func-address: 0x111750
 * export-type: decompile
 * callers: 0xe44a8, 0xe4730, 0x113568, 0x115158, 0x11b4f4
 * callees: 0x51040, 0x6e824, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x1121f0, 0x1125ac
 */

int __fastcall rglScene::shade_mesh(float *a1, int a2, float *a3, int a4)
{
  int v5; // r2
  _DWORD *v9; // r4
  int v10; // r0
  _DWORD *v11; // r9
  int v12; // r11
  float v13; // s18
  float v14; // s20
  int v15; // r1
  float v16; // s16
  char v17; // r0
  int v18; // r4
  float v19; // s0
  float v20; // s18
  float v21; // s16
  int result; // r0
  _DWORD *v23; // r2
  bool v24; // zf
  float v25; // r5
  float v26; // r7
  unsigned int v27; // r3
  unsigned int v28; // r1
  unsigned int v29; // r0
  unsigned int v30; // r2
  bool v31; // cf
  int v32; // r3
  int v33; // r1
  int v34; // r2
  int v35; // r0
  int v36; // r3
  int v37; // r1
  int v38; // r9
  float v39; // s0
  int v40; // r10
  float v41; // s28
  float *v42; // r0
  float v43; // s1
  float v44; // s26
  float v45; // s2
  float v46; // s4
  float v47; // s11
  float v48; // s5
  float v49; // s8
  float v50; // s7
  float v51; // s6
  int v52; // s10
  int v53; // s4
  int v54; // r7
  int v55; // r5
  int v56; // r6
  int v57; // r0
  float v58; // s14
  unsigned int v59; // r2
  float v60; // s5
  float v61; // s6
  float v62; // s12
  float v63; // s30
  float v64; // s17
  float v65; // s11
  float v66; // s1
  float v67; // s7
  float v68; // s28
  float v69; // s26
  float v70; // s8
  float v71; // s15
  float v72; // s2
  float v73; // s12
  float v74; // s5
  float v75; // s6
  float v76; // s0
  float v77; // s10
  float v78; // s4
  float v79; // s8
  float v80; // s14
  float v81; // s12
  float v82; // s1
  float v83; // s3
  double v84; // d17
  unsigned int v85; // r7
  unsigned int v86; // r1
  unsigned int v87; // r3
  int v88; // r1
  unsigned int v89; // r7
  float v90; // s11
  float v91; // s2
  float v92; // s4
  float v93; // s8
  float v94; // s14
  double v95; // d17
  unsigned int v96; // r2
  unsigned int v97; // r1
  int v98; // r3
  int v99; // r0
  int v100; // r1
  float v101; // s24
  float v102; // s26
  float v103; // s0
  int v104; // r1
  int v105; // r4
  unsigned int v106; // r2
  unsigned int v107; // s4
  unsigned int v108; // s2
  unsigned int v109; // r3
  unsigned int v110; // r2
  unsigned int v111; // s0
  unsigned int v112; // r5
  unsigned int v113; // r6
  unsigned int v114; // r7
  int v115; // r3
  int v116; // r5
  int v117; // r6
  int v118; // r5
  int v119; // r3
  bool v120; // zf
  int v121; // [sp+28h] [bp-130h]
  int v122; // [sp+2Ch] [bp-12Ch]
  int v123; // [sp+30h] [bp-128h]
  int v124; // [sp+34h] [bp-124h]
  int v125; // [sp+38h] [bp-120h]
  int v126; // [sp+3Ch] [bp-11Ch]
  int v127; // [sp+40h] [bp-118h]
  _DWORD *v128; // [sp+44h] [bp-114h]
  int v129; // [sp+48h] [bp-110h]
  int v130; // [sp+4Ch] [bp-10Ch]
  int v131; // [sp+54h] [bp-104h]
  int v132; // [sp+58h] [bp-100h]
  float v133; // [sp+60h] [bp-F8h] BYREF
  float v134; // [sp+64h] [bp-F4h]
  float v135; // [sp+68h] [bp-F0h]
  int v136; // [sp+6Ch] [bp-ECh]
  float v137; // [sp+70h] [bp-E8h] BYREF
  float v138; // [sp+74h] [bp-E4h]
  float v139; // [sp+78h] [bp-E0h]
  float v140; // [sp+80h] [bp-D8h]
  float v141; // [sp+84h] [bp-D4h]
  float v142; // [sp+88h] [bp-D0h]
  int v143; // [sp+90h] [bp-C8h]
  int v144; // [sp+94h] [bp-C4h]
  int v145; // [sp+98h] [bp-C0h]
  int v146; // [sp+9Ch] [bp-BCh]
  int v147; // [sp+A0h] [bp-B8h]
  int v148; // [sp+A4h] [bp-B4h]
  int v149; // [sp+A8h] [bp-B0h]
  int v150; // [sp+ACh] [bp-ACh]
  float v151[4]; // [sp+B0h] [bp-A8h] BYREF
  float v152; // [sp+C0h] [bp-98h] BYREF
  float v153; // [sp+C4h] [bp-94h]
  float v154; // [sp+C8h] [bp-90h]
  float x; // [sp+D0h] [bp-88h] BYREF
  float v156; // [sp+D4h] [bp-84h]
  float v157; // [sp+D8h] [bp-80h]
  float v158; // [sp+E0h] [bp-78h] BYREF
  float v159; // [sp+E4h] [bp-74h]
  float v160; // [sp+E8h] [bp-70h]

  v5 = a2;
  if ( !*(_BYTE *)(a2 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a2 + 340), (char **)(*(_DWORD *)(a2 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a2 + 352), (__int64 **)(*(_DWORD *)(a2 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a2 + 364, (__int64 **)(*(_DWORD *)(a2 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a2 + 376), (char **)(*(_DWORD *)(a2 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a2 + 432, *(_DWORD *)(a2 + 160) + 432);
    v5 = a2;
    *(_BYTE *)(a2 + 401) = 1;
  }
  v9 = (_DWORD *)v5;
  rglMatrix_frame::transform_to_parent(&v137, a3, (float *)(v5 + 444));
  v10 = v9[77];
  v11 = v9;
  v12 = 0;
  v13 = a1[23];
  v14 = a1[24];
  v15 = *(_DWORD *)(v10 + 332);
  v16 = a1[25];
  v17 = *(_BYTE *)(v10 + 164);
  v18 = *(_DWORD *)(v15 + 756) & 0x1F;
  v126 = v18;
  if ( v18 == 24 )
    v12 = (unsigned __int8)(*(_BYTE *)(v15 + 160) & 0x40) >> 6;
  if ( (v17 & 0x40) != 0 )
  {
    rglScene::get_lighting_at_point(
      (int)a1,
      v147,
      v148,
      v149,
      v150,
      v143,
      v144,
      v145,
      v146,
      (int)&v158,
      (int)&x,
      a4,
      1.0);
    v19 = (float)(x * 0.7) + v13;
    v20 = (float)(v156 * 0.7) + v14;
    v21 = (float)(v157 * 0.7) + v16;
    v133 = v19;
    v134 = v20;
    v135 = v21;
    v136 = 1065353216;
    if ( !rgl_HLSL_mode )
    {
      v133 = powf(v19, 0.45455);
      v134 = powf(v20, 0.45455);
      v135 = powf(v21, 0.45455);
    }
    return rglMesh::multiply_vertex_color(v11, &v133);
  }
  v23 = v11;
  v132 = (int)a1;
  v128 = v11;
  v129 = v12 ^ 1;
  v24 = rgl_HLSL_mode == 0;
  if ( !rgl_HLSL_mode )
    v24 = v129 == 0;
  if ( v24 )
  {
    v25 = powf(v13, 0.45455);
    v26 = powf(v14, 0.45455);
    v27 = (unsigned int)(float)(powf(v16, 0.45455) * 256.0);
    v28 = (unsigned int)(float)(v26 * 256.0);
    v29 = (unsigned int)(float)(v25 * 256.0);
    v30 = v27 | 0xFF000000;
    v31 = v27 >= 0xFF;
    if ( v27 >= 0xFF )
      v30 = 255;
    v32 = 65280;
    if ( v31 )
      HIWORD(v30) = -256;
    if ( v28 < 0xFF )
      v32 = v28 << 8;
    v33 = v30 | v32;
    v34 = 16711680;
    if ( v29 < 0xFF )
      v34 = v29 << 16;
    v35 = v33 | v34;
    v23 = v11;
    v11[81] = v35;
  }
  v36 = v23[85];
  result = v23[86] - v36;
  if ( result >= 1 )
  {
    v37 = 0;
    v38 = 56;
    v127 = a4;
    v125 = 954437177 * (result >> 3);
    v124 = v12 | (v18 != 24);
    v123 = (v18 == 24) | v12;
    v122 = a4 | 4;
    v121 = a4 | 2;
    while ( 1 )
    {
      v39 = 1.0;
      v131 = v37;
      if ( v12 == 1 )
        v39 = (float)*(unsigned __int8 *)(v36 + v38 + 4) / 255.0;
      v130 = v36;
      v40 = v36 + v38;
      v41 = *(float *)(v36 + v38 - 52);
      v42 = (float *)(v23[91] + 24 * *(unsigned __int16 *)(v36 + v38));
      v43 = v42[1];
      v44 = *(float *)(v36 + v38 - 56);
      v45 = v42[2];
      v46 = *(float *)(v36 + v38 - 48);
      v47 = (float)(*v42 * v137) + (float)(v43 * v140);
      v48 = v46 * *(float *)&v144;
      v49 = (float)((float)(*v42 * v138) + (float)(v43 * v141)) + (float)(v45 * *(float *)&v144);
      v50 = (float)(v44 * v138) + (float)(v41 * v141);
      v51 = (float)((float)(*v42 * v139) + (float)(v43 * v142)) + (float)(v45 * *(float *)&v145);
      *(float *)&v52 = (float)((float)(v44 * v139) + (float)(v41 * v142)) + (float)(v46 * *(float *)&v145);
      *(float *)&v53 = (float)((float)(v44 * v137) + (float)(v41 * v140)) + (float)(v46 * *(float *)&v143);
      *(float *)&v54 = *(float *)&v148 + v49;
      *(float *)&v55 = *(float *)&v149 + v51;
      *(float *)&v56 = *(float *)&v147 + (float)(v47 + (float)(v45 * *(float *)&v143));
      if ( rgl_HLSL_mode )
      {
        rglScene::get_lighting_at_point(
          v132,
          COERCE_INT(*(float *)&v147 + (float)(v47 + (float)(v45 * *(float *)&v143))),
          COERCE_INT(*(float *)&v148 + v49),
          COERCE_INT(*(float *)&v149 + v51),
          v121,
          v53,
          COERCE_INT(v50 + v48),
          v52,
          1065353216,
          (int)&v158,
          (int)&x,
          v121,
          1.0);
        rglScene::get_lighting_at_point(
          v132,
          v56,
          v54,
          v55,
          v122,
          v53,
          COERCE_INT(v50 + v48),
          v52,
          1065353216,
          (int)&v152,
          (int)v151,
          v122,
          1.0);
      }
      else
      {
        rglScene::get_lighting_at_point(
          v132,
          v56,
          v54,
          v55,
          v127,
          v53,
          COERCE_INT(v50 + v48),
          v52,
          0,
          (int)&v158,
          (int)&x,
          v127,
          v39);
      }
      if ( v123 == 1 )
      {
        v57 = v130 + v38;
        v58 = *(float *)(v40 - 56);
        v59 = 65280;
        v60 = *(float *)(v130 + v38 - 44);
        v61 = *(float *)(v40 - 52);
        v62 = *(float *)(v130 + v38 - 40);
        v63 = *(float *)(v130 + v38 - 28);
        v64 = *(float *)(v130 + v38 - 32);
        v65 = *(float *)(v40 - 48);
        v66 = (float)(v58 * v138) + (float)(v61 * v141);
        v67 = (float)(v138 * v60) + (float)(v141 * v62);
        v68 = *(float *)(v130 + v38 - 24);
        v69 = *(float *)(v130 + v38 - 36);
        v70 = (float)(v58 * v137) + (float)(v61 * v140);
        v71 = (float)(v137 * v60) + (float)(v140 * v62);
        v72 = (float)((float)(v138 * v64) + (float)(v141 * v63)) + (float)(*(float *)&v144 * v68);
        v73 = (float)(v139 * v60) + (float)(v142 * v62);
        v74 = (float)(v58 * v139) + (float)(v61 * v142);
        v75 = v67 + (float)(*(float *)&v144 * v69);
        v76 = (float)((float)(v137 * v64) + (float)(v140 * v63)) + (float)(*(float *)&v143 * v68);
        v77 = v71 + (float)(*(float *)&v143 * v69);
        v78 = v66 + (float)(v65 * *(float *)&v144);
        v79 = v70 + (float)(v65 * *(float *)&v143);
        v80 = (float)((float)(v139 * v64) + (float)(v142 * v63)) + (float)(*(float *)&v145 * v68);
        v81 = v73 + (float)(*(float *)&v145 * v69);
        v82 = v74 + (float)(v65 * *(float *)&v145);
        v83 = (float)((float)(x + v156) + v157) * 0.33;
        v84 = (float)((float)((float)((float)((float)-(float)(v158 * v76) - (float)(v72 * v159)) - (float)(v80 * v160))
                            * v83)
                    * 128.0)
            + 128.0;
        v85 = (unsigned int)((float)((float)((float)((float)((float)-(float)(v158 * v77) - (float)(v75 * v159))
                                                   - (float)(v81 * v160))
                                           * v83)
                                   * 128.0)
                           + 128.0);
        v86 = (unsigned int)((float)((float)((float)((float)((float)-(float)(v158 * v79) - (float)(v78 * v159))
                                                   - (float)(v82 * v160))
                                           * v83)
                                   * 128.0)
                           + 128.0);
        if ( (unsigned int)v84 <= 0xFF )
          v59 = (unsigned int)v84 << 8;
        v87 = (v85 << 16) | 0xFF000000;
        if ( v85 > 0xFF )
          v87 = -65536;
        if ( v86 > 0xFF )
          v86 = 255;
        v88 = v86 | v59 | v87;
        if ( v12 == 1 )
          *(_DWORD *)(v57 + 8) = *(_DWORD *)(v57 + 8) & 0xFF000000 | v88 & 0xFFFFFF;
        else
          *(_DWORD *)(v57 + 12) = *(_DWORD *)(v57 + 12) & 0xFF000000 | v88 & 0xFFFFFF;
        if ( !((rgl_HLSL_mode == 0) | v129) )
        {
          v89 = 65280;
          v90 = v72 * v153;
          v91 = v78 * v153;
          v92 = -(float)(v152 * v79);
          v93 = v80 * v154;
          v94 = (float)(v151[0] + v151[1]) + v151[2];
          v95 = (float)((float)((float)((float)((float)-(float)(v152 * v76) - v90) - v93) * (float)(v94 * 0.33)) * -128.0)
              + 128.0;
          v96 = (unsigned int)((float)((float)((float)((float)((float)-(float)(v152 * v77) - (float)(v75 * v153))
                                                     - (float)(v81 * v154))
                                             * (float)(v94 * 0.33))
                                     * 128.0)
                             + 128.0);
          v97 = (unsigned int)((float)((float)((float)((float)(v92 - v91) - (float)(v82 * v154)) * (float)(v94 * 0.33))
                                     * 128.0)
                             + 128.0);
          if ( (unsigned int)v95 <= 0xFF )
            v89 = (unsigned int)v95 << 8;
          v98 = 16711680;
          if ( v96 <= 0xFF )
            v98 = v96 << 16;
          if ( v97 > 0xFF )
            v97 = 255;
          *(_DWORD *)(v57 + 12) = (v98 | v89 | v97) & 0xFFFFFF;
        }
      }
      v99 = rgl_HLSL_mode;
      if ( v126 == 24 )
        goto LABEL_52;
      v100 = rgl_HLSL_mode;
      if ( rgl_HLSL_mode )
        v100 = 1;
      if ( v12 | v100 )
      {
LABEL_52:
        if ( rgl_HLSL_mode )
        {
          v101 = x;
          v102 = v156;
          v103 = v157;
          goto LABEL_56;
        }
      }
      else
      {
        x = v13 + x;
        v156 = v14 + v156;
        v157 = v16 + v157;
      }
      v101 = powf(x, 0.45455);
      x = v101;
      v156 = powf(v156, 0.45455);
      v102 = v156;
      v157 = powf(v157, 0.45455);
      v103 = v157;
      v99 = rgl_HLSL_mode;
LABEL_56:
      v104 = v130 + v38;
      v105 = -16777216;
      v106 = *(_DWORD *)(v130 + v38 + 4);
      v107 = (unsigned __int8)v106;
      v108 = BYTE2(v106);
      v109 = BYTE1(v106);
      v110 = HIBYTE(v106);
      v111 = (unsigned int)(float)((float)((float)((float)v107 / 255.0) * v103) * 256.0);
      v112 = (unsigned int)(float)((float)((float)v110 / 255.0) * 256.0);
      v113 = (unsigned int)(float)((float)((float)((float)v108 / 255.0) * v101) * 256.0);
      v114 = (unsigned int)(float)((float)((float)((float)v109 / 255.0) * v102) * 256.0);
      v115 = v111;
      if ( v112 < 0xFF )
        v105 = v112 << 24;
      v116 = 16711680;
      if ( v113 < 0xFF )
        v116 = v113 << 16;
      v117 = v116 | v105;
      v118 = 65280;
      if ( v114 < 0xFF )
        v118 = v114 << 8;
      if ( v111 >= 0xFF )
        v115 = 255;
      v119 = v117 | v118 | v115;
      v120 = v99 == 0;
      if ( v99 )
        v120 = v126 == 24;
      if ( v120 )
      {
        if ( v124 == 1 )
          *(_DWORD *)(v104 + 4) = v119 & 0xFFFFFF | ((unsigned __int8)v110 << 24);
      }
      else
      {
        *(_DWORD *)(v104 + 12) = v119 & 0xFFFFFF;
      }
      v23 = v128;
      v37 = v131 + 1;
      result = v125;
      if ( v131 + 1 >= v125 )
        return result;
      v38 += 72;
      v36 = v128[85];
    }
  }
  return result;
}
