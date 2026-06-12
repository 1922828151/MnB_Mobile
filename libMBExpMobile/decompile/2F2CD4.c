/*
 * func-name: _ZN12Party_window17reset_party_boardEi
 * func-address: 0x2f2cd4
 * export-type: decompile
 * callers: 0x2e8180, 0x2eb778
 * callees: 0x512bc, 0x51c64, 0x51c88, 0x76c44, 0x76c70, 0xa5254, 0x1b1dbc, 0x1c0e70, 0x1c101c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318, 0x20e70c, 0x2131cc, 0x26c03c, 0x2f450c, 0x2f6e40, 0x2f70b0
 */

int __fastcall Party_window::reset_party_board(Party_window *this, int a2)
{
  int v3; // r0
  bool v4; // zf
  unsigned int *v5; // r2
  int v6; // r4
  unsigned int v7; // r8
  char *v8; // r5
  int v9; // r0
  int v10; // r0
  _DWORD *v11; // r0
  int v12; // r1
  int v13; // r0
  unsigned int v14; // r0
  int v15; // r3
  int v16; // r7
  int v17; // r1
  int v18; // r3
  int v19; // r1
  int v20; // r0
  int v21; // r1
  char *v22; // r6
  int v23; // r5
  int v24; // r7
  void (__fastcall *v25)(int *, int, _BYTE *); // r4
  char *v26; // r6
  int i; // r5
  int v28; // r7
  void (__fastcall *v29)(char *, int, _BYTE *); // r4
  unsigned int v30; // r7
  const Party *v31; // r8
  _BYTE *v32; // r5
  int j; // r0
  int v34; // r0
  int v35; // r2
  unsigned int v36; // r0
  int v37; // r1
  int v38; // r2
  _BYTE *v39; // r9
  int v40; // r5
  int v41; // r0
  int v42; // r2
  unsigned int v43; // r0
  int v44; // r1
  int v45; // r2
  const Party *v46; // r3
  int v47; // r8
  int v48; // r4
  _DWORD *v49; // r9
  int v50; // r0
  _DWORD *v51; // r5
  int v52; // r2
  rglString *v53; // r7
  char *v54; // r0
  char *v55; // r11
  char *v56; // r0
  char *v57; // r3
  unsigned __int8 *p_st_info; // r6
  float *v59; // r1
  rglString *v60; // r7
  const char *v61; // r1
  char *v62; // r0
  char *v63; // r4
  char *v64; // r0
  char *v65; // r3
  rglString *v66; // r5
  char *text; // r0
  char *v68; // r8
  char *name; // r0
  char *v70; // r3
  int v71; // r0
  int v72; // r2
  float v73; // s2
  int v74; // r0
  int v75; // r1
  int v76; // r0
  int v77; // r1
  rglContainer_widget *v78; // r11
  int v79; // r6
  rglString *v80; // r4
  _BOOL4 v81; // r0
  char *v82; // r0
  float v83; // s16
  int v84; // r6
  rglString *v85; // r4
  _BOOL4 v86; // r0
  char *v87; // r0
  float v88; // s18
  int v89; // r6
  rglString *v90; // r4
  _BOOL4 v91; // r0
  char *v92; // r0
  float v93; // s20
  int v94; // r6
  rglString *v95; // r4
  _BOOL4 v96; // r0
  char *v97; // r0
  float v98; // s22
  int new_button; // r4
  int v100; // r2
  float *v101; // r1
  int v102; // r7
  void (__fastcall *v103)(int, int *); // r8
  int v104; // r6
  rglString *v105; // r9
  int v106; // r4
  _BOOL4 v107; // r0
  char *v108; // r0
  int v109; // r9
  void (__fastcall *v110)(int, int *); // r8
  int v111; // r6
  rglString *v112; // r4
  int v113; // r5
  _BOOL4 v114; // r0
  char *v115; // r0
  const Party *v116; // r3
  int total_weekly_wages; // r5
  char *v118; // r0
  char *v119; // r6
  char *v120; // r0
  int v121; // r6
  void (__fastcall *v122)(char *, int, _BYTE *); // r7
  rglString *v123; // r0
  int v124; // r4
  void (__fastcall *v125)(char *, int, _BYTE *); // r6
  char *v126; // r0
  char *v127; // r8
  unsigned int v128; // r5
  int v129; // r0
  unsigned int v130; // r0
  int v131; // r3
  int v132; // r7
  int v133; // r1
  int v134; // r5
  int v135; // r1
  int v136; // r0
  int v137; // r1
  int v138; // r2
  int v139; // r3
  unsigned int v140; // r6
  int v141; // r0
  unsigned int v142; // r0
  int v143; // r3
  int v144; // r4
  int v145; // r1
  int limit_companion_members; // r0
  int v147; // r5
  void (__fastcall *v148)(char *, int, _BYTE *); // r7
  char *v149; // r0
  char *v150; // r8
  unsigned int v151; // r5
  int v152; // r0
  unsigned int v153; // r0
  int v154; // r3
  int v155; // r7
  int v156; // r1
  int v157; // r5
  int v158; // r1
  int v159; // r0
  int v160; // r1
  int v161; // r7
  bool v162; // zf
  unsigned int v163; // r6
  int v164; // r0
  unsigned int v165; // r0
  int v166; // r3
  int v167; // r4
  int v168; // r1
  int limit_prisoner_members; // r0
  int v170; // r5
  void (__fastcall *v171)(char *, int, _BYTE *); // r7
  rglString *v173; // [sp+4h] [bp-11BCh]
  int v174; // [sp+54h] [bp-116Ch]
  int v176; // [sp+60h] [bp-1160h]
  unsigned int v177; // [sp+64h] [bp-115Ch]
  int v178; // [sp+68h] [bp-1158h]
  int v179; // [sp+6Ch] [bp-1154h]
  char *v180; // [sp+70h] [bp-1150h]
  unsigned int v181; // [sp+74h] [bp-114Ch]
  _DWORD *v182; // [sp+78h] [bp-1148h]
  _BYTE *v183; // [sp+7Ch] [bp-1144h]
  int *v184; // [sp+7Ch] [bp-1144h]
  int v185; // [sp+80h] [bp-1140h]
  char v186[8]; // [sp+88h] [bp-1138h] BYREF
  _BYTE v187[144]; // [sp+90h] [bp-1130h] BYREF
  _BYTE v188[144]; // [sp+120h] [bp-10A0h] BYREF
  char v189[8]; // [sp+1B0h] [bp-1010h] BYREF
  _BYTE v190[144]; // [sp+1B8h] [bp-1008h] BYREF
  _BYTE v191[144]; // [sp+248h] [bp-F78h] BYREF
  char v192[8]; // [sp+2D8h] [bp-EE8h] BYREF
  _BYTE v193[144]; // [sp+2E0h] [bp-EE0h] BYREF
  char v194[8]; // [sp+370h] [bp-E50h] BYREF
  _BYTE v195[136]; // [sp+378h] [bp-E48h] BYREF
  _BYTE v196[144]; // [sp+408h] [bp-DB8h] BYREF
  _BYTE v197[148]; // [sp+498h] [bp-D28h] BYREF
  int v198; // [sp+52Ch] [bp-C94h] BYREF
  _BYTE v199[148]; // [sp+530h] [bp-C90h] BYREF
  int v200; // [sp+5C4h] [bp-BFCh] BYREF
  _BYTE v201[144]; // [sp+5C8h] [bp-BF8h] BYREF
  int v202; // [sp+658h] [bp-B68h] BYREF
  _BYTE v203[144]; // [sp+660h] [bp-B60h] BYREF
  _BYTE v204[144]; // [sp+6F0h] [bp-AD0h] BYREF
  _BYTE v205[144]; // [sp+780h] [bp-A40h] BYREF
  _BYTE v206[144]; // [sp+810h] [bp-9B0h] BYREF
  _BYTE v207[144]; // [sp+8A0h] [bp-920h] BYREF
  char v208; // [sp+930h] [bp-890h] BYREF
  char v209; // [sp+9C0h] [bp-800h] BYREF
  char v210; // [sp+A50h] [bp-770h] BYREF
  char v211; // [sp+AE0h] [bp-6E0h] BYREF
  _BYTE v212[144]; // [sp+B70h] [bp-650h] BYREF
  _BYTE v213[144]; // [sp+C00h] [bp-5C0h] BYREF
  _DWORD v214[36]; // [sp+C90h] [bp-530h] BYREF
  char v215[8]; // [sp+D20h] [bp-4A0h] BYREF
  _BYTE v216[144]; // [sp+D28h] [bp-498h] BYREF
  int v217; // [sp+DB8h] [bp-408h] BYREF
  _BYTE v218[144]; // [sp+DC0h] [bp-400h] BYREF
  _BYTE v219[144]; // [sp+E50h] [bp-370h] BYREF
  _DWORD v220[37]; // [sp+EE0h] [bp-2E0h] BYREF
  char v221[588]; // [sp+F74h] [bp-24Ch] BYREF

  v3 = *((_DWORD *)this + 1);
  v4 = v3 == 0;
  if ( v3 )
    v4 = v3 == 5;
  if ( v4 && a2 == 1 )
    return _stack_chk_guard;
  v180 = (char *)this + 4096 * a2;
  v5 = (unsigned int *)((char *)this + 16);
  v6 = 0;
  if ( !a2 )
    v5 = (unsigned int *)(cur_game + 1736);
  v7 = *v5;
  do
  {
    v8 = &v180[4 * v6];
    v9 = *((_DWORD *)v8 + 148);
    if ( v9 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 220))(v9);
    v10 = *((_DWORD *)v8 + 660);
    if ( v10 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 220))(v10);
    ++v6;
  }
  while ( v6 != 512 );
  v11 = v180 + 10848;
  v12 = 512;
  do
  {
    --v12;
    *(v11 - 512) = -1;
    *v11++ = -1;
  }
  while ( v12 );
  if ( *(_DWORD *)(cur_game + 82088) <= v7 )
    rgl_error("Hash vector failed at index %d", v7);
  if ( v7 <= 0x2716 )
  {
    v13 = cur_game + 8 * v7;
    if ( *(_DWORD *)(v13 + 2000) == v7 )
      goto LABEL_26;
  }
  v14 = v7 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v7 % 0x2717) + 2000) == v7 )
    goto LABEL_25;
  v15 = 1;
  do
  {
    v16 = v15;
    v14 = (int)(v14 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v14 + 2000) == v7 )
      break;
    ++v15;
  }
  while ( v16 < 1000 );
  v17 = -1;
  if ( v16 < 1000 )
  {
LABEL_25:
    v13 = cur_game + 8 * v14;
LABEL_26:
    v17 = *(_DWORD *)(v13 + 2004);
  }
  v18 = 0;
  v19 = 23824 * (v17 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v17 >> 4));
  v20 = *(_DWORD *)(v19 + 580);
  if ( v20 >= 1 )
  {
    v18 = 0;
    v21 = *(_DWORD *)(v19 + 568) + 8;
    do
    {
      if ( (*(_BYTE *)(v21 + 32 * v18) & 1) != 0 )
        break;
      ++v18;
    }
    while ( v18 < v20 );
  }
  v181 = v7;
  if ( v7 != -1 )
  {
    v22 = v180 + 592;
    v23 = 0;
    v174 = v18;
    do
    {
      v24 = *(_DWORD *)&v22[4 * v23];
      if ( v24 )
      {
        v25 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v24 + 204);
        rglString::rglString((rglString *)v218, "");
        v25(&v217, v24, v218);
        rglString::~rglString((rglString *)v218);
        (*(void (__fastcall **)(_DWORD))(**(_DWORD **)&v22[4 * v23] + 228))(*(_DWORD *)&v22[4 * v23]);
      }
      ++v23;
    }
    while ( v23 != 512 );
    v26 = v180 + 2640;
    for ( i = 0; i != 512; ++i )
    {
      v28 = *(_DWORD *)&v26[4 * i];
      if ( v28 )
      {
        v29 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v28 + 204);
        rglString::rglString((rglString *)v216, "");
        v29(v215, v28, v216);
        rglString::~rglString((rglString *)v216);
        (*(void (__fastcall **)(_DWORD))(**(_DWORD **)&v26[4 * i] + 228))(*(_DWORD *)&v26[4 * i]);
      }
    }
    v30 = v7;
    v31 = (const Party *)((char *)&elf_hash_bucket[2438] + 2);
    v32 = v201;
    v177 = v181 % 0x2717;
    v178 = 0;
    v179 = 0;
    for ( j = 0; ; j = v185 + 1 )
    {
      v185 = j;
      if ( *(_DWORD *)(cur_game + 82088) <= v30 )
        rgl_error("Hash vector failed at index %d", v30);
      if ( v30 <= (unsigned int)v31 )
      {
        v34 = cur_game + 8 * v30;
        if ( *(_DWORD *)(v34 + 2000) == v30 )
          goto LABEL_51;
      }
      v35 = 1;
      v36 = v181 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * v177 + 2000) == v30 )
        break;
      do
      {
        v37 = v35;
        v36 = (int)(v36 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v36 + 2000) == v30 )
          break;
        ++v35;
      }
      while ( v37 < 1000 );
      v38 = -1;
      if ( v37 < 1000 )
        break;
LABEL_52:
      v39 = v32;
      v40 = *(_DWORD *)(23824 * (v38 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v38 >> 4)) + 580);
      if ( *(_DWORD *)(cur_game + 82088) <= v30 )
        rgl_error("Hash vector failed at index %d", v30);
      if ( v30 <= (unsigned int)v31 )
      {
        v41 = cur_game + 8 * v30;
        if ( *(_DWORD *)(v41 + 2000) == v30 )
          goto LABEL_61;
      }
      v42 = 1;
      v43 = v181 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * v177 + 2000) == v30 )
        goto LABEL_60;
      do
      {
        v44 = v42;
        v43 = (int)(v43 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v43 + 2000) == v30 )
          break;
        ++v42;
      }
      while ( v44 < 1000 );
      v45 = -1;
      if ( v44 < 1000 )
      {
LABEL_60:
        v41 = cur_game + 8 * v43;
LABEL_61:
        v45 = *(_DWORD *)(v41 + 2004);
      }
      v46 = v31;
      if ( v185 >= v40 )
      {
        Party_window::update_member_button_positions(this, a2, 0, v31, v178);
        if ( *(_DWORD *)(cur_game + 82088) <= v30 )
          rgl_error("Hash vector failed at index %d", v30);
        Party_window::update_member_button_positions(this, a2, 1, v116, v179);
        goto LABEL_137;
      }
      v32 = v39;
      v47 = *(_DWORD *)(23824 * (v45 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v45 >> 4))
                      + 568);
      if ( !*((_BYTE *)this + a2 + 17008) || (v48 = *(_DWORD *)(v47 + 32 * v185 + 8), (v48 & 1) != 0) )
      {
        if ( !*((_BYTE *)this + a2 + 17010) || (v48 = *(_DWORD *)(v47 + 32 * v185 + 8), (v48 & 1) == 0) )
        {
          v30 = v181;
          v31 = v46;
          continue;
        }
      }
      rglString::rglString((rglString *)v214);
      v49 = (_DWORD *)(v47 + 32 * v185);
      v51 = v49 + 1;
      v50 = v49[1];
      v52 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v50;
      v178 += !(v48 & 1);
      v179 += v48 & 1;
      v183 = v49 + 2;
      if ( (*(_BYTE *)(v52 + 584) & 0x10) != 0 )
      {
        v59 = &flt_451328;
        if ( *(_DWORD *)(cur_game + 1756) == v50 )
          v59 = &flt_45132C;
        if ( *(float *)(v52 + 696) >= *v59 )
        {
          v60 = (rglString *)&v209;
          v61 = "ui_button_party_member_hero_percentage";
        }
        else
        {
          v60 = (rglString *)&v210;
          v61 = "ui_button_party_member_hero_percentage_wounded";
        }
        rglString::rglString(v60, v61);
        text = Language_Manager::get_text((Language_Manager *)language_manager, v60);
        v68 = rglString::char_p((rglString *)text);
        p_st_info = &stru_140C8.st_info;
        name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v51));
        v70 = rglString::char_p((rglString *)name);
        v71 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v51;
        v72 = *(_WORD *)(v71 + 658) & 0xF;
        v73 = *(float *)(v71 + 696);
        v74 = *(_DWORD *)(v71 + 624);
        if ( v72 > dword_2784EF4 )
          v72 = dword_2784EF4;
        rgl_snprintf(
          v221,
          0x100u,
          v68,
          v70,
          (int)(float)((float)((float)(v73 * 100.0) / (float)(v74 + 2 * v72 + 35)) + 0.0001));
        rglString::~rglString(v60);
        v182 = v49 + 1;
        rglString::operator=(v214, v221);
        if ( !*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v51 + 704) )
          goto LABEL_85;
        v66 = (rglString *)&v208;
      }
      else
      {
        if ( (int)v49[4] < 1 || (*v183 & 1) != 0 )
        {
          v53 = (rglString *)v212;
          rglString::rglString((rglString *)v212, "ui_button_party_member_total");
          v62 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v212);
          v63 = rglString::char_p((rglString *)v62);
          v182 = v49 + 1;
          p_st_info = (_BYTE *)(&stru_140C8 + 12);
          v64 = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *v51));
          v65 = rglString::char_p((rglString *)v64);
          rgl_snprintf(v221, 0x100u, v63, v65, *(_DWORD *)(v47 + 32 * v185), v173);
        }
        else
        {
          v53 = (rglString *)v213;
          v182 = v49 + 1;
          rglString::rglString((rglString *)v213, "ui_button_party_member_healthy_total");
          v54 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v213);
          v55 = rglString::char_p((rglString *)v54);
          v56 = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *v51));
          v57 = rglString::char_p((rglString *)v56);
          p_st_info = (_BYTE *)(&stru_140C8 + 12);
          rgl_snprintf(v221, 0x100u, v55, v57, *(_DWORD *)(v47 + 32 * v185) - v49[4], *(_DWORD *)(v47 + 32 * v185));
        }
        rglString::~rglString(v53);
        rglString::operator=(v214, v221);
        if ( (int)v49[5] < 1 )
          goto LABEL_85;
        v66 = (rglString *)&v211;
      }
      rglString::rglString(v66, " +");
      rglString::append((rglString *)v214, v66);
      rglString::~rglString(v66);
LABEL_85:
      v75 = v185;
      v76 = *(_DWORD *)v183 & 1;
      if ( v76 )
        v75 = v185 - v174;
      v176 = (int)&v180[2048 * v76 + 4 * v75];
      v77 = *(_DWORD *)(v176 + 592);
      v184 = (int *)(v176 + 592);
      if ( !v77 )
      {
        v78 = (rglContainer_widget *)*((_DWORD *)this + 2 * a2 + v76 + 144);
        rglString::rglString((rglString *)v207, "");
        rglString::rglString((rglString *)v206, "party_b_members_x");
        v79 = -1;
        v80 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v79 >= (int)off_7B1498 )
          {
            v83 = 0.0;
            goto LABEL_95;
          }
          v81 = rglString::same_as(v80, (const rglString *)v206);
          v80 = (rglString *)((char *)v80 + 288);
        }
        while ( !v81 );
        if ( v79 < 0 )
        {
          v83 = 0.0;
        }
        else
        {
          v82 = rglString::char_p((rglString *)((char *)v80 - 144));
          v83 = strtod(v82, 0);
        }
LABEL_95:
        rglString::rglString((rglString *)v205, "party_b_members_h");
        v84 = -1;
        v85 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v84 >= (int)off_7B1498 )
          {
            v88 = 0.0;
            goto LABEL_102;
          }
          v86 = rglString::same_as(v85, (const rglString *)v205);
          v85 = (rglString *)((char *)v85 + 288);
        }
        while ( !v86 );
        if ( v84 < 0 )
        {
          v88 = 0.0;
        }
        else
        {
          v87 = rglString::char_p((rglString *)((char *)v85 - 144));
          v88 = strtod(v87, 0);
        }
LABEL_102:
        rglString::rglString((rglString *)v204, "party_b_members_width_ratio");
        v89 = -1;
        v90 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v89 >= (int)off_7B1498 )
          {
            v93 = 0.0;
            goto LABEL_109;
          }
          v91 = rglString::same_as(v90, (const rglString *)v204);
          v90 = (rglString *)((char *)v90 + 288);
        }
        while ( !v91 );
        if ( v89 < 0 )
        {
          v93 = 0.0;
        }
        else
        {
          v92 = rglString::char_p((rglString *)((char *)v90 - 144));
          v93 = strtod(v92, 0);
        }
LABEL_109:
        rglString::rglString((rglString *)v203, "party_b_members_button_h");
        v94 = -1;
        v95 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v94 >= (int)off_7B1498 )
          {
            v98 = 0.0;
            goto LABEL_116;
          }
          v96 = rglString::same_as(v95, (const rglString *)v203);
          v95 = (rglString *)((char *)v95 + 288);
        }
        while ( !v96 );
        if ( v94 < 0 )
        {
          v98 = 0.0;
        }
        else
        {
          v97 = rglString::char_p((rglString *)((char *)v95 - 144));
          v98 = strtod(v97, 0);
        }
LABEL_116:
        rglString::rglString((rglString *)v220, "party_member_button");
        rglString::rglString((rglString *)v219, "party_member_button_pressed");
        new_button = create_new_button(
                       v78,
                       (const rglString *)v207,
                       v83,
                       0,
                       v88,
                       (const rglString *)v220,
                       (const rglString *)v219,
                       v93,
                       v98,
                       0.085);
        rglString::~rglString((rglString *)v219);
        rglString::~rglString((rglString *)v220);
        *v184 = new_button;
        rglString::~rglString((rglString *)v203);
        rglString::~rglString((rglString *)v204);
        rglString::~rglString((rglString *)v205);
        rglString::~rglString((rglString *)v206);
        rglString::~rglString((rglString *)v207);
        p_st_info = (_BYTE *)(&stru_140C8 + 12);
        *(_DWORD *)(*v184 + 724) |= 3u;
        v77 = *v184;
      }
      (*(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v77 + 204))(&v202, v77, v214);
      v100 = *(_DWORD *)&p_st_info[cur_game] + 4040 * *v182;
      if ( (*(_BYTE *)(v100 + 584) & 0x10) == 0 )
        goto LABEL_127;
      v101 = &flt_451328;
      if ( *(_DWORD *)(cur_game + 1756) == *v182 )
        v101 = &flt_45132C;
      if ( *(float *)(v100 + 696) < *v101 )
      {
        v32 = v201;
        v102 = *v184;
        v103 = *(void (__fastcall **)(int, int *))(*(_DWORD *)*v184 + 192);
        rglString::rglString((rglString *)v201, "party_b_member_t_c_wounded");
        v104 = -1;
        v105 = (rglString *)game_variables_ini;
        v220[0] = 0;
        while ( 1 )
        {
          ++v104;
          v106 = 0;
          if ( v104 >= (int)off_7B1498 )
            break;
          v107 = rglString::same_as(v105, (const rglString *)v201);
          v105 = (rglString *)((char *)v105 + 288);
          if ( v107 )
          {
            if ( v104 >= 0 )
            {
              v108 = rglString::char_p((rglString *)((char *)v105 - 144));
              sscanf(v108, "%x", v220);
              v106 = v220[0];
            }
            break;
          }
        }
        v200 = v106;
        v103(v102, &v200);
        rglString::~rglString((rglString *)v201);
      }
      else
      {
LABEL_127:
        v109 = *v184;
        v110 = *(void (__fastcall **)(int, int *))(*(_DWORD *)*v184 + 192);
        rglString::rglString((rglString *)v199, "party_b_member_t_c");
        v111 = -1;
        v112 = (rglString *)game_variables_ini;
        v220[0] = 0;
        while ( 1 )
        {
          ++v111;
          v113 = 0;
          if ( v111 >= (int)off_7B1498 )
            break;
          v114 = rglString::same_as(v112, (const rglString *)v199);
          v112 = (rglString *)((char *)v112 + 288);
          if ( v114 )
          {
            if ( v111 >= 0 )
            {
              v115 = rglString::char_p((rglString *)((char *)v112 - 144));
              sscanf(v115, "%x", v220);
              v113 = v220[0];
            }
            break;
          }
        }
        v198 = v113;
        v110(v109, &v198);
        rglString::~rglString((rglString *)v199);
        v32 = v201;
      }
      (*(void (__fastcall **)(int))(*(_DWORD *)*v184 + 224))(*v184);
      (*(void (__fastcall **)(int))(*(_DWORD *)*v184 + 232))(*v184);
      *(_DWORD *)(v176 + 8800) = v185;
      rglString::~rglString((rglString *)v214);
      v30 = v181;
      v31 = (const Party *)(elf_hash_bucket + 9754);
    }
    v34 = cur_game + 8 * v36;
LABEL_51:
    v38 = *(_DWORD *)(v34 + 2004);
    goto LABEL_52;
  }
LABEL_137:
  if ( !a2 )
  {
    Party_window::update_gold(
      this,
      0,
      *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 1488));
    total_weekly_wages = Game::get_total_weekly_wages((Game *)cur_game);
    if ( total_weekly_wages < 1 )
    {
      v124 = *((_DWORD *)this + 124);
      v125 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v124 + 204);
      rglString::rglString((rglString *)v193, "");
      v125(v192, v124, v193);
      v123 = (rglString *)v193;
    }
    else
    {
      rglString::rglString((rglString *)v197, "ui_weekly_cost_value");
      v118 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v197);
      v119 = rglString::char_p((rglString *)v118);
      Game::get_money_string((Game *)v196, cur_game, total_weekly_wages);
      v120 = rglString::char_p((rglString *)v196);
      rgl_snprintf(v221, 0x200u, v119, v120);
      rglString::~rglString((rglString *)v196);
      rglString::~rglString((rglString *)v197);
      v121 = *((_DWORD *)this + 124);
      v122 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v121 + 204);
      rglString::rglString((rglString *)v195, v221);
      v122(v194, v121, v195);
      v123 = (rglString *)v195;
    }
    rglString::~rglString(v123);
    rglString::rglString((rglString *)v191, "ui_company");
    v126 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v191);
    v127 = rglString::char_p((rglString *)v126);
    v128 = *(_DWORD *)(cur_game + 1736);
    if ( *(_DWORD *)(cur_game + 82088) <= v128 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v128 > 0x2716 || (v129 = cur_game + 8 * v128, *(_DWORD *)(v129 + 2000) != v128) )
    {
      v130 = v128 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v128 % 0x2717) + 2000) != v128 )
      {
        v131 = 1;
        do
        {
          v132 = v131;
          v130 = (int)(v130 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v130 + 2000) == v128 )
            break;
          ++v131;
        }
        while ( v132 < 1000 );
        v133 = -1;
        if ( v132 >= 1000 )
        {
LABEL_152:
          v134 = 0;
          v135 = 23824 * (v133 & 0xF)
               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v133 >> 4));
          v136 = *(_DWORD *)(v135 + 580);
          if ( v136 >= 1 )
          {
            v137 = *(_DWORD *)(v135 + 568);
            v138 = 0;
            v134 = 0;
            do
            {
              if ( (*(_BYTE *)(v137 + 32 * v138 + 8) & 1) != 0 )
                break;
              v139 = *(_DWORD *)(v137 + 32 * v138++);
              v134 += v139;
            }
            while ( v138 < v136 );
          }
          v140 = *(_DWORD *)(cur_game + 1736);
          if ( *(_DWORD *)(cur_game + 82088) <= v140 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v140 > 0x2716 || (v141 = cur_game + 8 * v140, *(_DWORD *)(v141 + 2000) != v140) )
          {
            v142 = v140 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v140 % 0x2717) + 2000) != v140 )
            {
              v143 = 1;
              do
              {
                v144 = v143;
                v142 = (int)(v142 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v142 + 2000) == v140 )
                  break;
                ++v143;
              }
              while ( v144 < 1000 );
              v145 = -1;
              if ( v144 >= 1000 )
              {
LABEL_167:
                limit_companion_members = Party::get_limit_companion_members((Party *)(23824 * (v145 & 0xF)
                                                                                     + *(_DWORD *)(*(_DWORD *)(cur_game + 82076)
                                                                                                 + 4 * (v145 >> 4))));
                rgl_snprintf(v221, 0x200u, v127, v134, limit_companion_members);
                rglString::~rglString((rglString *)v191);
                v147 = *((_DWORD *)this + 125);
                v148 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v147 + 204);
                rglString::rglString((rglString *)v190, v221);
                v148(v189, v147, v190);
                rglString::~rglString((rglString *)v190);
                rglString::rglString((rglString *)v188, "ui_prisoners_equal_value");
                v149 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v188);
                v150 = rglString::char_p((rglString *)v149);
                v151 = *(_DWORD *)(cur_game + 1736);
                if ( *(_DWORD *)(cur_game + 82088) <= v151 )
                  rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                if ( v151 > 0x2716 || (v152 = cur_game + 8 * v151, *(_DWORD *)(v152 + 2000) != v151) )
                {
                  v153 = v151 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v151 % 0x2717) + 2000) != v151 )
                  {
                    v154 = 1;
                    do
                    {
                      v155 = v154;
                      v153 = (int)(v153 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v153 + 2000) == v151 )
                        break;
                      ++v154;
                    }
                    while ( v155 < 1000 );
                    v156 = -1;
                    if ( v155 >= 1000 )
                    {
LABEL_178:
                      v157 = 0;
                      v158 = 23824 * (v156 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v156 >> 4));
                      v159 = *(_DWORD *)(v158 + 580);
                      if ( v159 >= 1 )
                      {
                        v157 = 0;
                        v160 = -*(_DWORD *)(v158 + 568);
                        do
                        {
                          v161 = *(unsigned __int8 *)(8 - v160);
                          v162 = (v161 & 1) == 0;
                          if ( (v161 & 1) != 0 )
                            v161 = *(_DWORD *)-v160;
                          v160 -= 32;
                          if ( !v162 )
                            v157 += v161;
                          --v159;
                        }
                        while ( v159 );
                      }
                      v163 = *(_DWORD *)(cur_game + 1736);
                      if ( *(_DWORD *)(cur_game + 82088) <= v163 )
                        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                      if ( v163 > 0x2716 || (v164 = cur_game + 8 * v163, *(_DWORD *)(v164 + 2000) != v163) )
                      {
                        v165 = v163 % 0x2717;
                        if ( *(_DWORD *)(cur_game + 8 * (v163 % 0x2717) + 2000) != v163 )
                        {
                          v166 = 1;
                          do
                          {
                            v167 = v166;
                            v165 = (int)(v165 + 79) % 10007;
                            if ( *(_DWORD *)(cur_game + 8 * v165 + 2000) == v163 )
                              break;
                            ++v166;
                          }
                          while ( v167 < 1000 );
                          v168 = -1;
                          if ( v167 >= 1000 )
                            goto LABEL_196;
                        }
                        v164 = cur_game + 8 * v165;
                      }
                      v168 = *(_DWORD *)(v164 + 2004);
LABEL_196:
                      limit_prisoner_members = Party::get_limit_prisoner_members((Party *)(23824 * (v168 & 0xF)
                                                                                         + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v168 >> 4))));
                      rgl_snprintf(v221, 0x200u, v150, v157, limit_prisoner_members);
                      rglString::~rglString((rglString *)v188);
                      v170 = *((_DWORD *)this + 126);
                      v171 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v170 + 204);
                      rglString::rglString((rglString *)v187, v221);
                      v171(v186, v170, v187);
                      rglString::~rglString((rglString *)v187);
                      return _stack_chk_guard;
                    }
                  }
                  v152 = cur_game + 8 * v153;
                }
                v156 = *(_DWORD *)(v152 + 2004);
                goto LABEL_178;
              }
            }
            v141 = cur_game + 8 * v142;
          }
          v145 = *(_DWORD *)(v141 + 2004);
          goto LABEL_167;
        }
      }
      v129 = cur_game + 8 * v130;
    }
    v133 = *(_DWORD *)(v129 + 2004);
    goto LABEL_152;
  }
  return _stack_chk_guard;
}
