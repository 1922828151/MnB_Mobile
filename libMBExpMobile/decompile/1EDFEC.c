/*
 * func-name: _ZN11rglRenderer14render_rc_hlslEP17rglRender_contextbb
 * func-address: 0x1edfec
 * export-type: decompile
 * callers: 0x1ec694
 * callees: 0x516b8, 0x51de4, 0x1db114, 0x1db2dc, 0x1db31c, 0x1e83ec, 0x1ef404, 0x1ef5a0, 0x1ef870, 0x1f2d04, 0x2120a4, 0x352714, 0x3a126c
 */

int __fastcall rglRenderer::render_rc_hlsl(rglRenderer *this, rglRender_context *a2, bool a3, int a4)
{
  int v4; // s26
  int v7; // r0
  int v8; // r1
  int v9; // r1
  _BOOL4 v10; // r10
  float v11; // s13
  float v12; // s12
  float v13; // s15
  float v14; // s4
  float v15; // s6
  float v16; // s11
  float v17; // s18
  float v18; // s26
  float v19; // s14
  float v20; // s0
  float v21; // s3
  float v22; // s20
  float v23; // s24
  float v24; // s15
  float v25; // s26
  float v26; // s7
  float v27; // s1
  float v28; // s3
  float v29; // s20
  float v30; // s18
  float v31; // s10
  float v32; // s22
  float v33; // s28
  float v34; // s17
  float v35; // s9
  float v36; // s6
  float v37; // s11
  float v38; // s18
  float v39; // s6
  int v40; // r3
  float v41; // s20
  float v42; // s18
  float v43; // s16
  int v44; // r0
  _QWORD *v45; // r0
  __int64 v46; // d17
  int v47; // r0
  _QWORD *v48; // r0
  __int64 v49; // d20
  __int64 v50; // d21
  __int64 v51; // d19
  __int64 v52; // d16
  __int64 v53; // d17
  __int64 v54; // d22
  __int64 v55; // d23
  _QWORD *v56; // r3
  _QWORD *v57; // r0
  __int64 *v58; // r0
  __int64 v59; // d17
  __int64 v60; // d18
  __int64 v61; // d19
  __int64 v62; // d20
  __int64 v63; // d21
  __int64 v64; // d22
  __int64 v65; // d23
  _QWORD *v66; // r3
  __int64 *v67; // r0
  int v68; // r5
  float v69; // s18
  float v70; // s16
  GLuint v71; // r0
  float *v72; // r0
  int v73; // r5
  bool v74; // zf
  GLuint v75; // r0
  unsigned int v76; // r5
  int v77; // r7
  int v78; // r0
  int result; // r0
  float v80; // s0
  int v81; // r0
  int v82; // r1
  int v83; // r2
  float v84; // s16
  float v85; // s18
  float v86; // s20
  int v87; // r0
  float v88; // s18
  int v89; // r0
  int v90; // r1
  int v91; // s16
  float v92; // s30
  int v93; // s22
  unsigned int v94; // r5
  float v95; // s19
  float v96; // s17
  int v97; // r10
  int v98; // s20
  char v99; // r6
  int v100; // s28
  int v101; // s24
  int v102; // r8
  signed int v103; // r11
  unsigned int v104; // r2
  __int64 *v105; // r0
  float v106; // s0
  float v107; // s6
  float v108; // s2
  float v109; // s4
  float v110; // s6
  __int64 v111; // d17
  _QWORD *v112; // r1
  float v113; // s0
  float v114; // s0
  _DWORD *v115; // r0
  _QWORD *v116; // r0
  int v117; // r0
  _QWORD *v118; // r0
  __int64 v119; // d19
  __int64 v120; // d20
  __int64 v121; // d21
  __int64 v122; // d16
  __int64 v123; // d17
  __int64 v124; // d22
  __int64 v125; // d23
  _QWORD *v126; // r3
  _QWORD *v127; // r0
  _QWORD *v128; // r0
  __int64 v129; // d19
  __int64 v130; // d20
  __int64 v131; // d21
  __int64 v132; // d16
  __int64 v133; // d17
  __int64 v134; // d22
  __int64 v135; // d23
  _QWORD *v136; // r3
  _QWORD *v137; // r0
  float *v138; // r0
  _DWORD *v139; // r0
  float v140; // s24
  float v141; // s18
  int *v142; // r0
  int v143; // r0
  float v144; // s0
  float v145; // s4
  float v146; // s2
  float v147; // s28
  float v148; // s26
  float v149; // s16
  float v150; // s20
  float v151; // r0
  float v152; // s30
  float v153; // s24
  float v154; // s26
  int v155; // r0
  int v156; // r0
  int v157; // r5
  bool v158; // zf
  GLuint cur_handle0; // r0
  float *v160; // r0
  float v161; // s12
  float v162; // s13
  float v163; // s15
  float v164; // s4
  float v165; // s18
  float v166; // s6
  float v167; // s11
  float v168; // s26
  float v169; // s8
  float v170; // s1
  float v171; // s3
  float v172; // s0
  float v173; // s20
  float v174; // s24
  float v175; // s15
  float v176; // s26
  float v177; // s9
  float v178; // s14
  float v179; // s3
  float v180; // s20
  float v181; // s11
  int v182; // r3
  _QWORD *v183; // r0
  __int64 v184; // d17
  __int64 v185; // d18
  __int64 v186; // d19
  __int64 v187; // d20
  __int64 v188; // d21
  __int64 v189; // d22
  __int64 v190; // d23
  _QWORD *v191; // r1
  _QWORD *v192; // r0
  _QWORD *v193; // r0
  __int64 v194; // d17
  __int64 v195; // d18
  __int64 v196; // d19
  __int64 v197; // d20
  __int64 v198; // d21
  __int64 v199; // d22
  __int64 v200; // d23
  _QWORD *v201; // r1
  _QWORD *v202; // r0
  int v203; // r1
  float *v205; // [sp+10h] [bp-240h]
  rglRenderer *v206; // [sp+14h] [bp-23Ch]
  __int64 v207; // [sp+18h] [bp-238h]
  int v208; // [sp+20h] [bp-230h]
  _BYTE v209[64]; // [sp+28h] [bp-228h] BYREF
  _QWORD v210[8]; // [sp+68h] [bp-1E8h] BYREF
  __int64 v211; // [sp+A8h] [bp-1A8h] BYREF
  __int64 v212; // [sp+B0h] [bp-1A0h]
  __int64 v213; // [sp+B8h] [bp-198h]
  __int64 v214; // [sp+C0h] [bp-190h] BYREF
  __int64 v215; // [sp+C8h] [bp-188h]
  __int64 v216; // [sp+D0h] [bp-180h]
  __int64 v217; // [sp+D8h] [bp-178h]
  __int64 v218; // [sp+E0h] [bp-170h]
  __int64 v219; // [sp+E8h] [bp-168h] BYREF
  __int64 v220; // [sp+F0h] [bp-160h]
  __int64 v221; // [sp+F8h] [bp-158h]
  __int64 v222; // [sp+100h] [bp-150h]
  __int64 v223; // [sp+108h] [bp-148h]
  __int64 v224; // [sp+110h] [bp-140h]
  __int64 v225; // [sp+118h] [bp-138h]
  __int64 v226; // [sp+120h] [bp-130h]
  __int64 v227; // [sp+128h] [bp-128h] BYREF
  __int64 v228; // [sp+130h] [bp-120h]
  __int64 v229; // [sp+138h] [bp-118h]
  __int64 v230; // [sp+140h] [bp-110h]
  __int64 v231; // [sp+148h] [bp-108h]
  __int64 v232; // [sp+150h] [bp-100h]
  __int64 v233; // [sp+158h] [bp-F8h]
  __int64 v234; // [sp+160h] [bp-F0h]
  __int64 v235; // [sp+168h] [bp-E8h] BYREF
  __int64 v236; // [sp+170h] [bp-E0h]
  __int64 v237; // [sp+178h] [bp-D8h]
  __int64 v238; // [sp+180h] [bp-D0h]
  __int64 v239; // [sp+188h] [bp-C8h]
  __int64 v240; // [sp+190h] [bp-C0h]
  __int64 v241; // [sp+198h] [bp-B8h]
  __int64 v242; // [sp+1A0h] [bp-B0h]
  _QWORD v243[21]; // [sp+1A8h] [bp-A8h] BYREF

  v235 = 0;
  v236 = 0x3F80000000000000LL;
  v237 = 0;
  v238 = 0x3F80000000000000LL;
  v239 = 0;
  v240 = 0x3F80000000000000LL;
  v241 = 0;
  v242 = 0x3F80000000000000LL;
  v7 = *((unsigned __int8 *)a2 + 418);
  v8 = *((_DWORD *)a2 + 105);
  if ( v7 )
  {
    if ( !v8 )
    {
      rglGraphics_context::set_depth_state_directly(&rgl_gc, dword_450B78);
      v9 = 1;
      goto LABEL_9;
    }
LABEL_5:
    rglGraphics_context::set_depth_state_directly(&rgl_gc, dword_450B84);
    v9 = 0;
LABEL_9:
    rglGraphics_context::set_alpha_blend_mode((int)&rgl_gc, v9);
LABEL_10:
    v10 = 0;
    v206 = this;
    rglGraphics_context::set_alpha_test_mode((int)&rgl_gc, 0);
    byte_4509B9 = 0;
    v205 = (float *)((char *)a2 + 344);
    dword_450CC8 = 0;
    goto LABEL_11;
  }
  if ( v8 )
    goto LABEL_5;
  v206 = this;
  if ( *((_BYTE *)a2 + 419) )
    goto LABEL_10;
  v205 = (float *)((char *)a2 + 344);
  v80 = (float)(*((float *)a2 + 86) * (float)(*((float *)a2 + 86) * 0.5)) + -0.28;
  if ( v80 < 0.0 )
    v80 = 0.0;
  dword_450F30 = LODWORD(v80);
  v81 = *((_DWORD *)a2 + 127);
  if ( !v81 )
  {
    v115 = (_DWORD *)dword_450EC4;
    if ( !dword_450EC4 )
    {
      v115 = (_DWORD *)operator new[](0x10u);
      dword_450EC4 = (int)v115;
    }
    v10 = 0;
    *v115 = 0;
    v115[1] = 0;
    v115[2] = 0;
    v115[3] = 1065353216;
    v116 = (_QWORD *)dword_450EFC;
    if ( !dword_450EFC )
    {
      v116 = (_QWORD *)operator new[](0x10u);
      dword_450EFC = (int)v116;
    }
    *v116 = 0;
    v116[1] = 0;
    byte_4509B9 = 0;
    dword_450CC8 = 0;
    goto LABEL_108;
  }
  if ( *((float *)a2 + 94) < *(float *)(v81 + 36) == (*((_BYTE *)a2 + 425) != 0)
    || !cur_game
    || *(_DWORD *)(cur_game + 103276) )
  {
    byte_4509B9 = 1;
    v82 = *((_DWORD *)a2 + 127);
    v83 = *(_DWORD *)(v82 + 12);
    v84 = (float)(unsigned __int8)v83 / 255.0;
    v85 = (float)BYTE1(v83) / 255.0;
    v86 = (float)BYTE2(v83) / 255.0;
    dword_450CC8 = *(_DWORD *)(v82 + 20);
    v87 = dword_450CB0;
    if ( dword_450CB0 )
      goto LABEL_52;
    goto LABEL_51;
  }
  v203 = *(_DWORD *)(v81 + 32);
  v84 = (float)(unsigned __int8)v203 / 255.0;
  v85 = (float)BYTE1(v203) / 255.0;
  v86 = (float)BYTE2(v203) / 255.0;
  dword_450CC8 = *(_DWORD *)(v81 + 40);
  v87 = dword_450CB0;
  if ( !dword_450CB0 )
  {
LABEL_51:
    v87 = operator new[](0x10u);
    dword_450CB0 = v87;
  }
LABEL_52:
  *(_DWORD *)(v87 + 12) = 1065353216;
  *(float *)v87 = v86;
  *(float *)(v87 + 4) = v85;
  v88 = -1.0;
  *(float *)(v87 + 8) = v84;
  v89 = *((_DWORD *)a2 + 121);
  v90 = *((_DWORD *)a2 + 122);
  if ( (unsigned int)((v90 - v89) >> 2) < 2 )
  {
    v101 = 0;
    v96 = 0.01;
    v100 = 0;
    v98 = 0;
    v93 = 0;
    v91 = 0;
    v95 = 0.01;
    v92 = 0.01;
  }
  else
  {
    v91 = 0;
    v92 = 0.01;
    v93 = 0;
    v94 = 1;
    v95 = 0.01;
    v96 = 0.01;
    v97 = 0;
    v98 = 0;
    v99 = 0;
    v100 = 0;
    v101 = 0;
    do
    {
      v102 = *(_DWORD *)(v89 + 4 * v94);
      if ( *(_DWORD *)v102 == 2 )
      {
        if ( (v99 & 1) != 0 )
        {
          v99 = 1;
        }
        else
        {
          v93 = *(_DWORD *)(v102 + 8);
          v99 = 1;
          v98 = *(_DWORD *)(v102 + 12);
          v91 = *(_DWORD *)(v102 + 4);
          v100 = *(_DWORD *)(v102 + 68);
          v101 = *(_DWORD *)(v102 + 72);
          v88 = *(float *)(v102 + 76);
          v4 = *(_DWORD *)(v102 + 80);
        }
      }
      else
      {
        v92 = v92 + *(float *)(v102 + 4);
        v95 = v95 + *(float *)(v102 + 8);
        v96 = v96 + *(float *)(v102 + 12);
        if ( v97 <= 3 )
        {
          v227 = 0;
          LODWORD(v228) = 0;
          v103 = *(_DWORD *)(v102 + 120);
          if ( v103 < 0 )
          {
            v104 = (((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v103 = v104 % 0x3F9;
            *(_DWORD *)(v102 + 120) = v104 % 0x3F9;
          }
          *(float *)&v227 = (float)v103 + (float)((float)(qword_7B18C0 % 1000000000) / 100000.0);
          rgl_recursive_turbulance(*(float **)(v102 + 116), 0.6, 3, 0, (float *)&v227, (int)&v219);
          v105 = &v235 + 2 * v97;
          v106 = *(float *)(v102 + 8);
          v107 = *(float *)(v102 + 112) * *(float *)&v219;
          v108 = *(float *)(v102 + 12);
          v109 = *(float *)(v102 + 4);
          *((_DWORD *)v105 + 3) = 1065353216;
          v110 = (float)(v107 * 15.0) + 1.0;
          *(float *)v105 = v109 * v110;
          *((float *)v105 + 1) = v106 * v110;
          *((float *)v105 + 2) = v110 * v108;
          v89 = *((_DWORD *)a2 + 121);
          v111 = *(_QWORD *)(*(_DWORD *)(v89 + 4 * v94) + 44);
          v112 = &v243[2 * v97++];
          *v112 = *(_QWORD *)(*(_DWORD *)(v89 + 4 * v94) + 36);
          v112[1] = v111;
          v90 = *((_DWORD *)a2 + 122);
        }
      }
      ++v94;
    }
    while ( v94 < (v90 - v89) >> 2 );
    if ( v97 )
    {
      v113 = v96;
      if ( v95 > v96 )
        v113 = v95;
      if ( v92 > v113 )
        v113 = v92;
      v114 = 1.0 / v113;
      v96 = v96 * v114;
      v95 = v95 * v114;
      v92 = v92 * v114;
    }
  }
  v117 = dword_450F18;
  if ( !dword_450F18 )
  {
    v117 = operator new[](0x10u);
    dword_450F18 = v117;
  }
  *(_DWORD *)(v117 + 12) = 1065353216;
  *(float *)v117 = v92;
  *(float *)(v117 + 4) = v95;
  *(float *)(v117 + 8) = v96;
  v118 = (_QWORD *)dword_450E70;
  if ( !dword_450E70 )
  {
    v118 = (_QWORD *)operator new[](0x40u);
    dword_450E70 = (int)v118;
  }
  v119 = v243[1];
  v120 = v243[6];
  v121 = v243[7];
  v122 = v243[2];
  v123 = v243[3];
  v124 = v243[4];
  v125 = v243[5];
  *v118 = v243[0];
  v118[1] = v119;
  v118[6] = v120;
  v118[7] = v121;
  v126 = v118 + 4;
  v127 = v118 + 2;
  *v126 = v124;
  v126[1] = v125;
  *v127 = v122;
  v127[1] = v123;
  dword_450E74 = 4;
  v128 = (_QWORD *)dword_450E8C;
  if ( !dword_450E8C )
  {
    v128 = (_QWORD *)operator new[](0x40u);
    dword_450E8C = (int)v128;
  }
  v129 = v236;
  v130 = v241;
  v131 = v242;
  v132 = v237;
  v133 = v238;
  v134 = v239;
  v135 = v240;
  *v128 = v235;
  v128[1] = v129;
  v128[6] = v130;
  v128[7] = v131;
  v136 = v128 + 4;
  v137 = v128 + 2;
  *v136 = v134;
  v136[1] = v135;
  *v137 = v132;
  v137[1] = v133;
  dword_450E90 = 4;
  v138 = (float *)dword_450EA8;
  if ( !dword_450EA8 )
  {
    v138 = (float *)operator new[](0x10u);
    dword_450EA8 = (int)v138;
  }
  *(_DWORD *)v138 = v100;
  *((_DWORD *)v138 + 1) = v101;
  v138[2] = v88;
  *((_DWORD *)v138 + 3) = v4;
  v139 = (_DWORD *)dword_450EC4;
  if ( !dword_450EC4 )
  {
    v139 = (_DWORD *)operator new[](0x10u);
    dword_450EC4 = (int)v139;
  }
  v140 = -1.0;
  v141 = 0.0;
  v10 = 0;
  v139[3] = 1065353216;
  *v139 = v91;
  v139[1] = v93;
  v139[2] = v98;
  v142 = (int *)*((_DWORD *)a2 + 121);
  if ( *((int **)a2 + 122) != v142 )
  {
    v143 = *v142;
    if ( *(_DWORD *)v143 == 2 )
    {
      v144 = *(float *)(v143 + 8);
      v10 = 0;
      v145 = *(float *)(v143 + 12);
      v146 = *(float *)(v143 + 4);
      v147 = *(float *)(v143 + 68);
      v148 = *(float *)(v143 + 72);
      v140 = *(float *)(v143 + 76);
      v93 = *(_DWORD *)(v143 + 80);
      if ( (*(_BYTE *)(v143 + 108) & 2) == 0 )
        v10 = (float)((float)((float)(v146 * v146) + (float)(v144 * v144)) + (float)(v145 * v145)) > 0.01;
      v141 = v145 * *((float *)&dbl_177BE30 + 1);
      v149 = v144 * *((float *)&dbl_177BE30 + 1);
      v150 = v146 * *((float *)&dbl_177BE30 + 1);
      goto LABEL_92;
    }
    v141 = 0.0;
  }
  v149 = 0.0;
  v150 = 0.0;
  v148 = 0.0;
  v147 = 0.0;
LABEL_92:
  v151 = sqrtf((float)(v140 * v140) + (float)((float)(v148 * v148) + (float)(v147 * v147)));
  if ( v151 <= 1.0e-10 )
  {
    v154 = 0.0;
    v153 = 1.0;
    v152 = 0.0;
  }
  else
  {
    v152 = v140 * (float)(1.0 / v151);
    v153 = v148 * (float)(1.0 / v151);
    v154 = v147 * (float)(1.0 / v151);
  }
  v155 = dword_450EE0;
  if ( !dword_450EE0 )
  {
    v155 = operator new[](0x10u);
    dword_450EE0 = v155;
  }
  *(float *)v155 = v154;
  *(float *)(v155 + 4) = v153;
  *(float *)(v155 + 8) = v152;
  *(_DWORD *)(v155 + 12) = v93;
  v156 = dword_450EFC;
  if ( !dword_450EFC )
  {
    v156 = operator new[](0x10u);
    dword_450EFC = v156;
  }
  *(_DWORD *)(v156 + 12) = 0;
  *(float *)v156 = v150;
  *(float *)(v156 + 4) = v149;
  *(float *)(v156 + 8) = v141;
  if ( LODWORD(rgl_shadow_map) )
  {
    v157 = *(_DWORD *)(*((_DWORD *)a2 + 127) + 48);
    v158 = v157 == 0;
    if ( v157 )
      v158 = *(_BYTE *)(v157 + 160) == 0;
    if ( !v158 )
    {
      cur_handle0 = rglTexture::get_cur_handle0((rglTexture *)v157);
      if ( cur_handle0 != dword_450A44 )
      {
        dword_450A44 = cur_handle0;
        rglGraphics_context::set_sampler_state(
          (int)&rgl_gc,
          7,
          cur_handle0,
          (_DWORD *)dword_450B2C,
          *(_DWORD *)(v157 + 172));
        dword_450D68 = 7;
      }
      rglCamera::get_projection_matrix((rglCamera *)&v227);
      v160 = (float *)*((_DWORD *)a2 + 127);
      v161 = v160[72];
      v162 = 0.0 - v160[76];
      v163 = 0.0 - v160[75];
      v164 = v160[68];
      v165 = v160[67];
      v166 = v160[64];
      v167 = v160[63];
      v168 = v160[71];
      v169 = v160[69];
      v170 = v160[73];
      v171 = v163 * v165;
      v172 = v160[65];
      v173 = v163 * v167;
      v174 = v168 + (float)(v161 * 0.0);
      v175 = v163 * v168;
      v176 = v168 * 0.0;
      v177 = v160[77];
      v178 = v171 + (float)(v162 * v164);
      v179 = v173 + (float)(v162 * v166);
      v211 = 1056964608;
      v180 = v167 + (float)(v166 * 0.0);
      v212 = 0;
      v181 = v167 * 0.0;
      v213 = 0x3F00000000000000LL;
      v214 = 0;
      v215 = 0;
      v216 = 1065353216;
      v217 = 0x3F0000003F000000LL;
      v218 = 0x3F80000000000000LL;
      *(float *)&v219 = v180 + (float)(v172 * 0.0);
      *((float *)&v219 + 1) = (float)(v165 + (float)(v164 * 0.0)) + (float)(v169 * 0.0);
      *(float *)&v220 = v174 + (float)(v170 * 0.0);
      HIDWORD(v220) = 0;
      *(float *)&v221 = (float)(v181 + v166) + (float)(v172 * 0.0);
      *((float *)&v221 + 1) = (float)((float)(v165 * 0.0) + v164) + (float)(v169 * 0.0);
      *(float *)&v222 = (float)(v176 + v161) + (float)(v170 * 0.0);
      HIDWORD(v222) = 0;
      *(float *)&v223 = v172 + (float)(v181 + (float)(v166 * 0.0));
      *((float *)&v223 + 1) = v169 + (float)((float)(v165 * 0.0) + (float)(v164 * 0.0));
      *(float *)&v224 = v170 + (float)(v176 + (float)(v161 * 0.0));
      HIDWORD(v224) = 0;
      *(float *)&v225 = v179 + (float)((float)(0.0 - v177) * v172);
      *((float *)&v225 + 1) = v178 + (float)((float)(0.0 - v177) * v169);
      *(float *)&v226 = (float)(v175 + (float)(v162 * v161)) + (float)((float)(0.0 - v177) * v170);
      HIDWORD(v226) = 1065353216;
      rglMatrix_frame::operator*(v209, &v219, &v227, &v214);
      rglMatrix_frame::operator*(v210, v209, &v211, v182);
      v183 = (_QWORD *)dword_451030;
      if ( !dword_451030 )
      {
        v183 = (_QWORD *)operator new[](0x40u);
        dword_451030 = (int)v183;
      }
      v184 = v210[1];
      v185 = v210[6];
      v186 = v210[7];
      v187 = v210[4];
      v188 = v210[5];
      v189 = v210[2];
      v190 = v210[3];
      *v183 = v210[0];
      v183[1] = v184;
      v183[6] = v185;
      v183[7] = v186;
      v191 = v183 + 4;
      v192 = v183 + 2;
      *v191 = v187;
      v191[1] = v188;
      *v192 = v189;
      v192[1] = v190;
    }
  }
LABEL_108:
  if ( *((_DWORD *)a2 + 12) )
  {
    rglMatrix_frame::operator*(&v227, (char *)a2 + 612, (char *)a2 + 548, a4);
    v193 = (_QWORD *)dword_45104C;
    if ( !dword_45104C )
    {
      v193 = (_QWORD *)operator new[](0x40u);
      dword_45104C = (int)v193;
    }
    v194 = v228;
    v195 = v233;
    v196 = v234;
    v197 = v231;
    v198 = v232;
    v199 = v229;
    v200 = v230;
    *v193 = v227;
    v193[1] = v194;
    v193[6] = v195;
    v193[7] = v196;
    v201 = v193 + 4;
    v202 = v193 + 2;
    *v201 = v197;
    v201[1] = v198;
    *v202 = v199;
    v202[1] = v200;
  }
LABEL_11:
  rglCamera::get_projection_matrix((rglCamera *)&v227);
  v11 = 0.0 - *((float *)a2 + 93);
  v12 = *((float *)a2 + 89);
  v13 = 0.0 - *((float *)a2 + 92);
  v14 = *((float *)a2 + 85);
  v15 = *((float *)a2 + 81);
  v16 = *((float *)a2 + 80);
  v17 = *((float *)a2 + 84);
  v18 = *((float *)a2 + 88);
  v19 = *((float *)a2 + 90);
  v20 = *((float *)a2 + 82);
  v21 = v13 * v17;
  v22 = v13 * v16;
  v23 = v18 + (float)(v12 * 0.0);
  v24 = v13 * v18;
  v25 = v18 * 0.0;
  v26 = v17 + (float)(v14 * 0.0);
  v27 = v21 + (float)(v11 * v14);
  v28 = v22 + (float)(v11 * v15);
  v29 = v16 + (float)(v15 * 0.0);
  v30 = v17 * 0.0;
  v31 = *v205 * 0.0;
  v32 = (float)(v16 * 0.0) + (float)(v15 * 0.0);
  v33 = 0.0 - *((float *)a2 + 94);
  v34 = v30 + v14;
  v35 = v30 + (float)(v14 * 0.0);
  v36 = (float)(v16 * 0.0) + v15;
  v37 = v33 * *v205;
  v38 = v36 + (float)(v20 * 0.0);
  v39 = *v205 + v35;
  *(float *)&v219 = v29 + (float)(v20 * 0.0);
  *((float *)&v219 + 1) = v26 + v31;
  *(float *)&v220 = v23 + (float)(v19 * 0.0);
  HIDWORD(v220) = 0;
  *(float *)&v221 = v38;
  *((float *)&v221 + 1) = v34 + v31;
  *(float *)&v222 = (float)(v25 + v12) + (float)(v19 * 0.0);
  HIDWORD(v222) = 0;
  *(float *)&v223 = v20 + v32;
  *((float *)&v223 + 1) = v39;
  *(float *)&v224 = v19 + (float)(v25 + (float)(v12 * 0.0));
  HIDWORD(v224) = 0;
  *(float *)&v225 = v28 + (float)(v33 * v20);
  *((float *)&v225 + 1) = v27 + v37;
  *(float *)&v226 = (float)(v24 + (float)(v11 * v12)) + (float)(v33 * v19);
  HIDWORD(v226) = 1065353216;
  rglMatrix_frame::operator*(&v211, &v219, &v227, v40);
  v208 = *((_DWORD *)a2 + 94);
  v207 = *((_QWORD *)a2 + 46);
  v41 = *(float *)&dbl_177BE30 * *((float *)a2 + 111);
  v42 = *(float *)&dbl_177BE30 * *((float *)a2 + 112);
  v43 = *(float *)&dbl_177BE30 * *((float *)a2 + 113);
  v44 = dword_450C40;
  if ( !dword_450C40 )
  {
    v44 = operator new[](0x10u);
    dword_450C40 = v44;
  }
  *(_DWORD *)(v44 + 12) = 1065353216;
  *(float *)v44 = v41;
  *(float *)(v44 + 4) = v42;
  *(float *)(v44 + 8) = v43;
  v45 = (_QWORD *)dword_450C5C;
  if ( !dword_450C5C )
  {
    v45 = (_QWORD *)operator new[](0x10u);
    dword_450C5C = (int)v45;
  }
  v46 = *(_QWORD *)((char *)a2 + 468);
  *v45 = *(_QWORD *)((char *)a2 + 460);
  v45[1] = v46;
  v47 = dword_4510A0;
  if ( !dword_4510A0 )
  {
    v47 = operator new[](0x10u);
    dword_4510A0 = v47;
  }
  *(_DWORD *)(v47 + 8) = v208;
  *(_QWORD *)v47 = v207;
  *(_DWORD *)(v47 + 12) = 0;
  v48 = (_QWORD *)dword_451014;
  if ( !dword_451014 )
  {
    v48 = (_QWORD *)operator new[](0x40u);
    dword_451014 = (int)v48;
  }
  v49 = v225;
  v50 = v226;
  v51 = v220;
  v52 = v221;
  v53 = v222;
  v54 = v223;
  v55 = v224;
  *v48 = v219;
  v48[1] = v51;
  v48[6] = v49;
  v48[7] = v50;
  v56 = v48 + 4;
  v57 = v48 + 2;
  *v56 = v54;
  v56[1] = v55;
  *v57 = v52;
  v57[1] = v53;
  v58 = (__int64 *)dword_450FDC;
  if ( !dword_450FDC )
  {
    v58 = (__int64 *)operator new[](0x40u);
    dword_450FDC = (int)v58;
  }
  v59 = v212;
  v60 = v217;
  v61 = v218;
  v62 = v215;
  v63 = v216;
  v64 = v213;
  v65 = v214;
  *v58 = v211;
  v58[1] = v59;
  v58[6] = v60;
  v58[7] = v61;
  v66 = v58 + 4;
  v67 = v58 + 2;
  *v66 = v62;
  v66[1] = v63;
  *v67 = v64;
  v67[1] = v65;
  if ( flt_450A8C != (float)((float)(rgl_cur_msec[0] % 1000000000) / 100000.0) )
  {
    flt_450A8C = (float)(rgl_cur_msec[0] % 1000000000) / 100000.0;
    *(float *)&dword_450C74 = flt_450A8C;
  }
  *((_DWORD *)v206 + 13) = 0;
  *(_QWORD *)((char *)v206 + 44) = 0;
  v68 = *(_DWORD *)(*((_DWORD *)a2 + 136) + 4);
  if ( v68 && a4 == 1 && *(_BYTE *)(v68 + 160) )
  {
    v69 = 1.0 / (float)*(int *)(v68 + 180);
    v70 = 1.0 / (float)*(int *)(v68 + 184);
    v71 = rglTexture::get_cur_handle0(*(rglTexture **)(*((_DWORD *)a2 + 136) + 4));
    if ( dword_450A58 != v71 )
    {
      dword_450A58 = v71;
      rglGraphics_context::set_sampler_state((int)&rgl_gc, 5, v71, (_DWORD *)dword_450B24, *(_DWORD *)(v68 + 172));
      dword_450DA0 = 5;
    }
    dword_450DD8 = 1;
    *(float *)&dword_450DFC = 1.0 / *((float *)a2 + 101);
    v72 = (float *)dword_450E1C;
    if ( !dword_450E1C )
    {
      v72 = (float *)operator new[](0x10u);
      dword_450E1C = (int)v72;
    }
    *v72 = v69 * 0.5;
    v72[1] = v70 * 0.5;
    v72[2] = v69;
    v72[3] = v70;
    v73 = *((_DWORD *)v206 + 388);
    v74 = v73 == 0;
    if ( v73 )
      v74 = *(_BYTE *)(v73 + 160) == 0;
    if ( !v74 )
    {
      v75 = rglTexture::get_cur_handle0(*((rglTexture **)v206 + 388));
      if ( dword_450A60 != v75 )
      {
        dword_450A60 = v75;
        rglGraphics_context::set_sampler_state((int)&rgl_gc, 8, v75, (_DWORD *)dword_450B30, *(_DWORD *)(v73 + 172));
        dword_450DBC = 8;
      }
    }
  }
  else
  {
    dword_450DD8 = 0;
  }
  v76 = 0;
  dword_450E34 = dword_45122C;
  v77 = 0;
  dword_4510D4 = LODWORD(dbl_177BE38);
  if ( v10 )
  {
    v78 = *((_DWORD *)a2 + 127);
    v77 = 0;
    if ( v78 )
    {
      v77 = 0;
      if ( *(_BYTE *)(v78 + 44) )
      {
        v77 = dword_451130;
        if ( dword_451130 )
          v77 = 1;
      }
    }
  }
  result = *((_DWORD *)a2 + 128);
  if ( *((_DWORD *)a2 + 129) != result )
  {
    do
    {
      rglRenderer::process_render_record_main((int)v206, (int)a2, v76++, (int)&v219, (int)&v227, v77);
      result = *((_DWORD *)a2 + 129) - *((_DWORD *)a2 + 128);
    }
    while ( v76 < result >> 2 );
  }
  return result;
}
