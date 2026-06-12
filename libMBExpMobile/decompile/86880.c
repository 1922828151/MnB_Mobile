/*
 * func-name: _ZN5Agent19handle_aiming_errorEv
 * func-address: 0x86880
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x513d0, 0x516b8, 0x51de4, 0x559d8, 0x70700, 0x87de8, 0x1e7f14
 */

char *__fastcall Agent::handle_aiming_error(Agent *this)
{
  float v1; // s19
  float v3; // s22
  int v4; // r0
  int *v5; // r1
  int v6; // r11
  unsigned int v7; // r0
  float v8; // s17
  float v9; // s24
  int v10; // r7
  float v11; // s16
  int v12; // r5
  float v13; // s18
  float v14; // s0
  __int64 v15; // d17
  int v16; // r0
  float v17; // s16
  int v18; // r10
  float v19; // s0
  float v20; // s24
  float v21; // s0
  int v22; // r0
  int v23; // r1
  float v24; // s22
  float v25; // s30
  int v26; // r2
  int v27; // r3
  int v28; // r1
  int v29; // r7
  int v30; // r1
  float v31; // s24
  float v32; // s2
  int v33; // r3
  int v34; // r2
  int v35; // r0
  int v36; // r7
  float v37; // s0
  float v38; // s21
  float v39; // s4
  int v40; // r3
  unsigned int v41; // r2
  float v42; // s28
  int v43; // r0
  int v44; // r1
  int v45; // r5
  float v46; // r0
  float v47; // s0
  int v48; // r0
  float v49; // s2
  float v50; // s19
  float v51; // s4
  float v52; // s0
  float v53; // s2
  float v54; // s22
  float v55; // s0
  float v56; // s20
  bool v57; // zf
  int v58; // r6
  int v59; // s4
  int v60; // r0
  float v61; // s4
  float v62; // s2
  float v63; // s0
  bool v64; // fzf
  bool v65; // fnf
  float v66; // s2
  float v67; // s0
  float *v68; // r0
  float v69; // s2
  float v70; // s0
  float v71; // s18
  float *v72; // r0
  float v73; // s16
  float v74; // s2
  float v75; // s0
  int v76; // r3
  unsigned int v77; // r2
  int v78; // r0
  float v79; // s19
  float v80; // s22
  float v81; // s17
  int v82; // r6
  int v83; // s0
  int v84; // r0
  float v85; // s4
  float v86; // s2
  int v87; // r1
  float v88; // s24
  float v89; // s22
  float v90; // s28
  float v91; // s0
  float v92; // s20
  bool v93; // zf
  int skill_level; // r6
  int v95; // s4
  int v96; // r0
  float v97; // s4
  float v98; // s2
  float v99; // s0
  float v100; // s0
  float v101; // s0
  float v102; // s0
  float v103; // r0
  float v104; // s0
  float v105; // s2
  float v106; // s0
  float v107; // s4
  float v108; // s0
  float v109; // s20
  float v110; // s2
  float v111; // s4
  float v112; // s2
  float v113; // s6
  float v114; // s2
  float v115; // s0
  float *v116; // r0
  char *result; // r0
  unsigned int v118; // [sp+8h] [bp-C8h]
  int v119; // [sp+Ch] [bp-C4h] BYREF
  int v120; // [sp+10h] [bp-C0h] BYREF
  int v121; // [sp+14h] [bp-BCh] BYREF
  int v122; // [sp+18h] [bp-B8h] BYREF
  int v123; // [sp+1Ch] [bp-B4h] BYREF
  int v124; // [sp+20h] [bp-B0h] BYREF
  int v125; // [sp+24h] [bp-ACh] BYREF
  float v126[4]; // [sp+28h] [bp-A8h] BYREF
  int v127; // [sp+38h] [bp-98h] BYREF
  int v128; // [sp+3Ch] [bp-94h] BYREF
  int v129; // [sp+40h] [bp-90h] BYREF
  int v130; // [sp+44h] [bp-8Ch] BYREF
  float v131[4]; // [sp+48h] [bp-88h] BYREF
  float v132; // [sp+58h] [bp-78h] BYREF
  float v133; // [sp+5Ch] [bp-74h]

  v3 = 0.0;
  v4 = *((_DWORD *)this + 304);
  if ( v4 < 0 )
  {
    v8 = 0.0;
    goto LABEL_227;
  }
  v5 = (int *)((char *)this + 8 * v4);
  if ( v5[281] < 0 )
  {
    v8 = 0.0;
    goto LABEL_227;
  }
  v6 = v5[281];
  if ( v6 < 0 )
  {
    v8 = 0.0;
    goto LABEL_227;
  }
  if ( *((_DWORD *)this + v4 + 309) && (*(_BYTE *)(item_kinds + 3120 * v6 + 3019) & 0x20) != 0 )
    ++v6;
  v7 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3016) - 8;
  if ( v7 > 9 )
  {
    v8 = 0.0;
    goto LABEL_227;
  }
  v8 = 0.0;
  v118 = v5[282];
  if ( ((0x307u >> v7) & 1) == 0 )
    goto LABEL_227;
  v9 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5948)] - *((_QWORD *)this + 2975)) / 100000.0;
  v131[0] = v9;
  v131[1] = v9 + 3.0;
  v131[2] = v9 * 1.5;
  rgl_turbulance(1060320051, v131, &v132);
  v10 = item_kinds + 3120 * v6;
  v11 = v132 + v133;
  v12 = *(_DWORD *)(v10 + 3024);
  if ( flt_3D93DC > 0.0 )
    sqrtf(
      (float)((float)((float)(*((float *)this + 6050) - *((float *)this + 5816))
                    * (float)(*((float *)this + 6050) - *((float *)this + 5816)))
            + (float)((float)(*((float *)this + 6051) - *((float *)this + 5817))
                    * (float)(*((float *)this + 6051) - *((float *)this + 5817))))
    + (float)((float)(*((float *)this + 6052) - *((float *)this + 5818))
            * (float)(*((float *)this + 6052) - *((float *)this + 5818))));
  v13 = v11 * 1.9;
  v3 = 0.0;
  v14 = fabsf(*((float *)this + 5896));
  v15 = *((_QWORD *)this + 3026);
  *((_QWORD *)this + 2908) = *((_QWORD *)this + 3025);
  *((_QWORD *)this + 2909) = v15;
  v16 = *(unsigned __int8 *)(v10 + 3016);
  v17 = v14 + -1.0;
  if ( (float)(v14 + -1.0) < 0.0 )
    v17 = 0.0;
  if ( (unsigned int)(v16 - 16) >= 2 && v16 != 9 )
  {
    if ( v16 != 8 )
    {
      v31 = *(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 684);
      v122 = 34;
      v32 = (float)Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v122, 1) * 20.0;
      if ( v6 < 0 )
      {
        v34 = 0;
        v39 = 1.0;
        v35 = 0;
      }
      else
      {
        v33 = item_kinds + 3120 * v6;
        v34 = 0;
        v35 = 0;
        v36 = *(unsigned __int8 *)(v33 + 3088);
        if ( *(_BYTE *)(v33 + 3088) )
        {
          v35 = *(unsigned __int8 *)(v33 + 3088);
          switch ( HIBYTE(v118) )
          {
            case 1u:
              v35 = v36 - 5;
              break;
            case 2u:
            case 3u:
              v35 = v36 - 3;
              break;
            case 4u:
              v35 = v36 - 1;
              break;
            case 7u:
              v35 = v36 - 2;
              break;
            case 0xAu:
              v35 = v36 + 1;
              break;
            case 0xDu:
            case 0x13u:
              v35 = v36 + 3;
              break;
            case 0xEu:
              v35 = v36 + 4;
              break;
            case 0x11u:
              v35 = v36 + 5;
              break;
            case 0x12u:
              v35 = v36 + 2;
              break;
            default:
              break;
          }
        }
        v76 = *(_DWORD *)(v33 + 3052);
        if ( v76 )
        {
          v77 = HIBYTE(v118);
          if ( *(_BYTE *)(item_kinds + 3120 * v6 + 3016) != 1 )
          {
            switch ( v77 )
            {
              case 0x11u:
                v34 = v76 + 4;
                break;
              case 0x13u:
                v34 = v76 + 2;
                break;
              case 0x12u:
                v34 = v76 + 1;
                break;
              default:
                v34 = v76;
                break;
            }
          }
          else
          {
            switch ( v77 )
            {
              case ' ':
                v34 = v76 + 1;
                break;
              case '$':
                v34 = v76 + 2;
                break;
              case '!':
                v34 = v76 - 1;
                break;
              default:
                v34 = v76;
                break;
            }
          }
        }
        v87 = *(_DWORD *)(item_kinds + 3120 * v6 + 3072);
        v39 = (float)v87 * 0.01;
        if ( !v87 )
          v39 = 0.99;
      }
      v8 = 0.0;
      if ( *((_DWORD *)this + 5797) )
      {
        v88 = (float)(int)v31 + v32;
        v89 = v39 * *((float *)this + 5880);
        v90 = (float)((float)((float)((float)((float)v34 * 5.0) + (float)((float)v35 + 30.0)) * 8.0) - v88) * 0.00012;
        if ( v90 < 0.0 )
          v90 = 0.0;
        if ( *((int *)this + 68) < 0 )
        {
          v101 = sqrtf(
                   (float)(*((float *)this + 171) * *((float *)this + 171))
                 + (float)(*((float *)this + 172) * *((float *)this + 172)));
          if ( (*((_BYTE *)this + 292) & 1) == 0 )
            v101 = v101 + 2.0;
          if ( v101 <= 0.0 )
          {
            v8 = 0.0;
          }
          else
          {
            v102 = (float)((float)((float)(v101 + 3.0) / (float)(v88 + 50.0)) * 0.8) * 1.4;
            v90 = v90 + v102;
            v8 = (float)(v13 * v102) + 0.0;
          }
        }
        else
        {
          v91 = *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                         + 688);
          v92 = fabsf(v91);
          if ( v92 <= 1.0 )
          {
            v8 = 0.0;
          }
          else
          {
            v93 = (*((_BYTE *)this + 292) & 1) == 0;
            if ( (*((_BYTE *)this + 292) & 1) == 0 )
              v91 = 6.0;
            v121 = 23;
            if ( v93 )
              v92 = v92 + v91;
            skill_level = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v121, 1);
            v120 = 24;
            v95 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v120, 1);
            v119 = 23;
            v96 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v119, 1);
            v97 = (float)((float)(v92 + 5.0)
                        + (float)((float)((float)((float)(v88 + 200.0) * (float)skill_level) * (float)((float)v95 + 5.0))
                                * -0.0004))
                * 0.004;
            if ( v97 < 0.0 )
              v97 = 0.0;
            v98 = (float)((float)(4.0 / (float)((float)v96 + 4.0)) * v97) * 1.4;
            v90 = v90 + v98;
            v8 = (float)(v13 * v98) + 0.0;
          }
        }
        v107 = v17 * (float)(100.0 / (float)(v88 + 100.0));
        v108 = v107 * 0.3;
        if ( v107 < 0.0 )
          v108 = 0.0;
        v3 = (float)((float)(1.0 - v89) * 0.08) + (float)(v90 + v108);
        if ( v3 < 0.0 )
          v3 = 0.0;
      }
      goto LABEL_227;
    }
    v24 = *(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 676);
    v130 = 33;
    v25 = (float)(int)v24
        + (float)((float)Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v130, 1) * 20.0);
    if ( v6 < 0 )
    {
      v37 = 1.0;
      v38 = 70.0;
    }
    else
    {
      v26 = 0;
      v27 = item_kinds + 3120 * v6;
      v28 = 0;
      v29 = *(unsigned __int8 *)(v27 + 3088);
      if ( *(_BYTE *)(v27 + 3088) )
      {
        v28 = *(unsigned __int8 *)(v27 + 3088);
        switch ( HIBYTE(v118) )
        {
          case 1u:
            v28 = v29 - 5;
            break;
          case 2u:
          case 3u:
            v28 = v29 - 3;
            break;
          case 4u:
            v28 = v29 - 1;
            break;
          case 7u:
            v28 = v29 - 2;
            break;
          case 0xAu:
            v28 = v29 + 1;
            break;
          case 0xDu:
          case 0x13u:
            v28 = v29 + 3;
            break;
          case 0xEu:
            v28 = v29 + 4;
            break;
          case 0x11u:
            v28 = v29 + 5;
            break;
          case 0x12u:
            v28 = v29 + 2;
            break;
          default:
            break;
        }
      }
      v40 = *(_DWORD *)(v27 + 3052);
      if ( v40 )
      {
        v41 = HIBYTE(v118);
        if ( *(_BYTE *)(item_kinds + 3120 * v6 + 3016) != 1 )
        {
          switch ( v41 )
          {
            case 0x11u:
              v26 = v40 + 4;
              break;
            case 0x13u:
              v26 = v40 + 2;
              break;
            case 0x12u:
              v26 = v40 + 1;
              break;
            default:
              v26 = v40;
              break;
          }
        }
        else
        {
          switch ( v41 )
          {
            case ' ':
              v26 = v40 + 1;
              break;
            case '$':
              v26 = v40 + 2;
              break;
            case '!':
              v26 = v40 - 1;
              break;
            default:
              v26 = v40;
              break;
          }
        }
      }
      v78 = *(_DWORD *)(item_kinds + 3120 * v6 + 3072);
      v37 = (float)v78 * 0.01;
      if ( !v78 )
        v37 = 0.99;
      v38 = (float)((float)((float)v28 * 8.0) + 70.0) + (float)((float)v26 * 10.0);
    }
    v3 = 0.0;
    v8 = 0.0;
    v79 = (float)((float)(v38 + 50.0) - v25) * 0.00006;
    if ( v79 < 0.0 )
      v79 = 0.0;
    if ( !*((_DWORD *)this + 5797) )
      goto LABEL_227;
    v80 = v37 * *((float *)this + 5880);
    if ( *((int *)this + 68) < 0 )
    {
      v99 = sqrtf(
              (float)(*((float *)this + 171) * *((float *)this + 171))
            + (float)(*((float *)this + 172) * *((float *)this + 172)));
      if ( (*((_BYTE *)this + 292) & 1) == 0 )
        v99 = v99 + 2.0;
      if ( v99 <= 0.0 )
      {
        v8 = 0.0;
      }
      else
      {
        v100 = (float)((float)((float)(v99 + 3.0) / (float)(v25 + 1000.0)) * 50.0) * 1.4;
        v79 = v79 + v100;
        v8 = (float)(v13 * v100) + 0.0;
      }
    }
    else
    {
      v81 = fabsf(*(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                           + 688));
      if ( (*((_BYTE *)this + 292) & 1) == 0 )
        v81 = v81 + 6.0;
      if ( v81 <= 1.0 )
      {
        v8 = 0.0;
      }
      else
      {
        v129 = 23;
        v82 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v129, 1);
        v128 = 24;
        v83 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v128, 1);
        v127 = 23;
        v84 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v127, 1);
        v85 = (float)((float)(v81 + 3.0)
                    + (float)((float)((float)((float)(v25 + 200.0) * (float)v82) * (float)((float)v83 + 5.0)) * -0.0004))
            * 0.008;
        if ( v85 < 0.0 )
          v85 = 0.0;
        v86 = (float)((float)(4.0 / (float)((float)v84 + 4.0)) * v85) * 1.4;
        v79 = v79 + v86;
        v8 = (float)(v13 * v86) + 0.0;
      }
    }
    v103 = COERCE_FLOAT(Agent::get_weapon_speed(this, 0));
    v104 = 1.25 / v103;
    v105 = (float)(v25 + (float)(v38 * -0.5)) * 0.01;
    if ( v105 < 0.3 )
      v105 = 0.3;
    if ( v9 >= (float)(1.25 / v103) )
    {
      v109 = v105 + v104;
      if ( v9 <= (float)(v105 + v104) )
      {
LABEL_222:
        v113 = v17 * (float)(100.0 / (float)(v25 + 100.0));
        v114 = v113 * 0.5;
        if ( v113 < 0.0 )
          v114 = 0.0;
        v3 = (float)((float)(1.0 - v80) * 0.08) + (float)(v79 + v114);
        goto LABEL_225;
      }
      v126[0] = v9;
      v126[1] = v9 + 3.0;
      v126[2] = v9 * 1.5;
      rgl_turbulance(1053609165, v126, &v132);
      v110 = 1.0;
      v111 = (float)(v132 + v133) * 0.5;
      if ( (float)((float)(v9 - v109) * 0.4) < 1.0 )
        v110 = (float)(v9 - v109) * 0.4;
      v112 = (float)(v38 * 0.0006) * v110;
      v106 = v112 * 0.5;
      if ( v111 < -0.5 )
        v111 = -0.5;
      v8 = v8 + (float)(v112 * v111);
    }
    else
    {
      v106 = (float)((float)(v104 - v9) / v104) + (float)(v25 * -0.001);
      if ( v106 < 0.0 )
        v106 = 0.0;
    }
    v79 = v79 + v106;
    goto LABEL_222;
  }
  v18 = v12 & 0x70000;
  if ( v6 < 0 )
  {
    v19 = 1.0;
  }
  else
  {
    v19 = (float)*(int *)(item_kinds + 3120 * v6 + 3072) * 0.01;
    if ( !*(_DWORD *)(item_kinds + 3120 * v6 + 3072) )
      v19 = 0.99;
  }
  v20 = v19 * *((float *)this + 5880);
  if ( (unsigned int)(v16 - 16) >= 2 )
  {
    if ( v16 != 9 )
      goto LABEL_74;
    v21 = *(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 680);
    v22 = 0;
    if ( v6 >= 0 )
    {
      v30 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3088);
      if ( *(_BYTE *)(item_kinds + 3120 * v6 + 3088) )
      {
        v22 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3088);
        switch ( HIBYTE(v118) )
        {
          case 1u:
            v22 = v30 - 5;
            break;
          case 2u:
          case 3u:
            v22 = v30 - 3;
            break;
          case 4u:
            v22 = v30 - 1;
            break;
          case 7u:
            v22 = v30 - 2;
            break;
          case 0xAu:
            v22 = v30 + 1;
            break;
          case 0xDu:
          case 0x13u:
            v22 = v30 + 3;
            break;
          case 0xEu:
            v22 = v30 + 4;
            break;
          case 0x11u:
LABEL_70:
            v22 += 5;
            break;
          case 0x12u:
            v22 = v30 + 2;
            break;
          default:
            break;
        }
      }
    }
  }
  else
  {
    v21 = *(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 688);
    v22 = 0;
    if ( v6 >= 0 )
    {
      v23 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3088);
      if ( *(_BYTE *)(item_kinds + 3120 * v6 + 3088) )
      {
        v22 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3088);
        switch ( HIBYTE(v118) )
        {
          case 1u:
            v22 = v23 - 5;
            break;
          case 2u:
          case 3u:
            v22 = v23 - 3;
            break;
          case 4u:
            v22 = v23 - 1;
            break;
          case 7u:
            v22 = v23 - 2;
            break;
          case 0xAu:
            v22 = v23 + 1;
            break;
          case 0xDu:
          case 0x13u:
            v22 = v23 + 3;
            break;
          case 0xEu:
            v22 = v23 + 4;
            break;
          case 0x11u:
            goto LABEL_70;
          case 0x12u:
            v22 = v23 + 2;
            break;
          default:
            break;
        }
      }
    }
  }
  v1 = (float)v22;
  v19 = (float)(int)v21;
LABEL_74:
  v42 = 1.0;
  if ( v19 > 1.0 )
    v42 = v19;
  if ( !*((_DWORD *)this + 5797) )
  {
    v8 = 0.0;
    goto LABEL_227;
  }
  v43 = 0;
  if ( v6 >= 0 )
  {
    v44 = item_kinds + 3120 * v6;
    v45 = *(_DWORD *)(v44 + 3084);
    if ( v45 )
    {
      if ( (v118 & 0xFF000000) == 0x2A000000 )
      {
        v46 = floorf((float)v45 * 0.13);
        v47 = (float)((float)v45 * 0.13) - v46;
        v48 = (int)v46;
        if ( v47 > 0.5 )
          ++v48;
        if ( v48 < 1 )
          v48 = 1;
        v43 = v48 + v45;
      }
      else
      {
        v43 = *(_DWORD *)(v44 + 3084);
      }
    }
  }
  v8 = 0.0;
  if ( v43 != (unsigned __int8)v118 )
  {
    v49 = v1 + v1;
    v8 = 0.0;
    v50 = v42 + 100.0;
    v51 = (float)((float)(v42 + 100.0) * -0.01)
        * (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5948)] - *((_QWORD *)this + 2975))
                / 100000.0);
    v52 = (float)((float)(v49 + 100.0) - v42) * 0.0001;
    v53 = v51 + 0.6;
    if ( v52 < 0.0 )
      v52 = 0.0;
    if ( (float)(v51 + 0.6) < 0.0 )
      v53 = 0.0;
    v54 = v52 + v53;
    if ( *((int *)this + 68) >= 0 )
    {
      v55 = *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                     + 688);
      v56 = fabsf(v55);
      if ( v56 > 1.0 )
      {
        v57 = (*((_BYTE *)this + 292) & 1) == 0;
        if ( (*((_BYTE *)this + 292) & 1) == 0 )
          v55 = 6.0;
        v125 = 23;
        if ( v57 )
          v56 = v56 + v55;
        v58 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v125, 1);
        v124 = 24;
        v59 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v124, 1);
        v123 = 23;
        v60 = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v123, 1);
        v61 = (float)((float)(v56 + 5.0)
                    + (float)((float)((float)((float)(v42 + 150.0) * (float)((float)v58 + 2.0))
                                    * (float)((float)v59 + 5.0))
                            * -0.0004))
            * 0.005;
        if ( v61 < 0.0 )
          v61 = 0.0;
        v62 = (float)((float)(4.0 / (float)((float)v60 + 4.0)) * v61) * 1.4;
        v54 = v54 + v62;
        v8 = (float)(v13 * v62) + 0.0;
      }
      goto LABEL_116;
    }
    v63 = sqrtf(
            (float)(*((float *)this + 171) * *((float *)this + 171))
          + (float)(*((float *)this + 172) * *((float *)this + 172)));
    if ( (*((_BYTE *)this + 292) & 1) == 0 )
      v63 = v63 + 2.0;
    v64 = v63 == 0.01;
    v65 = v63 < 0.01;
    if ( dword_4513D0 )
    {
      if ( !v65 && !v64 )
      {
        v66 = v63 + (float)(v42 * -0.01);
        v67 = 0.0;
        if ( v66 < 0.0 )
          v66 = 0.0;
        v68 = &flt_875F8;
        if ( v18 )
          v68 = &flt_875FC;
        v69 = (float)((float)(*v68 * v66) / v42) * 1.4;
        if ( v69 >= 0.0 )
        {
          if ( v69 >= 1.0 )
            v69 = 1.0;
          v67 = v69;
        }
        goto LABEL_115;
      }
    }
    else if ( !v65 && !v64 )
    {
      v67 = (float)((float)((float)(v63 + 3.0) / v50) * 3.0) * 1.4;
LABEL_115:
      v8 = v13 * v67;
      v54 = v54 + v67;
    }
LABEL_116:
    if ( dword_4513D0 )
    {
      v70 = v17 * (float)(100.0 / v42);
      v71 = 0.08;
      if ( v70 < 0.0 )
        v70 = 0.0;
      v72 = &flt_877F0;
      if ( v18 )
        v72 = &flt_877F4;
      v73 = v54 + (float)(*v72 * v70);
      if ( !off_7B8FDC )
      {
        if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
        {
          v71 = 0.064;
        }
        else if ( Agent::is_enemy(
                    this,
                    (_DWORD *)(24240 * (*((_DWORD *)this + 2) & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 2) >> 2) & 0x3FFFFFFC)))) )
        {
          v71 = (float)((float)((float)dword_451144 * 0.15) + 1.0) * 0.08;
        }
      }
    }
    else
    {
      v74 = v17 * (float)(100.0 / v50);
      v71 = 0.08;
      v75 = v74 * 0.35;
      if ( v74 < 0.0 )
        v75 = 0.0;
      v73 = v54 + v75;
    }
    v3 = v73 + (float)((float)(1.0 - v20) * v71);
LABEL_225:
    if ( v3 < 0.0 )
      v3 = 0.0;
  }
LABEL_227:
  v115 = flt_3D93DC * 5.0;
  v116 = (float *)((char *)this + 23280);
  if ( !*((_DWORD *)this + 5797) )
    v115 = flt_3D93DC;
  if ( *v116 < v3 )
    v115 = v115 + v115;
  if ( v115 > 1.0 )
    v115 = 1.0;
  *v116 = (float)(v3 * v115) + (float)(*v116 * (float)(1.0 - v115));
  result = (char *)this + 23284;
  *((float *)this + 5821) = (float)(v8 * v115) + (float)(*((float *)this + 5821) * (float)(1.0 - v115));
  return result;
}
