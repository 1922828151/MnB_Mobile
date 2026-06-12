/*
 * func-name: _ZNK7Mission22compute_blow_magnitudeERK4ItemP7MissileRfRiRKiS8_R10Attack_recRKfRKb
 * func-address: 0xf8ac0
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x51040, 0x512bc, 0x513d0, 0x516b8, 0x5cd20, 0x64f34, 0x6e824, 0x70700, 0x76c44, 0x76c70, 0xd14b0, 0xf8878, 0x2086e0, 0x20ddf0, 0x20df1c, 0x20dff4, 0x21ada0
 */

int __fastcall Mission::compute_blow_magnitude(
        Mission *a1,
        int a2,
        int a3,
        int *a4,
        _DWORD *a5,
        unsigned int *a6,
        unsigned int *a7,
        float *a8,
        int a9,
        _BYTE *a10)
{
  float v12; // s16
  float v13; // s18
  float v14; // s20
  _BOOL4 is_charging; // r0
  int v16; // r2
  int v17; // r1
  float *v18; // r1
  float v19; // s6
  float v20; // s2
  float v21; // s0
  int v22; // r1
  int v23; // r0
  float *v24; // r1
  float v25; // s6
  float v26; // s24
  float v27; // s22
  float v28; // s26
  float v29; // s2
  float v30; // s0
  float v31; // s0
  float v32; // s2
  float v33; // s4
  float v34; // r9
  int v35; // r10
  int v36; // r2
  int v37; // r1
  int v38; // r1
  float v39; // r0
  float v40; // s0
  int v41; // r0
  int v42; // r1
  unsigned __int8 *v43; // r1
  float v44; // s0
  float v45; // s4
  float v46; // s6
  float v47; // s4
  float v48; // s6
  float v49; // s6
  float v50; // s20
  float v51; // s24
  float v52; // s16
  float v53; // r0
  float v54; // r6
  float v55; // s22
  float v56; // s18
  float v57; // s16
  float v58; // s20
  unsigned int v59; // r4
  int v60; // r5
  __int16 v61; // r4
  int v62; // r7
  int v63; // r4
  int v64; // r5
  int v65; // r10
  int v66; // r0
  int v67; // r1
  _QWORD *v68; // r0
  __int64 v69; // d16
  __int64 v70; // d17
  __int64 v71; // d18
  __int64 v72; // d19
  __int64 v73; // d20
  __int64 v74; // d21
  __int64 v75; // d23
  _QWORD *v76; // r1
  _QWORD *v77; // r1
  _QWORD *v78; // r1
  int v79; // r8
  __int64 v80; // d16
  __int64 v81; // d17
  __int64 v82; // d18
  __int64 v83; // d19
  __int64 v84; // d20
  __int64 v85; // d21
  __int64 v86; // d23
  _QWORD *v87; // r0
  _QWORD *v88; // r0
  _QWORD *v89; // r0
  _QWORD *v90; // r0
  float v91; // s28
  float v92; // s26
  float v93; // s24
  float v94; // r0
  float v95; // s24
  float v96; // s26
  float v97; // s28
  float v98; // s30
  float v99; // s4
  float v100; // s0
  float v101; // s0
  float v102; // s30
  float v103; // s19
  float v104; // s17
  float v105; // s21
  float v106; // r0
  float v107; // s2
  float v108; // s0
  float *v109; // r1
  float *v110; // r0
  float v111; // s0
  float v112; // s6
  float v113; // s12
  float v114; // s24
  float v115; // s22
  float v116; // s26
  float v117; // r0
  float v118; // s2
  float v119; // s0
  float v120; // s4
  int v121; // r0
  rglString *v122; // r6
  const char *v123; // r1
  float v124; // s6
  float v125; // s10
  float v126; // s0
  float v127; // r0
  float v128; // s26
  float v129; // s24
  float v130; // s28
  float swing_power; // s0
  float v132; // s2
  int v133; // r1
  int v134; // r0
  unsigned int v135; // r1
  unsigned int v136; // kr00_4
  float v137; // s2
  float v138; // s0
  float v139; // s16
  float v140; // r0
  int v141; // r7
  rglString *v142; // r6
  const char *v143; // r1
  char *text; // r1
  int *v145; // r3
  int *v146; // r2
  char *v147; // r0
  const char *v148; // r0
  int v149; // r10
  unsigned int v150; // r0
  __int16 v151; // r6
  int v152; // r9
  const int *v153; // r7
  int v154; // r3
  unsigned int v155; // r1
  int v156; // r8
  float v157; // s0
  float v158; // s0
  int v159; // r0
  int v160; // r1
  float v161; // s0
  int v162; // r5
  int v163; // r0
  int v164; // r2
  int skill_level; // r0
  float v166; // s0
  int v167; // r1
  float v168; // s0
  int v169; // r0
  int v171; // [sp+4h] [bp-594h]
  __int16 v172; // [sp+8h] [bp-590h]
  int v173; // [sp+8h] [bp-590h]
  Mission *v176; // [sp+10h] [bp-588h]
  int v177[3]; // [sp+18h] [bp-580h] BYREF
  int v178; // [sp+24h] [bp-574h] BYREF
  int v179; // [sp+28h] [bp-570h] BYREF
  int v180; // [sp+2Ch] [bp-56Ch] BYREF
  int v181; // [sp+30h] [bp-568h] BYREF
  int v182; // [sp+34h] [bp-564h] BYREF
  unsigned int v183; // [sp+38h] [bp-560h] BYREF
  _BYTE v184[144]; // [sp+40h] [bp-558h] BYREF
  char v185; // [sp+D0h] [bp-4C8h] BYREF
  char v186; // [sp+160h] [bp-438h] BYREF
  char v187; // [sp+1F0h] [bp-3A8h] BYREF
  char v188; // [sp+280h] [bp-318h] BYREF
  float v189; // [sp+310h] [bp-288h] BYREF
  float v190; // [sp+314h] [bp-284h]
  float v191; // [sp+318h] [bp-280h]
  char v192; // [sp+323h] [bp-275h] BYREF
  int v193; // [sp+324h] [bp-274h] BYREF
  _QWORD s[78]; // [sp+328h] [bp-270h] BYREF

  v12 = 0.0;
  v13 = 0.0;
  v14 = 0.0;
  is_charging = 0;
  *a4 = 0;
  if ( (*a7 & 0x80000000) == 0 )
  {
    v16 = *((_DWORD *)a1 + 6);
    v17 = 24240 * (*a7 & 0xF) + *(_DWORD *)(v16 + ((*a7 >> 2) & 0x3FFFFFFC));
    if ( *(int *)(v17 + 272) < 0 )
    {
      v20 = *(float *)(v17 + 688);
      v21 = *(float *)(v17 + 684);
      v12 = (float)((float)(v21 * *(float *)(v17 + 140)) + (float)(v20 * *(float *)(v17 + 156)))
          + (float)(*(float *)(v17 + 172) * 0.0);
      v13 = (float)((float)(v21 * *(float *)(v17 + 136)) + (float)(v20 * *(float *)(v17 + 152)))
          + (float)(*(float *)(v17 + 168) * 0.0);
      v14 = (float)(*(float *)(v17 + 164) * 0.0)
          + (float)((float)(*(float *)(v17 + 132) * v21) + (float)(*(float *)(v17 + 148) * v20));
    }
    else
    {
      v18 = (float *)(24240 * (*(_DWORD *)(v17 + 272) & 0xF)
                    + *(_DWORD *)(v16 + ((*(_DWORD *)(v17 + 272) >> 2) & 0x3FFFFFFC)));
      v19 = v18[172];
      v13 = v19 * v18[38];
      v12 = v19 * v18[39];
      v14 = v18[37] * v19;
    }
  }
  if ( (*a6 & 0x80000000) != 0 )
  {
    v27 = 0.0;
    v26 = 0.0;
    v28 = 0.0;
  }
  else
  {
    v22 = *((_DWORD *)a1 + 6);
    v23 = 24240 * (*a6 & 0xF) + *(_DWORD *)(v22 + ((*a6 >> 2) & 0x3FFFFFFC));
    if ( *(int *)(v23 + 272) < 0 )
    {
      v29 = *(float *)(v23 + 688);
      v30 = *(float *)(v23 + 684);
      v27 = (float)((float)(v30 * *(float *)(v23 + 140)) + (float)(v29 * *(float *)(v23 + 156)))
          + (float)(*(float *)(v23 + 172) * 0.0);
      v26 = (float)((float)(v30 * *(float *)(v23 + 136)) + (float)(v29 * *(float *)(v23 + 152)))
          + (float)(*(float *)(v23 + 168) * 0.0);
      v28 = (float)(*(float *)(v23 + 164) * 0.0)
          + (float)((float)(*(float *)(v23 + 132) * v30) + (float)(*(float *)(v23 + 148) * v29));
    }
    else
    {
      v24 = (float *)(24240 * (*(_DWORD *)(v23 + 272) & 0xF)
                    + *(_DWORD *)(v22 + ((*(_DWORD *)(v23 + 272) >> 2) & 0x3FFFFFFC)));
      v25 = v24[172];
      v26 = v25 * v24[38];
      v27 = v25 * v24[39];
      v28 = v24[37] * v25;
    }
    is_charging = Agent::is_charging((Agent *)v23);
  }
  if ( a3 )
  {
    *a5 = 1;
    Missile::get_velocity_vec(&v189, a3);
    v31 = v189;
    if ( (*a7 & 0x80000000) != 0 )
    {
      v32 = v190;
      v33 = v191;
    }
    else
    {
      v31 = v14 - v189;
      v32 = v13 - v190;
      v33 = v12 - v191;
    }
    v39 = sqrtf((float)((float)(v31 * v31) + (float)(v32 * v32)) + (float)(v33 * v33));
    v40 = (float)(powf(v39 / *(float *)(a3 + 8232), *(float *)&dword_451390) * *(float *)(a3 + 8236)) * a8[4];
    *(float *)a4 = v40;
    if ( (*a6 & 0x80000000) == 0 && *(_DWORD *)(cur_mission + 8) > (signed int)*a6 )
    {
      v41 = 24240 * (*a6 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a6 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v41 + 4) )
      {
        v42 = 23516;
LABEL_149:
        *(float *)a4 = *(float *)(v41 + v42) * v40;
        goto LABEL_150;
      }
    }
    goto LABEL_150;
  }
  v34 = *a8;
  v35 = 0;
  *a5 = *(_DWORD *)a8 == 0;
  v36 = *(_DWORD *)a2;
  if ( *(int *)a2 >= 0 )
  {
    if ( (*(_BYTE *)(item_kinds + 3120 * v36 + 3030) & 0x20) != 0 && (v35 = 1, LODWORD(v34) == 3) )
    {
      v35 = 1;
      *a5 = 1;
      v36 = *(_DWORD *)a2;
      v37 = 0;
      if ( *(int *)a2 < 0 )
        goto LABEL_33;
      v35 = 1;
      v38 = item_kinds;
    }
    else
    {
      v38 = item_kinds;
      if ( v34 != 0.0 )
      {
        v43 = (unsigned __int8 *)(item_kinds + 3120 * v36 + 3092);
        goto LABEL_29;
      }
    }
    v43 = (unsigned __int8 *)(v38 + 3120 * v36 + 3088);
LABEL_29:
    v37 = *v43;
    if ( v37 )
    {
      switch ( *(_BYTE *)(a2 + 7) )
      {
        case 1:
          v37 -= 5;
          break;
        case 2:
        case 3:
          v37 -= 3;
          break;
        case 4:
          --v37;
          break;
        case 7:
          v37 -= 2;
          break;
        case 0xA:
          ++v37;
          break;
        case 0xD:
        case 0x13:
          v37 += 3;
          break;
        case 0xE:
          v37 += 4;
          break;
        case 0x11:
          v37 += 5;
          break;
        case 0x12:
          v37 += 2;
          break;
        default:
          break;
      }
    }
    else
    {
      v37 = 0;
    }
LABEL_33:
    *(float *)a4 = (float)v37;
    if ( is_charging )
      goto LABEL_49;
    v44 = (float)v37 * a8[4];
    *(float *)a4 = v44;
    v45 = a8[5];
    if ( v45 >= 0.5 )
    {
      if ( v45 < 0.6 )
      {
        v47 = 1.5;
        goto LABEL_45;
      }
      if ( v45 >= 1.1 )
      {
        v47 = 1.2;
        goto LABEL_45;
      }
      v45 = (float)(1.1 - v45) * 0.6;
      v46 = 1.2;
    }
    else
    {
      v46 = 1.0;
    }
    v47 = v45 + v46;
    v48 = 1.0;
    if ( v47 < 1.0 )
    {
LABEL_48:
      *(float *)a4 = v48 * v44;
      goto LABEL_49;
    }
LABEL_45:
    v49 = v47 * 0.5;
    if ( v47 >= 2.0 )
      v49 = 1.0;
    v48 = v49 + 0.5;
    goto LABEL_48;
  }
  if ( (*a6 & 0x80000000) != 0 )
    *a4 = 1092616192;
  else
    *(float *)a4 = a8[4]
                 * (float)((float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                 + 4040
                                                 * *(_DWORD *)(24240 * (*a6 & 0xF)
                                                             + *(_DWORD *)(*((_DWORD *)a1 + 6)
                                                                         + ((*a6 >> 2) & 0x3FFFFFFC))
                                                             + 648)
                                                 + 624)
                                 * 0.3)
                         + 2.0);
  v35 = 0;
LABEL_49:
  v50 = v14 - v28;
  v51 = v13 - v26;
  v52 = v12 - v27;
  v53 = sqrtf((float)(v52 * v52) + (float)((float)(v51 * v51) + (float)(v50 * v50)));
  v54 = v53;
  v55 = v53;
  if ( v53 <= 1.0e-10 )
  {
    v58 = 0.0;
    v57 = 1.0;
    v56 = 0.0;
  }
  else
  {
    v56 = v52 * (float)(1.0 / v53);
    v57 = v51 * (float)(1.0 / v53);
    v58 = v50 * (float)(1.0 / v53);
  }
  if ( (*a6 & 0x80000000) == 0
    && Agent::is_charging((Agent *)(24240 * (*a6 & 0xF) + *(_DWORD *)(*((_DWORD *)a1 + 6) + ((*a6 >> 2) & 0x3FFFFFFC)))) )
  {
    v59 = *a6;
    v60 = *(_DWORD *)(*((_DWORD *)a1 + 6) + ((*a6 >> 2) & 0x3FFFFFFC));
    *(float *)a4 = *(float *)a4 + 5.0;
    v61 = v59 & 0xF;
    *(float *)a4 = powf(v54, 1.8) * *(float *)a4;
    v62 = *(_DWORD *)(*(_DWORD *)(24240 * v61 + v60 + 1272) + 696);
    if ( !*(_BYTE *)(v62 + 88) )
    {
      if ( *(_DWORD *)(v62 + 112) )
      {
        v172 = v61;
        v63 = v60;
        if ( *(int *)v62 >= 1 )
        {
          v64 = 0;
          v65 = 504;
          do
          {
            v66 = *(_DWORD *)(v62 + 4);
            v67 = *(_DWORD *)(v66 + v65);
            if ( v67 == -1 )
            {
              v68 = (_QWORD *)(v66 + v65);
              v69 = *(_QWORD *)((char *)v68 - 404);
              v70 = *(_QWORD *)((char *)v68 - 396);
              v71 = *(_QWORD *)((char *)v68 - 420);
              v72 = *(_QWORD *)((char *)v68 - 412);
              v73 = *(_QWORD *)((char *)v68 - 436);
              v74 = *(_QWORD *)((char *)v68 - 428);
              v75 = *(_QWORD *)((char *)v68 - 380);
              v76 = (_QWORD *)((char *)v68 - 324);
              *v76 = *(_QWORD *)((char *)v68 - 388);
              v76[1] = v75;
              v77 = (_QWORD *)((char *)v68 - 340);
              *v77 = v69;
              v77[1] = v70;
              v78 = (_QWORD *)((char *)v68 - 356);
              v68 = (_QWORD *)((char *)v68 - 372);
              *v78 = v71;
              v78[1] = v72;
              *v68 = v73;
              v68[1] = v74;
            }
            else
            {
              v79 = v66 + v65;
              rglMatrix_frame::transform_to_parent(
                (float *)s,
                (float *)(v66 + 532 * v67 + 132),
                (float *)(v66 + v65 - 436));
              v80 = s[0];
              v81 = s[1];
              v82 = s[4];
              v83 = s[5];
              v84 = s[2];
              v85 = s[3];
              v86 = s[7];
              v87 = (_QWORD *)(v79 - 324);
              *v87 = s[6];
              v87[1] = v86;
              v88 = (_QWORD *)(v79 - 340);
              *v88 = v82;
              v88[1] = v83;
              v89 = (_QWORD *)(v79 - 356);
              *v89 = v84;
              v89[1] = v85;
              v90 = (_QWORD *)(v79 - 372);
              *v90 = v80;
              v90[1] = v81;
            }
            v65 += 532;
            ++v64;
          }
          while ( v64 < *(_DWORD *)v62 );
        }
        v60 = v63;
        *(_DWORD *)(v62 + 92) = 0;
        *(_BYTE *)(v62 + 88) = 1;
        v61 = v172;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*(_DWORD *)(24240 * v61 + v60 + 1272) + 696));
      }
    }
    v109 = *(float **)(v62 + 4);
    v110 = (float *)(24240 * v61 + v60);
    v111 = v109[2565];
    v112 = v109[2564];
    v113 = v109[2566];
    v114 = (float)((float)(v112 * v110[34]) + (float)(v111 * v110[38])) + (float)(v113 * v110[42]);
    v115 = (float)((float)(v110[33] * v112) + (float)(v110[37] * v111)) + (float)(v110[41] * v113);
    v116 = (float)((float)(v112 * v110[35]) + (float)(v111 * v110[39])) + (float)(v113 * v110[43]);
    v117 = sqrtf((float)((float)(v115 * v115) + (float)(v114 * v114)) + (float)(v116 * v116));
    if ( v117 <= 1.0e-10 )
    {
      v120 = 0.0;
      v119 = 1.0;
      v118 = 0.0;
    }
    else
    {
      v118 = v116 * (float)(1.0 / v117);
      v119 = v114 * (float)(1.0 / v117);
      v120 = v115 * (float)(1.0 / v117);
    }
    *(float *)a4 = *(float *)a4
                 * (float)(flt_4513A4
                         * (float)((float)(0.2
                                         - (float)((float)((float)(v57 * v119) + (float)(v58 * v120))
                                                 + (float)(v56 * v118)))
                                 * 0.2));
    if ( dword_45115C && *a10 && !off_7B8FDC && *(int *)(24240 * v61 + v60 + 272) >= 0 )
    {
      v121 = *(_DWORD *)(cur_mission + 120);
      if ( *a6 == v121 )
      {
        v122 = (rglString *)&v188;
        v123 = "ui_delivered_couched_lance_damage";
LABEL_139:
        rglString::rglString(v122, v123);
        text = Language_Manager::get_text((Language_Manager *)language_manager, v122);
        v145 = &v193;
        LODWORD(s[0]) = -3133392;
        LOBYTE(v193) = 0;
        v146 = (int *)s;
LABEL_144:
        rglWindow_manager::post_message_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)text,
          v146,
          (const bool *)v145);
        rglString::~rglString(v122);
        goto LABEL_145;
      }
      if ( *a7 == v121 )
      {
        v122 = (rglString *)&v187;
        v123 = "ui_received_couched_lance_damage";
        goto LABEL_139;
      }
    }
  }
  else
  {
    if ( !((LODWORD(v34) != 3) | v35) )
      *(float *)a4 = *(float *)a4 * 1.1;
    v91 = a8[28];
    v92 = a8[29];
    v93 = a8[30];
    v94 = sqrtf((float)((float)(v91 * v91) + (float)(v92 * v92)) + (float)(v93 * v93));
    if ( v94 <= 1.0e-10 )
    {
      v97 = 0.0;
      v96 = 1.0;
      v95 = 0.0;
    }
    else
    {
      v95 = v93 * (float)(1.0 / v94);
      v96 = v92 * (float)(1.0 / v94);
      v97 = v91 * (float)(1.0 / v94);
    }
    if ( *a5 == 1 )
    {
      v98 = v96;
    }
    else if ( LODWORD(v34) == 1 )
    {
      v99 = (float)(v95 * 0.0) - v97;
      v100 = v96 - (float)(v95 * 0.0);
      v95 = -(float)((float)(v97 * 0.0) - (float)(v96 * 0.0));
      v98 = -v99;
      v97 = -v100;
    }
    else if ( LODWORD(v34) == 2 )
    {
      v101 = v95 * 0.0;
      v95 = (float)(v97 * 0.0) - (float)(v96 * 0.0);
      v98 = v101 - v97;
      v97 = v96 - v101;
    }
    else
    {
      v102 = 0.0;
      v103 = (float)(v95 * 0.0) - v97;
      v104 = v96 - (float)(v95 * 0.0);
      v105 = (float)(v97 * 0.0) - (float)(v96 * 0.0);
      v106 = sqrtf((float)(v105 * v105) + (float)((float)(v104 * v104) + (float)(v103 * v103)));
      if ( v106 <= 1.0e-10 )
      {
        v108 = 1.0;
        v107 = 0.0;
      }
      else
      {
        v107 = v105 * (float)(1.0 / v106);
        v108 = v103 * (float)(1.0 / v106);
        v102 = v104 * (float)(1.0 / v106);
      }
      v124 = v97 * v108;
      v125 = v95 * v102;
      v126 = v95 * v108;
      v95 = v124 - (float)(v96 * v102);
      v98 = v125 - (float)(v97 * v107);
      v97 = (float)(v96 * v107) - v126;
    }
    v127 = sqrtf((float)(v95 * v95) + (float)((float)(v98 * v98) + (float)(v97 * v97)));
    if ( v127 <= 1.0e-10 )
    {
      v130 = 0.0;
      v129 = 1.0;
      v128 = 0.0;
    }
    else
    {
      v128 = v95 * (float)(1.0 / v127);
      v129 = v98 * (float)(1.0 / v127);
      v130 = v97 * (float)(1.0 / v127);
    }
    swing_power = Mission::get_swing_power(a1, a6, a7, v35);
    if ( (*a6 & 0x80000000) != 0
      || *(int *)(24240 * (*a6 & 0xF) + *(_DWORD *)(*((_DWORD *)a1 + 6) + ((*a6 >> 2) & 0x3FFFFFFC)) + 272) < 0 )
    {
      if ( (*a7 & 0x80000000) != 0
        || *(int *)(24240 * (*a7 & 0xF) + *(_DWORD *)(*((_DWORD *)a1 + 6) + ((*a7 >> 2) & 0x3FFFFFFC)) + 272) < 0 )
      {
        v132 = 19.5;
      }
      else
      {
        v132 = 15.5;
      }
    }
    else
    {
      v132 = 15.5;
    }
    v133 = 100;
    if ( *(int *)a2 >= 0 )
    {
      v133 = 0;
      v134 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
      if ( v134 )
      {
        v135 = HIBYTE(*(_DWORD *)(a2 + 4));
        if ( v135 > 0xC )
        {
          v136 = v135 - 13;
          v133 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
          switch ( v136 )
          {
            case 0u:
              v133 = v134 + 3;
              break;
            case 1u:
            case 2u:
            case 3u:
              break;
            case 4u:
              v133 = v134 + 1;
              break;
            case 5u:
              v133 = v134 - 2;
              break;
            case 6u:
              goto LABEL_107;
            default:
              v133 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
              break;
          }
        }
        else if ( v135 == 3 )
        {
LABEL_107:
          v133 = v134 - 3;
        }
        else
        {
          v133 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
        }
      }
    }
    v137 = v132 * (float)((float)v133 * 0.01);
    if ( !*(_DWORD *)a8 )
      v137 = v137 * 0.93;
    if ( swing_power >= 0.000001 )
    {
      if ( swing_power >= 0.0 )
      {
        if ( swing_power >= 1.2 )
          swing_power = 1.2;
      }
      else
      {
        swing_power = 0.0;
      }
      v138 = (float)((float)(v137 * swing_power)
                   - (float)(v55 * (float)((float)((float)(v57 * v129) + (float)(v58 * v130)) + (float)(v56 * v128))))
           / v137;
      if ( v138 >= 0.0 )
      {
        if ( v138 > 3.0 )
          v138 = 3.0;
      }
      else
      {
        v138 = 0.0;
      }
      v139 = powf(v138, *(float *)&dword_451394);
      v140 = floorf((float)(v139 + -1.0) * 100.0);
      v141 = (int)v140;
      *(float *)a4 = v139 * *(float *)a4;
      if ( (float)((float)((float)(v139 + -1.0) * 100.0) - v140) > 0.5 )
        ++v141;
      if ( v141 && *a10 && dword_45115C && *a6 == *(_DWORD *)(cur_mission + 120) && !off_7B8FDC )
      {
        if ( v141 < 1 )
        {
          v142 = (rglString *)&v185;
          v143 = "ui_speed_bonus";
        }
        else
        {
          v142 = (rglString *)&v186;
          v143 = "ui_speed_bonus_plus";
        }
        rglString::rglString(v142, v143);
        v147 = Language_Manager::get_text((Language_Manager *)language_manager, v142);
        v148 = (const char *)rglString::char_p((rglString *)v147);
        rgl_snprintf((char *)s, 0x200u, v148, v141);
        rglString::~rglString(v142);
        v122 = (rglString *)v184;
        rglString::rglString((rglString *)v184, (const char *)s);
        v146 = &v193;
        v145 = (int *)&v192;
        v193 = -1;
        v192 = 0;
        text = v184;
        goto LABEL_144;
      }
    }
    else
    {
      *a4 = 0;
    }
  }
LABEL_145:
  if ( (*a6 & 0x80000000) == 0 && *(_DWORD *)(cur_mission + 8) > (signed int)*a6 )
  {
    v41 = 24240 * (*a6 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a6 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v41 + 4) )
    {
      v40 = *(float *)a4;
      v42 = 23512;
      goto LABEL_149;
    }
  }
LABEL_150:
  v149 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 )
    goto LABEL_196;
  v150 = *a6;
  if ( (*a6 & 0x80000000) != 0 )
    goto LABEL_196;
  v151 = v150 & 0xF;
  v152 = *(_DWORD *)(*((_DWORD *)a1 + 6) + ((v150 >> 2) & 0x3FFFFFFC));
  v176 = (Mission *)(24240 * (*a6 & 0xF) + v152);
  v173 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
  v153 = (const int *)((char *)v176 + 648);
  v171 = *((_DWORD *)v176 + 162);
  Agent::get_weapon_item((int *)&v183, (int)v176, 1);
  v154 = *(unsigned __int8 *)(item_kinds + 3120 * v149 + 3016);
  v155 = 3;
  switch ( *(_BYTE *)(item_kinds + 3120 * v149 + 3016) )
  {
    case 8:
      break;
    case 9:
      v155 = 4;
      break;
    case 0xA:
      v155 = 5;
      break;
    case 0x10:
    case 0x11:
      v155 = 6;
      break;
    default:
      v155 = 2;
      if ( v154 != 4 )
      {
        v155 = 0;
        if ( v154 != 2 )
          v155 = v183 >> 31;
      }
      break;
  }
  if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016) != 9 )
  {
    v156 = v152;
    v158 = *(float *)a4
         * (float)((float)((float)((float)(int)*(float *)(v173 + 4040 * v171 + 4 * v155 + 664) * 0.01) * 0.15) + 0.85);
    *(float *)a4 = v158;
    v159 = *(_DWORD *)a2;
    v160 = (unsigned __int8)*(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016);
    if ( v160 == 10 )
    {
      v180 = 34;
      v158 = *(float *)a4
           * (float)((float)((float)Game::troop_get_skill_level((Game *)cur_game, v153, &v180, 1) * 0.1) + 1.0);
      *(float *)a4 = v158;
      if ( *(_DWORD *)(24240 * v151 + v152 + 272) != -1 )
      {
        v179 = 23;
        v161 = (float)((float)Game::troop_get_skill_level((Game *)cur_game, v153, &v179, 1) * 0.019) + 0.8;
LABEL_172:
        v158 = *(float *)a4 * v161;
LABEL_186:
        *(float *)a4 = v158;
      }
    }
    else
    {
      if ( v160 == 8 )
      {
        v162 = 0;
        if ( v159 >= 0 )
        {
          v163 = *(_DWORD *)(item_kinds + 3120 * v159 + 3052);
          if ( v163 )
          {
            v164 = *(unsigned __int8 *)(a2 + 7);
            switch ( v164 )
            {
              case 17:
                v162 = v163 + 4;
                break;
              case 19:
                v162 = v163 + 2;
                break;
              case 18:
                v162 = v163 + 1;
                break;
              default:
                v162 = v163;
                break;
            }
          }
        }
        v182 = 33;
        skill_level = Game::troop_get_skill_level((Game *)cur_game, v153, &v182, 1);
        if ( v162 + 4 < skill_level )
          skill_level = v162 + 4;
        v158 = *(float *)a4 * (float)((float)((float)skill_level * 0.14) + 1.0);
        *(float *)a4 = v158;
        if ( *(_DWORD *)(24240 * v151 + v152 + 272) != -1 )
        {
          v181 = 23;
          v158 = *(float *)a4
               * (float)((float)((float)Game::troop_get_skill_level((Game *)cur_game, v153, &v181, 1) * 0.019) + 0.8);
          *(float *)a4 = v158;
        }
        if ( *(_DWORD *)(cur_mission + 49800) != 1 )
          goto LABEL_187;
        v158 = v158 * 0.9;
        goto LABEL_186;
      }
      if ( (unsigned int)(v160 - 2) <= 2 )
      {
        v178 = 35;
        v161 = (float)((float)Game::troop_get_skill_level((Game *)cur_game, v153, &v178, 1) * 0.08) + 1.0;
        goto LABEL_172;
      }
    }
LABEL_187:
    v157 = (float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v153 + 624) / 5.0) + v158;
    goto LABEL_188;
  }
  v156 = v152;
  if ( *(_DWORD *)(cur_mission + 49800) != 1 )
    goto LABEL_189;
  v157 = *(float *)a4 * 0.75;
LABEL_188:
  *(float *)a4 = v157;
LABEL_189:
  if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016) - 3 <= 1 )
  {
    Agent::get_weapon_item(v177, (int)v176, 1);
    if ( v177[0] >= 0 || *(int *)(24240 * v151 + v156 + 272) >= 0 )
    {
      v166 = *(float *)a4 * 0.85;
      *(float *)a4 = v166;
      v167 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016);
      if ( (unsigned __int8)v167 == 4 )
      {
        v166 = v166 * 0.85;
        *(float *)a4 = v166;
        v167 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016);
      }
      if ( (v167 & 0x200000) != 0 )
      {
        v168 = v166 * 0.9;
        *(float *)a4 = v168;
        goto LABEL_197;
      }
    }
  }
LABEL_196:
  v168 = *(float *)a4;
LABEL_197:
  if ( v168 < 0.0 )
  {
    v169 = 0;
LABEL_201:
    *a4 = v169;
    return _stack_chk_guard;
  }
  if ( v168 > 500.0 )
  {
    v169 = 1140457472;
    goto LABEL_201;
  }
  return _stack_chk_guard;
}
