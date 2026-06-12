/*
 * func-name: _ZN10Map_window8set_infoEii
 * func-address: 0x33009c
 * export-type: decompile
 * callers: 0x325d90
 * callees: 0x512bc, 0x516b8, 0x517fc, 0x76c44, 0x76c70, 0xa5254, 0x13d244, 0x1971d4, 0x1a0fc0, 0x1a30e0, 0x1af754, 0x1af81c, 0x1b12dc, 0x1b1bec, 0x1b569c, 0x1c1b40, 0x1c7504, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e70c, 0x210688, 0x2131cc, 0x213f84, 0x2144e4, 0x33284c, 0x332a58, 0x3331c8, 0x352dec
 */

int __fastcall Map_window::set_info(Map_window *this, int a2, unsigned int a3)
{
  unsigned int v4; // r9
  int v5; // r4
  int v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r7
  int v10; // r3
  int v11; // r1
  __int64 *v12; // r0
  __int64 v13; // d17
  float *v14; // r0
  int v15; // r2
  int v16; // r4
  bool v17; // zf
  __int64 *v18; // r6
  int v19; // r2
  bool v20; // cf
  int v21; // r0
  unsigned int v22; // r0
  int v23; // r3
  int v24; // r7
  int v25; // r1
  unsigned int v26; // r2
  char *text; // r0
  int v28; // r5
  unsigned int v29; // r4
  int v30; // r0
  int v31; // r2
  int v32; // r0
  int v33; // r1
  int v34; // r2
  unsigned int v35; // r1
  int v36; // r2
  __int16 v37; // r1
  int v38; // r0
  char *v39; // r0
  int v40; // r0
  int v41; // r2
  unsigned int v42; // r0
  int v43; // r1
  int v44; // r7
  int v45; // r5
  float v46; // r0
  float v47; // s22
  int v48; // r11
  float v49; // s0
  float v50; // s2
  float v51; // s4
  int v52; // r7
  unsigned int v53; // s4
  unsigned int v54; // s2
  unsigned int v55; // s0
  int v56; // r0
  unsigned int v57; // r3
  int v58; // r9
  unsigned int v59; // r6
  int v60; // r0
  int v61; // r2
  unsigned int v62; // r0
  int v63; // r1
  int v64; // r2
  int v65; // r0
  char *v66; // r0
  char *v67; // r0
  int v68; // r2
  unsigned int v69; // r11
  float v70; // r0
  float v71; // s22
  float v72; // s0
  float v73; // s2
  float v74; // s4
  int v75; // r1
  unsigned int v76; // s4
  unsigned int v77; // s2
  unsigned int v78; // s0
  int v79; // r0
  unsigned int v80; // r6
  int v81; // r7
  unsigned int v82; // r9
  int v83; // r0
  int v84; // r2
  unsigned int v85; // r0
  int v86; // r1
  int v87; // r2
  unsigned int v88; // r0
  int v89; // r2
  unsigned int v90; // r0
  int v91; // r1
  int v92; // r2
  int v93; // r0
  int v94; // r2
  unsigned int v95; // r0
  int v96; // r1
  int v97; // r2
  int v98; // r10
  int v99; // r8
  int v100; // r0
  int v101; // r2
  unsigned int v102; // r0
  int v103; // r1
  int v104; // r2
  char *name; // r0
  char *v106; // r3
  const char *v107; // r1
  int v108; // r0
  int v109; // r2
  unsigned int v110; // r0
  int v111; // r1
  int v112; // r2
  char *v113; // r0
  char *v114; // r0
  int v115; // r1
  Game *v116; // r4
  unsigned int v117; // r1
  unsigned int v118; // r1
  int v119; // r4
  Faction *v120; // r0
  rglString *v121; // r0
  char *v122; // r0
  int v123; // r0
  float v124; // s0
  unsigned int v125; // r6
  const rglString *v126; // r6
  int v127; // r5
  const rglString *v128; // r4
  int v129; // r0
  int v130; // r5
  int v131; // r1
  int v132; // r11
  int v133; // r8
  rglString *v134; // r5
  const char *v135; // r1
  int *v136; // r0
  unsigned int v137; // r6
  int v138; // r4
  int v139; // r0
  int v140; // r2
  unsigned int v141; // r0
  int v142; // r1
  unsigned int v143; // r6
  unsigned int *v144; // r10
  int v145; // r0
  int v146; // r2
  unsigned int v147; // r0
  int v148; // r1
  int v149; // r2
  int *v150; // r0
  int *v151; // r0
  unsigned int v152; // r6
  int v153; // r2
  int *v154; // r0
  unsigned int v155; // r6
  int v156; // r2
  int v157; // r0
  unsigned int v158; // r6
  int *v159; // r0
  int v160; // r2
  int *v161; // r0
  unsigned int v162; // r6
  int v163; // r2
  int v164; // r2
  char *v165; // r0
  int *v166; // r0
  char *v167; // r0
  char *v168; // r4
  rglString *v169; // r5
  const char *v170; // r1
  char *v171; // r0
  int v172; // r0
  unsigned int v173; // r8
  int i; // r7
  int j; // r1
  char *v176; // r0
  int v177; // r0
  int v178; // r2
  int v179; // r4
  int v180; // r5
  char *v181; // r0
  char *v182; // r3
  char *v183; // r0
  char *v184; // r3
  int v185; // r1
  rglString *v186; // r0
  double v188; // [sp+0h] [bp-7158h]
  int v189; // [sp+8h] [bp-7150h]
  unsigned int v191; // [sp+88h] [bp-70D0h]
  _DWORD *v193; // [sp+90h] [bp-70C8h]
  signed int v194; // [sp+94h] [bp-70C4h]
  int v195; // [sp+98h] [bp-70C0h]
  int v196; // [sp+9Ch] [bp-70BCh]
  int v197; // [sp+A0h] [bp-70B8h]
  int v198; // [sp+A4h] [bp-70B4h]
  int v199; // [sp+A8h] [bp-70B0h]
  float v200[2]; // [sp+B0h] [bp-70A8h] BYREF
  float v201; // [sp+B8h] [bp-70A0h] BYREF
  float v202; // [sp+BCh] [bp-709Ch]
  _BYTE v203[144]; // [sp+C0h] [bp-7098h] BYREF
  _BYTE v204[144]; // [sp+150h] [bp-7008h] BYREF
  _BYTE v205[144]; // [sp+1E0h] [bp-6F78h] BYREF
  char v206; // [sp+270h] [bp-6EE8h] BYREF
  char v207; // [sp+300h] [bp-6E58h] BYREF
  _BYTE v208[144]; // [sp+390h] [bp-6DC8h] BYREF
  _BYTE v209[144]; // [sp+420h] [bp-6D38h] BYREF
  _BYTE v210[144]; // [sp+4B0h] [bp-6CA8h] BYREF
  char v211; // [sp+540h] [bp-6C18h] BYREF
  char v212; // [sp+5D0h] [bp-6B88h] BYREF
  _BYTE v213[144]; // [sp+660h] [bp-6AF8h] BYREF
  char v214; // [sp+6F0h] [bp-6A68h] BYREF
  _BYTE v215[128]; // [sp+780h] [bp-69D8h] BYREF
  _BYTE v216[144]; // [sp+810h] [bp-6948h] BYREF
  _BYTE v217[144]; // [sp+8A0h] [bp-68B8h] BYREF
  _BYTE v218[144]; // [sp+930h] [bp-6828h] BYREF
  char v219; // [sp+9C0h] [bp-6798h] BYREF
  char v220; // [sp+A53h] [bp-6705h] BYREF
  int v221; // [sp+A54h] [bp-6704h] BYREF
  _BYTE v222[144]; // [sp+A58h] [bp-6700h] BYREF
  _BYTE v223[144]; // [sp+AE8h] [bp-6670h] BYREF
  int v224; // [sp+B78h] [bp-65E0h] BYREF
  int v225; // [sp+B7Ch] [bp-65DCh] BYREF
  int v226; // [sp+B80h] [bp-65D8h] BYREF
  int v227; // [sp+B84h] [bp-65D4h] BYREF
  int v228[30]; // [sp+B88h] [bp-65D0h] BYREF
  _BYTE v229[144]; // [sp+D88h] [bp-63D0h] BYREF
  _BYTE v230[144]; // [sp+E18h] [bp-6340h] BYREF
  _BYTE v231[144]; // [sp+EA8h] [bp-62B0h] BYREF
  _BYTE v232[144]; // [sp+F38h] [bp-6220h] BYREF
  _DWORD v233[3]; // [sp+FC8h] [bp-6190h] BYREF
  int v234; // [sp+FD4h] [bp-6184h] BYREF
  int v235; // [sp+1068h] [bp-60F0h] BYREF
  int v236; // [sp+111Ch] [bp-603Ch] BYREF
  int v237; // [sp+1200h] [bp-5F58h] BYREF
  int v238; // [sp+1204h] [bp-5F54h]
  int v239; // [sp+1208h] [bp-5F50h]
  int v240; // [sp+120Ch] [bp-5F4Ch]
  int v241; // [sp+1220h] [bp-5F38h]
  int v242; // [sp+1224h] [bp-5F34h]
  int v243; // [sp+1228h] [bp-5F30h]
  int v244; // [sp+1238h] [bp-5F20h]
  __int64 v245; // [sp+1240h] [bp-5F18h]
  int v246; // [sp+1268h] [bp-5EF0h]
  __int64 v247; // [sp+1270h] [bp-5EE8h]
  int v248; // [sp+1278h] [bp-5EE0h]
  __int64 v249; // [sp+1280h] [bp-5ED8h]
  int v250; // [sp+12A8h] [bp-5EB0h]
  __int64 v251; // [sp+12B0h] [bp-5EA8h]
  int v252; // [sp+12B8h] [bp-5EA0h]
  __int64 v253; // [sp+12C0h] [bp-5E98h]
  int v254; // [sp+6320h] [bp-E38h]
  __int64 v255; // [sp+6328h] [bp-E30h]
  int v256; // [sp+6348h] [bp-E10h]
  int v257; // [sp+634Ch] [bp-E0Ch]
  int v258; // [sp+6350h] [bp-E08h]
  int v259; // [sp+6364h] [bp-DF4h]
  __int64 v260; // [sp+6368h] [bp-DF0h]
  char v261; // [sp+6370h] [bp-DE8h]
  _DWORD v262[597]; // [sp+6374h] [bp-DE4h] BYREF
  __int64 v263; // [sp+6CC8h] [bp-490h]
  __int64 v264; // [sp+6CD8h] [bp-480h] BYREF
  __int64 v265; // [sp+6CE0h] [bp-478h]
  _BYTE v266[144]; // [sp+6CE8h] [bp-470h] BYREF
  int v267[37]; // [sp+6D78h] [bp-3E0h] BYREF
  char v268[500]; // [sp+6E0Ch] [bp-34Ch] BYREF
  char v269[332]; // [sp+700Ch] [bp-14Ch] BYREF

  v4 = a3;
  rglString::rglString((rglString *)v267);
  rglString::rglString((rglString *)v266);
  v264 = 0;
  LODWORD(v265) = 0;
  if ( a2 == 1 )
  {
    v5 = cur_game;
    if ( *(_DWORD *)(cur_game + 82088) <= v4 )
      rgl_error("Hash vector failed at index %d", v4);
    if ( v4 <= 0x2716 )
    {
      v6 = cur_game + 8 * v4;
      if ( *(_DWORD *)(v6 + 2000) == v4 )
        goto LABEL_22;
    }
    v7 = v4 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) == v4 )
    {
LABEL_21:
      v6 = v5 + 8 * v7;
LABEL_22:
      v11 = *(_DWORD *)(v6 + 2004);
      goto LABEL_23;
    }
    v8 = 1;
    do
    {
      v9 = v8;
      v7 = (int)(v7 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v7 + 2000) == v4 )
        break;
      ++v8;
    }
    while ( v9 < 1000 );
LABEL_20:
    v11 = -1;
    if ( v9 >= 1000 )
    {
LABEL_23:
      v12 = (__int64 *)(23824 * (v11 & 0xF) + *(_DWORD *)(*(_DWORD *)(v5 + 82076) + 4 * (v11 >> 4)) + 304);
      goto LABEL_24;
    }
    goto LABEL_21;
  }
  if ( a2 == 4 )
  {
    v5 = cur_game;
    if ( *(_DWORD *)(cur_game + 82088) <= v4 )
      rgl_error("Hash vector failed at index %d", v4);
    if ( v4 <= 0x2716 )
    {
      v6 = cur_game + 8 * v4;
      if ( *(_DWORD *)(v6 + 2000) == v4 )
        goto LABEL_22;
    }
    v7 = v4 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) == v4 )
      goto LABEL_21;
    v10 = 1;
    do
    {
      v9 = v10;
      v7 = (int)(v7 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v7 + 2000) == v4 )
        break;
      ++v10;
    }
    while ( v9 < 1000 );
    goto LABEL_20;
  }
  if ( a2 != 3 )
    goto LABEL_25;
  v12 = (__int64 *)(*(_DWORD *)(&stru_14138.st_info + cur_game) + 92 * v4);
LABEL_24:
  v13 = v12[1];
  v264 = *v12;
  v265 = v13;
LABEL_25:
  v14 = (float *)((char *)this + 1168);
  if ( Map_window::set_info(int,int)::old_game_object_type != a2
    || Map_window::set_info(int,int)::old_game_object_id != v4
    || *v14 >= 1.0 )
  {
    *v14 = 0.0;
    v15 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
    LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
    HIDWORD(qword_3E6C78) = v15;
    if ( dword_3E6C6C )
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
    v16 = 900;
    dword_3EA8E4 = -1;
    dword_3EA8E8 = -15724528;
    do
    {
      rglString::operator=(&rgl_window_manager[v16], "");
      v17 = v16 == 3744;
      v16 += 36;
    }
    while ( !v17 );
    dword_3E9F6C = 0;
    dword_3E9F70 = -1124744561;
    dword_3E9F68 = 0;
    dword_3E6C6C = 0;
    dword_3EA908 = 0;
    if ( !a2 )
    {
      v201 = 0.5;
      v202 = 0.5;
LABEL_311:
      Map_window::set_info(int,int)::old_game_object_type = a2;
      Map_window::set_info(int,int)::old_game_object_id = v4;
      goto LABEL_312;
    }
    if ( a2 != 1 )
    {
      if ( a2 == 3 )
        Map_window::describe_track(this, v4);
      goto LABEL_310;
    }
    v233[0] = off_3D2798;
    rglString::rglString((rglString *)&v234);
    rglString::rglString((rglString *)&v235);
    rglString::rglString((rglString *)&v236);
    v237 = 0;
    v238 = 0;
    v239 = 0;
    v241 = 0;
    v242 = 0;
    v243 = 0;
    v244 = 1;
    v245 = qword_7B18B8;
    v246 = 1;
    v247 = qword_7B18B8;
    v248 = 0;
    v249 = rgl_cur_msec[0];
    v250 = 1;
    v251 = qword_7B18B8;
    v252 = 1;
    v253 = qword_7B18B8;
    v254 = 1;
    v255 = qword_7B18B8;
    v256 = 0;
    v257 = 0;
    v258 = 0;
    v259 = 0;
    v260 = 0;
    Note::Note((Note *)v262);
    v262[595] = 1;
    v263 = qword_7B18B8;
    Party::init((Party *)v233);
    v18 = &rgl_cur_msec[v254];
    v19 = *((_DWORD *)v18 + 1);
    v20 = __CFADD__(*(_DWORD *)v18, -100000);
    LODWORD(v255) = *(_DWORD *)v18 - 100000;
    HIDWORD(v255) = v19 - !v20;
    v261 = 0;
    if ( *(_DWORD *)(cur_game + 82088) <= v4 )
      rgl_error("Hash vector failed at index %d", v4);
    if ( v4 > 0x2716 || (v21 = cur_game + 8 * v4, *(_DWORD *)(v21 + 2000) != v4) )
    {
      v22 = v4 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) != v4 )
      {
        v23 = 1;
        do
        {
          v24 = v23;
          v22 = (int)(v22 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v22 + 2000) == v4 )
            break;
          ++v23;
        }
        while ( v24 < 1000 );
        v25 = -1;
        if ( v24 >= 1000 )
          goto LABEL_46;
      }
      v21 = cur_game + 8 * v22;
    }
    v25 = *(_DWORD *)(v21 + 2004);
LABEL_46:
    v26 = 1;
    if ( *(int *)(23824 * (v25 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v25 >> 4))
                + 520) >= 0 )
    {
      rglString::rglString((rglString *)v232, "ui_capital_battle");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v232);
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)text,
        0.025,
        0xFFFFFFFF,
        1);
      rglString::~rglString((rglString *)v232);
      v26 = 2;
    }
    v28 = 0;
    v194 = v26;
    v191 = v4 % 0x2717;
    while ( 1 )
    {
      v29 = v4;
      if ( v26 < 2 )
        goto LABEL_63;
      if ( *(_DWORD *)(cur_game + 82088) <= v4 )
        rgl_error("Hash vector failed at index %d", v4);
      if ( v4 > 0x2716 || (v30 = cur_game + 8 * v4, *(_DWORD *)(v30 + 2000) != v4) )
      {
        v31 = 1;
        v32 = v191;
        if ( *(_DWORD *)(cur_game + 8 * v191 + 2000) != v4 )
        {
          do
          {
            v33 = v31;
            v32 = (v32 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v32 + 2000) == v4 )
              break;
            ++v31;
          }
          while ( v33 < 1000 );
          v34 = -1;
          if ( v33 >= 1000 )
            goto LABEL_60;
        }
        v30 = cur_game + 8 * v32;
      }
      v34 = *(_DWORD *)(v30 + 2004);
LABEL_60:
      v35 = *(_DWORD *)(23824 * (v34 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v34 >> 4))
                      + 520);
      v36 = (v35 >> 2) & 0x3FFFFFFC;
      v37 = v35 & 0xF;
      v38 = *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + v36);
      if ( !v28 )
      {
        v29 = *(_DWORD *)(280 * v37 + v38 + 216);
        goto LABEL_65;
      }
      v29 = *(_DWORD *)(280 * v37 + v38 + 212);
LABEL_63:
      if ( v28 >= 1 )
      {
        rglString::rglString((rglString *)v231, " ");
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v231,
          0.0125,
          0xFFFFFFFF,
          1);
        rglString::~rglString((rglString *)v231);
        rglString::rglString((rglString *)v230, "ui_capital_versus");
        v39 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v230);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v39,
          0.03,
          0xFFFFFFFF,
          1);
        rglString::~rglString((rglString *)v230);
      }
LABEL_65:
      v196 = v28;
      if ( *(_DWORD *)(cur_game + 82088) <= v29 )
        rgl_error("Hash vector failed at index %d", v29);
      if ( v29 <= 0x2716 )
      {
        v40 = cur_game + 8 * v29;
        if ( *(_DWORD *)(v40 + 2000) == v29 )
          goto LABEL_74;
      }
      v41 = 1;
      v42 = v29 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v29 % 0x2717) + 2000) == v29 )
        goto LABEL_73;
      do
      {
        v43 = v41;
        v42 = (int)(v42 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v42 + 2000) == v29 )
          break;
        ++v41;
      }
      while ( v43 < 1000 );
      v44 = -1;
      if ( v43 < 1000 )
      {
LABEL_73:
        v40 = cur_game + 8 * v42;
LABEL_74:
        v44 = *(_DWORD *)(v40 + 2004);
      }
      v197 = v29;
      v45 = *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v44 >> 4));
      v46 = COERCE_FLOAT(Game::get_stance_score_bwn_parties((Game *)cur_game, v29, *(_DWORD *)(cur_game + 1736)));
      v47 = v46;
      v48 = 23824 * (v44 & 0xF) + v45;
      if ( v46 >= -0.0001 )
      {
        v51 = 1.0;
        v50 = 1.0;
        v49 = 1.0;
        if ( v46 > 0.0001 )
        {
          v49 = (float)(v46 * 0.2) + (float)((float)(1.0 - v46) * 0.65);
          v50 = (float)(v46 * 0.5) + (float)((float)(1.0 - v46) * 0.75);
          v51 = v46 + (float)((float)(1.0 - v46) * 0.95);
        }
      }
      else
      {
        v49 = (float)(v46 * -0.0) + (float)((float)(v46 + 1.0) * 0.65);
        v50 = (float)(v46 * -0.95) + (float)((float)(v46 + 1.0) * 0.95);
        v51 = v49;
      }
      v52 = 65280;
      v53 = (unsigned int)(float)(v51 * 256.0);
      v54 = (unsigned int)(float)(v50 * 256.0);
      v55 = (unsigned int)(float)(v49 * 256.0);
      v56 = v55;
      if ( v53 < 0xFF )
        v52 = v53 << 8;
      v57 = (v54 << 16) | 0xFF000000;
      if ( v54 >= 0xFF )
        v57 = -65536;
      if ( v55 >= 0xFF )
        v56 = 255;
      v58 = v52 | v56 | v57;
      v59 = v58;
      if ( dword_4513BC )
      {
        if ( *(_DWORD *)(cur_game + 82088) <= v29 )
          rgl_error("Hash vector failed at index %d", v29);
        if ( v29 <= 0x2716 && (v60 = cur_game + 8 * v29, *(_DWORD *)(v60 + 2000) == v29) )
        {
LABEL_95:
          v64 = *(_DWORD *)(v60 + 2004);
        }
        else
        {
          v61 = 1;
          v62 = v29 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v29 % 0x2717) + 2000) == v29 )
            goto LABEL_94;
          do
          {
            v63 = v61;
            v62 = (int)(v62 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v62 + 2000) == v29 )
              break;
            ++v61;
          }
          while ( v63 < 1000 );
          v64 = -1;
          if ( v63 < 1000 )
          {
LABEL_94:
            v60 = cur_game + 8 * v62;
            goto LABEL_95;
          }
        }
        v59 = *(_DWORD *)(*(_DWORD *)(cur_game + 82208)
                        + 3228
                        * *(_DWORD *)(23824 * (v64 & 0xF)
                                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                + 4 * (v64 >> 4))
                                    + 496)
                        + 296);
      }
      if ( !v196 )
      {
        dword_3EA8E4 = v58;
        if ( v47 >= -0.001 )
        {
          v65 = -15724528;
          if ( v47 > 0.001 )
            v65 = -16769024;
        }
        else
        {
          v65 = -14680064;
        }
        dword_3EA8E8 = v65;
      }
      v193 = (_DWORD *)(v48 + 492);
      if ( *(_DWORD *)(v48 + 492) )
      {
        v195 = v48;
        v227 = 0;
        Game::get_all_attached_parties_aux((Game *)cur_game, v29, v228, &v227);
        v68 = 0;
        v198 = v227;
        if ( v227 < 1 )
        {
LABEL_183:
          v116 = (Game *)cur_game;
          v117 = (v238 - v237) >> 5;
          if ( v117 > 0x1F )
          {
            v20 = v117 >= 0x21;
            v48 = v195;
            v118 = v197;
            if ( v20 )
              v238 = v237 + 1024;
          }
          else
          {
            std::vector<Party_stack>::_M_default_append((int)&v237, 32 - v117);
            v48 = v195;
            v118 = v197;
          }
          v240 = 0;
          Game::collect_attached_parties_aux(v116, v118, (Party *)v233);
          Party::sort_heroes((int)v233);
          goto LABEL_188;
        }
        while ( 2 )
        {
          v199 = v68;
          v69 = v228[v68];
          v70 = COERCE_FLOAT(Game::get_stance_score_bwn_parties((Game *)cur_game, v69, *(_DWORD *)(cur_game + 1736)));
          v71 = v70;
          if ( v70 >= -0.0001 )
          {
            v74 = 1.0;
            v73 = 1.0;
            v72 = 1.0;
            if ( v70 > 0.0001 )
            {
              v72 = (float)(v70 * 0.2) + (float)((float)(1.0 - v70) * 0.65);
              v73 = (float)(v70 * 0.5) + (float)((float)(1.0 - v70) * 0.75);
              v74 = v70 + (float)((float)(1.0 - v70) * 0.95);
            }
          }
          else
          {
            v72 = (float)(v70 * -0.0) + (float)((float)(v70 + 1.0) * 0.65);
            v73 = (float)(v70 * -0.95) + (float)((float)(v70 + 1.0) * 0.95);
            v74 = v72;
          }
          if ( !dword_4513BC )
          {
            v75 = 65280;
            v76 = (unsigned int)(float)(v74 * 256.0);
            v77 = (unsigned int)(float)(v73 * 256.0);
            v78 = (unsigned int)(float)(v72 * 256.0);
            v79 = v78;
            if ( v76 < 0xFF )
              v75 = v76 << 8;
            v80 = (v77 << 16) | 0xFF000000;
            if ( v77 >= 0xFF )
              v80 = -65536;
            if ( v78 >= 0xFF )
              v79 = 255;
            v81 = cur_game;
            v82 = v75 | v79 | v80;
LABEL_129:
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + v81) <= v69 )
              rgl_error("Hash vector failed at index %d", v69);
            if ( v69 <= 0x2716 && (v88 = v81 + 8 * v69, *(_DWORD *)(v88 + 2000) == v69) )
            {
LABEL_138:
              v92 = *(_DWORD *)(v88 + 2004);
            }
            else
            {
              v89 = 1;
              v90 = v69 % 0x2717;
              if ( *(_DWORD *)(v81 + 8 * (v69 % 0x2717) + 2000) == v69 )
                goto LABEL_137;
              do
              {
                v91 = v89;
                v90 = (int)(v90 + 79) % 10007;
                if ( *(_DWORD *)(v81 + 8 * v90 + 2000) == v69 )
                  break;
                ++v89;
              }
              while ( v91 < 1000 );
              v92 = -1;
              if ( v91 < 1000 )
              {
LABEL_137:
                v88 = v81 + 8 * v90;
                goto LABEL_138;
              }
            }
            if ( (*(_BYTE *)(23824 * (v92 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v81) + 4 * (v92 >> 4))
                           + 562)
                & 4) != 0 )
            {
              v82 = -14505217;
              if ( v71 < -0.01 )
                v82 = -5627171;
            }
            Game::get_counts_in_party((Game *)cur_game, v69, &v226, &v225, &v224);
            if ( *(_DWORD *)(cur_game + 82088) <= v69 )
              rgl_error("Hash vector failed at index %d", v69);
            if ( v69 <= 0x2716 && (v93 = cur_game + 8 * v69, *(_DWORD *)(v93 + 2000) == v69) )
            {
LABEL_151:
              v97 = *(_DWORD *)(v93 + 2004);
            }
            else
            {
              v94 = 1;
              v95 = v69 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v69 % 0x2717) + 2000) == v69 )
                goto LABEL_150;
              do
              {
                v96 = v94;
                v95 = (int)(v95 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v95 + 2000) == v69 )
                  break;
                ++v94;
              }
              while ( v96 < 1000 );
              v97 = -1;
              if ( v96 < 1000 )
              {
LABEL_150:
                v93 = cur_game + 8 * v95;
                goto LABEL_151;
              }
            }
            if ( (*(_BYTE *)(23824 * (v97 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v97 >> 4))
                           + 562)
                & 0x20) == 0 )
            {
              v98 = v224;
              v99 = v225;
              if ( *(_DWORD *)(cur_game + 82088) <= v69 )
                rgl_error("Hash vector failed at index %d", v69);
              if ( v69 <= 0x2716 && (v100 = cur_game + 8 * v69, *(_DWORD *)(v100 + 2000) == v69) )
              {
LABEL_162:
                v104 = *(_DWORD *)(v100 + 2004);
              }
              else
              {
                v101 = 1;
                v102 = v69 % 0x2717;
                if ( *(_DWORD *)(cur_game + 8 * (v69 % 0x2717) + 2000) == v69 )
                  goto LABEL_161;
                do
                {
                  v103 = v101;
                  v102 = (int)(v102 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v102 + 2000) == v69 )
                    break;
                  ++v101;
                }
                while ( v103 < 1000 );
                v104 = -1;
                if ( v103 < 1000 )
                {
LABEL_161:
                  v100 = cur_game + 8 * v102;
                  goto LABEL_162;
                }
              }
              name = Party::get_name((Party *)(23824 * (v104 & 0xF)
                                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                         + 4 * (v104 >> 4))));
              v106 = rglString::char_p((rglString *)name);
              if ( v99 )
              {
                v115 = v226 - v99;
                if ( v98 )
                  snprintf(v269, 0x100u, "%s (%d/%d + %d)", v106, v115, v226, v98);
                else
                  snprintf(v269, 0x100u, "%s (%d/%d)", v106, v115, v226);
              }
              else
              {
                if ( v98 )
                {
                  v107 = "%s (%d + %d)";
                  v188 = COERCE_DOUBLE(__PAIR64__(v98, v226));
                }
                else
                {
                  v107 = "%s (%d)";
                  LODWORD(v188) = v226;
                }
                snprintf(v269, 0x100u, v107, v106, v188, v189);
              }
LABEL_182:
              rglString::rglString((rglString *)v223, v269);
              rglWindow_manager::add_overlay_mesh_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)v223,
                0.02625,
                v82,
                1);
              rglString::~rglString((rglString *)v223);
              v68 = v199 + 1;
              if ( v199 + 1 >= v198 )
                goto LABEL_183;
              continue;
            }
            if ( *(_DWORD *)(cur_game + 82088) <= v69 )
              rgl_error("Hash vector failed at index %d", v69);
            if ( v69 <= 0x2716 && (v108 = cur_game + 8 * v69, *(_DWORD *)(v108 + 2000) == v69) )
            {
LABEL_175:
              v112 = *(_DWORD *)(v108 + 2004);
            }
            else
            {
              v109 = 1;
              v110 = v69 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v69 % 0x2717) + 2000) == v69 )
                goto LABEL_174;
              do
              {
                v111 = v109;
                v110 = (int)(v110 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v110 + 2000) == v69 )
                  break;
                ++v109;
              }
              while ( v111 < 1000 );
              v112 = -1;
              if ( v111 < 1000 )
              {
LABEL_174:
                v108 = cur_game + 8 * v110;
                goto LABEL_175;
              }
            }
            v113 = Party::get_name((Party *)(23824 * (v112 & 0xF)
                                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                       + 4 * (v112 >> 4))));
            v114 = rglString::char_p((rglString *)v113);
            snprintf(v269, 0x100u, "%s", v114);
            goto LABEL_182;
          }
          break;
        }
        if ( *(_DWORD *)(cur_game + 82088) <= v69 )
          rgl_error("Hash vector failed at index %d", v69);
        if ( v69 <= 0x2716 && (v83 = cur_game + 8 * v69, *(_DWORD *)(v83 + 2000) == v69) )
        {
LABEL_127:
          v87 = *(_DWORD *)(v83 + 2004);
        }
        else
        {
          v84 = 1;
          v85 = v69 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v69 % 0x2717) + 2000) == v69 )
            goto LABEL_126;
          do
          {
            v86 = v84;
            v85 = (int)(v85 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v85 + 2000) == v69 )
              break;
            ++v84;
          }
          while ( v86 < 1000 );
          v87 = -1;
          if ( v86 < 1000 )
          {
LABEL_126:
            v83 = cur_game + 8 * v85;
            goto LABEL_127;
          }
        }
        v81 = cur_game;
        v82 = *(_DWORD *)(*(_DWORD *)(cur_game + 82208)
                        + 3228
                        * *(_DWORD *)(23824 * (v87 & 0xF)
                                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                + 4 * (v87 >> 4))
                                    + 496)
                        + 296);
        goto LABEL_129;
      }
      v66 = Party::get_name((Party *)v48);
      v67 = rglString::char_p((rglString *)v66);
      snprintf(v269, 0x100u, "%s", v67);
      rglString::rglString((rglString *)v229, v269);
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v229,
        0.02625,
        v59,
        1);
      rglString::~rglString((rglString *)v229);
LABEL_188:
      if ( (*(_BYTE *)(v48 + 562) & 0x40) != 0 )
      {
        v119 = *(_DWORD *)(v48 + 496);
        if ( v119 >= 0 )
        {
          v120 = (Faction *)(*(_DWORD *)(cur_game + 82208) + 3228 * v119);
          if ( !*((_DWORD *)v120 + 73) )
          {
            v121 = Faction::get_name(v120);
            v122 = rglString::char_p(v121);
            rgl_snprintf((char *)v228, 0x200u, "(%s)", v122);
            v123 = *(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game);
            if ( dword_4513BC )
            {
              v125 = *(_DWORD *)(v123 + 3228 * v119 + 296);
            }
            else
            {
              v124 = *(float *)(v123 + 3228 * v119 + 300);
              if ( v124 >= -0.001 )
              {
                v125 = -1;
                if ( v124 > 0.001 )
                  v125 = -12255454;
              }
              else
              {
                v125 = -48094;
              }
            }
            rglString::rglString((rglString *)v222, (const char *)v228);
            rglWindow_manager::add_overlay_mesh_line(
              (rglWindow_manager *)rgl_window_manager,
              (const rglString *)v222,
              0.0275,
              v125,
              1);
            rglString::~rglString((rglString *)v222);
          }
        }
      }
      if ( *(int *)(v48 + 352) >= 3 )
      {
        v220 = 10;
        v126 = (const rglString *)rglString::subdivide((rglString *)(v48 + 340), &v220, &v221);
        v127 = 0;
        v128 = v126;
        if ( v221 >= 1 )
        {
          do
          {
            rglWindow_manager::add_overlay_mesh_line(
              (rglWindow_manager *)rgl_window_manager,
              v128,
              0.02875,
              0xFFFFFFFF,
              1);
            v128 = (const rglString *)((char *)v128 + 144);
            ++v127;
          }
          while ( v127 < v221 );
        }
        if ( v126 )
        {
          v129 = *((_DWORD *)v126 - 1);
          if ( v129 )
          {
            v130 = 144 * v129;
            do
            {
              rglString::~rglString((const rglString *)((char *)v126 + v130 - 144));
              v130 -= 144;
            }
            while ( v130 );
          }
          operator delete[]((char *)v126 - 8);
        }
      }
      v131 = v48;
      v132 = v48 + 560;
      if ( v194 == 1 )
      {
        v133 = v131;
        switch ( *(_DWORD *)(v131 + 704) )
        {
          case 0:
            v134 = (rglString *)&v219;
            v135 = "ui_waiting";
            goto LABEL_279;
          case 1:
            goto LABEL_233;
          case 2:
            v134 = (rglString *)&v214;
            v135 = "ui_patrolling";
            goto LABEL_279;
          case 3:
            rglString::rglString((rglString *)v213, "ui_patrolling_around");
            v136 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v213);
            rglString::operator=(v267, v136);
            rglString::~rglString((rglString *)v213);
            v137 = *(_DWORD *)(v133 + 708);
            if ( (v137 & 0x80000000) != 0 )
              goto LABEL_280;
            v138 = cur_game;
            if ( *(_DWORD *)(cur_game + 82088) <= v137 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(v133 + 708));
            if ( v137 <= 0x2716 )
            {
              v139 = cur_game + 8 * v137;
              if ( *(_DWORD *)(v139 + 2000) == v137 )
                goto LABEL_276;
            }
            v140 = 1;
            v141 = v137 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v137 % 0x2717) + 2000) == v137 )
              goto LABEL_275;
            do
            {
              v142 = v140;
              v141 = (int)(v141 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v141 + 2000) == v137 )
                break;
              ++v140;
            }
            while ( v142 < 1000 );
            goto LABEL_274;
          case 4:
            if ( v197 == *(_DWORD *)(cur_game + 1736) )
              goto LABEL_233;
            v144 = (unsigned int *)(v131 + 708);
            v143 = *(_DWORD *)(v131 + 708);
            if ( (v143 & 0x80000000) != 0 )
              goto LABEL_232;
            if ( *(_DWORD *)(cur_game + 82088) <= v143 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(v131 + 708));
            if ( v143 <= 0x2716 )
            {
              v145 = cur_game + 8 * v143;
              if ( *(_DWORD *)(v145 + 2000) == v143 )
                goto LABEL_230;
            }
            v146 = 1;
            v147 = v143 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v143 % 0x2717) + 2000) == v143 )
              goto LABEL_229;
            do
            {
              v148 = v146;
              v147 = (int)(v147 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v147 + 2000) == v143 )
                break;
              ++v146;
            }
            while ( v148 < 1000 );
            v149 = -1;
            if ( v148 < 1000 )
            {
LABEL_229:
              v145 = cur_game + 8 * v147;
LABEL_230:
              v149 = *(_DWORD *)(v145 + 2004);
            }
            if ( (*(_BYTE *)(23824 * (v149 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v149 >> 4))
                           + 561)
                & 4) != 0 )
            {
LABEL_233:
              rglString::rglString((rglString *)v218, "ui_travelling_to");
              v151 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v218);
              rglString::operator=(v267, v151);
              rglString::~rglString((rglString *)v218);
              v144 = (unsigned int *)(v133 + 708);
            }
            else
            {
LABEL_232:
              rglString::rglString((rglString *)v217, "ui_following");
              v150 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v217);
              rglString::operator=(v267, v150);
              rglString::~rglString((rglString *)v217);
            }
            v152 = *v144;
            if ( (*v144 & 0x80000000) != 0 )
              goto LABEL_280;
            v138 = cur_game;
            if ( *(_DWORD *)(cur_game + 82088) <= v152 )
              rgl_error("Hash vector failed at index %d", *v144);
            if ( v152 <= 0x2716 )
            {
              v139 = cur_game + 8 * v152;
              if ( *(_DWORD *)(v139 + 2000) == v152 )
                goto LABEL_276;
            }
            v153 = 1;
            v141 = v152 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v152 % 0x2717) + 2000) == v152 )
              goto LABEL_275;
            do
            {
              v142 = v153;
              v141 = (int)(v141 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v141 + 2000) == v152 )
                break;
              ++v153;
            }
            while ( v142 < 1000 );
LABEL_274:
            v164 = -1;
            if ( v142 < 1000 )
            {
LABEL_275:
              v139 = v138 + 8 * v141;
LABEL_276:
              v164 = *(_DWORD *)(v139 + 2004);
            }
            v165 = Party::get_name((Party *)(23824 * (v164 & 0xF)
                                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v138)
                                                       + 4 * (v164 >> 4))));
            rglString::append((rglString *)v267, (const rglString *)v165);
LABEL_280:
            if ( (*(_BYTE *)(v132 + 1) & 4) == 0 )
            {
              rglWindow_manager::add_overlay_mesh_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)v267,
                0.02625,
                0xFFC0B0A0,
                1);
              if ( sqrtf(
                     (float)((float)(*(float *)(v133 + 304) - *(float *)(v133 + 784))
                           * (float)(*(float *)(v133 + 304) - *(float *)(v133 + 784)))
                   + (float)((float)(*(float *)(v133 + 308) - *(float *)(v133 + 788))
                           * (float)(*(float *)(v133 + 308) - *(float *)(v133 + 788)))) != 0.0 )
              {
                rglString::rglString((rglString *)v209, "ui_speed_equals");
                v167 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v209);
                v168 = rglString::char_p((rglString *)v167);
                v188 = COERCE_FLOAT(Party::get_speed((Party *)v133));
                rgl_snprintf(v268, 0x200u, v168);
                rglString::~rglString((rglString *)v209);
                rglString::rglString((rglString *)v208, v268);
                rglWindow_manager::add_overlay_mesh_line(
                  (rglWindow_manager *)rgl_window_manager,
                  (const rglString *)v208,
                  0.02625,
                  0xFFB0A090,
                  1);
                rglString::~rglString((rglString *)v208);
              }
            }
            break;
          case 5:
            rglString::rglString((rglString *)v215, "ui_running_from");
            v154 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v215);
            rglString::operator=(v267, v154);
            rglString::~rglString((rglString *)v215);
            v155 = *(_DWORD *)(v133 + 708);
            if ( (v155 & 0x80000000) != 0 )
              goto LABEL_280;
            v138 = cur_game;
            if ( *(_DWORD *)(cur_game + 82088) <= v155 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(v133 + 708));
            if ( v155 <= 0x2716 )
            {
              v139 = cur_game + 8 * v155;
              if ( *(_DWORD *)(v139 + 2000) == v155 )
                goto LABEL_276;
            }
            v156 = 1;
            v141 = v155 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v155 % 0x2717) + 2000) == v155 )
              goto LABEL_275;
            do
            {
              v142 = v156;
              v141 = (int)(v141 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v141 + 2000) == v155 )
                break;
              ++v156;
            }
            while ( v142 < 1000 );
            goto LABEL_274;
          case 6:
            if ( sqrtf(
                   (float)((float)(*(float *)(v131 + 304) - *(float *)(v131 + 784))
                         * (float)(*(float *)(v131 + 304) - *(float *)(v131 + 784)))
                 + (float)((float)(*(float *)(v131 + 308) - *(float *)(v131 + 788))
                         * (float)(*(float *)(v131 + 308) - *(float *)(v131 + 788)))) == 0.0 )
            {
              v134 = (rglString *)&v212;
              v135 = "ui_holding";
            }
            else
            {
              v134 = (rglString *)&v211;
              v135 = "ui_travelling";
            }
LABEL_279:
            rglString::rglString(v134, v135);
            v166 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v134);
            rglString::operator=(v267, v166);
            rglString::~rglString(v134);
            goto LABEL_280;
          case 7:
            if ( *(int *)(v131 + 520) < 0 )
              goto LABEL_280;
            v157 = 280 * (*(_DWORD *)(v131 + 520) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*(_DWORD *)(v131 + 520) >> 2) & 0x3FFFFFFC));
            v158 = *(_DWORD *)(v157 + 212);
            if ( v158 == v197 )
              v158 = *(_DWORD *)(v157 + 216);
            if ( (v158 & 0x80000000) != 0 )
              goto LABEL_280;
            rglString::rglString((rglString *)v210, "ui_fighting_against");
            v159 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v210);
            rglString::operator=(v267, v159);
            rglString::~rglString((rglString *)v210);
            v138 = cur_game;
            if ( *(_DWORD *)(cur_game + 82088) <= v158 )
              rgl_error("Hash vector failed at index %d", v158);
            if ( v158 <= 0x2716 )
            {
              v139 = cur_game + 8 * v158;
              if ( *(_DWORD *)(v139 + 2000) == v158 )
                goto LABEL_276;
            }
            v160 = 1;
            v141 = v158 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v158 % 0x2717) + 2000) == v158 )
              goto LABEL_275;
            do
            {
              v142 = v160;
              v141 = (int)(v141 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v141 + 2000) == v158 )
                break;
              ++v160;
            }
            while ( v142 < 1000 );
            goto LABEL_274;
          case 0xA:
            rglString::rglString((rglString *)v216, "ui_accompanying");
            v161 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v216);
            rglString::operator=(v267, v161);
            rglString::~rglString((rglString *)v216);
            v162 = *(_DWORD *)(v133 + 708);
            if ( (v162 & 0x80000000) != 0 )
              goto LABEL_280;
            v138 = cur_game;
            if ( *(_DWORD *)(cur_game + 82088) <= v162 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(v133 + 708));
            if ( v162 <= 0x2716 )
            {
              v139 = cur_game + 8 * v162;
              if ( *(_DWORD *)(v139 + 2000) == v162 )
                goto LABEL_276;
            }
            v163 = 1;
            v141 = v162 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v162 % 0x2717) + 2000) == v162 )
              goto LABEL_275;
            do
            {
              v142 = v163;
              v141 = (int)(v141 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v141 + 2000) == v162 )
                break;
              ++v163;
            }
            while ( v142 < 1000 );
            goto LABEL_274;
          default:
            goto LABEL_280;
        }
      }
      if ( (*(_DWORD *)v132 & 0x200000) == 0 && *v193 )
      {
        if ( (*(_DWORD *)v132 & 0x400) != 0 )
        {
          v169 = (rglString *)&v207;
          v170 = "ui_defenders";
        }
        else
        {
          v169 = (rglString *)&v206;
          v170 = "ui_troops";
        }
        rglString::rglString(v169, v170);
        v171 = Language_Manager::get_text((Language_Manager *)language_manager, v169);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v171,
          0.025,
          0xFFC08020,
          1);
        rglString::~rglString(v169);
        v172 = v240;
        if ( v240 >= 1 )
        {
          v173 = -3100448;
          for ( i = 0; i < v240; ++i )
          {
            j = 0;
            if ( v172 >= 1 )
            {
              for ( j = 0; j < v172; ++j )
              {
                if ( (*(_BYTE *)(v237 + 8 + 32 * j) & 1) != 0 )
                  break;
              }
            }
            if ( i == j )
            {
              rglString::rglString((rglString *)v205, "ui_prisoners");
              v176 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v205);
              rglWindow_manager::add_overlay_mesh_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)v176,
                0.025,
                0xFFC08020,
                1);
              rglString::~rglString((rglString *)v205);
              v173 = -4153248;
            }
            v177 = v237 + 32 * i;
            v178 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
            v179 = v178 + 4040 * *(_DWORD *)(v177 + 4);
            if ( (*(_BYTE *)(v179 + 584) & 0x10) != 0 )
            {
              v183 = Troop::get_name((Troop *)(v178 + 4040 * *(_DWORD *)(v177 + 4)));
              v184 = rglString::char_p((rglString *)v183);
              v185 = *(_WORD *)(v179 + 658) & 0xF;
              if ( v185 > dword_2784EF4 )
                v185 = dword_2784EF4;
              rgl_snprintf(
                (char *)v228,
                0x200u,
                "%s (%d%%)",
                v184,
                (int)(float)((float)((float)(*(float *)(v179 + 696) * 100.0)
                                   / (float)(*(_DWORD *)(v179 + 624) + 2 * v185 + 35))
                           + 0.0001));
              rglString::rglString((rglString *)v204, (const char *)v228);
              rglWindow_manager::add_overlay_mesh_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)v204,
                0.01875,
                v173 | 0xF0F0F,
                0);
              v186 = (rglString *)v204;
            }
            else
            {
              v180 = *(_DWORD *)(v177 + 16);
              v181 = Troop::get_name((Troop *)(v178 + 4040 * *(_DWORD *)(v177 + 4)));
              v182 = rglString::char_p((rglString *)v181);
              if ( v180 )
              {
                HIDWORD(v188) = *(_DWORD *)(v237 + 32 * i);
                rgl_snprintf((char *)v228, 0x200u, "%s (%d/%d)", v182, HIDWORD(v188) - *(_DWORD *)(v237 + 32 * i + 16));
              }
              else
              {
                rgl_snprintf((char *)v228, 0x200u, "%s (%d)", v182, *(_DWORD *)(v237 + 32 * i));
              }
              rglString::rglString((rglString *)v203, (const char *)v228);
              rglWindow_manager::add_overlay_mesh_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)v203,
                0.01875,
                v173,
                0);
              v186 = (rglString *)v203;
            }
            rglString::~rglString(v186);
            v172 = v240;
          }
        }
      }
      v26 = v194;
      v4 = a3;
      v28 = v196 + 1;
      if ( v196 + 1 >= v194 )
      {
        Party::~Party((Party *)v233);
        a2 = 1;
LABEL_310:
        v201 = 0.5;
        v202 = 0.5;
        rglScene_widget::get_screen_pos_from_world_pos(v200, *((_DWORD *)this + 111), (float *)&v264);
        v201 = v200[0];
        v202 = v200[1] + -0.05;
        rglWindow_manager::set_overlay_mesh_position((int)rgl_window_manager, &v201, 1);
        goto LABEL_311;
      }
    }
  }
LABEL_312:
  rglString::~rglString((rglString *)v266);
  rglString::~rglString((rglString *)v267);
  return _stack_chk_guard;
}
