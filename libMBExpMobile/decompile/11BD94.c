/*
 * func-name: _ZN17Terrain_generator9add_floraER16Placed_flora_seti
 * func-address: 0x11bd94
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x50ec0, 0x51040, 0x5113c, 0x516b8, 0x1e83ec, 0x3a1134
 */

int __fastcall Terrain_generator::add_flora(int a1, int *a2)
{
  int *v3; // r5
  int v4; // r4
  int v5; // r8
  int v6; // r10
  int v7; // r9
  float v8; // s16
  int result; // r0
  int v10; // r1
  float v11; // s0
  float v12; // s19
  char *v13; // r11
  float v14; // s16
  float v15; // s2
  int v16; // r3
  int v17; // lr
  int v18; // r2
  int v19; // r1
  int v20; // r3
  int v21; // r6
  int v22; // r3
  int v23; // r1
  int v24; // r4
  int v25; // r2
  int v26; // r1
  int v27; // r1
  int v28; // r0
  int v29; // r3
  int v30; // r1
  int v31; // r0
  int v32; // r1
  float *v33; // r4
  float v34; // s4
  int v35; // r7
  float v36; // s2
  int v37; // r0
  float v38; // s2
  int v39; // r1
  float v40; // s0
  char *v41; // r12
  float v42; // s17
  unsigned int v43; // r0
  int v44; // r3
  int v45; // r1
  int *v46; // r1
  int v47; // r2
  int v48; // t1
  int v49; // r0
  int v50; // r1
  int v51; // r5
  int v52; // r2
  int v53; // r0
  int v54; // r1
  _DWORD *v55; // r1
  int v56; // t1
  float v57; // s28
  int v58; // r7
  int v59; // r0
  int v60; // r0
  int v61; // r1
  float *v62; // r0
  int v63; // r1
  int v64; // r1
  int v65; // r2
  float *v66; // r2
  unsigned int v67; // r1
  unsigned int v68; // r11
  float v69; // s8
  float v70; // s12
  float v71; // s4
  float v72; // s7
  float v73; // s5
  int v74; // r3
  float *v75; // r7
  float v76; // s3
  float v77; // s1
  float v78; // s14
  float v79; // s10
  float v80; // s6
  float v81; // s12
  float v82; // s1
  float v83; // s7
  float v84; // s4
  float v85; // s3
  float v86; // s8
  float v87; // s0
  float v88; // s5
  float v89; // s2
  float v90; // s12
  float v91; // s4
  float v92; // s10
  float v93; // s1
  float v94; // s7
  float v95; // s14
  float v96; // s24
  float v97; // s23
  float v98; // s25
  float v99; // s21
  float v100; // s26
  float v101; // s16
  float v102; // s20
  float v103; // s29
  float v104; // s22
  float v105; // s27
  float v106; // s31
  float v107; // s18
  float v108; // s30
  float v109; // s2
  float v110; // s18
  float v111; // s27
  float v112; // s31
  float v113; // r0
  float v114; // r7
  float v115; // s19
  float v116; // r0
  unsigned int v117; // r1
  unsigned int v118; // r2
  unsigned int v119; // r3
  float v120; // s0
  int v121; // r2
  int v122; // [sp+14h] [bp-134h]
  int v123; // [sp+18h] [bp-130h]
  float v124; // [sp+28h] [bp-120h]
  float v125; // [sp+2Ch] [bp-11Ch]
  float v126; // [sp+30h] [bp-118h]
  float v127; // [sp+34h] [bp-114h]
  int v128; // [sp+40h] [bp-108h]
  int v129; // [sp+5Ch] [bp-ECh]
  int *v131; // [sp+68h] [bp-E0h]
  float *v132; // [sp+6Ch] [bp-DCh]
  int v133; // [sp+70h] [bp-D8h]
  int v134; // [sp+74h] [bp-D4h]
  int v135; // [sp+78h] [bp-D0h]
  int v136; // [sp+7Ch] [bp-CCh]
  int v137; // [sp+84h] [bp-C4h]
  int v138; // [sp+88h] [bp-C0h]
  float *v139; // [sp+90h] [bp-B8h]
  int v140; // [sp+98h] [bp-B0h]
  float v141; // [sp+9Ch] [bp-ACh]
  float *v142; // [sp+A4h] [bp-A4h]
  float *v143; // [sp+A8h] [bp-A0h]
  float *v144; // [sp+ACh] [bp-9Ch]
  int v145; // [sp+B4h] [bp-94h]
  float *v146; // [sp+B8h] [bp-90h]
  int v147; // [sp+BCh] [bp-8Ch]
  float v148[4]; // [sp+C0h] [bp-88h] BYREF
  float v149; // [sp+D0h] [bp-78h] BYREF
  float v150; // [sp+D4h] [bp-74h]
  float v151; // [sp+D8h] [bp-70h]

  v3 = a2;
  *a2 = 0;
  v4 = *(_DWORD *)(a1 + 16);
  v5 = dword_3D9138;
  v6 = dword_3D9160;
  v7 = *(_DWORD *)(a1 + 20);
  v8 = *(float *)(a1 + 16326720);
  *(float *)&result = powf(v8, 1.7);
  v10 = *(_DWORD *)(a1 + 2556);
  if ( v10 >= 1 )
  {
    v11 = v8 * v8;
    v12 = 1.0;
    v13 = "N8rglScene28reset_move_on_entity_pointerEPK9rglEntity";
    v14 = 15817.0;
    v126 = (float)((v6 - 1) & ((v4 & (unsigned int)((v6 - 1) << 21)) >> 21)) / 100.0;
    v15 = *(float *)&result;
    result = 2780;
    v125 = v15 * 0.3;
    v124 = (float)dword_451138 * 0.02;
    v138 = (int)(float)(v11 * 0.8);
    v16 = a1;
    v141 = v124;
    v17 = *(_DWORD *)(a1 + 2552);
    v129 = a1 + 2568;
    v122 = a1;
    v18 = 0;
    do
    {
      v136 = v18 + 1;
      if ( v17 >= 1 )
      {
        v19 = v16;
        v20 = 0;
        v145 = v18;
        v127 = (float)v18;
        do
        {
          v21 = v20;
          v22 = v19;
          v23 = v19 + 37148 * v21;
          v24 = v18;
          result = v21 + 1;
          if ( *(float *)(v23 + 148 * v18 + 2576) <= -0.3 )
          {
            v19 = v22;
            v20 = v21 + 1;
          }
          else
          {
            v25 = v22 + 37148 * result;
            if ( *(float *)(v25 + 148 * v24 + 2576) > -0.3
              && *(float *)(v23 + 148 * v136 + 2576) > -0.3
              && *(float *)(v25 + 148 * v136 + 2576) > -0.3 )
            {
              v123 = v122 + 28000 * v21 + 112 * v145;
              v131 = (int *)((char *)&unk_8E507C + v123);
              v146 = (float *)((char *)&unk_8E50B8 + v123);
              v26 = 0;
              while ( 1 )
              {
                v137 = v26;
                v27 = v123 + 4 * v26;
                *(_DWORD *)((char *)&unk_8E50A8 + v27) = -1;
                result = v3[3];
                if ( *(float *)&result != 0.0
                  && (unsigned int)(*(_DWORD *)((char *)&unk_8E5080 + v27) - 1) <= 1
                  && result >= 1 )
                {
                  break;
                }
LABEL_58:
                v26 = v137 + 1;
                if ( v137 == 1 )
                {
                  v19 = v122;
                  v17 = *(_DWORD *)(v122 + 2552);
                  goto LABEL_62;
                }
              }
              v28 = v21 + 1;
              v29 = v21;
              if ( !v137 )
              {
                v29 = v21 + 1;
                v28 = v21;
              }
              v134 = v28;
              v30 = v136;
              v135 = v29;
              if ( !v137 )
                v30 = v145;
              v133 = v30;
              v31 = v123 + 16 * v137;
              v132 = (float *)((char *)&unk_8E5094 + v31);
              v144 = (float *)((char *)&unk_8E5090 + v31);
              v143 = (float *)((char *)&unk_8E508C + v31);
              v32 = 0;
              v142 = (float *)((char *)&unk_8E5088 + v31);
              while ( 2 )
              {
                v33 = (float *)&v3[8 * v32];
                v128 = v32;
                v34 = v33[9] + 0.0;
                v35 = *((_DWORD *)v33 + 4);
                v36 = v127 + v33[8];
                v37 = *((_DWORD *)v33 + 5);
                v147 = v35;
                v148[0] = (float)v21 + v33[7];
                v148[1] = v36;
                v148[2] = v34;
                rgl_recursive_turbulance(v37, 1058642330, 3, 0, v148, &v149);
                v38 = 0.5;
                v39 = flora_kinds;
                if ( (float)((float)(v149 + v150) + v151) < 0.5 )
                  v38 = (float)(v149 + v150) + v151;
                v40 = v125 * (float)(v33[11] * (float)(v38 - v33[6]));
                if ( (*(_BYTE *)(flora_kinds + 168 * v35 + 146) & 8) != 0 )
                {
                  v41 = v13;
                  v42 = v124 * v40;
                  if ( ((v5 - 1) & ((v7 & (unsigned int)(4 * (v5 - 1))) >> 2)) != 0 )
                    v42 = 0.0;
                  if ( (float)(*(float *)((char *)&unk_8E50B4 + v123) + *v146) > 0.9 )
                    goto LABEL_25;
                }
                else
                {
                  v41 = v13;
                  v42 = v126 * v40;
LABEL_25:
                  v43 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)v41 + 3;
                  vc_rand_seed = v43;
                  if ( (float)((float)((HIWORD(v43) & 0x7FFF) % 0x3DC9u) / v14) < v42 )
                  {
                    v44 = 1;
                    if ( v138 >= 1 )
                    {
                      while ( 1 )
                      {
                        v140 = v44;
                        v45 = v39 + 168 * v147;
                        v48 = *(_DWORD *)(v45 + 144);
                        v46 = (int *)(v45 + 144);
                        v47 = v48;
                        if ( (v48 & 0x100000) != 0 )
                        {
                          v43 = (unsigned int)&loc_269EC0 + v43 * (_DWORD)v41 + 3;
                          vc_rand_seed = v43;
                          if ( (float)((float)((HIWORD(v43) & 0x7FFF) % 0x3DC9u) / v14) >= (float)(*v146 + -0.2) )
                            break;
                          v47 = *v46;
                        }
                        if ( (v47 & 0x80000) != 0 )
                        {
                          vc_rand_seed = (int)&loc_269EC0 + v43 * (_DWORD)v41 + 3;
                          if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / v14) >= (float)(*v146 + 0.3) )
                            break;
                        }
                        v49 = *v3;
                        if ( *v3 >= v3[1] )
                          break;
                        v50 = v3[2];
                        v51 = v50 + 164 * v49;
                        v52 = 164 * v49;
                        v53 = 0;
                        *(_DWORD *)(v51 + 156) = 0;
                        *(_DWORD *)(v50 + v52) = v147;
                        *(_DWORD *)(v51 + 4) = v21;
                        *(_DWORD *)(v51 + 8) = v145;
                        *(_DWORD *)(v51 + 12) = v137;
                        v54 = flora_kinds + 168 * v147;
                        v56 = *(_DWORD *)(v54 + 152);
                        v55 = (_DWORD *)(v54 + 152);
                        if ( v56 >= 2 )
                        {
                          vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)v41 + 3;
                          v53 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % *v55;
                        }
                        *(_DWORD *)(v51 + 100) = v53;
                        *(_BYTE *)(v51 + 160) = 0;
                        v57 = v14;
                        v58 = *v131;
                        v59 = v135;
                        v139 = (float *)v51;
                        if ( !*v131 )
                          v59 = v21;
                        v60 = v129 + 37148 * v59;
                        v61 = v136;
                        if ( !*v131 )
                          v61 = v133;
                        v62 = (float *)(v60 + 148 * v61);
                        v63 = v21 + 1;
                        if ( !*v131 )
                          v63 = v134;
                        v64 = v129 + 37148 * v63;
                        v65 = v133;
                        if ( !v58 )
                          v65 = v136;
                        v66 = (float *)(v64 + 148 * v65);
                        vc_rand_seed = 1170746341 * vc_rand_seed - 755606699;
                        v67 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)v41 + 3;
                        v68 = (unsigned int)&loc_269EC0 + v67 * (_DWORD)v41 + 3;
                        v69 = v66[1] * 0.3333;
                        v70 = v66[2] * 0.3333;
                        v71 = *v66 * 0.3333;
                        v72 = v62[1];
                        v73 = v62[2] * 0.3333;
                        v74 = v21;
                        if ( !v58 )
                          v74 = v21 + 1;
                        v75 = (float *)(v129 + 37148 * v74 + 148 * v145);
                        v76 = *v75 * 0.3333;
                        v77 = v75[2] * 0.3333;
                        v78 = v75[1] * 0.3333;
                        v79 = *v62;
                        vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)v41 + 3;
                        v80 = (float)((HIWORD(v67) & 0x7FFF) % 0x3DC9u) / v14;
                        v81 = v77 + v70;
                        v82 = v72 * 0.3333;
                        v83 = v78 + v69;
                        v84 = v76 + v71;
                        v85 = v75[1];
                        v86 = (float)((HIWORD(v68) & 0x7FFF) % 0x3DC9u) / v14;
                        v87 = v81 + v73;
                        v88 = v75[2];
                        v89 = v83 + v82;
                        v90 = *v75;
                        v91 = v84 + (float)(v79 * 0.3333);
                        vc_rand_seed = (int)&loc_269EC0 + v67 * (_DWORD)v41 + 3;
                        v92 = (float)(((((unsigned int)&loc_269EC0 + v68 * (_DWORD)v41 + 3) >> 16) & 0x7FFF) % 0x3DC9)
                            / v14;
                        v93 = *v66;
                        v94 = v66[2];
                        v95 = v66[1] - v89;
                        vc_rand_seed = (int)&loc_269EC0 + v68 * (_DWORD)v41 + 3;
                        v96 = v87
                            + (float)((float)((float)(v80 * (float)(v88 - v87)) + (float)(v86 * (float)(v94 - v87)))
                                    + (float)(v92 * (float)(v62[2] - v87)));
                        v97 = v89
                            + (float)((float)((float)(v80 * (float)(v85 - v89)) + (float)(v86 * v95))
                                    + (float)(v92 * (float)(v62[1] - v89)));
                        v98 = v91
                            + (float)((float)((float)(v80 * (float)(v90 - v91)) + (float)(v86 * (float)(v93 - v91)))
                                    + (float)(v92 * (float)(*v62 - v91)));
                        if ( (*(_BYTE *)(flora_kinds + 168 * v147 + 146) & 4) != 0 )
                        {
                          v99 = *v144;
                          v100 = *v143;
                          v101 = *v142;
                          v109 = *v142 * 0.0;
                          v110 = (float)(*v143 * 0.0) - (float)(*v144 * 0.0);
                          v111 = *v144 - v109;
                          v112 = v109 - *v143;
                          v141 = *v132;
                          v113 = sqrtf((float)(v112 * v112) + (float)((float)(v111 * v111) + (float)(v110 * v110)));
                          v103 = v12;
                          v104 = 0.0;
                          v102 = 0.0;
                          if ( v113 > 1.0e-10 )
                          {
                            v102 = v112 * (float)(v12 / v113);
                            v103 = v111 * (float)(v12 / v113);
                            v104 = v110 * (float)(v12 / v113);
                          }
                          v108 = v12;
                          v107 = (float)(v99 * v103) - (float)(v100 * v102);
                          v106 = (float)(v101 * v102) - (float)(v99 * v104);
                          v105 = (float)(v100 * v104) - (float)(v101 * v103);
                          if ( (*(_BYTE *)(flora_kinds + 168 * v147 + 146) & 0x20) != 0 )
                            v96 = (float)(v75[2]
                                        - (float)((float)((float)((float)(v98 - *v75) * *v142)
                                                        + (float)((float)(v97 - v75[1]) * *v143))
                                                / *v144))
                                + 0.015;
                        }
                        else
                        {
                          v99 = v12;
                          v100 = 0.0;
                          v101 = 0.0;
                          v102 = 0.0;
                          v103 = v12;
                          v104 = 0.0;
                          v105 = 0.0;
                          v106 = 0.0;
                          v107 = v12;
                          v108 = v12;
                        }
                        v42 = v42 + -1.0;
                        vc_rand_seed = (int)&loc_269EC0
                                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3;
                        v114 = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / v57) * 6.2832;
                        v115 = sinf(v114);
                        v116 = cosf(v114);
                        v41 = "N8rglScene28reset_move_on_entity_pointerEPK9rglEntity";
                        *(float *)(v51 + 20) = (float)(v104 * v115) + (float)(v107 * v116);
                        *(float *)(v51 + 24) = (float)(v103 * v115) + (float)(v106 * v116);
                        *(float *)(v51 + 28) = (float)(v102 * v115) + (float)(v105 * v116);
                        *(float *)(v51 + 36) = (float)(v104 * v116) - (float)(v107 * v115);
                        *(float *)(v51 + 40) = (float)(v103 * v116) - (float)(v106 * v115);
                        *(float *)(v51 + 44) = (float)(v102 * v116) - (float)(v105 * v115);
                        *(float *)(v51 + 52) = v101;
                        v14 = v57;
                        *(float *)(v51 + 56) = v100;
                        *(float *)(v51 + 60) = v99;
                        *(float *)(v51 + 64) = v141;
                        *(float *)(v51 + 68) = v98;
                        *(float *)(v51 + 72) = v97;
                        *(float *)(v51 + 76) = v96;
                        v117 = (unsigned int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                        v118 = (unsigned int)&loc_269EC0
                             + v117 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                        v119 = (unsigned int)&loc_269EC0
                             + v118 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                        vc_rand_seed = (int)&loc_269EC0
                                     + v119 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3;
                        v3 = a2;
                        v120 = (float)((float)((float)((HIWORD(v117) & 0x7FFF) % 0x3DC9u) / v57) * 0.7) + 0.65;
                        v139[21] = v120
                                 * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / v57)
                                                 * 0.2)
                                         + 0.9);
                        v139[22] = v120
                                 * (float)((float)((float)((float)((HIWORD(v119) & 0x7FFF) % 0x3DC9u) / v57) * 0.2) + 0.9);
                        v139[23] = v120
                                 * (float)((float)((float)((float)((HIWORD(v118) & 0x7FFF) % 0x3DC9u) / v57) * 0.3)
                                         + 0.85);
                        ++*a2;
                        v43 = (unsigned int)&loc_269EC0
                            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                            + 3;
                        vc_rand_seed = v43;
                        if ( (float)((float)((HIWORD(v43) & 0x7FFF) % 0x3DC9u) / v57) >= v42 )
                        {
                          v12 = v108;
                          break;
                        }
                        v12 = v108;
                        if ( v140 >= v138 )
                          break;
                        v44 = v140 + 1;
                        v39 = flora_kinds;
                      }
                    }
                  }
                }
                v13 = v41;
                result = v3[3];
                v32 = v128 + 1;
                if ( v128 + 1 >= result )
                  goto LABEL_58;
                continue;
              }
            }
            v19 = v122;
LABEL_62:
            v18 = v145;
            v20 = v21 + 1;
          }
        }
        while ( v20 < v17 );
        v121 = v19;
        v10 = *(_DWORD *)(v19 + 2556);
        v16 = v121;
      }
      v18 = v136;
    }
    while ( v136 < v10 );
  }
  return result;
}
