/*
 * func-name: _ZN16Character_window5checkEf
 * func-address: 0x2ba560
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xa4c10, 0xaa164, 0x1096f8, 0x127690, 0x12e458, 0x1ad754, 0x201654, 0x20ddcc, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e318, 0x21ada0, 0x2760dc, 0x2bc4dc, 0x2bc66c, 0x2bd450, 0x2bd764, 0x2be5f8, 0x2be85c, 0x3518fc, 0x351a4c, 0x3546d0, 0x3a1134
 */

int __fastcall Character_window::check(Character_window *this, float a2)
{
  Character_window *v2; // r4
  _BOOL4 v4; // r5
  int v5; // r0
  unsigned int *v6; // r1
  int v7; // r0
  int v8; // r1
  bool v9; // zf
  int v10; // r0
  float v11; // s2
  float v12; // s0
  float v13; // s12
  float v14; // s4
  int v15; // r1
  int v16; // r1
  float v17; // s12
  float v18; // s2
  float v19; // s0
  float v20; // s4
  int v21; // r1
  float v22; // s12
  float v23; // s2
  float v24; // s0
  float v25; // s4
  int v26; // r0
  rglScene *v27; // r0
  int v28; // r1
  void (*v29)(void); // r1
  int v30; // r0
  float v31; // s2
  float v32; // s0
  float v33; // s12
  float v34; // s4
  char *v35; // r11
  int v36; // r0
  char v37; // r1
  unsigned int *v38; // r11
  int v39; // r10
  char *v40; // r6
  _DWORD *v41; // r8
  Character_window *v42; // lr
  int v43; // r7
  int v44; // r0
  _DWORD *v45; // r6
  int v46; // r1
  int *v47; // r1
  int v48; // r3
  unsigned int v49; // t1
  unsigned int v50; // r12
  int v51; // r4
  int v52; // r5
  int v53; // r2
  int v54; // r6
  float *v55; // r7
  float v56; // s2
  int v57; // r2
  int v58; // r0
  int v59; // r0
  int v60; // r0
  int v61; // r0
  int v62; // r0
  unsigned int *v63; // r1
  int v64; // r3
  unsigned int *v65; // r2
  unsigned int v66; // r7
  int v67; // r6
  unsigned int v68; // r7
  int v69; // r6
  int i; // r0
  int v71; // r1
  int v72; // r0
  float v73; // s2
  float v74; // s0
  float v75; // s12
  float v76; // s4
  int v77; // r0
  float v78; // s2
  float v79; // s0
  float v80; // s12
  float v81; // s4
  unsigned int *v82; // r7
  char *v83; // r8
  int v84; // r10
  char *v85; // r6
  _DWORD *v86; // r5
  Troop *v87; // r5
  int v88; // r9
  int *v89; // r8
  float v90; // s16
  int v91; // r6
  float improved_weapon_proficiency; // s0
  bool v93; // cc
  float v94; // r0
  int v95; // r0
  int v96; // r0
  int v97; // r0
  unsigned int *v98; // r2
  int v99; // r0
  unsigned int *v100; // r1
  unsigned int v101; // r3
  int v102; // r6
  int j; // r0
  int v104; // r1
  unsigned __int8 *p_st_info; // r5
  unsigned int *v106; // r9
  int v107; // r8
  unsigned __int8 *v108; // r7
  char *v109; // r5
  _DWORD *v110; // r10
  int v111; // r5
  int *v112; // r1
  int *v113; // r3
  int v114; // r12
  float *v115; // r0
  int v116; // r5
  Character_window *v117; // r2
  int v118; // r6
  int v119; // r4
  float v120; // s0
  int v121; // r1
  int v122; // r3
  int v123; // r1
  int v124; // r0
  int v125; // r0
  int v126; // r0
  unsigned int *v127; // r2
  int v128; // r0
  unsigned int *v129; // r1
  unsigned int v130; // r3
  int v131; // r6
  int k; // r0
  int v133; // r1
  int v134; // r0
  int *v135; // r9
  int v136; // r0
  unsigned __int8 *v137; // r10
  bool v138; // zf
  Character_window *v139; // r8
  int v140; // r0
  int v141; // r4
  int v142; // r7
  int v143; // r6
  int v144; // r0
  int v145; // r0
  int v146; // r1
  int v147; // r0
  int v148; // r0
  int *v149; // r0
  unsigned __int8 *v150; // r6
  void (*v151)(void); // r1
  int v152; // r1
  int v153; // r0
  int v154; // r3
  int v155; // r0
  int n; // r0
  int v157; // r1
  int v158; // r0
  bool v159; // zf
  int v160; // r0
  int m; // r0
  int v162; // r1
  int v163; // r0
  bool v164; // zf
  int v165; // r1
  Game *v166; // r0
  int v167; // r7
  int v168; // r5
  float *v169; // r4
  float v170; // r0
  int v171; // r0
  float *v173; // r4
  float v174; // r0
  int v175; // r0
  float *v176; // r4
  float v177; // r0
  int v178; // r0
  float *v179; // r4
  float v180; // r0
  int v181; // r0
  float *v182; // r4
  float v183; // r0
  int v184; // r0
  float *v185; // r4
  float v186; // r0
  int v187; // r0
  float *v188; // r4
  float v189; // r0
  int v190; // r0
  char *v191; // [sp+14h] [bp-214h]
  Character_window *v192; // [sp+18h] [bp-210h]
  unsigned int *v193; // [sp+18h] [bp-210h]
  char v194; // [sp+18h] [bp-210h]
  int *v195; // [sp+1Ch] [bp-20Ch]
  int *v196; // [sp+20h] [bp-208h]
  char v197; // [sp+24h] [bp-204h]
  int v198; // [sp+24h] [bp-204h]
  char v199; // [sp+28h] [bp-200h]
  unsigned int *v200; // [sp+28h] [bp-200h]
  int *v201; // [sp+2Ch] [bp-1FCh]
  unsigned int *v202; // [sp+2Ch] [bp-1FCh]
  unsigned int *v203; // [sp+30h] [bp-1F8h]
  bool v204; // [sp+37h] [bp-1F1h] BYREF
  int v205[37]; // [sp+38h] [bp-1F0h] BYREF
  int v206; // [sp+CCh] [bp-15Ch] BYREF
  bool v207; // [sp+D3h] [bp-155h] BYREF
  int v208; // [sp+D4h] [bp-154h] BYREF
  int v209[37]; // [sp+D8h] [bp-150h] BYREF
  int v210; // [sp+16Ch] [bp-BCh] BYREF
  __int64 v211[16]; // [sp+170h] [bp-B8h] BYREF

  v2 = this;
  v4 = 0;
  v6 = (unsigned int *)((char *)this + 320);
  v5 = *((_DWORD *)this + 80);
  v203 = v6;
  if ( v5 )
    v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 236))(v5) == 6;
  v7 = rglWidget_gamepad_controller::update(v203, 0xBu);
  v8 = *((_DWORD *)v2 + 102);
  v9 = v8 == 1;
  if ( v8 == 1 )
    v9 = !v4;
  if ( v9 )
  {
    v15 = *((_DWORD *)v2 + 103);
    if ( v15 == 20 )
    {
      v16 = *(_DWORD *)(*((_DWORD *)v2 + 402) + 1852);
      if ( v16 )
      {
        v17 = *(float *)(v16 + 4 * *(_DWORD *)(v16 + 1584) + 428);
        v18 = *(float *)(v16 + 704);
        v19 = *(float *)(v16 + 708);
        v20 = v18
            + (float)((float)(v19 - v18)
                    * (float)((float)((float)((float)((float)((float)((float)v7 * -20.0) * 0.0005)
                                                    * *(float *)(v16 + 1588))
                                            / v17)
                                    + (float)((float)((float)(*(float *)(v16 + 700) - v18) / (float)(v19 - v18))
                                            * (float)(v17 - *(float *)(v16 + 1588))))
                            / (float)(v17 - *(float *)(v16 + 1588))));
        *(float *)(v16 + 700) = v20;
        if ( v20 >= v18 )
        {
          if ( v20 > v19 )
            *(float *)(v16 + 700) = v19;
        }
        else
        {
          *(float *)(v16 + 700) = v18;
        }
      }
    }
    else if ( v15 == 19 )
    {
      v21 = *(_DWORD *)(*((_DWORD *)v2 + 402) + 1852);
      if ( v21 )
      {
        v22 = *(float *)(v21 + 4 * *(_DWORD *)(v21 + 1584) + 428);
        v23 = *(float *)(v21 + 704);
        v24 = *(float *)(v21 + 708);
        v25 = v23
            + (float)((float)(v24 - v23)
                    * (float)((float)((float)((float)((float)((float)((float)v7 * 20.0) * 0.0005)
                                                    * *(float *)(v21 + 1588))
                                            / v22)
                                    + (float)((float)((float)(*(float *)(v21 + 700) - v23) / (float)(v24 - v23))
                                            * (float)(v22 - *(float *)(v21 + 1588))))
                            / (float)(v22 - *(float *)(v21 + 1588))));
        *(float *)(v21 + 700) = v25;
        if ( v25 >= v23 )
        {
          if ( v25 > v24 )
            *(float *)(v21 + 700) = v24;
        }
        else
        {
          *(float *)(v21 + 700) = v23;
        }
      }
    }
  }
  else if ( !HIBYTE(word_4506AC) )
  {
    v10 = *(_DWORD *)(*((_DWORD *)v2 + 402) + 1852);
    if ( v10 )
    {
      v11 = *(float *)(v10 + 704);
      v12 = *(float *)(v10 + 708);
      v13 = *(float *)(v10 + 4 * *(_DWORD *)(v10 + 1584) + 428);
      v14 = v11
          + (float)((float)(v12 - v11)
                  * (float)((float)((float)((float)(*(float *)(v10 + 1588) * 0.06) / v13)
                                  + (float)((float)((float)(*(float *)(v10 + 700) - v11) / (float)(v12 - v11))
                                          * (float)(v13 - *(float *)(v10 + 1588))))
                          / (float)(v13 - *(float *)(v10 + 1588))));
      *(float *)(v10 + 700) = v14;
      if ( v14 >= v11 )
      {
        if ( v14 > v12 )
          *(float *)(v10 + 700) = v12;
      }
      else
      {
        *(float *)(v10 + 700) = v11;
      }
    }
  }
  if ( (`guard variable for'Character_window::check(float)::last_w & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Character_window::check(float)::last_w) )
  {
    Character_window::check(float)::last_w = LODWORD(flt_3E6C38);
    _cxa_guard_release((__guard *)&`guard variable for'Character_window::check(float)::last_w);
  }
  if ( (`guard variable for'Character_window::check(float)::last_h & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Character_window::check(float)::last_h) )
  {
    Character_window::check(float)::last_h = LODWORD(flt_3E6C3C);
    _cxa_guard_release((__guard *)&`guard variable for'Character_window::check(float)::last_h);
  }
  v26 = LODWORD(flt_3E6C38);
  if ( Character_window::check(float)::last_w != LODWORD(flt_3E6C38)
    || Character_window::check(float)::last_h != LODWORD(flt_3E6C3C) )
  {
    v206 = dword_7BABC4;
    if ( dword_7BABC4 >= 0 )
    {
      Character_window::adjust_character_image_ratio(
        (Character_window *)LODWORD(flt_3E6C38),
        *((rglWidget_base **)v2 + 409),
        &v206,
        1);
      v26 = LODWORD(flt_3E6C38);
    }
    Character_window::check(float)::last_w = v26;
    Character_window::check(float)::last_h = LODWORD(flt_3E6C3C);
  }
  v27 = (rglScene *)*((_DWORD *)v2 + 284);
  v192 = v2;
  if ( v27 )
    rglScene::tick(v27, a2);
  rglString::rglString((rglString *)v209);
  while ( dword_3F3644[0] )
  {
    rglString::operator=(v209, &dword_3F3644[36 * (_DWORD)off_3F3648 + 2]);
    v208 = dword_3F3644[(_DWORD)off_3F3648 + 1154];
    off_3F3648 = (_UNKNOWN *)(((int)off_3F3648 + 1) % 32);
    --dword_3F3644[0];
    v207 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v209, &v208, &v207);
  }
  rglString::~rglString((rglString *)v209);
  v28 = **((_DWORD **)v2 + 368);
  if ( *((_BYTE *)v2 + 1644) )
    v29 = *(void (**)(void))(v28 + 224);
  else
    v29 = *(void (**)(void))(v28 + 220);
  v29();
  if ( *((_BYTE *)v2 + 1620) )
  {
    if ( dword_3EA920 )
    {
      v30 = *(_DWORD *)(*((_DWORD *)v2 + 402) + 1852);
      if ( v30 )
      {
        v31 = *(float *)(v30 + 704);
        v32 = *(float *)(v30 + 708);
        v33 = *(float *)(v30 + 4 * *(_DWORD *)(v30 + 1584) + 428);
        v34 = v31
            + (float)((float)(v32 - v31)
                    * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v30 + 1588))
                                            / v33)
                                    + (float)((float)((float)(*(float *)(v30 + 700) - v31) / (float)(v32 - v31))
                                            * (float)(v33 - *(float *)(v30 + 1588))))
                            / (float)(v33 - *(float *)(v30 + 1588))));
        *(float *)(v30 + 700) = v34;
        if ( v34 >= v31 )
        {
          if ( v34 > v32 )
            *(float *)(v30 + 700) = v32;
        }
        else
        {
          *(float *)(v30 + 700) = v31;
        }
      }
      (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)v2 + 402) + 1852) + 96))(
        *(_DWORD *)(*((_DWORD *)v2 + 402) + 1852),
        0x10000);
    }
    v197 = 0;
    v199 = 0;
    if ( *((int *)v2 + 279) >= 1 )
    {
      v38 = (unsigned int *)((char *)v2 + 776);
      v202 = (unsigned int *)((char *)v2 + 784);
      v39 = 0;
      v199 = 0;
      v197 = 0;
      do
      {
        v40 = (char *)v2 + 4 * v39;
        if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v40 + 111) + 92))(*((_DWORD *)v40 + 111), 2)
          || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v40 + 195) + 92))(*((_DWORD *)v40 + 195), 2) == 1 )
        {
          *((_DWORD *)v2 + 280) = v39;
          *((_DWORD *)v2 + 281) = 1;
          v199 = 1;
          Character_window::update_skill_desc(v2);
        }
        v41 = v40 + 780;
        if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v40 + 111) + 92))(*((_DWORD *)v40 + 111), 4)
          || (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v41 + 92))(*v41, 4) == 1 )
        {
          v197 = 1;
        }
        if ( (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v41 + 92))(*v41, 0x10000) == 1 )
        {
          v42 = v2;
          v43 = *((_DWORD *)v40 + 237);
          v44 = *(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)v2 + 5);
          v45 = &skills[113 * v43];
          v46 = v44 + 4 * (v43 / 8);
          v49 = *(_DWORD *)(v46 + 640);
          v47 = (int *)(v46 + 640);
          v48 = v49;
          v50 = 4 * (v43 - ((v43 + ((unsigned int)(v43 >> 31) >> 29)) & 0x3FFFFFF8));
          v51 = v45[109];
          v52 = (v49 >> (4 * (v43 % 8))) & 0xF;
          v53 = 0;
          if ( v52 > v51 )
            v52 = v45[109];
          v54 = v52 + 1;
          if ( v52 + 1 >= 0 )
          {
            if ( v51 < v54 )
              v54 = v51;
            v53 = v54;
          }
          if ( v53 > v52 && v43 == 36 )
          {
            *(float *)(v44 + 696) = (float)(2 * (v53 - v52)) + *(float *)(v44 + 696);
            v48 = *v47;
          }
          v55 = (float *)(v44 + 696);
          *v47 = v48 & ~(15 << v50) | ((v53 & 0xF) << v50);
          v56 = *(float *)(v44 + 696);
          v2 = v42;
          v57 = *(_WORD *)(v44 + 658) & 0xF;
          v58 = *(_DWORD *)(v44 + 624);
          if ( v57 > dword_2784EF4 )
            v57 = dword_2784EF4;
          v59 = v58 + 2 * v57 + 35;
          if ( v56 > (float)v59 )
            *v55 = (float)v59;
          v60 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v42 + 5);
          --*(_DWORD *)(v60 + 700);
          *((_BYTE *)v42 + 1644) = 1;
          Character_window::update_skill_desc(v42);
          Character_window::update_skill_levels(v42);
          Character_window::update_attribs(v42);
          Character_window::update_wps(v42);
          if ( !*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v42 + 5) + 700) )
          {
            v61 = *((_DWORD *)v42 + 100);
            if ( v61 )
            {
              if ( (*(_BYTE *)(v61 + 444) & 3) != 0 )
              {
                for ( i = *((_DWORD *)v42 + 90);
                      (Character_window *)i != (Character_window *)((char *)v192 + 352);
                      i = sub_3546D0(i) )
                {
                  v71 = *(_DWORD *)(i + 16);
                  if ( v71 && (*(_BYTE *)(v71 + 444) & 3) == 0 )
                  {
                    *((_DWORD *)v42 + 80) = v71;
                    *((_DWORD *)v42 + 102) = 1;
                  }
                }
              }
              else
              {
                *((_DWORD *)v42 + 80) = v61;
                *((_DWORD *)v42 + 102) = 1;
              }
            }
            goto LABEL_114;
          }
          if ( (*(_BYTE *)(*v41 + 444) & 1) == 0 )
            goto LABEL_114;
          v62 = *((_DWORD *)v42 + 279);
          if ( v62 < 2 )
            goto LABEL_114;
          v63 = v202;
          v64 = 1;
          v65 = v38;
          do
          {
            if ( !v39 )
              goto LABEL_86;
            v66 = *v65;
            if ( *v65 )
            {
              v67 = *(_DWORD *)(v66 + 444);
              if ( (v67 & 1) == 0 )
              {
                if ( (v67 & 3) == 0 )
                {
                  *v203 = v66;
                  v66 = *v65;
                }
                if ( *(float *)(v66 + 416) < 0.07 )
                {
                  v77 = *(_DWORD *)(*((_DWORD *)v42 + 402) + 1852);
                  if ( v77 )
                  {
                    v78 = *(float *)(v77 + 704);
                    v79 = *(float *)(v77 + 708);
                    v80 = *(float *)(v77 + 4 * *(_DWORD *)(v77 + 1584) + 428);
                    v81 = v78
                        + (float)((float)(v79 - v78)
                                * (float)((float)((float)((float)(*(float *)(v77 + 1588) * -0.02) / v80)
                                                + (float)((float)((float)(*(float *)(v77 + 700) - v78)
                                                                / (float)(v79 - v78))
                                                        * (float)(v80 - *(float *)(v77 + 1588))))
                                        / (float)(v80 - *(float *)(v77 + 1588))));
                    *(float *)(v77 + 700) = v81;
                    if ( v81 >= v78 )
                    {
                      if ( v81 > v79 )
                        *(float *)(v77 + 700) = v79;
                    }
                    else
                    {
                      *(float *)(v77 + 700) = v78;
                    }
                  }
                }
                break;
              }
            }
            if ( v39 != 23 )
            {
LABEL_86:
              v68 = *v63;
              if ( *v63 )
              {
                v69 = *(_DWORD *)(v68 + 444);
                if ( (v69 & 1) == 0 )
                {
                  if ( (v69 & 3) == 0 )
                  {
                    *v203 = v68;
                    v68 = *v63;
                  }
                  if ( *(float *)(v68 + 416) > 0.475 )
                  {
                    v72 = *(_DWORD *)(*((_DWORD *)v42 + 402) + 1852);
                    if ( v72 )
                    {
                      v73 = *(float *)(v72 + 704);
                      v74 = *(float *)(v72 + 708);
                      v75 = *(float *)(v72 + 4 * *(_DWORD *)(v72 + 1584) + 428);
                      v76 = v73
                          + (float)((float)(v74 - v73)
                                  * (float)((float)((float)((float)(*(float *)(v72 + 1588) * 0.02) / v75)
                                                  + (float)((float)((float)(*(float *)(v72 + 700) - v73)
                                                                  / (float)(v74 - v73))
                                                          * (float)(v75 - *(float *)(v72 + 1588))))
                                          / (float)(v75 - *(float *)(v72 + 1588))));
                      *(float *)(v72 + 700) = v76;
                      if ( v76 >= v73 )
                      {
                        if ( v76 > v74 )
                          *(float *)(v72 + 700) = v74;
                      }
                      else
                      {
                        *(float *)(v72 + 700) = v73;
                      }
                    }
                  }
                  break;
                }
              }
            }
            ++v64;
            ++v63;
            --v65;
          }
          while ( v64 < v62 );
        }
LABEL_114:
        ++v38;
        ++v39;
        ++v202;
      }
      while ( v39 < *((_DWORD *)v2 + 279) );
    }
    v201 = (int *)((char *)v2 + 20);
    v82 = (unsigned int *)((char *)v2 + 1572);
    v83 = (char *)v2 + 1564;
    v35 = (char *)v2 + 376;
    v84 = 0;
    v196 = (int *)((char *)v2 + 384);
    v195 = (int *)((char *)v2 + 404);
    while ( 1 )
    {
      v85 = (char *)v2 + 4 * v84;
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v85 + 385) + 92))(*((_DWORD *)v85 + 385), 2)
        || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v85 + 392) + 92))(*((_DWORD *)v85 + 392), 2) == 1 )
      {
        *((_DWORD *)v2 + 280) = v84;
        *((_DWORD *)v2 + 281) = 2;
        Character_window::update_skill_desc(v2);
        v199 = 1;
      }
      v86 = v85 + 1568;
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v85 + 385) + 92))(*((_DWORD *)v85 + 385), 4)
        || (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v86 + 92))(*v86, 4) == 1 )
      {
        v197 = 1;
      }
      v191 = v85 + 1568;
      if ( (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v86 + 92))(*v86, 0x10000) == 1 )
        break;
LABEL_153:
      ++v84;
      ++v82;
      v83 += 4;
      if ( v84 == 7 )
      {
        v37 = v199;
        v36 = v197 & 1;
        goto LABEL_155;
      }
    }
    v193 = (unsigned int *)v83;
    v87 = (Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v201);
    v88 = 0;
    v89 = (int *)((char *)v87 + 4 * v84 + 664);
    v90 = *(float *)v89;
    v91 = (int)*(float *)v89;
    improved_weapon_proficiency = *(float *)v89;
    do
    {
      improved_weapon_proficiency = Troop::get_improved_weapon_proficiency(v87, improved_weapon_proficiency, 1.0);
      ++v88;
      v93 = (int)improved_weapon_proficiency < v91;
      if ( (int)improved_weapon_proficiency <= v91 )
        v93 = v88 < 1000;
    }
    while ( v93 );
    v94 = Troop::get_improved_weapon_proficiency(v87, v90, (float)v88);
    *(float *)v89 = v94;
    if ( v94 >= 0.0 )
    {
      if ( v94 <= 1000.0 )
        goto LABEL_132;
      v95 = 1148846080;
    }
    else
    {
      v95 = 0;
    }
    *v89 = v95;
LABEL_132:
    v96 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v2 + 5);
    *(_DWORD *)(v96 + 708) -= v88;
    *((_BYTE *)v2 + 1644) = 1;
    Character_window::update_wps(v2);
    Character_window::update_attribs(v2);
    v83 = (char *)v193;
    if ( *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v2 + 5) + 708) )
    {
      v98 = v193;
      v99 = 1;
      v100 = v82;
      if ( (*(_BYTE *)(*(_DWORD *)v191 + 444) & 1) != 0 )
      {
        while ( 1 )
        {
          v101 = *v100;
          if ( *v100 )
          {
            v102 = *(_DWORD *)(v101 + 444);
            if ( (v102 & 1) == 0 )
              break;
          }
          v101 = *v98;
          if ( *v98 )
          {
            v102 = *(_DWORD *)(v101 + 444);
            if ( (v102 & 1) == 0 )
              break;
          }
          ++v99;
          ++v100;
          --v98;
          if ( v99 >= 7 )
            goto LABEL_153;
        }
        if ( (v102 & 3) == 0 )
          *v203 = v101;
      }
    }
    else
    {
      v97 = *v195;
      if ( *v195 )
      {
        if ( (*(_BYTE *)(v97 + 444) & 3) != 0 )
        {
          for ( j = *v196; (char *)j != v35; j = sub_3546D0(j) )
          {
            v104 = *(_DWORD *)(j + 16);
            if ( v104 && (*(_BYTE *)(v104 + 444) & 3) == 0 )
            {
              *((_DWORD *)v2 + 80) = v104;
              *((_DWORD *)v2 + 102) = 2;
            }
          }
        }
        else
        {
          *((_DWORD *)v2 + 80) = v97;
          *((_DWORD *)v2 + 102) = 2;
        }
      }
    }
    goto LABEL_153;
  }
  v196 = (int *)((char *)v2 + 384);
  v195 = (int *)((char *)v2 + 404);
  v201 = (int *)((char *)v2 + 20);
  v35 = (char *)v2 + 376;
  v36 = 0;
  v37 = 0;
LABEL_155:
  v198 = v36;
  p_st_info = &stru_140C8.st_info;
  v200 = (unsigned int *)((char *)v2 + 1516);
  v106 = (unsigned int *)((char *)v2 + 1508);
  v107 = 0;
  v194 = v37;
  do
  {
    v108 = p_st_info;
    v109 = (char *)v2 + 4 * v107;
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v109 + 374) + 92))(*((_DWORD *)v109 + 374), 2)
      || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v109 + 378) + 92))(*((_DWORD *)v109 + 378), 2) == 1 )
    {
      *((_DWORD *)v2 + 280) = v107;
      *((_DWORD *)v2 + 281) = 0;
      Character_window::update_skill_desc(v2);
      v194 = 1;
    }
    v110 = v109 + 1512;
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v109 + 374) + 92))(*((_DWORD *)v109 + 374), 4)
      || (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v110 + 92))(*v110, 4) == 1 )
    {
      v198 = 1;
    }
    p_st_info = v108;
    if ( (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v110 + 92))(*v110, 0x10000) == 1 )
    {
      v111 = *(_DWORD *)&v108[cur_game] + 4040 * *v201;
      v112 = (int *)(v111 + 624);
      v113 = (int *)(v111 + 624 + 4 * v107);
      if ( (unsigned int)(*v113 + 1) <= 0x3F )
      {
        v114 = v111 + 656;
        v115 = (float *)(v111 + 696);
        if ( v107 )
        {
          if ( v107 == 2 )
            ++*(_DWORD *)(v111 + 700);
        }
        else
        {
          *v115 = *v115 + 1.0;
        }
        v116 = *v113;
        v117 = v2;
        v118 = 0;
        v119 = *v113 + 1;
        if ( v119 >= 0 )
        {
          if ( v119 > 100 )
            v119 = 100;
          v118 = v119;
        }
        *v113 = v118;
        v2 = v117;
        v120 = *v115;
        if ( v118 > v116 && v107 == 1 )
        {
          v120 = v120 + 0.0;
          *v115 = v120;
        }
        v121 = *v112;
        v122 = *(_WORD *)(v114 + 2) & 0xF;
        if ( v122 > dword_2784EF4 )
          v122 = dword_2784EF4;
        v123 = v121 + 2 * v122 + 35;
        if ( v120 > (float)v123 )
          *v115 = (float)v123;
      }
      p_st_info = v108;
      v124 = *(_DWORD *)&v108[cur_game] + 4040 * *v201;
      --*(_DWORD *)(v124 + 704);
      if ( v107 == 1 )
      {
        v125 = *(_DWORD *)&v108[cur_game] + 4040 * *v201;
        *(_DWORD *)(v125 + 708) += 5;
      }
      *((_BYTE *)v2 + 1644) = 1;
      Character_window::update_attribs(v2);
      Character_window::update_skill_desc(v2);
      Character_window::update_skill_levels(v2);
      Character_window::update_wps(v2);
      if ( *(_DWORD *)(*(_DWORD *)&v108[cur_game] + 4040 * *((_DWORD *)v2 + 5) + 704) )
      {
        v127 = v106;
        v128 = 1;
        v129 = v200;
        if ( (*(_BYTE *)(*v110 + 444) & 1) != 0 )
        {
          while ( 1 )
          {
            v130 = *v129;
            if ( *v129 )
            {
              v131 = *(_DWORD *)(v130 + 444);
              if ( (v131 & 1) == 0 )
                break;
            }
            v130 = *v127;
            if ( *v127 )
            {
              v131 = *(_DWORD *)(v130 + 444);
              if ( (v131 & 1) == 0 )
                break;
            }
            ++v128;
            ++v129;
            --v127;
            if ( v128 >= 4 )
              goto LABEL_202;
          }
          if ( (v131 & 3) == 0 )
            *v203 = v130;
        }
      }
      else
      {
        v126 = *v195;
        if ( *v195 )
        {
          if ( (*(_BYTE *)(v126 + 444) & 3) != 0 )
          {
            for ( k = *v196; (char *)k != v35; k = sub_3546D0(k) )
            {
              v133 = *(_DWORD *)(k + 16);
              if ( v133 && (*(_BYTE *)(v133 + 444) & 3) == 0 )
              {
                *((_DWORD *)v2 + 80) = v133;
                *((_DWORD *)v2 + 102) = 2;
              }
            }
          }
          else
          {
            *((_DWORD *)v2 + 80) = v126;
            *((_DWORD *)v2 + 102) = 2;
          }
        }
      }
    }
LABEL_202:
    ++v107;
    ++v106;
    ++v200;
  }
  while ( v107 != 4 );
  if ( *((_BYTE *)v2 + 1732) )
  {
    v134 = *((_DWORD *)v2 + 409);
    v135 = v201;
    if ( v134 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v134 + 92))(v134, 2) == 1 )
    {
      *((_DWORD *)v2 + 280) = 0;
      *((_DWORD *)v2 + 281) = 3;
      Character_window::update_skill_desc(v2);
      v194 = 1;
    }
    v136 = *((unsigned __int8 *)v2 + 1732);
    v137 = p_st_info;
    v138 = v136 == 0;
    if ( *((_BYTE *)v2 + 1732) )
    {
      v136 = *((_DWORD *)v2 + 409);
      v138 = v136 == 0;
    }
    if ( !v138 )
      v198 |= (*(int (__fastcall **)(int, int))(*(_DWORD *)v136 + 92))(v136, 4);
  }
  else
  {
    v137 = p_st_info;
    v135 = v201;
  }
  if ( (v194 & 1) == 0 && ((v198 ^ 1) & 1) == 0 )
  {
    *((_DWORD *)v2 + 280) = -1;
    Character_window::update_skill_desc(v2);
  }
  if ( !*v135
    && (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 404) + 92))(*((_DWORD *)v2 + 404), 0x10000) == 1 )
  {
    v139 = v2;
    v140 = *((_DWORD *)v2 + 404);
    v141 = *(_DWORD *)&v137[cur_game];
    rglString::rglString((rglString *)v205, (const rglString *)(v140 + 504));
    rglString::operator=((int *)(v141 + 4), v205);
    rglString::~rglString((rglString *)v205);
    v142 = cur_game;
    v210 = 2;
    memset(v211, 0, 16);
    v143 = -1;
    if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 8628), (const rglString *)(cur_game + 102980)) )
    {
      v143 = *(_DWORD *)(v142 + 103124) | 0x1C0000;
    }
    v2 = v139;
    if ( dword_7BAC78 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC78 + 152),
        0x200000,
        0,
        &v210,
        v211,
        v143);
  }
  v144 = *((_DWORD *)v2 + 372);
  if ( !v144 || (v145 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v144 + 92))(v144, 0x10000), v146 = 1, !v145) )
  {
    v147 = *((_DWORD *)v2 + 373);
    v146 = 0;
    if ( v147 )
      v146 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v147 + 92))(v147, 0x10000) << 31 >> 31;
  }
  v148 = *((_DWORD *)v2 + 282);
  if ( v148 != 1 )
  {
    if ( !v148 )
    {
      v153 = *(_DWORD *)(dword_7BAAE0 + 476);
      if ( v153 != -1 )
      {
        *(_DWORD *)(cur_game + 1800) = v153;
        ++*((_DWORD *)v2 + 282);
        v152 = 11;
        goto LABEL_239;
      }
      return _stack_chk_guard;
    }
    if ( v146 )
    {
      v154 = *((_DWORD *)v2 + 5);
      *((_DWORD *)v2 + 5) = v154 + v146;
      *((_DWORD *)v2 + 5) = (*(_DWORD *)(cur_game + 82136) + v154 + v146) % *(_DWORD *)(cur_game + 82136);
      *((_DWORD *)v2 + 1) = 1;
      v152 = 11;
      goto LABEL_239;
    }
    v158 = *((unsigned __int8 *)v2 + 1732);
    v159 = v158 == 0;
    if ( *((_BYTE *)v2 + 1732) )
    {
      v158 = *((_DWORD *)v2 + 409);
      v159 = v158 == 0;
    }
    if ( !v159 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v158 + 92))(v158, 0x10000) == 1 )
    {
      *(_DWORD *)(dword_7BAB58 + 4) = 0;
      *(_DWORD *)(dword_7BAB58 + 20) = *v135;
      *(_DWORD *)(dword_7BAB58 + 24) = 11;
      v152 = 31;
      goto LABEL_239;
    }
    v160 = *((_DWORD *)v2 + 371);
    if ( v160 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v160 + 92))(v160, 0x10000) == 1 )
    {
      *(_DWORD *)(dword_7BAB28 + 20) = *v135;
      *(_DWORD *)(dword_7BAB28 + 24) = 11;
      v152 = 19;
      goto LABEL_239;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 368) + 92))(*((_DWORD *)v2 + 368), 0x10000) == 1 )
    {
      Character_window::restore_stats(v2);
      *((_BYTE *)v2 + 1644) = 0;
      Character_window::update_skill_desc(v2);
      Character_window::update_skill_levels(v2);
      Character_window::update_attribs(v2);
      Character_window::update_wps(v2);
      v155 = *((_DWORD *)v2 + 100);
      if ( !v155 )
        return _stack_chk_guard;
      if ( (*(_BYTE *)(v155 + 444) & 3) == 0 )
        goto LABEL_266;
      for ( m = *((_DWORD *)v2 + 90); (Character_window *)m != (Character_window *)((char *)v2 + 352); m = sub_3546D0(m) )
      {
        v162 = *(_DWORD *)(m + 16);
        if ( v162 && (*(_BYTE *)(v162 + 444) & 3) == 0 )
        {
          *((_DWORD *)v2 + 80) = v162;
          *((_DWORD *)v2 + 102) = 1;
        }
      }
      return _stack_chk_guard;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 367) + 92))(*((_DWORD *)v2 + 367), 0x10000)
      || (v163 = rgl_keys[0]) == 0 && dword_44FEA8
      || !dword_44FC2C && dword_45002C
      || !dword_44FAB8 && dword_44FEB8 )
    {
      v152 = *((_DWORD *)v2 + 6);
      if ( v152 == 100 )
      {
        Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v204);
        return _stack_chk_guard;
      }
      goto LABEL_239;
    }
    if ( rgl_keys[0] )
    {
      if ( dword_44FB78 && !dword_44FF78 && dword_4511C8 )
      {
        if ( !rgl_full_mode_activated )
          return _stack_chk_guard;
        Game::add_xp_to_troop((Game *)cur_game, *v135, 1000);
        v152 = 11;
        goto LABEL_239;
      }
      v164 = ((unsigned int)qword_44FB94 | rgl_keys[0]) == 0;
      if ( (unsigned int)qword_44FB94 | rgl_keys[0] )
        v164 = dword_44FB48 == 0;
      if ( v164 )
        goto LABEL_296;
    }
    else
    {
      if ( !(_DWORD)qword_44FB94 )
        return _stack_chk_guard;
      v163 = 0;
      if ( !dword_44FB48 )
        return _stack_chk_guard;
    }
    if ( !dword_44FF48 && dword_4511C8 )
    {
      if ( !rgl_full_mode_activated )
        return _stack_chk_guard;
      v165 = *v135;
      v166 = (Game *)cur_game;
      v167 = *(_DWORD *)&v137[cur_game] + 4040 * *v135;
      v168 = dword_3B2B80[*(_DWORD *)(v167 + 712) + 1];
      if ( *(_DWORD *)(v167 + 692) < v168 )
      {
        do
        {
          Game::add_xp_to_troop(v166, v165, 29999);
          v165 = *v135;
          v166 = (Game *)cur_game;
        }
        while ( *(_DWORD *)(*(_DWORD *)&v137[cur_game] + 4040 * *v135 + 692) < v168 );
      }
      goto LABEL_336;
    }
LABEL_296:
    if ( !v163 || !dword_44FB74 || dword_44FF74 || !dword_4511C8 )
      return _stack_chk_guard;
    v169 = *(float **)&v137[cur_game];
    v170 = Troop::get_improved_weapon_proficiency((Troop *)v169, v169[166], 50.0);
    v169[166] = v170;
    if ( v170 >= 0.0 )
    {
      if ( v170 <= 1000.0 )
        goto LABEL_306;
      v171 = 1148846080;
    }
    else
    {
      v171 = 0;
    }
    *((_DWORD *)v169 + 166) = v171;
LABEL_306:
    v173 = *(float **)&v137[cur_game];
    v174 = Troop::get_improved_weapon_proficiency((Troop *)v173, v173[167], 50.0);
    v173[167] = v174;
    if ( v174 >= 0.0 )
    {
      if ( v174 <= 1000.0 )
        goto LABEL_311;
      v175 = 1148846080;
    }
    else
    {
      v175 = 0;
    }
    *((_DWORD *)v173 + 167) = v175;
LABEL_311:
    v176 = *(float **)&v137[cur_game];
    v177 = Troop::get_improved_weapon_proficiency((Troop *)v176, v176[168], 50.0);
    v176[168] = v177;
    if ( v177 >= 0.0 )
    {
      if ( v177 <= 1000.0 )
        goto LABEL_316;
      v178 = 1148846080;
    }
    else
    {
      v178 = 0;
    }
    *((_DWORD *)v176 + 168) = v178;
LABEL_316:
    v179 = *(float **)&v137[cur_game];
    v180 = Troop::get_improved_weapon_proficiency((Troop *)v179, v179[169], 50.0);
    v179[169] = v180;
    if ( v180 >= 0.0 )
    {
      if ( v180 <= 1000.0 )
        goto LABEL_321;
      v181 = 1148846080;
    }
    else
    {
      v181 = 0;
    }
    *((_DWORD *)v179 + 169) = v181;
LABEL_321:
    v182 = *(float **)&v137[cur_game];
    v183 = Troop::get_improved_weapon_proficiency((Troop *)v182, v182[170], 50.0);
    v182[170] = v183;
    if ( v183 >= 0.0 )
    {
      if ( v183 <= 1000.0 )
        goto LABEL_326;
      v184 = 1148846080;
    }
    else
    {
      v184 = 0;
    }
    *((_DWORD *)v182 + 170) = v184;
LABEL_326:
    v185 = *(float **)&v137[cur_game];
    v186 = Troop::get_improved_weapon_proficiency((Troop *)v185, v185[171], 50.0);
    v185[171] = v186;
    if ( v186 >= 0.0 )
    {
      if ( v186 <= 1000.0 )
        goto LABEL_331;
      v187 = 1148846080;
    }
    else
    {
      v187 = 0;
    }
    *((_DWORD *)v185 + 171) = v187;
LABEL_331:
    v188 = *(float **)&v137[cur_game];
    v189 = Troop::get_improved_weapon_proficiency((Troop *)v188, v188[172], 50.0);
    v188[172] = v189;
    if ( v189 >= 0.0 )
    {
      if ( v189 <= 1000.0 )
      {
LABEL_336:
        v152 = 11;
        goto LABEL_239;
      }
      v190 = 1148846080;
    }
    else
    {
      v190 = 0;
    }
    *((_DWORD *)v188 + 172) = v190;
    goto LABEL_336;
  }
  v149 = *(int **)&v137[cur_game];
  if ( v149[176] > 0 || v149[175] > 0 || v149[177] > 5 || *(_BYTE *)(*((_DWORD *)v2 + 404) + 738) )
  {
    v150 = v137;
    v151 = *(void (**)(void))(**((_DWORD **)v2 + 367) + 228);
  }
  else
  {
    v150 = v137;
    v151 = *(void (**)(void))(**((_DWORD **)v2 + 367) + 232);
  }
  v151();
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 367) + 92))(*((_DWORD *)v2 + 367), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 282) = -1;
    Troop::equip_slots((Troop *)(*(_DWORD *)&v150[cur_game] + 4040 * *(_DWORD *)(cur_game + 1756)), -1, 4040, 0, 0);
    *(_DWORD *)(dword_7BAB58 + 4) = 0;
    *(_DWORD *)(dword_7BAB58 + 20) = *((_DWORD *)v2 + 5);
    v152 = 31;
LABEL_239:
    Game_screen::set_active_window((Game_screen *)game_screen, v152);
    return _stack_chk_guard;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 368) + 92))(*((_DWORD *)v2 + 368), 0x10000) == 1 )
  {
    Character_window::restore_stats(v2);
    *((_BYTE *)v2 + 1644) = 0;
    Character_window::update_skill_desc(v2);
    Character_window::update_skill_levels(v2);
    Character_window::update_attribs(v2);
    Character_window::update_wps(v2);
    v155 = *((_DWORD *)v2 + 100);
    if ( v155 )
    {
      if ( (*(_BYTE *)(v155 + 444) & 3) != 0 )
      {
        for ( n = *((_DWORD *)v2 + 90); (Character_window *)n != (Character_window *)((char *)v2 + 352); n = sub_3546D0(n) )
        {
          v157 = *(_DWORD *)(n + 16);
          if ( v157 && (*(_BYTE *)(v157 + 444) & 3) == 0 )
          {
            *((_DWORD *)v2 + 80) = v157;
            *((_DWORD *)v2 + 102) = 1;
          }
        }
        return _stack_chk_guard;
      }
LABEL_266:
      *((_DWORD *)v2 + 80) = v155;
      *((_DWORD *)v2 + 102) = 1;
    }
  }
  return _stack_chk_guard;
}
