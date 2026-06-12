/*
 * func-name: _Z21process_ini_file_stepRKiS0_b
 * func-address: 0x245b24
 * export-type: decompile
 * callers: 0x2486b8
 * callees: 0x512bc, 0x5167c, 0x51c88, 0x1f42e4, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e270
 */

int __fastcall process_ini_file_step(const int *a1, int *a2, int a3)
{
  int v5; // r0
  _DWORD *v6; // r2
  int *v7; // r4
  int v8; // r2
  int v9; // r0
  int v10; // r0
  char *v12; // r0
  char *v13; // r0
  float v14; // s0
  int (*v15)(void); // r2
  char *v16; // r0
  float v17; // s0
  char *v18; // r0
  float v19; // s0
  char *v20; // r0
  float v21; // s0
  char *v22; // r0
  float v23; // s0
  char *v24; // r0
  float v25; // s0
  char *v26; // r0
  float v27; // s0
  char *v28; // r0
  float v29; // s0
  float v30; // s2
  char *v31; // r0
  float v32; // s0
  float v33; // s2
  char *v34; // r0
  const char *v35; // r3
  int v36; // r1
  char *v37; // r0
  char *v38; // r0
  float v39; // s0
  char *v40; // r0
  float v41; // s0
  char *v42; // r0
  float v43; // s0
  char *v44; // r0
  float v45; // s0
  char *v46; // r0
  float v47; // s0
  char *v48; // r0
  float v49; // s0
  char *v50; // r0
  float v51; // s0
  char *v52; // r0
  float v53; // s0
  char *v54; // r0
  float v55; // s0
  char *v56; // r0
  char *v57; // r0
  char *v58; // r0
  char *v59; // r0
  float v60; // s0
  float v61; // s2
  char *v62; // r0
  float v63; // s0
  char *v64; // r0
  float v65; // s0
  char *v66; // r0
  float v67; // s0
  char *v68; // r0
  float v69; // s0
  char *v70; // r0
  float v71; // s0
  int v72; // r1
  const char *v73; // r3
  char *v74; // r0
  float v75; // s0
  int v76; // r1
  const char *v77; // r3
  char *v78; // r0
  float v79; // s0
  int (*v80)(void); // r2
  char *v81; // r0
  float v82; // s0
  int *v83; // r0
  int v84; // r1
  char *v85; // r3
  char *v86; // r0
  float v87; // s0
  char *v88; // r0
  float v89; // s0
  char *v90; // r0
  float v91; // s0
  char *v92; // r0
  float v93; // s0
  char *v94; // r0
  float v95; // s0
  char *v96; // r0
  float v97; // s0
  char *v98; // r0
  float v99; // s0
  char *v100; // r0
  float v101; // s0
  char *v102; // r0
  char *v103; // r0
  char *v104; // r0
  char *v105; // r0
  int **v106; // r1
  char *v107; // r0
  char *v108; // r0
  char *v109; // r0
  char *v110; // r0
  char *v111; // r0
  char *v112; // r0
  char *v113; // r0
  char *v114; // r0
  char *v115; // r0
  int v116; // r0
  char *v117; // r0
  char *v118; // r0
  char *v119; // r0
  char *v120; // r0
  char *v121; // r0
  char *v122; // r0
  char *v123; // r0
  char *v124; // r0
  char *v125; // r0
  int v126; // r0
  void *v127; // r1
  char *v128; // r0
  char *v129; // r0
  char *v130; // r0
  char *v131; // r0
  char *v132; // r0
  char *v133; // r0
  char *v134; // r0
  char *v135; // r0
  char *v136; // r0
  char *v137; // r0
  char *v138; // r0
  char *v139; // r0
  char *v140; // r0
  char *v141; // r0
  char *v142; // r0
  float v143; // s0
  char *v144; // r0
  char *v145; // r0
  char *v146; // r0
  char *v147; // r0
  char *v148; // r0
  char *v149; // r0
  char *v150; // r0
  char *v151; // r0
  char *v152; // r0
  char *v153; // r0
  char *v154; // r0
  char *v155; // r0
  char *v156; // r0
  float v157; // s0
  char *v158; // r0
  float v159; // s0
  char *v160; // r0
  float v161; // s0
  char *v162; // r0
  float v163; // s0
  char *v164; // r0
  float v165; // s0
  char *v166; // r0
  int *v167; // r4
  char *v168; // r0
  int v169; // r0
  int v170[36]; // [sp+0h] [bp-138h] BYREF
  int v171[37]; // [sp+90h] [bp-A8h] BYREF

  rglString::rglString((rglString *)v171);
  rglString::rglString((rglString *)v170);
  v5 = *a2;
  if ( a3 == 1 )
  {
    if ( v5 >= 0 && dword_691494 > v5 )
    {
      v6 = &compatibility_ini_ptr;
LABEL_8:
      v7 = (int *)(*v6 + 288 * v5);
      rglString::operator=(v171, v7);
      rglString::operator=(v170, v7 + 36);
    }
  }
  else if ( v5 >= 0 && dword_571490 > v5 )
  {
    v6 = &module_info_ini_ptr;
    goto LABEL_8;
  }
  if ( rglString::operator==((int)v171, "load_resource") || rglString::operator==((int)v171, "load_resource_nofast") )
  {
    v8 = 0;
LABEL_15:
    rglResource_manager::process_stream((rglResource_manager *)rgl_rm, (const rglString *)v170, v8, 0);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "load_mod_resource") || rglString::operator==((int)v171, "load_module_resource") )
  {
    v9 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Loading Module Resource ");
    v10 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v9 + 12))(v9, v170);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v10 + 16))(v10, "\n");
    v8 = 1;
    goto LABEL_15;
  }
  if ( rglString::operator==((int)v171, "compatible_with_warband") )
  {
    v12 = rglString::char_p((rglString *)v170);
    dword_4512F4 = atoi(v12);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "time_multiplier") )
  {
    v13 = rglString::char_p((rglString *)v170);
    v14 = strtod(v13, 0);
    flt_451300 = v14;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting Time Multiplier = ")
                          + 44);
LABEL_99:
    v83 = (int *)v15();
    v84 = *v83;
    v85 = "\n";
LABEL_100:
    (*(void (__fastcall **)(int *, char *))(v84 + 16))(v83, v85);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "armor_soak_factor_against_cut") )
  {
    v16 = rglString::char_p((rglString *)v170);
    v17 = strtod(v16, 0);
    flt_451378 = v17;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting armor_soak_factor_against_cut = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "armor_soak_factor_against_pierce") )
  {
    v18 = rglString::char_p((rglString *)v170);
    v19 = strtod(v18, 0);
    flt_45137C = v19;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting armor_soak_factor_against_pierce = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "armor_soak_factor_against_blunt") )
  {
    v20 = rglString::char_p((rglString *)v170);
    v21 = strtod(v20, 0);
    flt_451380 = v21;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting armor_soak_factor_against_blunt = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "armor_reduction_factor_against_cut") )
  {
    v22 = rglString::char_p((rglString *)v170);
    v23 = strtod(v22, 0);
    flt_451384 = v23;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting armor_reduction_factor_against_cut = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "armor_reduction_factor_against_pierce") )
  {
    v24 = rglString::char_p((rglString *)v170);
    v25 = strtod(v24, 0);
    flt_451388 = v25;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting armor_reduction_factor_against_pierce = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "armor_reduction_factor_against_blunt") )
  {
    v26 = rglString::char_p((rglString *)v170);
    v27 = strtod(v26, 0);
    flt_45138C = v27;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting armor_reduction_factor_against_blunt = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "missile_damage_speed_power") )
  {
    v28 = rglString::char_p((rglString *)v170);
    v29 = 1.0;
    v30 = strtod(v28, 0);
    if ( v30 >= 1.0 )
    {
      if ( v30 >= 2.0 )
        v30 = 2.0;
      v29 = v30;
    }
    dword_451390 = LODWORD(v29);
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting missile_damage_speed_power = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "melee_damage_speed_power") )
  {
    v31 = rglString::char_p((rglString *)v170);
    v32 = 1.0;
    v33 = strtod(v31, 0);
    if ( v33 >= 1.0 )
    {
      if ( v33 >= 2.0 )
        v33 = 2.0;
      v32 = v33;
    }
    dword_451394 = LODWORD(v32);
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting melee_damage_speed_power = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "multiplayer_walk_enabled") )
  {
    v34 = rglString::char_p((rglString *)v170);
    dword_451398 = atoi(v34);
    v35 = "Setting multiplayer_walk_enabled = ";
    v36 = rgl_log;
LABEL_153:
    v80 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(v36 + 16))(&rgl_log, v35) + 24);
    goto LABEL_154;
  }
  if ( rglString::operator==((int)v171, "mission_object_prune_time") )
  {
    v37 = rglString::char_p((rglString *)v170);
    LODWORD(flt_45139C) = atoi(v37);
    v35 = "Setting mission_object_prune_time = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "damage_interrupt_attack_treshold")
    || rglString::operator==((int)v171, "damage_interrupt_attack_threshold") )
  {
    v38 = rglString::char_p((rglString *)v170);
    v39 = strtod(v38, 0);
    flt_451370 = v39;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting damage_interrupt_attack_treshold = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "damage_interrupt_attack_threshold_mp") )
  {
    v40 = rglString::char_p((rglString *)v170);
    v41 = strtod(v40, 0);
    flt_451374 = v41;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting damage_interrupt_attack_treshold_mp = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "horse_charge_damage_multiplier") )
  {
    v42 = rglString::char_p((rglString *)v170);
    v43 = strtod(v42, 0);
    flt_4513A0 = v43;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting horse_charge_damage_multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "couched_lance_damage_multiplier") )
  {
    v44 = rglString::char_p((rglString *)v170);
    v45 = strtod(v44, 0);
    flt_4513A4 = v45;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting couched_lance_damage_multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "fall_damage_multiplier") )
  {
    v46 = rglString::char_p((rglString *)v170);
    v47 = strtod(v46, 0);
    flt_4513A8 = v47;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting fall_damage_multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "shield_penetration_offset") )
  {
    v48 = rglString::char_p((rglString *)v170);
    v49 = strtod(v48, 0);
    flt_4513AC = v49;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting shield_penetration_offset = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "shield_penetration_factor") )
  {
    v50 = rglString::char_p((rglString *)v170);
    v51 = strtod(v50, 0);
    flt_4513B0 = v51;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting shield_penetration_factor = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "seeing_range") )
  {
    v52 = rglString::char_p((rglString *)v170);
    v53 = strtod(v52, 0);
    flt_451304 = v53;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting Seeing Range Multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "track_spotting_multiplier") )
  {
    v54 = rglString::char_p((rglString *)v170);
    v55 = strtod(v54, 0);
    flt_451308 = v55;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting Track Spotting Multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "blood_multiplier") )
    goto LABEL_16;
  if ( rglString::operator==((int)v171, "skill_leadership_bonus") )
  {
    v56 = rglString::char_p((rglString *)v170);
    dword_451310 = atoi(v56);
    v35 = "Setting Skill Leadership Bonus = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "skill_prisoner_management_bonus") )
  {
    v57 = rglString::char_p((rglString *)v170);
    dword_451314 = atoi(v57);
    v35 = "Setting Skill Prisoner Management Bonus = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "base_companion_limit") )
  {
    v58 = rglString::char_p((rglString *)v170);
    dword_451318 = atoi(v58);
    v35 = "Setting Base Companion Limit = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "player_xp_multiplier") )
  {
    v59 = rglString::char_p((rglString *)v170);
    v60 = 1.0;
    v61 = strtod(v59, 0);
    if ( v61 >= 1.0 )
    {
      if ( v61 >= 10.0 )
        v61 = 10.0;
      v60 = v61;
    }
    flt_45131C = v60;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting player_xp_multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "hero_xp_multiplier") )
  {
    v62 = rglString::char_p((rglString *)v170);
    v63 = strtod(v62, 0);
    flt_451320 = v63;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting hero_xp_multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "regulars_xp_multiplier") )
  {
    v64 = rglString::char_p((rglString *)v170);
    v65 = strtod(v64, 0);
    flt_451324 = v65;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting regulars_xp_multiplier = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "hero_wounded_treshold") )
  {
    v66 = rglString::char_p((rglString *)v170);
    v67 = strtod(v66, 0);
    flt_451328 = v67;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting hero_wounded_treshold = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "player_wounded_treshold") )
  {
    v68 = rglString::char_p((rglString *)v170);
    v69 = strtod(v68, 0);
    flt_45132C = v69;
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Setting player_wounded_treshold = ")
                          + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "map_min_x") )
  {
    v70 = rglString::char_p((rglString *)v170);
    v71 = strtod(v70, 0);
    map_valid_min = v71;
    v72 = rgl_log;
    v73 = "Setting Map Min X = ";
LABEL_95:
    v80 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(v72 + 16))(&rgl_log, v73) + 44);
LABEL_154:
    v116 = v80();
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v116 + 16))(v116, "\n");
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_min_y") )
  {
    v74 = rglString::char_p((rglString *)v170);
    v75 = strtod(v74, 0);
    flt_1778744 = v75;
    v76 = rgl_log;
    v77 = "Setting Map Min Y = ";
LABEL_98:
    v15 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(v76 + 16))(&rgl_log, v77) + 44);
    goto LABEL_99;
  }
  if ( rglString::operator==((int)v171, "map_max_x") )
  {
    v78 = rglString::char_p((rglString *)v170);
    v79 = strtod(v78, 0);
    map_valid_max = v79;
    v72 = rgl_log;
    v73 = "Setting Map Max X = ";
    goto LABEL_95;
  }
  if ( rglString::operator==((int)v171, "map_max_y") )
  {
    v81 = rglString::char_p((rglString *)v170);
    v82 = strtod(v81, 0);
    flt_177873C = v82;
    v76 = rgl_log;
    v77 = "Setting Map Max Y = ";
    goto LABEL_98;
  }
  if ( rglString::operator==((int)v171, "map_sea_direction") )
  {
    v86 = rglString::char_p((rglString *)v170);
    v87 = strtod(v86, 0);
    flt_451334 = v87;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_sea_wave_rotation") )
  {
    v88 = rglString::char_p((rglString *)v170);
    v89 = strtod(v88, 0);
    flt_451338 = v89;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_sea_speed_x") )
  {
    v90 = rglString::char_p((rglString *)v170);
    v91 = strtod(v90, 0);
    flt_45133C = v91;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_sea_speed_y") )
  {
    v92 = rglString::char_p((rglString *)v170);
    v93 = strtod(v92, 0);
    flt_451340 = -v93;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_river_direction") )
  {
    v94 = rglString::char_p((rglString *)v170);
    v95 = strtod(v94, 0);
    flt_451344 = v95;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_river_speed_x") )
  {
    v96 = rglString::char_p((rglString *)v170);
    v97 = strtod(v96, 0);
    flt_451348 = v97;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_river_speed_y") )
  {
    v98 = rglString::char_p((rglString *)v170);
    v99 = strtod(v98, 0);
    flt_45134C = -v99;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_max_distance") )
  {
    v100 = rglString::char_p((rglString *)v170);
    v101 = strtod(v100, 0);
    flt_451350 = v101;
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_tree_types") )
  {
    v102 = rglString::char_p((rglString *)v170);
    dword_451354 = atoi(v102);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_snow_tree_types") )
  {
    v103 = rglString::char_p((rglString *)v170);
    dword_451358 = atoi(v103);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_steppe_tree_types") )
  {
    v104 = rglString::char_p((rglString *)v170);
    dword_45135C = atoi(v104);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "map_desert_tree_types") )
  {
    v105 = rglString::char_p((rglString *)v170);
    dword_451360 = atoi(v105);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "display_wp_one_handed") )
  {
    v106 = &option_display_wp_ptr;
    goto LABEL_249;
  }
  if ( rglString::operator==((int)v171, "display_wp_two_handed") )
  {
    v107 = rglString::char_p((rglString *)v170);
    dword_177874C = atoi(v107);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "display_wp_polearms") )
  {
    v108 = rglString::char_p((rglString *)v170);
    dword_1778750 = atoi(v108);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "display_wp_archery") )
  {
    v109 = rglString::char_p((rglString *)v170);
    dword_1778754 = atoi(v109);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "display_wp_crossbows") )
  {
    v110 = rglString::char_p((rglString *)v170);
    dword_1778758 = atoi(v110);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "display_wp_throwing") )
  {
    v111 = rglString::char_p((rglString *)v170);
    dword_177875C = atoi(v111);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "display_wp_firearms") )
  {
    v112 = rglString::char_p((rglString *)v170);
    dword_1778760 = atoi(v112);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "module_version") )
  {
    v106 = module_version_no_ptr;
    goto LABEL_249;
  }
  if ( rglString::operator==((int)v171, "compatible_module_version") )
  {
    v106 = compatible_module_version_no_ptr;
    goto LABEL_249;
  }
  if ( rglString::operator==((int)v171, "compatible_savegame_module_version") )
  {
    v106 = (int **)&compatible_savegame_module_version_no_ptr;
    goto LABEL_249;
  }
  if ( rglString::operator==((int)v171, "scan_module_textures") )
  {
    v113 = rglString::char_p((rglString *)v170);
    dword_4512F8 = atoi(v113);
    v35 = "Scan Module Textures = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "scan_module_sounds") )
  {
    v114 = rglString::char_p((rglString *)v170);
    dword_4512FC = atoi(v114);
    v35 = "Scan Module Sounds = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "module_name") )
  {
    rglString::operator=(module_ini_options, v170);
    v80 = *(int (**)(void))(*(_DWORD *)(*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                                         &rgl_log,
                                         "Module_name = ")
                          + 12);
    goto LABEL_154;
  }
  if ( rglString::operator==((int)v171, "num_hints") )
  {
    v115 = rglString::char_p((rglString *)v170);
    dword_451330 = atoi(v115);
    v35 = "Num Hints = ";
    v36 = rgl_log;
    goto LABEL_153;
  }
  if ( rglString::operator==((int)v171, "starting_year") )
  {
    v117 = rglString::char_p((rglString *)v170);
    dword_451364 = atoi(v117);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "starting_month") )
  {
    v118 = rglString::char_p((rglString *)v170);
    dword_451368 = atoi(v118);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "starting_day") )
  {
    v119 = rglString::char_p((rglString *)v170);
    dword_45136C = atoi(v119);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "disable_food_slot") )
  {
    v120 = rglString::char_p((rglString *)v170);
    dword_4513B4 = atoi(v120);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "limit_hair_colors") )
  {
    v121 = rglString::char_p((rglString *)v170);
    dword_4513B8 = atoi(v121);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "show_faction_color") )
  {
    v122 = rglString::char_p((rglString *)v170);
    dword_4513BC = atoi(v122);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "show_quest_notes") )
  {
    v123 = rglString::char_p((rglString *)v170);
    dword_4513C0 = atoi(v123);
    goto LABEL_16;
  }
  if ( rglString::operator==((int)v171, "show_multiplayer_gold") )
  {
    v124 = rglString::char_p((rglString *)v170);
    dword_4513C4 = atoi(v124);
    goto LABEL_16;
  }
  if ( !rglString::operator==((int)v171, "can_crouch") )
  {
    if ( rglString::operator==((int)v171, "use_advanced_formation") )
    {
      v128 = rglString::char_p((rglString *)v170);
      dword_4513CC = atoi(v128);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "can_objects_make_sound") )
    {
      v129 = rglString::char_p((rglString *)v170);
      dword_451400 = atoi(v129);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "disable_zoom") )
    {
      v130 = rglString::char_p((rglString *)v170);
      dword_451404 = atoi(v130);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "use_crossbow_as_firearm") )
    {
      v131 = rglString::char_p((rglString *)v170);
      dword_4513D0 = atoi(v131);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "can_reload_while_moving") )
    {
      v132 = rglString::char_p((rglString *)v170);
      dword_4513D4 = atoi(v132);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "can_run_faster_with_skills") )
    {
      v133 = rglString::char_p((rglString *)v170);
      dword_4513D8 = atoi(v133);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "use_phased_reload") )
    {
      v134 = rglString::char_p((rglString *)v170);
      dword_4513DC = atoi(v134);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "horses_try_running_away") )
    {
      v135 = rglString::char_p((rglString *)v170);
      dword_4513E0 = atoi(v135);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "horses_rear_with_attack") )
    {
      v136 = rglString::char_p((rglString *)v170);
      dword_4513E4 = atoi(v136);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "sync_ragdoll_effects") )
    {
      v137 = rglString::char_p((rglString *)v170);
      dword_4513F0 = atoi(v137);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "can_adjust_camera_distance") )
    {
      v138 = rglString::char_p((rglString *)v170);
      dword_4513F4 = atoi(v138);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "restrict_attacks_more_in_multiplayer") )
    {
      v139 = rglString::char_p((rglString *)v170);
      dword_4513FC = atoi(v139);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "has_forced_particles") )
    {
      v140 = rglString::char_p((rglString *)v170);
      dword_4513F8 = atoi(v140);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "no_friendly_fire_for_bots") )
    {
      v141 = rglString::char_p((rglString *)v170);
      dword_4513EC = atoi(v141);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "lance_pike_effect_speed") )
    {
      v142 = rglString::char_p((rglString *)v170);
      v143 = strtod(v142, 0);
      flt_4513E8 = v143;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "has_tutorial") )
    {
      v144 = rglString::char_p((rglString *)v170);
      dword_451408 = atoi(v144);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "has_single_player") )
    {
      v145 = rglString::char_p((rglString *)v170);
      dword_45140C = atoi(v145);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "has_multiplayer") )
    {
      v146 = rglString::char_p((rglString *)v170);
      dword_451410 = atoi(v146);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "can_use_scene_props_in_single_player") )
    {
      v147 = rglString::char_p((rglString *)v170);
      dword_451414 = atoi(v147);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "disable_attack_while_jumping") )
    {
      v148 = rglString::char_p((rglString *)v170);
      dword_451418 = atoi(v148);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "disable_high_hdr") )
    {
      v149 = rglString::char_p((rglString *)v170);
      dword_45141C = atoi(v149);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "has_accessories_for_female") )
    {
      v150 = rglString::char_p((rglString *)v170);
      dword_451420 = atoi(v150);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "show_party_ids_instead_of_names") )
    {
      v151 = rglString::char_p((rglString *)v170);
      byte_451428 = atoi(v151) != 0;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "auto_create_note_indices") )
    {
      v152 = rglString::char_p((rglString *)v170);
      dword_45142C = atoi(v152);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "dont_load_regular_troop_inventories") )
    {
      v153 = rglString::char_p((rglString *)v170);
      dword_451424 = atoi(v153);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "works_with_version_min") )
    {
      v154 = rglString::char_p((rglString *)v170);
      dword_451430 = atoi(v154);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "works_with_version_max") )
    {
      v155 = rglString::char_p((rglString *)v170);
      dword_451434 = atoi(v155);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "air_friction_arrow") )
    {
      v156 = rglString::char_p((rglString *)v170);
      v157 = strtod(v156, 0);
      flt_451460 = v157;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "air_friction_bullet") )
    {
      v158 = rglString::char_p((rglString *)v170);
      v159 = strtod(v158, 0);
      flt_451464 = v159;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "extra_penetration_factor_soak") )
    {
      v160 = rglString::char_p((rglString *)v170);
      v161 = strtod(v160, 0);
      flt_451468 = v161;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "extra_penetration_factor_reduction") )
    {
      v162 = rglString::char_p((rglString *)v170);
      v163 = strtod(v162, 0);
      flt_45146C = v163;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "crush_through_treshold") )
    {
      v164 = rglString::char_p((rglString *)v170);
      v165 = strtod(v164, 0);
      flt_451470 = v165;
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "screenshot_format") )
    {
      v166 = rglString::char_p((rglString *)v170);
      dword_451474 = atoi(v166);
      goto LABEL_16;
    }
    if ( rglString::operator==((int)v171, "give_performance_warnings") && dword_4511BC )
    {
      v106 = &rgl_give_performance_warnings_ptr;
    }
    else if ( rglString::operator==((int)v171, "dont_supress_initial_warnings") && dword_4511BC )
    {
      v106 = &rgl_dont_supress_initial_warnings_ptr;
    }
    else
    {
      if ( !rglString::operator==((int)v171, "disable_moveable_flag_optimization") )
      {
        if ( v171[3] < 2 )
          goto LABEL_16;
        v169 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                 &rgl_log,
                 "Unrecognized Module_info directive = ");
        v83 = (int *)(*(int (__fastcall **)(int, int *))(*(_DWORD *)v169 + 12))(v169, v171);
        v84 = *v83;
        v85 = ". Skipping.\n";
        goto LABEL_100;
      }
      v106 = rgl_disable_moveable_flag_optimization_ptr;
    }
LABEL_249:
    v167 = *v106;
    v168 = rglString::char_p((rglString *)v170);
    *v167 = atoi(v168);
    goto LABEL_16;
  }
  v125 = rglString::char_p((rglString *)v170);
  v126 = atoi(v125);
  v127 = &dword_1C + 1;
  dword_4513C8 = v126;
  if ( !v126 )
    v127 = &dword_1C;
  off_7B9424 = v127;
LABEL_16:
  rglString::~rglString((rglString *)v170);
  rglString::~rglString((rglString *)v171);
  return _stack_chk_guard;
}
