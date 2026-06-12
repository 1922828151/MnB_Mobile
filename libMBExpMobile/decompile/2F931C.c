/*
 * func-name: _ZN12Party_window24build_party_skills_boardEv
 * func-address: 0x2f931c
 * export-type: decompile
 * callers: 0x2e8180
 * callees: 0x512bc, 0x51c88, 0x70700, 0x76c44, 0x76c70, 0xa5254, 0x133480, 0x1b7118, 0x1b85dc, 0x1c1258, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e318, 0x20e59c, 0x20ff30, 0x2131cc, 0x2150bc, 0x271f74, 0x2732a0, 0x273460, 0x352b90
 */

int __fastcall Party_window::build_party_skills_board(Party_window *this)
{
  rglContainer_widget *v2; // r5
  int v3; // r6
  int v4; // r5
  int v5; // r4
  void (__fastcall *v6)(int *, int, _BYTE *); // r6
  int v7; // r4
  __int64 v8; // r0
  int v9; // r1
  __int64 *v10; // r6
  int v11; // r2
  bool v12; // cf
  int v13; // r0
  int v14; // s0
  void (__fastcall *v15)(int *, int, char *); // r6
  char *text; // r0
  unsigned int v17; // r4
  int v18; // r0
  unsigned int v19; // r0
  int v20; // r3
  int v21; // r7
  int v22; // r6
  int v23; // r7
  Party *v24; // r1
  rglString *v25; // r6
  int v26; // r5
  _BOOL4 v27; // r0
  char *v28; // r0
  float v29; // s28
  rglString *v30; // r6
  int v31; // r5
  _BOOL4 v32; // r0
  char *v33; // r0
  float v34; // s20
  rglString *v35; // r6
  int v36; // r5
  _BOOL4 v37; // r0
  char *v38; // r0
  float v39; // s22
  rglString *v40; // r6
  int v41; // r5
  _BOOL4 v42; // r0
  char *v43; // r0
  float v44; // s24
  rglString *v45; // r6
  int v46; // r5
  _BOOL4 v47; // r0
  char *v48; // r0
  float v49; // s26
  float v50; // s30
  int v51; // r3
  unsigned __int8 *p_st_info; // lr
  int v53; // r5
  int v54; // r12
  int v55; // r1
  Game *v56; // r0
  int v57; // r1
  int v58; // r9
  unsigned __int8 *v59; // r5
  int v60; // r8
  int v61; // r11
  int j; // r10
  const int *v63; // r1
  int skill_level; // r1
  unsigned __int8 *v65; // r4
  int v66; // r6
  int v67; // r3
  float *v68; // r5
  float v69; // s0
  float v70; // s2
  float v71; // s30
  _DWORD *v72; // r0
  void (__fastcall *v73)(_DWORD *, _DWORD *); // r2
  int v74; // r1
  float v75; // s28
  int v76; // r2
  int v77; // r0
  Troop *v78; // r0
  char *name; // r0
  char *v80; // r0
  int v81; // r5
  void (__fastcall *v82)(int, _BYTE *, float *); // r4
  int v83; // r0
  int v84; // r3
  int v85; // r8
  int v86; // r10
  int v87; // r9
  int v88; // r11
  Game *v89; // r0
  int v90; // r12
  int v91; // r7
  int v92; // r1
  int v93; // r7
  float *v94; // r2
  int v95; // r5
  int v96; // r8
  char *v97; // r0
  char *v98; // r3
  int v99; // r5
  void (__fastcall *v100)(int, _BYTE *, float *); // r8
  rglContainer_widget *v101; // r4
  int *scrollbar; // r4
  rglContainer_widget *v103; // r6
  int v104; // r4
  float v105; // s2
  float v106; // s4
  float v107; // s0
  int v108; // r1
  float v109; // s2
  float v110; // s0
  int v111; // r0
  int v112; // r0
  int v113; // r3
  void (__fastcall *v114)(int, _DWORD *); // r2
  int v115; // r4
  __int64 v116; // r0
  int v117; // r1
  int v118; // r2
  int v119; // r3
  int v120; // r4
  void (__fastcall *v121)(char *, int, char *); // r7
  char *v122; // r0
  int v124; // [sp+4h] [bp-C7Ch]
  __int16 v125; // [sp+10h] [bp-C70h]
  Party *v126; // [sp+18h] [bp-C68h]
  int v128; // [sp+20h] [bp-C60h]
  int v129; // [sp+20h] [bp-C60h]
  int v130; // [sp+24h] [bp-C5Ch]
  int *v131; // [sp+24h] [bp-C5Ch]
  int *v132; // [sp+24h] [bp-C5Ch]
  int *v133; // [sp+28h] [bp-C58h]
  char v134[8]; // [sp+30h] [bp-C50h] BYREF
  _BYTE v135[144]; // [sp+38h] [bp-C48h] BYREF
  _BYTE v136[144]; // [sp+C8h] [bp-BB8h] BYREF
  _DWORD v137[2]; // [sp+158h] [bp-B28h] BYREF
  _BYTE v138[144]; // [sp+160h] [bp-B20h] BYREF
  _BYTE v139[144]; // [sp+1F0h] [bp-A90h] BYREF
  float v140[2]; // [sp+280h] [bp-A00h] BYREF
  _BYTE v141[148]; // [sp+288h] [bp-9F8h] BYREF
  int k; // [sp+31Ch] [bp-964h] BYREF
  float v143[2]; // [sp+320h] [bp-960h] BYREF
  _BYTE v144[144]; // [sp+328h] [bp-958h] BYREF
  _BYTE v145[72]; // [sp+3B8h] [bp-8C8h] BYREF
  _DWORD v146[3]; // [sp+448h] [bp-838h] BYREF
  int i; // [sp+454h] [bp-82Ch] BYREF
  _BYTE v148[144]; // [sp+458h] [bp-828h] BYREF
  _BYTE v149[144]; // [sp+4E8h] [bp-798h] BYREF
  _BYTE v150[144]; // [sp+578h] [bp-708h] BYREF
  _BYTE v151[144]; // [sp+608h] [bp-678h] BYREF
  _BYTE v152[144]; // [sp+698h] [bp-5E8h] BYREF
  int v153; // [sp+728h] [bp-558h] BYREF
  _BYTE v154[144]; // [sp+730h] [bp-550h] BYREF
  float v155[2]; // [sp+7C0h] [bp-4C0h] BYREF
  int v156; // [sp+7C8h] [bp-4B8h] BYREF
  _BYTE v157[48]; // [sp+7D0h] [bp-4B0h] BYREF
  _BYTE v158[144]; // [sp+860h] [bp-420h] BYREF
  _BYTE v159[144]; // [sp+8F0h] [bp-390h] BYREF
  _DWORD v160[37]; // [sp+980h] [bp-300h] BYREF
  char v161[620]; // [sp+A14h] [bp-26Ch] BYREF

  v2 = (rglContainer_widget *)operator new(0x370u);
  v3 = *((_DWORD *)this + 110);
  rglString::rglString((rglString *)v159, "_skills");
  rglString::operator+(v160, v3 + 716, (int)v159);
  rglContainer_widget::rglContainer_widget(v2, (const rglString *)v160);
  *(_DWORD *)v2 = off_3D4688;
  *((_DWORD *)this + 138) = v2;
  rglString::~rglString((rglString *)v160);
  rglString::~rglString((rglString *)v159);
  v4 = *((_DWORD *)this + 138);
  rglString::rglString((rglString *)v158, "party_bo_skills");
  sub_271F74(v4, (rglString *)v158);
  rglString::~rglString((rglString *)v158);
  v5 = *((_DWORD *)this + 138);
  v6 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v5 + 204);
  rglString::rglString((rglString *)v157, "");
  v6(&v156, v5, v157);
  rglString::~rglString((rglString *)v157);
  v7 = operator new(0x2D0u);
  *(_DWORD *)v7 = off_3D36A8;
  *(_DWORD *)(v7 + 8) = 0;
  v8 = rgl_cur_msec[0];
  *(_QWORD *)(v7 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v7 + 24) = 0;
  *(_QWORD *)(v7 + 32) = v8;
  *(_DWORD *)(v7 + 40) = 0;
  *(_QWORD *)(v7 + 48) = v8;
  *(_DWORD *)(v7 + 56) = 0;
  *(_QWORD *)(v7 + 64) = v8;
  *(_DWORD *)(v7 + 72) = 0;
  *(_QWORD *)(v7 + 80) = v8;
  *(_DWORD *)(v7 + 88) = 0;
  *(_QWORD *)(v7 + 96) = v8;
  *(_DWORD *)(v7 + 104) = 0;
  *(_QWORD *)(v7 + 112) = v8;
  rglString::rglString((rglString *)(v7 + 232));
  *(_DWORD *)(v7 + 384) = 0;
  v9 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v7 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v7 + 396) = v9;
  rglString::rglString((rglString *)(v7 + 504));
  *(_BYTE *)(v7 + 400) = 1;
  v10 = &rgl_cur_msec[*(_DWORD *)(v7 + 8)];
  v11 = *((_DWORD *)v10 + 1);
  v12 = __CFADD__(*(_DWORD *)v10, -100000);
  *(_DWORD *)(v7 + 16) = *(_DWORD *)v10 - 100000;
  *(_DWORD *)(v7 + 20) = v11 - !v12;
  *(_DWORD *)(v7 + 680) = 0;
  *(_QWORD *)(v7 + 412) = 0;
  *(_QWORD *)(v7 + 420) = 0;
  *(_WORD *)(v7 + 496) = 0;
  *(_WORD *)(v7 + 494) = 0;
  *(_WORD *)(v7 + 492) = 0;
  *(_WORD *)(v7 + 490) = 0;
  *(_QWORD *)(v7 + 476) = 0;
  *(_QWORD *)(v7 + 484) = 0;
  *(_QWORD *)(v7 + 460) = 0;
  *(_QWORD *)(v7 + 468) = 0;
  *(_QWORD *)(v7 + 444) = 0;
  *(_QWORD *)(v7 + 452) = 0;
  *(_BYTE *)(v7 + 488) = 1;
  *(_BYTE *)(v7 + 492) = 1;
  *(_DWORD *)(v7 + 500) = 0;
  *(_DWORD *)(v7 + 668) = 17;
  *(_DWORD *)(v7 + 652) = 0;
  *(_DWORD *)(v7 + 648) = 1000593162;
  *(_DWORD *)(v7 + 660) = 1019517862;
  *(_DWORD *)(v7 + 656) = 1019517862;
  *(_DWORD *)(v7 + 672) = -16777216;
  *(_DWORD *)(v7 + 676) = -16777216;
  *(_BYTE *)(v7 + 664) = 0;
  *(_DWORD *)(v7 + 684) = 0;
  *(_DWORD *)(v7 + 688) = 0;
  *(_DWORD *)(v7 + 692) = 0;
  *(_QWORD *)(v7 + 216) = 0;
  *(_QWORD *)(v7 + 224) = 0;
  *(_DWORD *)(v7 + 696) = 1;
  *(_DWORD *)(v7 + 700) = 0;
  *(_DWORD *)(v7 + 704) = 0;
  *(_DWORD *)(v7 + 708) = 1065353216;
  *(_BYTE *)(v7 + 498) = 0;
  *(_BYTE *)(v7 + 499) = 0;
  *(_QWORD *)(v7 + 428) = 0;
  *(_QWORD *)(v7 + 436) = 0;
  *(_DWORD *)(v7 + 120) = -1082130432;
  *(_DWORD *)(v7 + 124) = -1082130432;
  *(_DWORD *)(v7 + 128) = -1082130432;
  *(_DWORD *)(v7 + 132) = -1082130432;
  *(_DWORD *)(v7 + 136) = -1082130432;
  *(_DWORD *)(v7 + 140) = -1082130432;
  *(_BYTE *)(v7 + 213) = 0;
  *(_BYTE *)(v7 + 212) = 0;
  *(_BYTE *)(v7 + 209) = 0;
  *(_BYTE *)(v7 + 208) = 0;
  *(_BYTE *)(v7 + 211) = 0;
  *(_BYTE *)(v7 + 210) = 0;
  *(_DWORD *)(v7 + 408) = 1065353216;
  *(_DWORD *)(v7 + 404) = 1065353216;
  *(_DWORD *)(v7 + 376) = 0;
  *(_DWORD *)(v7 + 712) = 0;
  v13 = *((_DWORD *)this + 138);
  *(float *)&v14 = 0.0 - *(float *)(v13 + 416);
  v155[0] = 0.0 - *(float *)(v13 + 412);
  v155[1] = *(float *)&v14;
  rglWidget_base::set_position((_DWORD *)v7, (int *)v155);
  v15 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v7 + 204);
  rglString::rglString((rglString *)v154, "ui_party_skills");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v154);
  v15(&v153, v7, text);
  rglString::~rglString((rglString *)v154);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 138) + 252))(*((_DWORD *)this + 138), v7);
  v17 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v17 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v17 > 0x2716 || (v18 = cur_game + 8 * v17, *(_DWORD *)(v18 + 2000) != v17) )
  {
    v19 = v17 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v17 % 0x2717) + 2000) != v17 )
    {
      v20 = 1;
      do
      {
        v21 = v20;
        v19 = (int)(v19 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v19 + 2000) == v17 )
          break;
        ++v20;
      }
      while ( v21 < 1000 );
      v22 = -1;
      if ( v21 >= 1000 )
        goto LABEL_12;
    }
    v18 = cur_game + 8 * v19;
  }
  v22 = *(_DWORD *)(v18 + 2004);
LABEL_12:
  v23 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v22 >> 4));
  rglString::rglString((rglString *)v152, "party_bo_skills_t_y");
  v125 = v22 & 0xF;
  v24 = (Party *)(23824 * (v22 & 0xF) + v23);
  v25 = (rglString *)game_variables_ini;
  v26 = -1;
  v126 = v24;
  do
  {
    if ( ++v26 >= (int)off_7B1498 )
    {
      v29 = 0.0;
      goto LABEL_19;
    }
    v27 = rglString::same_as(v25, (const rglString *)v152);
    v25 = (rglString *)((char *)v25 + 288);
  }
  while ( !v27 );
  if ( v26 < 0 )
  {
    v29 = 0.0;
  }
  else
  {
    v28 = rglString::char_p((rglString *)((char *)v25 - 144));
    v29 = strtod(v28, 0);
  }
LABEL_19:
  rglString::~rglString((rglString *)v152);
  rglString::rglString((rglString *)v151, "party_bo_skills_t_y_a");
  v30 = (rglString *)game_variables_ini;
  v31 = -1;
  do
  {
    if ( ++v31 >= (int)off_7B1498 )
    {
      v34 = 0.0;
      goto LABEL_26;
    }
    v32 = rglString::same_as(v30, (const rglString *)v151);
    v30 = (rglString *)((char *)v30 + 288);
  }
  while ( !v32 );
  if ( v31 < 0 )
  {
    v34 = 0.0;
  }
  else
  {
    v33 = rglString::char_p((rglString *)((char *)v30 - 144));
    v34 = strtod(v33, 0);
  }
LABEL_26:
  rglString::~rglString((rglString *)v151);
  rglString::rglString((rglString *)v150, "party_bo_skills_t_y_a_short");
  v35 = (rglString *)game_variables_ini;
  v36 = -1;
  do
  {
    if ( ++v36 >= (int)off_7B1498 )
    {
      v39 = 0.0;
      goto LABEL_33;
    }
    v37 = rglString::same_as(v35, (const rglString *)v150);
    v35 = (rglString *)((char *)v35 + 288);
  }
  while ( !v37 );
  if ( v36 < 0 )
  {
    v39 = 0.0;
  }
  else
  {
    v38 = rglString::char_p((rglString *)((char *)v35 - 144));
    v39 = strtod(v38, 0);
  }
LABEL_33:
  rglString::~rglString((rglString *)v150);
  rglString::rglString((rglString *)v149, "party_bo_skills_t_x");
  v40 = (rglString *)game_variables_ini;
  v41 = -1;
  do
  {
    if ( ++v41 >= (int)off_7B1498 )
    {
      v44 = 0.0;
      goto LABEL_40;
    }
    v42 = rglString::same_as(v40, (const rglString *)v149);
    v40 = (rglString *)((char *)v40 + 288);
  }
  while ( !v42 );
  if ( v41 < 0 )
  {
    v44 = 0.0;
  }
  else
  {
    v43 = rglString::char_p((rglString *)((char *)v40 - 144));
    v44 = strtod(v43, 0);
  }
LABEL_40:
  rglString::~rglString((rglString *)v149);
  rglString::rglString((rglString *)v148, "party_bo_skills_t_x_deep");
  v45 = (rglString *)game_variables_ini;
  v46 = -1;
  do
  {
    if ( ++v46 >= (int)off_7B1498 )
    {
      v49 = 0.0;
      goto LABEL_47;
    }
    v47 = rglString::same_as(v45, (const rglString *)v148);
    v45 = (rglString *)((char *)v45 + 288);
  }
  while ( !v47 );
  if ( v46 < 0 )
  {
    v49 = 0.0;
  }
  else
  {
    v48 = rglString::char_p((rglString *)((char *)v45 - 144));
    v49 = strtod(v48, 0);
  }
LABEL_47:
  rglString::~rglString((rglString *)v148);
  v50 = 0.0;
  v130 = 23824 * v125 + v23;
  v51 = *(_DWORD *)(v130 + 580);
  v133 = (int *)(v130 + 580);
  if ( v51 >= 1 )
  {
    p_st_info = &stru_140C8.st_info;
    v50 = 0.0;
    v53 = 0;
    v54 = *(_DWORD *)(v130 + 568);
    v131 = (int *)(v130 + 568);
    do
    {
      v55 = v54 + 32 * v53;
      v128 = v53;
      if ( (*(_BYTE *)(v55 + 8) & 1) == 0 )
      {
        v56 = (Game *)cur_game;
        if ( (*(_BYTE *)(*(_DWORD *)&p_st_info[cur_game] + 4040 * *(_DWORD *)(v55 + 4) + 584) & 0x10) != 0 )
        {
          v50 = v34 + v50;
          v57 = 0;
          for ( i = 0; i < 42; v57 = i )
          {
            if ( (skills[113 * v57 + 112] & 0x10) != 0 )
            {
              v58 = -1;
              if ( v51 < 1 )
              {
                v59 = p_st_info;
              }
              else
              {
                v59 = p_st_info;
                v60 = 4;
                v61 = 0;
                for ( j = 0; j < v51; ++j )
                {
                  v63 = (const int *)(v54 + v60);
                  if ( (*(_BYTE *)(v54 + v60 + 4) & 1) == 0
                    && (*(_BYTE *)(*(_DWORD *)&v59[(_DWORD)v56] + 4040 * *v63 + 584) & 0x10) != 0 )
                  {
                    skill_level = Game::troop_get_skill_level(v56, v63, &i, 1);
                    v65 = v59;
                    v56 = (Game *)cur_game;
                    v54 = *v131;
                    v66 = *(_DWORD *)(*v131 + v60);
                    v67 = *(_DWORD *)&v59[cur_game] + 4040 * v66;
                    v68 = &flt_451328;
                    if ( *(_DWORD *)(cur_game + 1756) == v66 )
                      v68 = &flt_45132C;
                    v69 = *v68;
                    v59 = v65;
                    v70 = *(float *)(v67 + 696);
                    v51 = *v133;
                    if ( v70 < v69 )
                      skill_level = 0;
                    if ( skill_level > v61 )
                    {
                      v58 = j;
                      v61 = skill_level;
                    }
                  }
                  v60 += 32;
                }
              }
              p_st_info = v59;
              v53 = v128;
              if ( v58 == v128 )
                v50 = v39 + v50;
            }
            ++i;
          }
        }
      }
      ++v53;
    }
    while ( v53 < v51 );
  }
  v71 = v34 + v50;
  v72 = (_DWORD *)*((_DWORD *)this + 138);
  v73 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*v72 + 120);
  v146[0] = v72[107];
  *(float *)&v146[1] = v71;
  v73(v72, v146);
  v74 = *v133;
  if ( *v133 >= 1 )
  {
    v75 = v29 + v71;
    v76 = 0;
    v132 = (int *)(23824 * v125 + v23 + 568);
    do
    {
      v129 = v76;
      v77 = *v132 + 32 * v76;
      if ( (*(_BYTE *)(v77 + 8) & 1) == 0 )
      {
        v78 = (Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v77 + 4));
        if ( (*((_BYTE *)v78 + 584) & 0x10) != 0 )
        {
          name = Troop::get_name(v78);
          rglString::rglString((rglString *)v145, (const rglString *)name);
          rglString::capitalize_initial((int)v145);
          v80 = rglString::char_p((rglString *)v145);
          rgl_snprintf(v161, 0x200u, "%s:", v80);
          v81 = *((_DWORD *)this + 138);
          v82 = *(void (__fastcall **)(int, _BYTE *, float *))(*(_DWORD *)v81 + 216);
          rglString::rglString((rglString *)v144, v161);
          v143[0] = v44;
          v143[1] = v75;
          v82(v81, v144, v143);
          rglString::~rglString((rglString *)v144);
          v75 = v75 - v34;
          v83 = 0;
          for ( k = 0; k < 42; v83 = k )
          {
            if ( (skills[113 * v83 + 112] & 0x10) != 0 )
            {
              v84 = *v133;
              if ( *v133 < 1 )
              {
                v85 = -1;
                v88 = 0;
              }
              else
              {
                v85 = -1;
                v86 = 0;
                v87 = 4;
                v88 = 0;
                v89 = (Game *)cur_game;
                v90 = *v132;
                do
                {
                  v91 = *(_DWORD *)(v90 + v87);
                  if ( (*(_BYTE *)(v90 + v87 + 4) & 1) == 0
                    && (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)v89) + 4040 * v91 + 584) & 0x10) != 0 )
                  {
                    v92 = Game::troop_get_skill_level(v89, (const int *)(v90 + v87), &k, v91 == *((_DWORD *)v89 + 439));
                    v89 = (Game *)cur_game;
                    v90 = *v132;
                    v93 = *(_DWORD *)(*v132 + v87);
                    v94 = &flt_451328;
                    if ( *(_DWORD *)(cur_game + 1756) == v93 )
                      v94 = &flt_45132C;
                    v84 = *v133;
                    if ( *(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v93 + 696) < *v94 )
                      v92 = 0;
                    if ( v92 > v88 )
                    {
                      v85 = v86;
                      v88 = v92;
                    }
                  }
                  ++v86;
                  v87 += 32;
                }
                while ( v86 < v84 );
              }
              if ( v85 == v129 )
              {
                v95 = k;
                v96 = Party::get_skill_level(v126, k);
                v97 = Skill::get_name((Skill *)&skills[113 * v95]);
                v98 = rglString::char_p((rglString *)v97);
                if ( v96 == v88 )
                  rgl_snprintf(v161, 0x200u, "%s (%d)", v98, v88, v124);
                else
                  rgl_snprintf(v161, 0x200u, "%s (%d)(+%d)", v98, v88, v96 - v88);
                v99 = *((_DWORD *)this + 138);
                v100 = *(void (__fastcall **)(int, _BYTE *, float *))(*(_DWORD *)v99 + 216);
                rglString::rglString((rglString *)v141, v161);
                v140[0] = v49;
                v140[1] = v75;
                v100(v99, v141, v140);
                rglString::~rglString((rglString *)v141);
                v75 = v75 - v39;
              }
            }
            ++k;
          }
          rglString::~rglString((rglString *)v145);
          v74 = *v133;
        }
      }
      v76 = v129 + 1;
    }
    while ( v129 + 1 < v74 );
  }
  v101 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v139, "party_s_skills");
  scrollbar = create_scrollbar(v101, (const rglString *)v139);
  rglString::~rglString((rglString *)v139);
  v103 = (rglContainer_widget *)*((_DWORD *)this + 138);
  rglString::rglString((rglString *)v138, "party_sc_skills");
  *((_DWORD *)this + 139) = create_scrollable_widget(v103, (const rglString *)v138, (rglScrollbar_widget *)scrollbar);
  rglString::~rglString((rglString *)v138);
  v104 = *((_DWORD *)this + 139);
  v105 = *(float *)(v104 + 432);
  v106 = *(float *)(*((_DWORD *)this + 138) + 432);
  v107 = *(float *)(v104 + 416);
  v108 = *(_DWORD *)(v104 + 412);
  if ( v106 > v105 )
    v109 = 0.0;
  else
    v109 = v105 - v106;
  *(_DWORD *)(v104 + 420) = v108;
  v110 = v107 + v109;
  *(float *)(v104 + 424) = v110;
  v111 = *(_DWORD *)(v104 + 680);
  if ( v111 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v111 + 112))(v111, v104);
  }
  else
  {
    *(_DWORD *)(v104 + 412) = v108;
    *(float *)(v104 + 416) = v110;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v104 + 116))(v104);
  v112 = *((_DWORD *)this + 139);
  v113 = v112;
  v114 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v112 + 120);
  if ( *(float *)(*((_DWORD *)this + 138) + 432) <= *(float *)(v112 + 432) )
    v113 = *((_DWORD *)this + 138);
  v137[0] = *(_DWORD *)(v112 + 428);
  v137[1] = *(_DWORD *)(v113 + 432);
  v114(v112, v137);
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)this + 139));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 139));
  v115 = operator new(0x2D0u);
  *(_DWORD *)v115 = off_3D36A8;
  *(_DWORD *)(v115 + 8) = 0;
  v116 = rgl_cur_msec[0];
  *(_QWORD *)(v115 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v115 + 24) = 0;
  *(_QWORD *)(v115 + 32) = v116;
  *(_DWORD *)(v115 + 40) = 0;
  *(_QWORD *)(v115 + 48) = v116;
  *(_DWORD *)(v115 + 56) = 0;
  *(_QWORD *)(v115 + 64) = v116;
  *(_DWORD *)(v115 + 72) = 0;
  *(_QWORD *)(v115 + 80) = v116;
  *(_DWORD *)(v115 + 88) = 0;
  *(_QWORD *)(v115 + 96) = v116;
  *(_DWORD *)(v115 + 104) = 0;
  *(_QWORD *)(v115 + 112) = v116;
  rglString::rglString((rglString *)(v115 + 232));
  *(_DWORD *)(v115 + 384) = 0;
  v117 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v115 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v115 + 396) = v117;
  rglString::rglString((rglString *)(v115 + 504));
  *(_BYTE *)(v115 + 400) = 1;
  v118 = rgl_cur_msec[*(_DWORD *)(v115 + 8)];
  v119 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v115 + 8)]);
  *(_DWORD *)(v115 + 16) = v118 - 100000;
  *(_DWORD *)(v115 + 20) = v119 - !__CFADD__(v118, -100000);
  *(_DWORD *)(v115 + 680) = 0;
  *(_QWORD *)(v115 + 412) = 0;
  *(_QWORD *)(v115 + 420) = 0;
  *(_WORD *)(v115 + 496) = 0;
  *(_WORD *)(v115 + 494) = 0;
  *(_WORD *)(v115 + 492) = 0;
  *(_WORD *)(v115 + 490) = 0;
  *(_QWORD *)(v115 + 476) = 0;
  *(_QWORD *)(v115 + 484) = 0;
  *(_QWORD *)(v115 + 460) = 0;
  *(_QWORD *)(v115 + 468) = 0;
  *(_QWORD *)(v115 + 444) = 0;
  *(_QWORD *)(v115 + 452) = 0;
  *(_BYTE *)(v115 + 488) = 1;
  *(_BYTE *)(v115 + 492) = 1;
  *(_DWORD *)(v115 + 500) = 0;
  *(_DWORD *)(v115 + 668) = 17;
  *(_DWORD *)(v115 + 652) = 0;
  *(_DWORD *)(v115 + 648) = 1000593162;
  *(_DWORD *)(v115 + 660) = 1019517862;
  *(_DWORD *)(v115 + 656) = 1019517862;
  *(_DWORD *)(v115 + 672) = -16777216;
  *(_DWORD *)(v115 + 676) = -16777216;
  *(_BYTE *)(v115 + 664) = 0;
  *(_DWORD *)(v115 + 684) = 0;
  *(_DWORD *)(v115 + 688) = 0;
  *(_DWORD *)(v115 + 692) = 0;
  *(_QWORD *)(v115 + 216) = 0;
  *(_QWORD *)(v115 + 224) = 0;
  *(_DWORD *)(v115 + 696) = 1;
  *(_DWORD *)(v115 + 700) = 0;
  *(_DWORD *)(v115 + 704) = 0;
  *(_DWORD *)(v115 + 708) = 1065353216;
  *(_BYTE *)(v115 + 498) = 0;
  *(_BYTE *)(v115 + 499) = 0;
  *(_QWORD *)(v115 + 428) = 0;
  *(_QWORD *)(v115 + 436) = 0;
  *(_DWORD *)(v115 + 120) = -1082130432;
  *(_DWORD *)(v115 + 124) = -1082130432;
  *(_DWORD *)(v115 + 128) = -1082130432;
  *(_DWORD *)(v115 + 132) = -1082130432;
  *(_DWORD *)(v115 + 136) = -1082130432;
  *(_DWORD *)(v115 + 140) = -1082130432;
  *(_BYTE *)(v115 + 213) = 0;
  *(_BYTE *)(v115 + 212) = 0;
  *(_BYTE *)(v115 + 209) = 0;
  *(_BYTE *)(v115 + 208) = 0;
  *(_BYTE *)(v115 + 211) = 0;
  *(_BYTE *)(v115 + 210) = 0;
  *(_DWORD *)(v115 + 408) = 1065353216;
  *(_DWORD *)(v115 + 404) = 1065353216;
  *(_DWORD *)(v115 + 376) = 0;
  *(_DWORD *)(v115 + 712) = 0;
  *((_DWORD *)this + 129) = v115;
  rglString::rglString((rglString *)v136, "party_t_party_skills");
  sub_271F74(v115, (rglString *)v136);
  rglString::~rglString((rglString *)v136);
  v120 = *((_DWORD *)this + 129);
  v121 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v120 + 204);
  rglString::rglString((rglString *)v135, "ui_party_skills");
  v122 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v135);
  v121(v134, v120, v122);
  rglString::~rglString((rglString *)v135);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 129));
  return _stack_chk_guard;
}
