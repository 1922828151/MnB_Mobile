/*
 * func-name: _ZN16Inventory_window20check_inventory_menuEi
 * func-address: 0x301860
 * export-type: decompile
 * callers: 0x2ff8b8
 * callees: 0x513d0, 0x19c450, 0x20e1a0, 0x2156c0, 0x302ea4, 0x304890
 */

int __fastcall Inventory_window::check_inventory_menu(Inventory_window *this, int a2)
{
  Inventory_window *v2; // r10
  int v3; // r8
  int *v4; // r2
  int v5; // r9
  int v6; // r11
  int v7; // r1
  int v8; // r10
  int v9; // r0
  int v10; // r0
  int v11; // r4
  int v12; // r0
  int v13; // r1
  int v14; // r6
  _DWORD *v15; // r6
  int v16; // r0
  int v17; // r11
  int v18; // r5
  int v19; // r4
  int v20; // r0
  bool v21; // zf
  int v22; // r2
  int v23; // r1
  unsigned __int8 *v24; // r1
  int v25; // t1
  float v26; // s0
  int v27; // r9
  _DWORD *v28; // r5
  int v29; // r11
  int v30; // r4
  int *v31; // r1
  int v32; // r0
  int v33; // r0
  bool v34; // zf
  _DWORD *v35; // r6
  int v36; // r1
  int v37; // r5
  _DWORD *v38; // r6
  _DWORD *v39; // r10
  int v40; // r5
  int v41; // r4
  int v42; // r0
  bool v43; // zf
  int v44; // r2
  int v45; // r1
  unsigned __int8 *v46; // r1
  int v47; // t1
  float v48; // s0
  int v49; // r1
  int v50; // r4
  int v51; // r11
  int *v52; // r2
  int v53; // r2
  int v54; // r0
  int v55; // r0
  int v56; // r1
  int v57; // r0
  int v58; // r1
  int v59; // r0
  int v60; // r1
  int v61; // r0
  int v62; // r1
  int v63; // r0
  int v64; // r1
  int v65; // r0
  _DWORD *v66; // r7
  int v67; // r8
  int v68; // r5
  _DWORD *v69; // r8
  int v70; // t1
  int v71; // r6
  int v72; // r4
  float v73; // s18
  float v74; // r0
  int v75; // r5
  int v76; // r4
  Inventory_window *v77; // r11
  _DWORD *v78; // r10
  int v79; // r0
  int v80; // r9
  float v81; // s18
  float v82; // r0
  int v83; // r1
  int v84; // r0
  char *v85; // r4
  float **v86; // r4
  int v87; // t1
  int v88; // r7
  int v89; // r2
  int v90; // r0
  int v91; // r0
  int v92; // r9
  int v93; // r8
  float **v94; // r8
  int v95; // t1
  int v96; // r0
  int v97; // r4
  int v98; // r3
  int v99; // r0
  int v100; // r2
  int v101; // r3
  int v102; // r2
  int v103; // r4
  int v104; // r5
  int v105; // r2
  bool v106; // zf
  int v107; // r7
  int v108; // r1
  bool v109; // zf
  float *v110; // r0
  int v111; // r1
  unsigned __int8 *v112; // r1
  int v113; // t1
  float v114; // s0
  int v115; // r6
  int *v116; // r0
  int v117; // r2
  int v118; // r3
  int v119; // r12
  int v120; // r7
  int v121; // r4
  int v122; // r7
  int v123; // r0
  int v124; // r3
  int v125; // r5
  bool v126; // zf
  int v127; // r0
  Inventory_window *v128; // r0
  int v129; // r5
  Inventory_window *v130; // r8
  int v131; // r7
  int v132; // r4
  int v133; // r0
  int *v134; // r4
  int v135; // t1
  int *v136; // r1
  int v137; // r9
  int v138; // r0
  int v139; // r1
  unsigned __int8 *v140; // r1
  int v141; // t1
  float v142; // s0
  int v143; // r0
  bool v144; // zf
  int v145; // r1
  int v146; // r2
  int v147; // r3
  int v148; // r0
  int v149; // r6
  int v150; // r4
  int v151; // r6
  int v152; // r2
  int v153; // r3
  int v154; // r2
  bool v155; // zf
  int v156; // r5
  float **v158; // [sp+10h] [bp-80h]
  int *v159; // [sp+14h] [bp-7Ch]
  int v160; // [sp+18h] [bp-78h]
  _DWORD *v161; // [sp+1Ch] [bp-74h]
  int v162; // [sp+20h] [bp-70h]
  int v163; // [sp+24h] [bp-6Ch]
  int *v164; // [sp+28h] [bp-68h]
  int v165; // [sp+2Ch] [bp-64h]
  unsigned int v166; // [sp+30h] [bp-60h]
  int *v167; // [sp+34h] [bp-5Ch]
  int v168; // [sp+34h] [bp-5Ch]
  char *v169; // [sp+38h] [bp-58h]
  int v170; // [sp+38h] [bp-58h]
  int v171; // [sp+38h] [bp-58h]
  int v172; // [sp+38h] [bp-58h]
  char *v173; // [sp+3Ch] [bp-54h]
  _DWORD *v174; // [sp+3Ch] [bp-54h]
  int i; // [sp+3Ch] [bp-54h]
  int v176; // [sp+3Ch] [bp-54h]
  int v177; // [sp+3Ch] [bp-54h]
  float v178[2]; // [sp+40h] [bp-50h] BYREF
  float v179[2]; // [sp+48h] [bp-48h] BYREF
  float v180; // [sp+50h] [bp-40h] BYREF
  float v181; // [sp+54h] [bp-3Ch]

  v2 = this;
  if ( *((int *)this + 702) >= 1 )
  {
    v3 = 0;
    v173 = (char *)this + 504;
    v169 = (char *)this + 20;
    do
    {
      v4 = (int *)v169;
      v5 = (int)v2;
      if ( !v3 )
        v4 = (int *)(cur_game + 1756);
      v6 = *v4;
      if ( *(_DWORD *)(cur_game + 1760) != *v4 || (v7 = *((_DWORD *)v2 + 1), v8 = 9, v7) )
      {
        v8 = 90;
        v9 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v6;
        if ( (*(_BYTE *)(v9 + 584) & 0x10) != 0 )
        {
          v8 = 96;
          v10 = *(_WORD *)(v9 + 646) & 0xF;
          if ( v10 > dword_2782494 )
            v10 = dword_2782494;
          if ( (unsigned int)v10 <= 0xA )
            v8 = dword_3B2DB0[v10];
        }
      }
      v11 = 0;
      do
      {
        v12 = *(_DWORD *)(v5 + 384 * v3 + 4 * v11 + 504);
        if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 92))(v12, 4) == 1 )
        {
          v13 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
          LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
          HIDWORD(qword_3E6C78) = v13;
          if ( dword_3E6C6C )
            (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
          v14 = 0;
          dword_3EA8E4 = -1;
          dword_3EA8E8 = -15724528;
          do
          {
            rglString::operator=(&rgl_window_manager[v14 + 900], "");
            v14 += 36;
          }
          while ( v14 != 2880 );
          dword_3E9F6C = 0;
          dword_3E9F70 = -1124744561;
          dword_3E9F68 = 0;
          dword_3E6C6C = 0;
          dword_3EA908 = 0;
        }
        ++v11;
      }
      while ( v11 != v8 );
      v15 = v173;
      v16 = 4040 * v6;
      v17 = -v8;
      v2 = (Inventory_window *)v5;
      v18 = 126;
      v19 = v16 + 720;
      do
      {
        v20 = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v15 + 92))(*v15, 2);
        v21 = v20 == 1;
        if ( v20 == 1 )
          v21 = *(_DWORD *)(v5 + 3124) == 0;
        if ( v21 )
        {
          v22 = *v15;
          v23 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
          v25 = *(_DWORD *)(v23 + v19);
          v24 = (unsigned __int8 *)(v23 + v19);
          if ( v25 >= 0 )
          {
            v26 = *(float *)(v22 + 416) + -0.022;
            v178[0] = *(float *)(v22 + 412) + -0.022;
            v178[1] = v26;
            Inventory_window::setup_slot_item_overlay(v5, v24, (int)v178, v3, v18 - 126, 100);
          }
        }
        ++v18;
        v19 += 8;
        ++v15;
      }
      while ( v17 + v18 != 126 );
      ++v3;
      v173 += 384;
    }
    while ( v3 < *(_DWORD *)(v5 + 2808) );
  }
  if ( *((int *)v2 + 703) <= 0 )
  {
    v28 = (_DWORD *)((char *)v2 + 3124);
  }
  else
  {
    v27 = (int)v2;
    v174 = (_DWORD *)((char *)v2 + 2820);
    v28 = (_DWORD *)((char *)v2 + 3124);
    v29 = 0;
    v167 = (int *)((char *)v2 + 20);
    do
    {
      v30 = 0;
      v31 = v167;
      if ( !v29 )
        v31 = (int *)(cur_game + 1756);
      v170 = *v31;
      do
      {
        v32 = *(_DWORD *)(v27 + 40 * v29 + 4 * v30 + 2820);
        if ( v32 )
        {
          v33 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v32 + 92))(v32, 4);
          v34 = v33 == 1;
          if ( v33 == 1 )
            v34 = *v28 == 0;
          if ( v34 )
          {
            v35 = v28;
            v36 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
            LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
            HIDWORD(qword_3E6C78) = v36;
            if ( dword_3E6C6C )
              (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
            v37 = 0;
            dword_3EA8E4 = -1;
            dword_3EA8E8 = -15724528;
            do
            {
              rglString::operator=(&rgl_window_manager[v37 + 900], "");
              v37 += 36;
            }
            while ( v37 != 2880 );
            v28 = v35;
            dword_3E9F6C = 0;
            dword_3E9F70 = -1124744561;
            dword_3E9F68 = 0;
            dword_3E6C6C = 0;
            dword_3EA908 = 0;
          }
        }
        ++v30;
      }
      while ( v30 != 10 );
      v38 = v174;
      v39 = v28;
      v40 = -10;
      v41 = 4040 * v170 + 3944;
      do
      {
        if ( *v38 )
        {
          v42 = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v38 + 92))(*v38, 2);
          v43 = v42 == 1;
          if ( v42 == 1 )
            v43 = *v39 == 0;
          if ( v43 )
          {
            v44 = *v38;
            v45 = *(_DWORD *)(cur_game + 82132);
            v47 = *(_DWORD *)(v45 + v41);
            v46 = (unsigned __int8 *)(v45 + v41);
            if ( v47 >= 0 )
            {
              v48 = *(float *)(v44 + 416) + -0.022;
              v179[0] = *(float *)(v44 + 412) + -0.022;
              v179[1] = v48;
              Inventory_window::setup_slot_item_overlay(v27, v46, (int)v179, 2, v40 + 10, 100);
            }
          }
        }
        v41 += 8;
        ++v38;
        ++v40;
      }
      while ( v40 );
      ++v29;
      v28 = v39;
      v174 += 10;
    }
    while ( v29 < *(_DWORD *)(v27 + 2812) );
    v2 = (Inventory_window *)v27;
  }
  if ( *v28 )
  {
    v49 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
    LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
    HIDWORD(qword_3E6C78) = v49;
    if ( dword_3E6C6C )
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
    v50 = 0;
    dword_3EA8E4 = -1;
    dword_3EA8E8 = -15724528;
    do
    {
      rglString::operator=(&rgl_window_manager[v50 + 900], "");
      v50 += 36;
    }
    while ( v50 != 2880 );
    dword_3E9F6C = 0;
    dword_3E9F70 = -1124744561;
    dword_3E9F68 = 0;
    dword_3E6C6C = 0;
    dword_3EA908 = 0;
  }
  v161 = v28;
  if ( *((int *)v2 + 702) >= 1 )
  {
    v51 = 0;
    v159 = (int *)((char *)v2 + 20);
    while ( 1 )
    {
      v52 = v159;
      v171 = v51;
      if ( !v51 )
        v52 = (int *)(cur_game + 1756);
      v162 = *v52;
      if ( *(_DWORD *)(cur_game + 1760) != *v52 || (v53 = 9, *((_DWORD *)v2 + 1)) )
      {
        v54 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v162;
        v53 = 90;
        if ( (*(_BYTE *)(v54 + 584) & 0x10) != 0 )
        {
          v55 = *(_WORD *)(v54 + 646) & 0xF;
          v53 = 96;
          if ( v55 > dword_2782494 )
            v55 = dword_2782494;
          if ( (unsigned int)v55 <= 0xA )
            v53 = dword_3B2DB0[v55];
        }
      }
      v160 = v53;
      if ( dword_44FC38 && !dword_450038 && *((_DWORD *)v2 + 1) != 2 && v53 >= 1 )
      {
        v158 = (float **)((char *)v2 + 4 * v51 + 440);
        v163 = v51 - 2;
        for ( i = 0; i < v160; ++i )
        {
          if ( rglWindow_manager::is_over_widget((int)rgl_window_manager, *v158, (float *)&dword_3E6198) == 1 )
          {
            v168 = (int)v2 + 384 * v171 + 4 * i;
            if ( rglWindow_manager::is_over_widget(
                   (int)rgl_window_manager,
                   *(float **)(v168 + 504),
                   (float *)&dword_3E6198) == 1 )
            {
              v66 = *(_DWORD **)(cur_game + 82132);
              v164 = (int *)(cur_game + 82132);
              v67 = (int)&v66[1010 * v162 + 2 * i];
              v70 = *(_DWORD *)(v67 + 720);
              v69 = (_DWORD *)(v67 + 720);
              v68 = v70;
              if ( v70 < 0 )
                break;
              v166 = v69[1];
              v71 = item_kinds;
              v72 = item_kinds + 3120 * v68;
              v73 = (float)*(int *)(v72 + 3032) * item_modifiers[74 * HIBYTE(v166) + 72];
              v74 = floorf(v73);
              if ( !(((float)(v73 - v74) > 0.5) + (int)v74) )
                break;
              v165 = v68;
              v75 = *(_DWORD *)(v72 + 3016);
              v76 = 0;
              switch ( (char)v75 )
              {
                case 1:
                  v56 = v66[1003];
                  *v69 = v66[1002];
                  v69[1] = v56;
                  v57 = *v164;
                  *(_DWORD *)(v57 + 4008) = v165;
                  *(_DWORD *)(v57 + 4012) = v166;
                  if ( v171 > 1 )
                    *((_DWORD *)v2 + 10 * v163 + i + 725) |= 2u;
                  else
                    *(_DWORD *)(v168 + 1272) |= 2u;
                  *((_DWORD *)v2 + 733) |= 2u;
                  break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 16:
                case 17:
                case 18:
                  while ( 1 )
                  {
                    v77 = v2;
                    v78 = &v66[2 * v76];
                    v79 = v78[986];
                    if ( v79 < 0 )
                      break;
                    v80 = v71 + 3120 * v79;
                    v81 = (float)*(int *)(v80 + 3032) * item_modifiers[74 * *((unsigned __int8 *)v78 + 3951) + 72];
                    v82 = floorf(v81);
                    if ( !(((float)(v81 - v82) > 0.5) + (int)v82) || (unsigned __int8)v75 == *(_BYTE *)(v80 + 3016) )
                      break;
                    ++v76;
                    v2 = v77;
                    if ( v76 > 3 )
                      goto LABEL_113;
                  }
                  v83 = v78[987];
                  *v69 = v78[986];
                  v69[1] = v83;
                  v84 = *v164 + 8 * v76;
                  *(_DWORD *)(v84 + 3944) = v165;
                  *(_DWORD *)(v84 + 3948) = v166;
                  v2 = v77;
                  if ( v171 > 1 )
                    *((_DWORD *)v77 + 10 * v163 + i + 725) |= 2u;
                  else
                    *(_DWORD *)(v168 + 1272) |= 2u;
                  *((_DWORD *)v77 + v76 + 725) |= 2u;
                  break;
                case 12:
                  v58 = v66[995];
                  *v69 = v66[994];
                  v69[1] = v58;
                  v59 = *v164;
                  *(_DWORD *)(v59 + 3976) = v165;
                  *(_DWORD *)(v59 + 3980) = v166;
                  if ( v171 > 1 )
                    *((_DWORD *)v2 + 10 * v163 + i + 725) |= 2u;
                  else
                    *(_DWORD *)(v168 + 1272) |= 2u;
                  *((_DWORD *)v2 + 729) |= 2u;
                  break;
                case 13:
                  v60 = v66[997];
                  *v69 = v66[996];
                  v69[1] = v60;
                  v61 = *v164;
                  *(_DWORD *)(v61 + 3984) = v165;
                  *(_DWORD *)(v61 + 3988) = v166;
                  if ( v171 > 1 )
                    *((_DWORD *)v2 + 10 * v163 + i + 725) |= 2u;
                  else
                    *(_DWORD *)(v168 + 1272) |= 2u;
                  *((_DWORD *)v2 + 730) |= 2u;
                  break;
                case 14:
                  v62 = v66[999];
                  *v69 = v66[998];
                  v69[1] = v62;
                  v63 = *v164;
                  *(_DWORD *)(v63 + 3992) = v165;
                  *(_DWORD *)(v63 + 3996) = v166;
                  if ( v171 > 1 )
                    *((_DWORD *)v2 + 10 * v163 + i + 725) |= 2u;
                  else
                    *(_DWORD *)(v168 + 1272) |= 2u;
                  *((_DWORD *)v2 + 731) |= 2u;
                  break;
                case 15:
                  v64 = v66[1001];
                  *v69 = v66[1000];
                  v69[1] = v64;
                  v65 = *v164;
                  *(_DWORD *)(v65 + 4000) = v165;
                  *(_DWORD *)(v65 + 4004) = v166;
                  if ( v171 > 1 )
                    *((_DWORD *)v2 + 10 * v163 + i + 725) |= 2u;
                  else
                    *(_DWORD *)(v168 + 1272) |= 2u;
                  *((_DWORD *)v2 + 732) |= 2u;
                  break;
                default:
                  break;
              }
            }
          }
LABEL_113:
          ;
        }
      }
      v85 = (char *)v2 + 4 * v171;
      v87 = *((_DWORD *)v85 + 110);
      v86 = (float **)(v85 + 440);
      v88 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v87 + 92))(v87, 0x10000);
      if ( *((_DWORD *)v2 + 781) && HIBYTE(word_4506AC) && !dword_44FC28 )
      {
LABEL_121:
        if ( rglWindow_manager::is_over_widget((int)rgl_window_manager, *v86, (float *)&dword_3E6198) | v88 )
          break;
        goto LABEL_190;
      }
      if ( !dword_44FC34 )
      {
        if ( v88 )
          break;
        goto LABEL_190;
      }
      if ( !dword_450034 )
        goto LABEL_121;
      if ( v88 == 1 )
        break;
LABEL_190:
      v51 = v171 + 1;
      if ( v171 + 1 >= *((_DWORD *)v2 + 702) )
        goto LABEL_191;
    }
    if ( *(_DWORD *)(cur_game + 1760) != v162 || (v89 = 9, *((_DWORD *)v2 + 1)) )
    {
      v90 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v162;
      v89 = 90;
      if ( (*(_BYTE *)(v90 + 584) & 0x10) != 0 )
      {
        v91 = *(_WORD *)(v90 + 646) & 0xF;
        v89 = 96;
        if ( v91 > dword_2782494 )
          v91 = dword_2782494;
        if ( (unsigned int)v91 <= 0xA )
          v89 = dword_3B2DB0[v91];
      }
    }
    v92 = 0;
    v176 = v89;
    while ( 1 )
    {
      v93 = (int)v2 + 384 * v171 + 4 * v92;
      v95 = *(_DWORD *)(v93 + 504);
      v94 = (float **)(v93 + 504);
      v96 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v95 + 92))(v95, 0x10000);
      v97 = *((_DWORD *)v2 + 781);
      if ( v97 && HIBYTE(word_4506AC) && !dword_44FC28 )
        goto LABEL_226;
      if ( !dword_44FC34 )
      {
        if ( v96 )
          goto LABEL_142;
        goto LABEL_189;
      }
      if ( dword_450034 )
      {
        if ( v96 == 1 )
        {
LABEL_142:
          v98 = v92;
          v99 = *(_DWORD *)(cur_game + 82132);
          if ( v97 )
          {
            v98 = v92;
            if ( v171 )
            {
              v100 = v99 + 4040 * v162;
              v101 = 90;
              if ( (*(_BYTE *)(v100 + 584) & 0x10) != 0 )
              {
                v102 = *(_WORD *)(v100 + 646) & 0xF;
                if ( v102 > dword_2782494 )
                  v102 = dword_2782494;
                v101 = 96;
                if ( (unsigned int)v102 <= 0xA )
                  v101 = dword_3B2DB0[v102];
              }
              v103 = 0;
              v104 = 0;
              v105 = -1;
              do
              {
                v106 = *(_DWORD *)(v99 + 4040 * v162 + 720 + 8 * v103) == -1;
                v107 = 0;
                if ( *(_DWORD *)(v99 + 4040 * v162 + 720 + 8 * v103) == -1 )
                  v105 = v103;
                ++v103;
                if ( v106 )
                  v107 = 1;
                if ( v103 >= v101 )
                  break;
                v104 |= v107;
              }
              while ( ((v104 ^ 1) & 1) != 0 );
              v108 = *(_DWORD *)(cur_game + 1760);
              v109 = v108 == v162;
              if ( v108 == v162 )
                v109 = *((_DWORD *)v2 + 1) == 0;
              if ( v109 )
              {
                v98 = -1;
                if ( v105 <= 8 )
                  v98 = v105;
              }
              else
              {
                v98 = v105;
              }
              if ( v98 < 0 )
                v98 = v92;
            }
          }
          Inventory_window::check_slot(v2, (Item *)(v99 + 4040 * v162 + 8 * v98 + 720), v171, v98);
          v110 = *v94;
          v111 = *(_DWORD *)(cur_game + 82132) + 4040 * v162 + 8 * v92;
          v113 = *(_DWORD *)(v111 + 720);
          v112 = (unsigned __int8 *)(v111 + 720);
          if ( v113 >= 0 )
          {
            v114 = v110[104] + -0.022;
            v180 = v110[103] + -0.022;
            v181 = v114;
            Inventory_window::setup_slot_item_overlay((int)v2, v112, (int)&v180, v171, v92, 100);
          }
          if ( dword_44FB8C | rgl_keys[0] | dword_44FB90 | dword_44FC34
            && (*v161 && *((_DWORD *)v2 + 702) == 2 || dword_44FC34 && !dword_450034) )
          {
            v115 = 90;
            v116 = v159;
            if ( v171 )
              v116 = (int *)(cur_game + 1756);
            v117 = *v116;
            v118 = *(_DWORD *)(cur_game + 82132);
            v119 = v118 + 4040 * *v116;
            if ( (*(_BYTE *)(v119 + 584) & 0x10) != 0 )
            {
              v120 = *(_WORD *)(v119 + 646) & 0xF;
              v115 = 96;
              if ( v120 > dword_2782494 )
                v120 = dword_2782494;
              if ( (unsigned int)v120 <= 0xA )
                v115 = dword_3B2DB0[v120];
            }
            v121 = 0;
            v122 = 0;
            v123 = v118 + 4040 * v117;
            v124 = -1;
            v125 = v123 + 720;
            do
            {
              v126 = *(_DWORD *)(v125 + 8 * v121) == -1;
              v127 = 0;
              if ( *(_DWORD *)(v125 + 8 * v121) == -1 )
                v124 = v121;
              ++v121;
              if ( v126 )
                v127 = 1;
              if ( v121 >= v115 )
                break;
              v122 |= v127;
            }
            while ( ((v122 ^ 1) & 1) != 0 );
            if ( (*(_DWORD *)(cur_game + 1760) != v117 || v124 < 9 || *((_DWORD *)v2 + 1) != 0) && v124 >= 0 )
              Inventory_window::check_slot(v2, (Item *)(v119 + 8 * v124 + 720), 1 - v171, v124);
          }
        }
      }
      else
      {
LABEL_226:
        if ( rglWindow_manager::is_over_widget((int)rgl_window_manager, *v94, (float *)&dword_3E6198) | v96 )
          goto LABEL_142;
      }
LABEL_189:
      if ( ++v92 == v176 )
        goto LABEL_190;
    }
  }
LABEL_191:
  v128 = v2;
  if ( *((int *)v2 + 703) >= 1 )
  {
    v129 = 0;
    do
    {
      v130 = v128;
      v177 = v129;
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v128 + v129 + 114) + 92))(
             *((_DWORD *)v128 + v129 + 114),
             0x10000) == 1 )
      {
        v131 = 0;
        v172 = v129 + 2;
        do
        {
          v132 = (int)v130 + 40 * v129 + 4 * v131;
          v135 = *(_DWORD *)(v132 + 2820);
          v134 = (int *)(v132 + 2820);
          v133 = v135;
          if ( v135 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v133 + 92))(v133, 0x10000) == 1 )
          {
            v136 = (int *)((char *)v2 + 20);
            if ( !v129 )
              v136 = (int *)(cur_game + 1756);
            v137 = *v136;
            Inventory_window::check_slot(
              v130,
              (Item *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v136 + 8 * v131 + 3944),
              v172,
              v131);
            v138 = *v134;
            v139 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v137 + 8 * v131;
            v141 = *(_DWORD *)(v139 + 3944);
            v140 = (unsigned __int8 *)(v139 + 3944);
            if ( v141 >= 0 )
            {
              v142 = *(float *)(v138 + 416) + -0.022;
              v180 = *(float *)(v138 + 412) + -0.022;
              v181 = v142;
              Inventory_window::setup_slot_item_overlay((int)v130, v140, (int)&v180, 2, v131, 100);
            }
            v129 = v177;
            if ( dword_44FB8C | rgl_keys[0] | dword_44FB90 && *v161 )
            {
              v143 = *((_DWORD *)v130 + 703);
              v144 = v143 == 2;
              if ( v143 == 2 )
                v144 = v177 == 1;
              if ( v144 )
              {
                v145 = 90;
                v146 = *(_DWORD *)(cur_game + 1756);
                v147 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
                v148 = v147 + 4040 * v146;
                if ( (*(_BYTE *)(v148 + 584) & 0x10) != 0 )
                {
                  v149 = *(_WORD *)(v148 + 646) & 0xF;
                  if ( v149 > dword_2782494 )
                    v149 = dword_2782494;
                  v145 = 96;
                  if ( (unsigned int)v149 <= 0xA )
                    v145 = dword_3B2DB0[v149];
                }
                v150 = 0;
                v151 = 0;
                v152 = v147 + 4040 * v146;
                v153 = -1;
                v154 = v152 + 720;
                do
                {
                  v155 = *(_DWORD *)(v154 + 8 * v150) == -1;
                  v156 = 0;
                  if ( *(_DWORD *)(v154 + 8 * v150) == -1 )
                    v153 = v150;
                  ++v150;
                  if ( v155 )
                    v156 = 1;
                  if ( v150 >= v145 )
                    break;
                  v151 |= v156;
                }
                while ( ((v151 ^ 1) & 1) != 0 );
                v129 = v177;
                if ( v153 >= 0 )
                  Inventory_window::check_slot(v130, (Item *)(v148 + 8 * v153 + 720), 0, v153);
              }
            }
          }
          ++v131;
        }
        while ( v131 != 10 );
      }
      v128 = v130;
      ++v129;
    }
    while ( v129 < *((_DWORD *)v130 + 703) );
  }
  return Inventory_window::refresh_menus(v128);
}
