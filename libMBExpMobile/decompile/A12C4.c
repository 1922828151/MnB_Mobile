/*
 * func-name: _ZNK5Agent19compute_blow_damageER4Blow
 * func-address: 0xa12c4
 * export-type: decompile
 * callers: 0x91f60, 0x93884, 0xa1234, 0xfa230
 * callees: 0x512bc, 0x512ec, 0x513d0, 0x516b8, 0x6e824, 0x72bcc, 0x76c70, 0x2086e0, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall Agent::compute_blow_damage(int a1, int a2)
{
  int v3; // r8
  int v4; // r0
  float v5; // s16
  float v6; // s18
  int v7; // r2
  unsigned int v8; // r1
  unsigned __int16 *v9; // r0
  int v10; // r5
  int v11; // r1
  int *v12; // r7
  int v13; // r3
  int v14; // r6
  int v15; // r6
  bool v16; // zf
  int v17; // r6
  int v18; // r4
  int v19; // r10
  int v20; // r0
  int v21; // r1
  _QWORD *v22; // r0
  __int64 v23; // d16
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  __int64 v27; // d20
  __int64 v28; // d21
  __int64 v29; // d23
  _QWORD *v30; // r1
  _QWORD *v31; // r1
  _QWORD *v32; // r1
  int v33; // r8
  __int64 v34; // d16
  __int64 v35; // d17
  __int64 v36; // d18
  __int64 v37; // d19
  __int64 v38; // d20
  __int64 v39; // d21
  __int64 v40; // d23
  _QWORD *v41; // r0
  _QWORD *v42; // r0
  _QWORD *v43; // r0
  _QWORD *v44; // r0
  float *v45; // r0
  float v46; // s2
  float v47; // s12
  float v48; // s6
  float v49; // s4
  float v50; // s0
  float v51; // s1
  float v52; // s10
  float v53; // s8
  float v54; // s14
  float v55; // s5
  float v56; // s3
  float v57; // s20
  float v58; // s22
  float v59; // s24
  float v60; // r0
  float v61; // s0
  float v62; // s20
  float v63; // s22
  float v64; // s24
  float v65; // r0
  float v66; // s0
  float v67; // s20
  float v68; // s22
  float v69; // s24
  float v70; // r0
  float v71; // s2
  float v72; // s0
  float v73; // s4
  float v74; // s8
  float v75; // s10
  float v76; // s6
  float v77; // s4
  float v78; // s30
  float v79; // s17
  float v80; // s19
  float v81; // s0
  float v82; // s8
  float v83; // s2
  float v84; // s10
  float v85; // s6
  float v86; // s24
  float v87; // s28
  float v88; // s26
  float v89; // s20
  float v90; // s21
  float v91; // s22
  float v92; // s23
  float v93; // s25
  float v94; // s27
  float v95; // r7
  float v96; // r0
  float v97; // s4
  float v98; // s2
  float v99; // s6
  float v100; // s8
  int v101; // r1
  int v102; // r0
  float v103; // s0
  char *text; // r0
  int v105; // r0
  float v106; // s0
  float v107; // s2
  float v108; // s20
  float v109; // s18
  int v110; // r0
  unsigned int v111; // r7
  unsigned int v112; // r3
  float v113; // s26
  float v114; // r0
  float v115; // s0
  float v116; // s16
  float v117; // s8
  float v118; // s2
  float v119; // r0
  float v120; // s0
  int v121; // r0
  float v122; // s0
  int v123; // r0
  unsigned int v124; // r0
  float v125; // s2
  int v126; // r0
  unsigned int v127; // r0
  int v129; // [sp+4h] [bp-21Ch]
  int v130; // [sp+8h] [bp-218h]
  int v131; // [sp+Ch] [bp-214h]
  _BYTE v132[144]; // [sp+10h] [bp-210h] BYREF
  float v133; // [sp+A0h] [bp-180h] BYREF
  float v134; // [sp+A4h] [bp-17Ch]
  float v135; // [sp+A8h] [bp-178h]
  float v136; // [sp+B0h] [bp-170h]
  float v137; // [sp+B4h] [bp-16Ch]
  float v138; // [sp+B8h] [bp-168h]
  float v139; // [sp+C0h] [bp-160h]
  float v140; // [sp+C4h] [bp-15Ch]
  float v141; // [sp+C8h] [bp-158h]
  float v142; // [sp+D0h] [bp-150h]
  float v143; // [sp+D4h] [bp-14Ch]
  float v144; // [sp+D8h] [bp-148h]
  float v145[16]; // [sp+E0h] [bp-140h] BYREF
  float v146; // [sp+120h] [bp-100h] BYREF
  float v147; // [sp+124h] [bp-FCh]
  float v148; // [sp+128h] [bp-F8h]
  float v149; // [sp+130h] [bp-F0h]
  float v150; // [sp+134h] [bp-ECh]
  float v151; // [sp+138h] [bp-E8h]
  float v152; // [sp+140h] [bp-E0h]
  float v153; // [sp+144h] [bp-DCh]
  float v154; // [sp+148h] [bp-D8h]
  float v155; // [sp+150h] [bp-D0h]
  float v156; // [sp+154h] [bp-CCh]
  float v157; // [sp+158h] [bp-C8h]
  int v158; // [sp+164h] [bp-BCh] BYREF
  int v159; // [sp+168h] [bp-B8h] BYREF
  bool v160; // [sp+16Fh] [bp-B1h] BYREF
  _QWORD v161[8]; // [sp+170h] [bp-B0h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 40);
  v5 = *(float *)(a2 + 64);
  if ( v4 == 1 )
  {
    v6 = (float)*(int *)(a1 + 1256);
  }
  else
  {
    v7 = 1;
    v8 = *(_DWORD *)(a2 + 56) - 1;
    if ( v8 <= 8 )
      v7 = dword_3A35F0[v8];
    v6 = (float)*(int *)(a1 + 4 * v7 + 1252);
    if ( !v4 )
    {
      v9 = (unsigned __int16 *)(a1 + 1152);
      v10 = item_kinds;
      v11 = 144;
      while ( 1 )
      {
        v12 = (int *)(v9 - 2);
        v13 = v11 - 141;
        v14 = *((_DWORD *)v9 - 1);
        if ( v14 >= 0 && *(_BYTE *)(item_kinds + 3120 * v14 + 3016) == 7 )
        {
          v15 = *(_DWORD *)(a1 + 1220);
          v16 = v13 == v15;
          if ( v13 == v15 )
            v16 = *(_DWORD *)(a1 + 1232) == 0;
          if ( !v16 && *v9 > 0xAu )
            break;
        }
        --v11;
        v9 -= 4;
        if ( v13 <= 0 )
          goto LABEL_66;
      }
      if ( *v12 >= 0 && *(_BYTE *)(v3 + 92) )
      {
        v129 = *((unsigned __int8 *)v9 + 3);
        v130 = *v12;
        Item_kind::get_holster_frame(item_kinds + 3120 * *v12, &v146, &v159, &v158);
        v17 = *(_DWORD *)(*(_DWORD *)(a1 + 1272) + 696);
        if ( !*(_BYTE *)(v17 + 88) )
        {
          if ( *(_DWORD *)(v17 + 112) )
          {
            v131 = v3;
            if ( *(int *)v17 >= 1 )
            {
              v18 = 0;
              v19 = 504;
              do
              {
                v20 = *(_DWORD *)(v17 + 4);
                v21 = *(_DWORD *)(v20 + v19);
                if ( v21 == -1 )
                {
                  v22 = (_QWORD *)(v20 + v19);
                  v23 = *(_QWORD *)((char *)v22 - 404);
                  v24 = *(_QWORD *)((char *)v22 - 396);
                  v25 = *(_QWORD *)((char *)v22 - 420);
                  v26 = *(_QWORD *)((char *)v22 - 412);
                  v27 = *(_QWORD *)((char *)v22 - 436);
                  v28 = *(_QWORD *)((char *)v22 - 428);
                  v29 = *(_QWORD *)((char *)v22 - 380);
                  v30 = (_QWORD *)((char *)v22 - 324);
                  *v30 = *(_QWORD *)((char *)v22 - 388);
                  v30[1] = v29;
                  v31 = (_QWORD *)((char *)v22 - 340);
                  *v31 = v23;
                  v31[1] = v24;
                  v32 = (_QWORD *)((char *)v22 - 356);
                  v22 = (_QWORD *)((char *)v22 - 372);
                  *v32 = v25;
                  v32[1] = v26;
                  *v22 = v27;
                  v22[1] = v28;
                }
                else
                {
                  v33 = v20 + v19;
                  rglMatrix_frame::transform_to_parent(
                    (float *)v161,
                    (float *)(v20 + 532 * v21 + 132),
                    (float *)(v20 + v19 - 436));
                  v34 = v161[0];
                  v35 = v161[1];
                  v36 = v161[4];
                  v37 = v161[5];
                  v38 = v161[2];
                  v39 = v161[3];
                  v40 = v161[7];
                  v41 = (_QWORD *)(v33 - 324);
                  *v41 = v161[6];
                  v41[1] = v40;
                  v42 = (_QWORD *)(v33 - 340);
                  *v42 = v36;
                  v42[1] = v37;
                  v43 = (_QWORD *)(v33 - 356);
                  *v43 = v38;
                  v43[1] = v39;
                  v44 = (_QWORD *)(v33 - 372);
                  *v44 = v34;
                  v44[1] = v35;
                }
                v19 += 532;
                ++v18;
              }
              while ( v18 < *(_DWORD *)v17 );
            }
            v3 = v131;
            *(_DWORD *)(v17 + 92) = 0;
            *(_BYTE *)(v17 + 88) = 1;
          }
          else
          {
            rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*(_DWORD *)(a1 + 1272) + 696));
          }
        }
        v45 = (float *)(*(_DWORD *)(v17 + 4) + 532 * v159);
        v46 = v45[34];
        v47 = v45[35];
        v48 = v45[38];
        v49 = v45[37];
        v50 = v45[33];
        v51 = v45[39];
        v52 = v45[41];
        v53 = v45[42];
        v54 = v45[43];
        v55 = v45[46];
        v56 = v45[47];
        v145[12] = v45[45] + (float)((float)((float)(v50 * v155) + (float)(v49 * v156)) + (float)(v52 * v157));
        v145[13] = v55 + (float)((float)((float)(v46 * v155) + (float)(v48 * v156)) + (float)(v53 * v157));
        v145[14] = v56 + (float)((float)((float)(v47 * v155) + (float)(v51 * v156)) + (float)(v54 * v157));
        v145[0] = (float)((float)(v50 * v146) + (float)(v49 * v147)) + (float)(v52 * v148);
        v145[1] = (float)((float)(v46 * v146) + (float)(v48 * v147)) + (float)(v53 * v148);
        v145[2] = (float)((float)(v47 * v146) + (float)(v51 * v147)) + (float)(v54 * v148);
        v145[4] = (float)((float)(v50 * v149) + (float)(v49 * v150)) + (float)(v52 * v151);
        v145[5] = (float)((float)(v46 * v149) + (float)(v48 * v150)) + (float)(v53 * v151);
        v145[6] = (float)((float)(v47 * v149) + (float)(v51 * v150)) + (float)(v54 * v151);
        v145[8] = (float)((float)(v50 * v152) + (float)(v49 * v153)) + (float)(v52 * v154);
        v145[9] = (float)((float)(v46 * v152) + (float)(v48 * v153)) + (float)(v53 * v154);
        v145[10] = (float)((float)(v47 * v152) + (float)(v51 * v153)) + (float)(v54 * v154);
        rglMatrix_frame::transform_to_parent(&v133, (float *)(a1 + 196), v145);
        v57 = v133;
        v58 = v134;
        v59 = v135;
        v60 = sqrtf((float)((float)(v57 * v57) + (float)(v58 * v58)) + (float)(v59 * v59));
        if ( v60 <= 1.0e-10 )
        {
          v61 = 0.0;
          v133 = 0.0;
          v134 = 1.0;
        }
        else
        {
          v61 = (float)(1.0 / v60) * v59;
          v133 = (float)(1.0 / v60) * v57;
          v134 = (float)(1.0 / v60) * v58;
        }
        v135 = v61;
        v62 = v136;
        v63 = v137;
        v64 = v138;
        v65 = sqrtf((float)((float)(v62 * v62) + (float)(v63 * v63)) + (float)(v64 * v64));
        if ( v65 <= 1.0e-10 )
        {
          v66 = 0.0;
          v136 = 0.0;
          v137 = 1.0;
        }
        else
        {
          v66 = (float)(1.0 / v65) * v64;
          v136 = (float)(1.0 / v65) * v62;
          v137 = (float)(1.0 / v65) * v63;
        }
        v138 = v66;
        v67 = v139;
        v68 = v140;
        v69 = v141;
        v70 = sqrtf((float)((float)(v67 * v67) + (float)(v68 * v68)) + (float)(v69 * v69));
        v71 = 1.0;
        if ( v70 <= 1.0e-10 )
        {
          v72 = 0.0;
          v139 = 0.0;
          v73 = 0.0;
          v140 = 1.0;
        }
        else
        {
          v72 = (float)(1.0 / v70) * v67;
          v71 = (float)(1.0 / v70) * v68;
          v73 = (float)(1.0 / v70) * v69;
          v139 = v72;
          v140 = v71;
        }
        v141 = v73;
        v74 = *(float *)(v3 + 96);
        v75 = *(float *)(v3 + 100);
        v76 = *(float *)(v3 + 104);
        if ( (float)((float)((float)(v72 * v74) + (float)(v71 * v75)) + (float)(v73 * v76)) < -0.5 )
        {
          v77 = *(float *)(v3 + 112);
          v78 = v142;
          v79 = v143;
          v80 = v144;
          v81 = v74 * 4.0;
          v82 = *(float *)(v3 + 120);
          v83 = v75 * 4.0;
          v84 = *(float *)(v3 + 116);
          v85 = v76 * 4.0;
          v86 = v77 - v81;
          v87 = v81 + v77;
          v88 = v84 - v83;
          v89 = v83 + v84;
          v90 = v82 - v85;
          v91 = v85 + v82;
          v92 = (float)(v81 + v77) - (float)(v77 - v81);
          v93 = (float)(v83 + v84) - (float)(v84 - v83);
          v94 = (float)(v85 + v82) - (float)(v82 - v85);
          v95 = sqrtf((float)((float)(v92 * v92) + (float)(v93 * v93)) + (float)(v94 * v94));
          v96 = sqrtf((float)((float)(v92 * v92) + (float)(v93 * v93)) + (float)(v94 * v94));
          if ( v96 <= 0.0 )
          {
            v97 = 0.0;
            v98 = 1.0;
            v99 = 0.0;
          }
          else
          {
            v97 = v94 * (float)(1.0 / v96);
            v98 = v93 * (float)(1.0 / v96);
            v99 = v92 * (float)(1.0 / v96);
          }
          v100 = (float)((float)(v80 - v90) * v97)
               + (float)((float)((float)(v79 - v88) * v98) + (float)((float)(v78 - v86) * v99));
          if ( v100 >= 0.0 )
          {
            if ( v100 <= v95 )
            {
              v91 = v90 + (float)(v97 * v100);
              v89 = v88 + (float)(v98 * v100);
              v87 = v86 + (float)(v99 * v100);
            }
          }
          else
          {
            v91 = v90;
            v89 = v88;
            v87 = v86;
          }
          if ( sqrtf(
                 (float)((float)(v91 - v80) * (float)(v91 - v80))
               + (float)((float)((float)(v89 - v79) * (float)(v89 - v79))
                       + (float)((float)(v87 - v78) * (float)(v87 - v78)))) < (float)((float)*(int *)(v10 + 3120 * v130 + 3080)
                                                                                    * 0.01) )
          {
            if ( v130 < 0 )
            {
              v103 = 10.0;
            }
            else
            {
              v101 = *(_DWORD *)(item_kinds + 3120 * v130 + 3068);
              v102 = 0;
              if ( v101 )
              {
                v102 = *(_DWORD *)(item_kinds + 3120 * v130 + 3068);
                switch ( v129 )
                {
                  case 1:
                    v102 = v101 - 4;
                    break;
                  case 2:
                    v102 = v101 - 3;
                    break;
                  case 3:
                  case 4:
                  case 6:
                  case 8:
                  case 9:
                  case 10:
                  case 11:
                  case 12:
                  case 13:
                  case 14:
                  case 15:
                  case 16:
                  case 17:
                  case 19:
                  case 20:
                  case 23:
                  case 28:
                    break;
                  case 5:
                    v102 = v101 - 2;
                    break;
                  case 7:
                    v102 = v101 - 1;
                    break;
                  case 18:
                  case 26:
                    v102 = v101 + 3;
                    break;
                  case 21:
                    v102 = v101 - 3;
                    break;
                  case 22:
                    v102 = v101 - 2;
                    break;
                  case 24:
                    v102 = v101 + 1;
                    break;
                  case 25:
                    v102 = v101 + 2;
                    break;
                  case 27:
                    v102 = v101 + 4;
                    break;
                  case 29:
                    v102 = v101 + 6;
                    break;
                  default:
                    v102 = *(_DWORD *)(item_kinds + 3120 * v130 + 3068);
                    break;
                }
              }
              v103 = (float)(v102 + 10);
              if ( v102 < 0 )
                v103 = 10.0;
            }
            v6 = v6 + v103;
            if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(cur_mission + 120) )
            {
              rglString::rglString((rglString *)v132, "ui_hit_shield_on_back");
              text = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v132);
              LODWORD(v161[0]) = -1;
              v160 = 0;
              rglWindow_manager::post_message_line(
                (rglWindow_manager *)&rgl_window_manager,
                (const rglString *)text,
                (const int *)v161,
                &v160);
              rglString::~rglString((rglString *)v132);
            }
          }
        }
      }
    }
  }
LABEL_66:
  v105 = *(_DWORD *)(v3 + 76);
  if ( v105 == 2 )
  {
    v106 = flt_451380;
    v107 = flt_45138C;
  }
  else if ( v105 == 1 )
  {
    v106 = flt_45137C;
    v107 = flt_451388;
  }
  else
  {
    if ( v105 )
    {
      v109 = 0.0;
      v108 = 0.0;
      goto LABEL_74;
    }
    v106 = flt_451378;
    v107 = flt_451384;
  }
  v108 = v6 * v107;
  v109 = v6 * v106;
LABEL_74:
  v110 = *(_DWORD *)(v3 + 80);
  if ( v110 >= 0 && (*(_BYTE *)(item_kinds + 3120 * v110 + 3021) & 0x10) != 0 )
  {
    v109 = v109 * flt_451468;
    v108 = v108 * flt_45146C;
  }
  v111 = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  v112 = v111 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  vc_rand_seed = v112 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  v113 = (float)((float)((HIWORD(v112) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.1;
  v114 = expf(
           (float)(v108 * 0.014)
         * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.55) + 0.45));
  v115 = v109 * (float)((float)((float)((float)((HIWORD(v111) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.55) + 0.45);
  v116 = v5 * (float)(v113 + 0.9);
  v117 = v116 - v115;
  if ( (float)(v116 - v115) < 0.0 )
    v117 = 0.0;
  v118 = v117 * (float)(1.0 - (float)(1.0 / v114));
  if ( v108 < 0.0001 )
    v118 = 0.0;
  v119 = floorf(v115 + v118);
  v120 = (float)(v115 + v118) - v119;
  v121 = (int)v119;
  if ( v120 > 0.5 )
    ++v121;
  *(_DWORD *)(v3 + 72) = v121;
  v122 = v116 - (float)v121;
  *(float *)(v3 + 68) = v122;
  v123 = *(_DWORD *)(a1 + 40);
  if ( v123 )
  {
    if ( v123 != 1 || *(_DWORD *)(v3 + 56) != 7 )
      goto LABEL_95;
  }
  else if ( *(_DWORD *)(v3 + 56) != 9 )
  {
    v124 = *(_DWORD *)(v3 + 56);
    if ( v124 <= 5 && ((1 << v124) & 0x36) != 0 )
    {
      v125 = 0.9;
LABEL_94:
      v122 = v122 * v125;
      *(float *)(v3 + 68) = v122;
      goto LABEL_95;
    }
    goto LABEL_95;
  }
  v122 = v122 * 1.2;
  *(float *)(v3 + 68) = v122;
  v126 = *(_DWORD *)(v3 + 80);
  if ( v126 >= 0 )
  {
    v127 = *(unsigned __int8 *)(item_kinds + 3120 * v126 + 3016) - 8;
    if ( v127 <= 9 && ((0x307u >> v127) & 1) != 0 )
    {
      v125 = 1.75;
      goto LABEL_94;
    }
  }
LABEL_95:
  if ( v122 >= 0.0 )
  {
    if ( v122 >= 500.0 )
      v122 = 500.0;
  }
  else
  {
    v122 = 0.0;
  }
  *(float *)(v3 + 68) = v122;
  return _stack_chk_guard;
}
