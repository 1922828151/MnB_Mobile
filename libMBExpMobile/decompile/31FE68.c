/*
 * func-name: _ZN10Map_window5checkEf
 * func-address: 0x31fe68
 * export-type: decompile
 * callers: none
 * callees: 0x512b0, 0x512bc, 0x517fc, 0x51de4, 0x76c70, 0xb28d4, 0xb28dc, 0xe6014, 0x127690, 0x12e258, 0x12e458, 0x1aab3c, 0x1ad754, 0x1b2ac0, 0x1c32f8, 0x1dcf10, 0x1e03a8, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20e70c, 0x2131cc, 0x21ada0, 0x260014, 0x2760dc, 0x276d4c, 0x2e7d88, 0x323778, 0x323b8c, 0x323d00, 0x324274, 0x3251bc, 0x325d90, 0x32ac88
 */

int __fastcall Map_window::check(Map_window *this, float a2)
{
  int v4; // r0
  bool v5; // zf
  int v6; // r0
  float v7; // r2
  float v8; // r1
  float v9; // r1
  float v10; // r7
  float v11; // s8
  float v12; // s6
  float v13; // s4
  float v14; // s20
  float v15; // r0
  rglString *v16; // r4
  const char *v17; // r1
  int *text; // r6
  int v19; // r5
  void (__fastcall *v20)(char *, int, _BYTE *); // r7
  int v21; // r3
  bool v22; // zf
  bool v23; // zf
  int v24; // r2
  int v25; // r7
  int v26; // r0
  _DWORD *v27; // r0
  int v28; // r1
  _BOOL4 v29; // r6
  _BOOL4 v30; // r5
  _BOOL4 v31; // r1
  _BOOL4 v32; // r3
  char *v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r1
  _DWORD *v37; // r3
  int v38; // r2
  int v39; // r3
  _DWORD *v40; // r2
  int v41; // r1
  int v42; // r6
  int v43; // r2
  int v44; // r0
  int v45; // r0
  int v46; // r3
  int v47; // r2
  int v48; // r1
  int v49; // r3
  _DWORD *v50; // r2
  int v51; // r1
  int v52; // r6
  int v53; // r2
  int v54; // r3
  _DWORD *v55; // r2
  int v56; // r1
  int v57; // r6
  int v58; // r1
  int v59; // r0
  _DWORD *v60; // r0
  int v61; // t1
  int v63; // r9
  _BOOL4 v64; // r0
  _BOOL4 v65; // r2
  int v66; // r5
  _DWORD *v67; // r7
  unsigned __int32 v68; // r6
  int v69; // r0
  unsigned int v70; // r0
  int v71; // r3
  int v72; // r7
  int v73; // r1
  unsigned __int32 v74; // r6
  int v75; // r0
  unsigned int v76; // r0
  int v77; // r3
  int v78; // r7
  int v79; // r1
  unsigned int v80; // r1
  unsigned __int32 v81; // r5
  int v82; // r0
  unsigned int v83; // r0
  int v84; // r3
  int v85; // r7
  int v86; // r1
  int v87; // r0
  int v88; // r0
  _DWORD *v89; // r0
  unsigned __int32 v90; // r2
  unsigned __int32 v91; // t1
  int v92; // r7
  unsigned __int32 v93; // r1
  _BOOL4 v94; // r0
  _BOOL4 v95; // r2
  unsigned __int32 *v96; // r3
  unsigned __int32 v97; // r4
  int v98; // r0
  unsigned int v99; // r0
  int v100; // r3
  int v101; // r7
  int v102; // r1
  int v103; // r6
  int v104; // r4
  int v105; // r0
  int v106; // r1
  unsigned __int32 v107; // r4
  int v108; // r0
  unsigned int v109; // r0
  int v110; // r3
  int v111; // r7
  int v112; // r1
  int v113; // r2
  int v114; // r1
  int *v115; // r2
  _BOOL4 v116; // r0
  _BOOL4 v117; // r2
  _DWORD *v118; // r7
  int *v119; // r6
  int *v120; // r8
  _DWORD *v121; // r7
  int *v122; // r6
  int *v123; // r8
  unsigned __int32 v124; // r4
  int v125; // r0
  unsigned int v126; // r0
  int v127; // r3
  int v128; // r7
  int v129; // r1
  int v130; // r0
  _BOOL4 v131; // r0
  _BOOL4 v132; // r2
  _BOOL4 v133; // r0
  _BOOL4 v134; // r2
  int v135; // r0
  unsigned __int32 v136; // r5
  int v137; // r0
  unsigned int v138; // r0
  int v139; // r3
  int v140; // r7
  int v141; // r1
  int v142; // r0
  int v143; // r1
  void (*v144)(void); // r1
  Game *v145; // r6
  unsigned int v146; // r6
  int v147; // r0
  unsigned int v148; // r0
  int v149; // r3
  int v150; // r7
  int v151; // r1
  unsigned int v152; // r6
  int v153; // r0
  unsigned int v154; // r0
  int v155; // r3
  int v156; // r7
  int v157; // r1
  unsigned int v158; // r6
  int v159; // r0
  unsigned int v160; // r0
  int v161; // r3
  int v162; // r7
  int v163; // r1
  unsigned int v164; // r6
  int v165; // r0
  unsigned int v166; // r0
  int v167; // r3
  int v168; // r7
  int v169; // r1
  unsigned int v170; // r6
  int v171; // r0
  unsigned int v172; // r0
  int v173; // r3
  int v174; // r7
  int v175; // r1
  unsigned __int32 v176; // r7
  int v177; // r0
  unsigned int v178; // r0
  int v179; // r3
  int v180; // r5
  int v181; // r1
  unsigned int v182; // r6
  int v183; // r0
  unsigned int v184; // r0
  int v185; // r3
  int v186; // r7
  int v187; // r1
  float v188; // s0
  Elf32_Sym *v189; // r8
  float v190; // s2
  float v191; // s4
  float v192; // s2
  int v193; // r0
  char v194; // r0
  unsigned int v195; // r4
  int v196; // r0
  unsigned int v197; // r0
  int v198; // r3
  int v199; // r7
  int v200; // r1
  unsigned int v201; // r4
  float v202; // s16
  int v203; // r0
  unsigned int v204; // r0
  int v205; // r3
  int v206; // r7
  int v207; // r1
  _DWORD v208[17]; // [sp+30h] [bp-E00h] BYREF
  bool v209; // [sp+77h] [bp-DB9h] BYREF
  _BYTE v210[144]; // [sp+78h] [bp-DB8h] BYREF
  _BYTE v211[144]; // [sp+108h] [bp-D28h] BYREF
  _BYTE v212[144]; // [sp+198h] [bp-C98h] BYREF
  _BYTE v213[144]; // [sp+228h] [bp-C08h] BYREF
  char v214[8]; // [sp+2B8h] [bp-B78h] BYREF
  char v215[8]; // [sp+2C0h] [bp-B70h] BYREF
  _BYTE v216[144]; // [sp+2C8h] [bp-B68h] BYREF
  char v217[8]; // [sp+358h] [bp-AD8h] BYREF
  char v218; // [sp+360h] [bp-AD0h] BYREF
  char v219; // [sp+3F0h] [bp-A40h] BYREF
  char v220; // [sp+480h] [bp-9B0h] BYREF
  char v221; // [sp+510h] [bp-920h] BYREF
  char v222; // [sp+5A0h] [bp-890h] BYREF
  char v223; // [sp+630h] [bp-800h] BYREF
  char v224; // [sp+6C0h] [bp-770h] BYREF
  char v225; // [sp+750h] [bp-6E0h] BYREF
  char v226; // [sp+7E0h] [bp-650h] BYREF
  char v227; // [sp+870h] [bp-5C0h] BYREF
  char v228; // [sp+900h] [bp-530h] BYREF
  float v229[2]; // [sp+990h] [bp-4A0h] BYREF
  float v230[2]; // [sp+998h] [bp-498h] BYREF
  _BYTE v231[144]; // [sp+9A0h] [bp-490h] BYREF
  _BYTE v232[144]; // [sp+A30h] [bp-400h] BYREF
  int v233[16]; // [sp+AC0h] [bp-370h] BYREF
  bool v234; // [sp+B57h] [bp-2D9h] BYREF
  __int64 v235; // [sp+B58h] [bp-2D8h] BYREF
  int v236; // [sp+B60h] [bp-2D0h]
  int v237; // [sp+B64h] [bp-2CCh]
  char v238[580]; // [sp+BECh] [bp-244h] BYREF

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 6u);
  if ( *((_DWORD *)this + 103) && dword_4506A8 != 1 )
    rglKeys::set_controller_state((int)rgl_keys, 1);
  if ( dword_451130 )
  {
    v4 = LODWORD(rgl_shadow_map);
    v5 = LODWORD(rgl_shadow_map) == 0;
    if ( LODWORD(rgl_shadow_map) )
    {
      v4 = *(_DWORD *)(LODWORD(rgl_shadow_map) + 336);
      v5 = v4 == 0;
    }
    if ( !v5 && *(_DWORD *)(v4 + 232) != dword_3E4F58 && (_UNKNOWN *)dword_7B18A8 == off_7B8F44 && rgl_HLSL_mode )
      rglShadowmap::build_shadows_static((rglShadowmap *)rgl_HLSL_mode);
  }
  if ( *((_DWORD *)this + 200) != LODWORD(flt_3E6C38) || *((_DWORD *)this + 201) != LODWORD(flt_3E6C3C) )
  {
    *((float *)this + 200) = flt_3E6C38;
    *((float *)this + 201) = flt_3E6C3C;
    v6 = *((_DWORD *)this + 112);
    v7 = *(float *)(v6 + 436);
    v8 = *(float *)(v6 + 440);
    v230[0] = v7;
    v230[1] = v8;
    v9 = *(float *)(v6 + 428);
    v10 = *(float *)(v6 + 432);
    v229[0] = v9;
    v229[1] = v10;
    if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
    {
      v11 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      v12 = v11 * 0.5;
      if ( v11 < 1.0 )
        v12 = 0.5;
      v13 = (float)(v12 + 0.5) + -1.0;
      v230[0] = v7 - v13;
      v229[0] = v9 + v13;
    }
    rglMesh::rescale_mesh_2d(*(_DWORD *)(v6 + 448), v230, v229);
  }
  *(float *)(*((_DWORD *)this + 111) + 772) = (float)(*((float *)this + 259)
                                                    + (float)((float)(*((float *)this + 257) * 0.0)
                                                            + (float)(*((float *)this + 258) * 0.0)))
                                            * 2.75;
  *(_DWORD *)(*((_DWORD *)this + 111) + 776) = 1008981770;
  v14 = (float)(__int64)(rgl_cur_msec[*(_DWORD *)(cur_game + 82800)]
                       - __PAIR64__(
                           *(unsigned __int32 *)((char *)&stru_14378.st_value + cur_game),
                           *(_DWORD *)(cur_game + 82808)))
      / 100000.0;
  v15 = fmodf(v14, 24.0);
  if ( v15 >= 1.0 )
  {
    if ( v15 >= 4.0 )
    {
      if ( v15 >= 6.0 )
      {
        if ( v15 >= 8.0 )
        {
          if ( v15 >= 11.0 )
          {
            if ( v15 >= 13.0 )
            {
              if ( v15 >= 16.0 )
              {
                if ( v15 >= 18.0 )
                {
                  if ( v15 >= 20.0 )
                  {
                    if ( v15 >= 23.0 )
                    {
                      v16 = (rglString *)&v218;
                      v17 = "ui_midnight";
                    }
                    else
                    {
                      v16 = (rglString *)&v219;
                      v17 = "ui_evening";
                    }
                  }
                  else
                  {
                    v16 = (rglString *)&v220;
                    v17 = "ui_dusk";
                  }
                }
                else
                {
                  v16 = (rglString *)&v221;
                  v17 = "ui_late_afternoon";
                }
              }
              else
              {
                v16 = (rglString *)&v222;
                v17 = "ui_afternoon";
              }
            }
            else
            {
              v16 = (rglString *)&v223;
              v17 = "ui_noon";
            }
          }
          else
          {
            v16 = (rglString *)&v224;
            v17 = "ui_morning";
          }
        }
        else
        {
          v16 = (rglString *)&v225;
          v17 = "ui_early_morning";
        }
      }
      else
      {
        v16 = (rglString *)&v226;
        v17 = "ui_dawn";
      }
    }
    else
    {
      v16 = (rglString *)&v227;
      v17 = "ui_late_night";
    }
  }
  else
  {
    v16 = (rglString *)&v228;
    v17 = "ui_midnight";
  }
  rglString::rglString(v16, v17);
  text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v16);
  rglString::~rglString(v16);
  if ( !rglString::same_as((Map_window *)((char *)this + 652), (const rglString *)text) )
  {
    (*(void (__fastcall **)(char *, _DWORD, int *))(**((_DWORD **)this + 122) + 204))(
      v217,
      *((_DWORD *)this + 122),
      text);
    rglString::operator=((int *)this + 163, text);
  }
  if ( *((_DWORD *)this + 199) != (int)v14 )
  {
    v19 = *((_DWORD *)this + 123);
    v20 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v19 + 204);
    Game::get_date_string((Game *)v216, cur_game, (int)v14);
    v20(v215, v19, v216);
    rglString::~rglString((rglString *)v216);
    *((_DWORD *)this + 199) = (int)v14;
  }
  if ( *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) )
  {
    *(_BYTE *)(*((_DWORD *)this + 125) + 737) = 1;
    if ( rgl_keys[0] && !dword_44FEA8 )
    {
      rglString::operator=((_DWORD *)this + 127, "");
LABEL_69:
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 126) + 220))(*((_DWORD *)this + 126));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 125) + 220))(*((_DWORD *)this + 125));
      goto LABEL_75;
    }
    v21 = *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game);
    if ( !rgl_keys[0] )
      goto LABEL_55;
    v22 = v21 == 3;
    if ( v21 == 3 )
      v22 = dword_44FEA8 == 0;
    if ( !v22 )
    {
LABEL_55:
      if ( !dword_44FBB0 || dword_44FFB0 )
      {
        v24 = *((_DWORD *)this + 125);
        if ( dword_3E6194 == v24 )
        {
          (*(void (**)(void))(*(_DWORD *)v24 + 208))();
          goto LABEL_75;
        }
        *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) = 0;
      }
      else
      {
        (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 125) + 172))(*((_DWORD *)this + 125), 4096);
        (*(void (__fastcall **)(_DWORD, char *))(**((_DWORD **)this + 125) + 208))(
          *((_DWORD *)this + 125),
          (char *)this + 508);
        if ( *((int *)this + 130) >= 1 )
        {
          Basic_game::process_command_line((Basic_game *)&basic_game, (Map_window *)((char *)this + 508));
          rglString::operator=((_DWORD *)this + 127, "");
        }
        *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) = 0;
      }
      byte_3EA91C = 0;
      goto LABEL_69;
    }
    if ( dword_7B9438 >= 0 )
    {
      v25 = dword_7B9438 + 1;
      v26 = 9 * dword_7B9438;
      if ( dword_7B9438 + 1 >= (unsigned int)(954437177 * ((dword_7B9430 - dword_7B942C) >> 4)) )
        v25 = 0;
      dword_7B9438 = v25;
      rglString::operator=((int *)this + 127, (int *)(dword_7B942C + 16 * v26));
      (*(void (__fastcall **)(char *, _DWORD, char *))(**((_DWORD **)this + 125) + 204))(
        v214,
        *((_DWORD *)this + 125),
        (char *)this + 508);
    }
  }
  else if ( rgl_keys[0] )
  {
    v23 = byte_3EA91C == 0;
    if ( !byte_3EA91C )
      v23 = dword_44FEA8 == 0;
    if ( v23 && (unsigned int)qword_44FB94 | rgl_keys[0] | HIDWORD(qword_44FB94) )
    {
      *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) = 3;
      Map_window::open_chat_textbox(this);
    }
  }
LABEL_75:
  v27 = (_DWORD *)cur_game;
  v28 = *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game);
  v29 = v28 == 0;
  v30 = *(float *)((char *)&stru_14328.st_size + cur_game) <= 0.0;
  if ( v28 || *(_BYTE *)(cur_game + 156) )
    goto LABEL_87;
  v31 = 0;
  if ( dword_7B98A0 >= 0 && rgl_keys[dword_7B98A0] )
    v31 = rgl_keys[dword_7B98A0 + 256] == 0;
  if ( dword_7B98A4 >= 0 )
  {
    v32 = 0;
    if ( rgl_keys[dword_7B98A4] )
      v32 = rgl_keys[dword_7B98A4 + 256] == 0;
    if ( !v32 && !v31 )
      goto LABEL_87;
    goto LABEL_86;
  }
  if ( v31 )
  {
LABEL_86:
    rglString::rglString((rglString *)&v235, "ui_quick_saving");
    v33 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)&v235);
    v233[0] = -1;
    v234 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v33, v233, &v234);
    rglString::~rglString((rglString *)&v235);
    save_current_game(-1, 0);
    v27 = (_DWORD *)cur_game;
  }
LABEL_87:
  v34 = v27[25924];
  if ( v34 >= 0 )
  {
    qword_7B2060 = v34;
    Simple_trigger_list::tick((Simple_trigger_list *)(v27 + 20530), -8);
    *(_DWORD *)(cur_game + 103696) = -1;
    v27 = (_DWORD *)cur_game;
  }
  v35 = v27[487];
  v36 = v27[488];
  if ( v36 != v35 )
  {
    v37 = (_DWORD *)(v36 - 8);
    if ( *(_DWORD *)(v36 - 8) == 18 )
    {
      if ( (v36 - v35) >> 3 )
      {
        v38 = v35 + 8 * ((v36 - v35) >> 3);
        if ( v38 != v36 )
        {
          v39 = v36 - v38;
          if ( v36 - v38 >= 1 )
          {
            v40 = (_DWORD *)(v38 - 8);
            v41 = v39 >> 3;
            do
            {
              --v41;
              v42 = v40[3];
              *v40 = v40[2];
              v40[1] = v42;
              v40 += 2;
            }
            while ( v41 > 0 );
            v36 = v27[488];
          }
        }
        v27[488] = v36 - 8;
      }
      goto LABEL_98;
    }
    if ( *v37 == 15 )
    {
      *(_DWORD *)(dword_7BAB34 + 24) = 6;
      v43 = *(_DWORD *)(cur_game + 1952);
      v44 = 0;
      if ( v43 != *(_DWORD *)(cur_game + 1948) )
        v44 = *(_DWORD *)(v43 - 4);
      *(_DWORD *)(dword_7BAB34 + 4) = v44;
      v45 = cur_game;
      v46 = *(_DWORD *)(cur_game + 1948);
      v47 = *(_DWORD *)(cur_game + 1952);
      if ( (v47 - v46) >> 3 )
      {
        v48 = v46 + 8 * ((v47 - v46) >> 3);
        if ( v48 != v47 )
        {
          v49 = v47 - v48;
          if ( v47 - v48 >= 1 )
          {
            v50 = (_DWORD *)(v48 - 8);
            v51 = v49 >> 3;
            do
            {
              --v51;
              v52 = v50[3];
              *v50 = v50[2];
              v50[1] = v52;
              v50 += 2;
            }
            while ( v51 > 0 );
            v47 = *(_DWORD *)(v45 + 1952);
          }
        }
        *(_DWORD *)(v45 + 1952) = v47 - 8;
      }
      Game_screen::set_active_window((Game_screen *)game_screen, 22);
      return _stack_chk_guard;
    }
    if ( *v37 == 16 )
    {
      if ( (v36 - v35) >> 3 )
      {
        v53 = v35 + 8 * ((v36 - v35) >> 3);
        if ( v53 != v36 )
        {
          v54 = v36 - v53;
          if ( v36 - v53 >= 1 )
          {
            v55 = (_DWORD *)(v53 - 8);
            v56 = v54 >> 3;
            do
            {
              --v56;
              v57 = v55[3];
              *v55 = v55[2];
              v55[1] = v57;
              v55 += 2;
            }
            while ( v56 > 0 );
            v36 = v27[488];
          }
        }
        v27[488] = v36 - 8;
      }
      *(_DWORD *)(dword_7BAB30 + 24) = 6;
LABEL_119:
      Game_screen::set_active_window((Game_screen *)game_screen, 21);
      return _stack_chk_guard;
    }
  }
  if ( rgl_keys[0] && !dword_44FEA8 || dword_44FC58 && !dword_450058 )
    goto LABEL_132;
  v58 = 1;
  if ( dword_44FAB8 )
  {
    v58 = dword_44FEB8;
    if ( dword_44FEB8 )
      v58 = 1;
  }
  if ( v58 != 1 || game_screen[0] )
  {
LABEL_132:
    v61 = *(unsigned __int32 *)((char *)&stru_19368.st_name + (_DWORD)v27);
    v60 = (unsigned __int32 *)((char *)&stru_19368.st_name + (_DWORD)v27);
    if ( v61 )
    {
      *v60 = 0;
      byte_3EA91C = 0;
    }
    else
    {
      *(_DWORD *)(dword_7BAAF0 + 24) = 6;
      Game_screen::set_active_window((Game_screen *)game_screen, 5);
    }
    game_screen[0] = 0;
    return _stack_chk_guard;
  }
  v59 = *((_DWORD *)this + 117);
  if ( v59 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v59 + 92))(v59, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB20 + 24) = 6;
    *(_DWORD *)(dword_7BAB20 + 4) = 0;
    Game_screen::set_active_window((Game_screen *)game_screen, 17);
    return _stack_chk_guard;
  }
  v63 = v29 && v30;
  if ( v29 && v30 )
  {
    if ( !(*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 92))(*((_DWORD *)this + 119), 0x10000) )
    {
      v64 = 0;
      if ( dword_7B9890 >= 0 && rgl_keys[dword_7B9890] )
        v64 = rgl_keys[dword_7B9890 + 256] == 0;
      if ( dword_7B9894 < 0 )
      {
        if ( !v64 )
          goto LABEL_150;
      }
      else
      {
        v65 = 0;
        if ( rgl_keys[dword_7B9894] )
          v65 = rgl_keys[dword_7B9894 + 256] == 0;
        if ( !v65 && !v64 )
          goto LABEL_150;
      }
    }
    if ( !dword_4513C0 )
    {
      *(_DWORD *)(dword_7BAB00 + 24) = 6;
      *(_DWORD *)(dword_7BAB00 + 4) = 0;
      Game_screen::set_active_window((Game_screen *)game_screen, 9);
      return _stack_chk_guard;
    }
    *(_DWORD *)(dword_7BAB30 + 24) = 6;
    *(_DWORD *)(&stru_14358.st_info + cur_game) = 4;
    *(_DWORD *)(cur_game + 82792) = 0;
    goto LABEL_119;
  }
LABEL_150:
  if ( *((_BYTE *)this + 496) )
  {
    if ( !quit_application )
      save_current_game(-1, 0);
    quit_application = 1;
    return _stack_chk_guard;
  }
  v66 = cur_game;
  if ( *((_BYTE *)&stru_14328.st_name + cur_game) )
  {
    v67 = (_DWORD *)dword_7BAADC[0];
    rglString::operator=((int *)(dword_7BAADC[0] + 808), (int *)(cur_game + 82584));
    rglString::operator=(v67 + 7, (int *)(v66 + 82440));
    if ( byte_44F2C0 )
    {
      Basic_game::subprocess_text_for_ru();
      Basic_game::subprocess_text_for_ru();
    }
    v67[122] = 0;
    v67[123] = 0;
    v67[126] = 0;
    v67[199] = 0;
    v67[1] = 0;
    Game_screen::push_active_window((Game_screen *)game_screen, 0);
    *((_BYTE *)&stru_14328.st_name + cur_game) = 0;
    return _stack_chk_guard;
  }
  if ( *((_BYTE *)&stru_14108.st_size + cur_game) )
  {
    *((_BYTE *)&stru_14108.st_size + cur_game) = 0;
    Meta_mission::setup_conversation(
      (Meta_mission *)cur_meta_mission,
      *(_DWORD *)(cur_game + 82200),
      *(_DWORD *)(cur_game + 82204),
      0xFFFFFFFF,
      *(_DWORD *)(&stru_14108.st_info + cur_game));
    *(_DWORD *)(dword_7BAB0C + 24) = 6;
    Game_screen::set_active_window((Game_screen *)game_screen, 12);
    return _stack_chk_guard;
  }
  v68 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v68 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v68 <= 0x2716 )
  {
    v69 = cur_game + 8 * v68;
    if ( *(_DWORD *)(v69 + 2000) == v68 )
      goto LABEL_171;
  }
  v70 = v68 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v68 % 0x2717) + 2000) == v68 )
    goto LABEL_170;
  v71 = 1;
  do
  {
    v72 = v71;
    v70 = (int)(v70 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v70 + 2000) == v68 )
      break;
    ++v71;
  }
  while ( v72 < 1000 );
  v73 = -1;
  if ( v72 < 1000 )
  {
LABEL_170:
    v69 = cur_game + 8 * v70;
LABEL_171:
    v73 = *(_DWORD *)(v69 + 2004);
  }
  if ( *(int *)(23824 * (v73 & 0xF)
              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v73 >> 4))
              + 520) < 0 )
    goto LABEL_198;
  v74 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v74 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v74 <= 0x2716 )
  {
    v75 = cur_game + 8 * v74;
    if ( *(_DWORD *)(v75 + 2000) == v74 )
      goto LABEL_183;
  }
  v76 = v74 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v74 % 0x2717) + 2000) == v74 )
    goto LABEL_182;
  v77 = 1;
  do
  {
    v78 = v77;
    v76 = (int)(v76 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v76 + 2000) == v74 )
      break;
    ++v77;
  }
  while ( v78 < 1000 );
  v79 = -1;
  if ( v78 < 1000 )
  {
LABEL_182:
    v75 = cur_game + 8 * v76;
LABEL_183:
    v79 = *(_DWORD *)(v75 + 2004);
  }
  v80 = *(_DWORD *)(23824 * (v79 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v79 >> 4))
                  + 520);
  if ( *(_DWORD *)(280 * (v80 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((v80 >> 2) & 0x3FFFFFFC)) + 16) == 1 )
  {
    v81 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v81 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v81 > 0x2716 || (v82 = cur_game + 8 * v81, *(_DWORD *)(v82 + 2000) != v81) )
    {
      v83 = v81 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v81 % 0x2717) + 2000) != v81 )
      {
        v84 = 1;
        do
        {
          v85 = v84;
          v83 = (int)(v83 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v83 + 2000) == v81 )
            break;
          ++v84;
        }
        while ( v85 < 1000 );
        v86 = -1;
        if ( v85 >= 1000 )
        {
LABEL_196:
          v87 = 23824 * (v86 & 0xF)
              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v86 >> 4));
          v88 = 280 * (*(_DWORD *)(v87 + 520) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*(_DWORD *)(v87 + 520) >> 2) & 0x3FFFFFFC));
          v91 = *(_DWORD *)(v88 + 212);
          v89 = (_DWORD *)(v88 + 212);
          v90 = v91;
          v92 = *(_DWORD *)(cur_game + 1736);
          v93 = v89[1];
          if ( v91 == v92 )
          {
            *(unsigned __int32 *)((char *)&stru_140D8.st_size + cur_game) = v93;
          }
          else
          {
            v96 = (unsigned __int32 *)(cur_game + 82144);
            if ( v93 != v92 )
            {
              *v96 = v93;
              *(_DWORD *)(cur_game + 82148) = *v89;
              goto LABEL_214;
            }
            *v96 = v90;
          }
          *(_DWORD *)(&stru_140D8.st_info + cur_game) = -100000;
LABEL_214:
          if ( *(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 712) < 7
            || rgl_full_mode_activated )
          {
            if ( (int)(float)(v14 / 24.0) + 1 < 31 || rgl_full_mode_activated )
            {
              v97 = *(_DWORD *)(cur_game + 1736);
              if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v97 )
                rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
              if ( v97 > 0x2716 || (v98 = cur_game + 8 * v97, *(_DWORD *)(v98 + 2000) != v97) )
              {
                v99 = v97 % 0x2717;
                if ( *(_DWORD *)(cur_game + 8 * (v97 % 0x2717) + 2000) != v97 )
                {
                  v100 = 1;
                  do
                  {
                    v101 = v100;
                    v99 = (int)(v99 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v99 + 2000) == v97 )
                      break;
                    ++v100;
                  }
                  while ( v101 < 1000 );
                  v102 = -1;
                  if ( v101 >= 1000 )
                  {
LABEL_229:
                    Meta_mission::start_encounter_1(
                      (Meta_mission *)cur_meta_mission,
                      *(_DWORD *)(23824 * (v102 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v102 >> 4))
                                + 520));
                    *(_DWORD *)(cur_game + 82764) = 0;
                    *(_DWORD *)(cur_game + 82776) = 0;
                    Simple_trigger_list::tick((Simple_trigger_list *)(cur_game + 82120), -6);
                    v103 = cur_game;
                    v104 = -1;
                    v105 = *(_DWORD *)(&stru_140D8.st_info + cur_game);
                    LODWORD(v235) = *(unsigned __int32 *)((char *)&stru_140D8.st_size + cur_game);
                    v235 = (int)v235;
                    v236 = v105;
                    v233[0] = 2;
                    v237 = v105 >> 31;
                    if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
                      && rglString::same_as(
                           (rglString *)(LODWORD(script_manager) + 1544),
                           (const rglString *)(cur_game + 102980)) )
                    {
                      v104 = *(_DWORD *)(v103 + 103124) | 0x50000;
                    }
                    if ( dword_7BAC1C >= 0 )
                      Statement_block::run_aux(
                        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC1C + 152),
                        0x200000,
                        0,
                        v233,
                        &v235,
                        v104);
                    v106 = *(_DWORD *)(cur_game + 82764);
                    if ( v106 >= 1 )
                    {
                      Meta_mission::start_encounter_2((Meta_mission *)cur_meta_mission, v106);
                      v107 = *(_DWORD *)(cur_game + 1736);
                      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v107 )
                        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                      if ( v107 > 0x2716 || (v108 = cur_game + 8 * v107, *(_DWORD *)(v108 + 2000) != v107) )
                      {
                        v109 = v107 % 0x2717;
                        if ( *(_DWORD *)(cur_game + 8 * (v107 % 0x2717) + 2000) != v107 )
                        {
                          v110 = 1;
                          do
                          {
                            v111 = v110;
                            v109 = (int)(v109 + 79) % 10007;
                            if ( *(_DWORD *)(cur_game + 8 * v109 + 2000) == v107 )
                              break;
                            ++v110;
                          }
                          while ( v111 < 1000 );
                          v112 = -1;
                          if ( v111 >= 1000 )
                            goto LABEL_246;
                        }
                        v108 = cur_game + 8 * v109;
                      }
                      v112 = *(_DWORD *)(v108 + 2004);
LABEL_246:
                      v113 = 23824 * (v112 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v112 >> 4));
                      v114 = *(_DWORD *)(cur_game + 82764);
                      v115 = (int *)(v113 + 520);
LABEL_275:
                      dword_7BABE0 = *v115;
                      meeting_redirector = 0;
                      dword_7BABE4 = v114;
                      Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v209);
                      return _stack_chk_guard;
                    }
                    Meta_mission::start_encounter_2((Meta_mission *)cur_meta_mission, -1);
                    byte_7B9718 = 1;
                    v124 = *(_DWORD *)(cur_game + 1736);
                    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v124 )
                      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                    if ( v124 > 0x2716 || (v125 = cur_game + 8 * v124, *(_DWORD *)(v125 + 2000) != v124) )
                    {
                      v126 = v124 % 0x2717;
                      if ( *(_DWORD *)(cur_game + 8 * (v124 % 0x2717) + 2000) != v124 )
                      {
                        v127 = 1;
                        do
                        {
                          v128 = v127;
                          v126 = (int)(v126 + 79) % 10007;
                          if ( *(_DWORD *)(cur_game + 8 * v126 + 2000) == v124 )
                            break;
                          ++v127;
                        }
                        while ( v128 < 1000 );
                        v129 = -1;
                        if ( v128 >= 1000 )
                          goto LABEL_274;
                      }
                      v125 = cur_game + 8 * v126;
                    }
                    v129 = *(_DWORD *)(v125 + 2004);
LABEL_274:
                    v130 = 23824 * (v129 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v129 >> 4));
                    v114 = -1;
                    v115 = (int *)(v130 + 520);
                    goto LABEL_275;
                  }
                }
                v98 = cur_game + 8 * v99;
              }
              v102 = *(_DWORD *)(v98 + 2004);
              goto LABEL_229;
            }
            v121 = (_DWORD *)dword_7BAADC[0];
            rglString::rglString((rglString *)v211, "ui_time_limit_reached");
            v122 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v211);
            rglString::rglString((rglString *)v210, "ui_explanation_time_limit");
            v123 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v210);
            rglString::operator=(v121 + 202, v122);
            rglString::operator=(v121 + 7, v123);
            if ( byte_44F2C0 )
            {
              Basic_game::subprocess_text_for_ru();
              Basic_game::subprocess_text_for_ru();
            }
            v121[122] = 0;
            v121[123] = 0;
            v121[126] = 0;
            v121[199] = 0;
            v121[1] = 0;
            rglString::~rglString((rglString *)v210);
            rglString::~rglString((rglString *)v211);
          }
          else
          {
            v118 = (_DWORD *)dword_7BAADC[0];
            rglString::rglString((rglString *)v213, "ui_level_limit_reached");
            v119 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v213);
            rglString::rglString((rglString *)v212, "ui_explanation_level_limit");
            v120 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v212);
            rglString::operator=(v118 + 202, v119);
            rglString::operator=(v118 + 7, v120);
            if ( byte_44F2C0 )
            {
              Basic_game::subprocess_text_for_ru();
              Basic_game::subprocess_text_for_ru();
            }
            v118[122] = 0;
            v118[123] = 0;
            v118[126] = 0;
            v118[199] = 0;
            v118[1] = 0;
            rglString::~rglString((rglString *)v212);
            rglString::~rglString((rglString *)v213);
          }
          Game_screen::push_active_window((Game_screen *)game_screen, 0);
          *((_BYTE *)this + 496) = 1;
          return _stack_chk_guard;
        }
      }
      v82 = cur_game + 8 * v83;
    }
    v86 = *(_DWORD *)(v82 + 2004);
    goto LABEL_196;
  }
LABEL_198:
  if ( v63 != 1 )
    goto LABEL_313;
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 115) + 92))(*((_DWORD *)this + 115), 0x10000) )
    goto LABEL_212;
  v94 = 0;
  if ( dword_7B9880 >= 0 && rgl_keys[dword_7B9880] )
    v94 = rgl_keys[dword_7B9880 + 256] == 0;
  if ( dword_7B9884 < 0 )
  {
    if ( !v94 )
      goto LABEL_247;
LABEL_212:
    *(_DWORD *)(dword_7BAAF8 + 24) = 6;
    *(_DWORD *)(dword_7BAAF8 + 4) = 0;
    Game_screen::set_active_window((Game_screen *)game_screen, 7);
    return _stack_chk_guard;
  }
  v95 = 0;
  if ( rgl_keys[dword_7B9884] )
    v95 = rgl_keys[dword_7B9884 + 256] == 0;
  if ( v95 || v94 )
    goto LABEL_212;
LABEL_247:
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 114) + 92))(*((_DWORD *)this + 114), 0x10000) )
    goto LABEL_277;
  v116 = 0;
  if ( dword_7B9888 >= 0 && rgl_keys[dword_7B9888] )
    v116 = rgl_keys[dword_7B9888 + 256] == 0;
  if ( dword_7B988C < 0 )
  {
    if ( !v116 )
      goto LABEL_278;
LABEL_277:
    *(_DWORD *)(dword_7BAAFC + 24) = 6;
    *(_DWORD *)(dword_7BAAFC + 4) = 0;
    Game_screen::set_active_window((Game_screen *)game_screen, 8);
    return _stack_chk_guard;
  }
  v117 = 0;
  if ( rgl_keys[dword_7B988C] )
    v117 = rgl_keys[dword_7B988C + 256] == 0;
  if ( v117 || v116 )
    goto LABEL_277;
LABEL_278:
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 116) + 92))(*((_DWORD *)this + 116), 0x10000) )
    goto LABEL_288;
  v131 = 0;
  if ( dword_7B9878 >= 0 && rgl_keys[dword_7B9878] )
    v131 = rgl_keys[dword_7B9878 + 256] == 0;
  if ( dword_7B987C < 0 )
  {
    if ( !v131 )
      goto LABEL_289;
LABEL_288:
    *(_DWORD *)(dword_7BAB08 + 24) = 6;
    *(_DWORD *)(dword_7BAB08 + 4) = 0;
    *(_DWORD *)(dword_7BAB08 + 20) = *(_DWORD *)(cur_game + 1756);
    Game_screen::set_active_window((Game_screen *)game_screen, 11);
    return _stack_chk_guard;
  }
  v132 = 0;
  if ( rgl_keys[dword_7B987C] )
    v132 = rgl_keys[dword_7B987C + 256] == 0;
  if ( v132 || v131 )
    goto LABEL_288;
LABEL_289:
  v133 = 0;
  if ( dword_7B9898 >= 0 && rgl_keys[dword_7B9898] )
    v133 = rgl_keys[dword_7B9898 + 256] == 0;
  if ( dword_7B989C < 0 )
  {
    if ( !v133 )
      goto LABEL_299;
LABEL_298:
    *(_DWORD *)(dword_7BAB2C + 24) = 6;
    *(_DWORD *)(dword_7BAB2C + 4) = 0;
    Game_screen::set_active_window((Game_screen *)game_screen, 20);
    return _stack_chk_guard;
  }
  v134 = 0;
  if ( rgl_keys[dword_7B989C] )
    v134 = rgl_keys[dword_7B989C + 256] == 0;
  if ( v134 || v133 )
    goto LABEL_298;
LABEL_299:
  v135 = *((_DWORD *)this + 118);
  if ( v135 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v135 + 92))(v135, 0x10000) == 1 )
  {
    v136 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v136 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v136 > 0x2716 || (v137 = cur_game + 8 * v136, *(_DWORD *)(v137 + 2000) != v136) )
    {
      v138 = v136 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v136 % 0x2717) + 2000) != v136 )
      {
        v139 = 1;
        do
        {
          v140 = v139;
          v138 = (int)(v138 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v138 + 2000) == v136 )
            break;
          ++v139;
        }
        while ( v140 < 1000 );
        v141 = -1;
        if ( v140 >= 1000 )
          goto LABEL_312;
      }
      v137 = cur_game + 8 * v138;
    }
    v141 = *(_DWORD *)(v137 + 2004);
LABEL_312:
    Game::add_battle(
      (Game *)cur_game,
      (_DWORD *)(23824 * (v141 & 0xF)
               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v141 >> 4))
               + 304),
      *(_DWORD *)(cur_game + 1736),
      *(_DWORD *)(cur_game + 1744));
    return _stack_chk_guard;
  }
LABEL_313:
  v142 = *((_DWORD *)this + 113);
  if ( v142 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v142 + 92))(v142, 0x10000) == 1 )
  {
    *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) = 4;
LABEL_98:
    *(_DWORD *)(dword_7BAB24 + 24) = 6;
    Game_screen::set_active_window((Game_screen *)game_screen, 18);
    return _stack_chk_guard;
  }
  v143 = **((_DWORD **)this + 120);
  if ( *(float *)(cur_game + 90672) == 0.0 )
    v144 = *(void (**)(void))(v143 + 224);
  else
    v144 = *(void (**)(void))(v143 + 220);
  v144();
  rglString::rglString((rglString *)&v235);
  while ( dword_3F3644[0] )
  {
    rglString::operator=((int *)&v235, &dword_3F3644[36 * (_DWORD)off_3F3648 + 2]);
    v233[0] = dword_3F3644[(_DWORD)off_3F3648 + 1154];
    off_3F3648 = (_UNKNOWN *)(((int)off_3F3648 + 1) % 32);
    --dword_3F3644[0];
    v234 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)&v235, v233, &v234);
  }
  rglString::~rglString((rglString *)&v235);
  if ( *(float *)((char *)&stru_14328.st_size + cur_game) > 0.0 && *(_DWORD *)(cur_game + 82744) )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 121) + 224))(*((_DWORD *)this + 121));
    if ( !rgl_keys[0] && dword_44FEA8 || !dword_44FC28 && dword_450028 )
    {
      *(unsigned __int32 *)((char *)&stru_14328.st_size + cur_game) = 0;
      rglKeys::set_controller_state((int)rgl_keys, 0);
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 121) + 220))(*((_DWORD *)this + 121));
  }
  if ( *(float *)((char *)&stru_14328.st_size + cur_game) <= 0.0 || *(_DWORD *)(cur_game + 82744) )
    Map_window::get_map_camera_input(this, a2);
  Map_window::update_map_camera(this, a2);
  v145 = (Game *)cur_game;
  if ( *(float *)((char *)&stru_14328.st_size + cur_game) > 0.0 )
    goto LABEL_421;
  Map_window::handle_mouse(this, COERCE_FLOAT(3616));
  *((float *)this + 292) = *((float *)this + 292) + a2;
  *((float *)this + 293) = *((float *)this + 293) + a2;
  *(_DWORD *)(cur_game + 82436) = 0;
  v146 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v146 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v146 <= 0x2716 )
  {
    v147 = cur_game + 8 * v146;
    if ( *(_DWORD *)(v147 + 2000) == v146 )
      goto LABEL_343;
  }
  v148 = v146 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v146 % 0x2717) + 2000) == v146 )
    goto LABEL_342;
  v149 = 1;
  do
  {
    v150 = v149;
    v148 = (int)(v148 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v148 + 2000) == v146 )
      break;
    ++v149;
  }
  while ( v150 < 1000 );
  v151 = -1;
  if ( v150 < 1000 )
  {
LABEL_342:
    v147 = cur_game + 8 * v148;
LABEL_343:
    v151 = *(_DWORD *)(v147 + 2004);
  }
  if ( *(_DWORD *)(23824 * (v151 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v151 >> 4))
                 + 704) == 4 )
  {
LABEL_393:
    *(_DWORD *)(cur_game + 82436) = 1;
    goto LABEL_394;
  }
  v152 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v152 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v152 <= 0x2716 )
  {
    v153 = cur_game + 8 * v152;
    if ( *(_DWORD *)(v153 + 2000) == v152 )
      goto LABEL_355;
  }
  v154 = v152 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v152 % 0x2717) + 2000) == v152 )
    goto LABEL_354;
  v155 = 1;
  do
  {
    v156 = v155;
    v154 = (int)(v154 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v154 + 2000) == v152 )
      break;
    ++v155;
  }
  while ( v156 < 1000 );
  v157 = -1;
  if ( v156 < 1000 )
  {
LABEL_354:
    v153 = cur_game + 8 * v154;
LABEL_355:
    v157 = *(_DWORD *)(v153 + 2004);
  }
  if ( *(_DWORD *)(23824 * (v157 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v157 >> 4))
                 + 704) == 10 )
    goto LABEL_393;
  v158 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v158 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v158 <= 0x2716 )
  {
    v159 = cur_game + 8 * v158;
    if ( *(_DWORD *)(v159 + 2000) == v158 )
      goto LABEL_367;
  }
  v160 = v158 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v158 % 0x2717) + 2000) == v158 )
    goto LABEL_366;
  v161 = 1;
  do
  {
    v162 = v161;
    v160 = (int)(v160 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v160 + 2000) == v158 )
      break;
    ++v161;
  }
  while ( v162 < 1000 );
  v163 = -1;
  if ( v162 < 1000 )
  {
LABEL_366:
    v159 = cur_game + 8 * v160;
LABEL_367:
    v163 = *(_DWORD *)(v159 + 2004);
  }
  if ( *(_DWORD *)(23824 * (v163 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v163 >> 4))
                 + 704) == 1 )
    goto LABEL_393;
  v164 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v164 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v164 <= 0x2716 )
  {
    v165 = cur_game + 8 * v164;
    if ( *(_DWORD *)(v165 + 2000) == v164 )
      goto LABEL_379;
  }
  v166 = v164 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v164 % 0x2717) + 2000) == v164 )
    goto LABEL_378;
  v167 = 1;
  do
  {
    v168 = v167;
    v166 = (int)(v166 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v166 + 2000) == v164 )
      break;
    ++v167;
  }
  while ( v168 < 1000 );
  v169 = -1;
  if ( v168 < 1000 )
  {
LABEL_378:
    v165 = cur_game + 8 * v166;
LABEL_379:
    v169 = *(_DWORD *)(v165 + 2004);
  }
  if ( *(_DWORD *)(23824 * (v169 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v169 >> 4))
                 + 704) == 6 )
    goto LABEL_393;
  v170 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v170 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v170 <= 0x2716 )
  {
    v171 = cur_game + 8 * v170;
    if ( *(_DWORD *)(v171 + 2000) == v170 )
      goto LABEL_391;
  }
  v172 = v170 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v170 % 0x2717) + 2000) == v170 )
    goto LABEL_390;
  v173 = 1;
  do
  {
    v174 = v173;
    v172 = (int)(v172 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v172 + 2000) == v170 )
      break;
    ++v173;
  }
  while ( v174 < 1000 );
  v175 = -1;
  if ( v174 < 1000 )
  {
LABEL_390:
    v171 = cur_game + 8 * v172;
LABEL_391:
    v175 = *(_DWORD *)(v171 + 2004);
  }
  if ( *(_DWORD *)(23824 * (v175 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v175 >> 4))
                 + 704) == 9 )
    goto LABEL_393;
LABEL_394:
  v145 = (Game *)cur_game;
  if ( !*(_DWORD *)(cur_game + 103272) && dword_44FC2C | dword_44FBA0 )
  {
    if ( rgl_keys[0] )
    {
LABEL_420:
      *((_DWORD *)v145 + 20609) = 2;
      v145 = (Game *)cur_game;
      goto LABEL_421;
    }
    v176 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v176 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v176 > 0x2716 || (v177 = cur_game + 8 * v176, *(_DWORD *)(v177 + 2000) != v176) )
    {
      v178 = v176 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v176 % 0x2717) + 2000) != v176 )
      {
        v179 = 1;
        do
        {
          v180 = v179;
          v178 = (int)(v178 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v178 + 2000) == v176 )
            break;
          ++v179;
        }
        while ( v180 < 1000 );
        v181 = -1;
        if ( v180 >= 1000 )
        {
LABEL_408:
          *(_DWORD *)(23824 * (v181 & 0xF)
                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v181 >> 4))
                    + 704) = 0;
          v182 = *(_DWORD *)(cur_game + 1736);
          if ( *(_DWORD *)(cur_game + 82088) <= v182 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v182 > 0x2716 || (v183 = cur_game + 8 * v182, *(_DWORD *)(v183 + 2000) != v182) )
          {
            v184 = v182 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v182 % 0x2717) + 2000) != v182 )
            {
              v185 = 1;
              do
              {
                v186 = v185;
                v184 = (int)(v184 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v184 + 2000) == v182 )
                  break;
                ++v185;
              }
              while ( v186 < 1000 );
              v187 = -1;
              if ( v186 >= 1000 )
                goto LABEL_419;
            }
            v183 = cur_game + 8 * v184;
          }
          v187 = *(_DWORD *)(v183 + 2004);
LABEL_419:
          Party::update_behavior((Party *)(23824 * (v187 & 0xF)
                                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                     + 4 * (v187 >> 4))));
          v145 = (Game *)cur_game;
          goto LABEL_420;
        }
      }
      v177 = cur_game + 8 * v178;
    }
    v181 = *(_DWORD *)(v177 + 2004);
    goto LABEL_408;
  }
LABEL_421:
  Game::tick(v145, a2);
  v188 = (float)(-0.17 / *(float *)&dword_3F35B0) * 10.555;
  if ( (_BYTE)word_3EA918 )
  {
    v189 = &stru_140A8;
    if ( (unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5 )
    {
      v190 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      if ( v190 < 1.0 )
        v190 = 1.0;
      v188 = v188 / v190;
    }
  }
  else
  {
    v189 = &stru_140A8;
  }
  v191 = *((float *)this + 266)
       + (float)((float)((float)(v188 * *((float *)this + 254)) + (float)(*((float *)this + 258) * -1.1194))
               + (float)(*((float *)this + 262) * -4.096));
  v192 = *((float *)this + 267)
       + (float)((float)((float)(v188 * *((float *)this + 255)) + (float)(*((float *)this + 259) * -1.1194))
               + (float)(*((float *)this + 263) * -4.096));
  *(float *)&v208[12] = *((float *)this + 265)
                      + (float)((float)((float)(v188 * *((float *)this + 253))
                                      + (float)(*((float *)this + 257) * -1.1194))
                              + (float)(*((float *)this + 261) * -4.096));
  *(float *)&v208[13] = v191;
  *(float *)&v208[14] = v192;
  v208[0] = 1091043328;
  v208[1] = 0;
  v208[2] = 0;
  v208[4] = 0;
  v208[5] = 1091043328;
  v208[6] = 0;
  v208[8] = 0;
  v208[9] = 0;
  v208[10] = 1091043328;
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(&stru_198A8.st_info + cur_game) + 96))(
    *(_DWORD *)(&stru_198A8.st_info + cur_game),
    v208);
  v193 = **(_DWORD **)(*(_DWORD *)(&stru_198A8.st_info + cur_game) + 256);
  *(_DWORD *)(v193 + 704) = 200;
  *(_BYTE *)(v193 + 781) = 0;
  v194 = rgl_keys[0];
  if ( rgl_keys[0] )
    v194 = 1;
  if ( !dword_44FF2C
    && ((dword_4511BC != 0) & (unsigned __int8)v194 & (dword_44FB2C != 0)) == 1
    && !*(_DWORD *)(cur_game + 103272) )
  {
    *(_DWORD *)(cur_game + 103276) = *(_DWORD *)(cur_game + 103276) == 0;
  }
  if ( *(_DWORD *)(cur_game + 103276) )
  {
    v195 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&v189->st_name + cur_game) <= v195 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v195 > 0x2716 || (v196 = cur_game + 8 * v195, *(_DWORD *)(v196 + 2000) != v195) )
    {
      v197 = v195 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v195 % 0x2717) + 2000) != v195 )
      {
        v198 = 1;
        do
        {
          v199 = v198;
          v197 = (int)(v197 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v197 + 2000) == v195 )
            break;
          ++v198;
        }
        while ( v199 < 1000 );
        v200 = -1;
        if ( v199 >= 1000 )
        {
LABEL_446:
          v201 = *(_DWORD *)(cur_game + 1736);
          v202 = *(float *)(23824 * (v200 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v200 >> 4))
                          + 304);
          if ( *(unsigned __int32 *)((char *)&v189->st_name + cur_game) <= v201 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v201 > 0x2716 || (v203 = cur_game + 8 * v201, *(_DWORD *)(v203 + 2000) != v201) )
          {
            v204 = v201 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v201 % 0x2717) + 2000) != v201 )
            {
              v205 = 1;
              do
              {
                v206 = v205;
                v204 = (int)(v204 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v204 + 2000) == v201 )
                  break;
                ++v205;
              }
              while ( v206 < 1000 );
              v207 = -1;
              if ( v206 >= 1000 )
                goto LABEL_457;
            }
            v203 = cur_game + 8 * v204;
          }
          v207 = *(_DWORD *)(v203 + 2004);
LABEL_457:
          snprintf(
            v238,
            0x200u,
            "Position: %3.2f, %3.2f ;",
            v202,
            *(float *)(23824 * (v207 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v207 >> 4))
                     + 308));
          rglString::rglString((rglString *)&v235, ";-------------------;");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)&v235);
          rglString::~rglString((rglString *)&v235);
          rglString::rglString((rglString *)v233, " ");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)v233);
          rglString::~rglString((rglString *)v233);
          if ( byte_44F798 )
            (*(void (**)(void))(rgl_debug + 104))();
          rglString::rglString((rglString *)&v235, v238);
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)&v235);
          rglString::~rglString((rglString *)&v235);
          rglString::rglString((rglString *)v233, " ");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)v233);
          rglString::~rglString((rglString *)v233);
          if ( byte_44F798 )
            (*(void (**)(void))(rgl_debug + 104))();
          rglString::rglString((rglString *)v232, ";-------------------;");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)v232);
          rglString::~rglString((rglString *)v232);
          rglString::rglString((rglString *)v231, " ");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)v231);
          rglString::~rglString((rglString *)v231);
          if ( byte_44F798 )
            (*(void (**)(void))(rgl_debug + 104))();
          return _stack_chk_guard;
        }
      }
      v196 = cur_game + 8 * v197;
    }
    v200 = *(_DWORD *)(v196 + 2004);
    goto LABEL_446;
  }
  return _stack_chk_guard;
}
