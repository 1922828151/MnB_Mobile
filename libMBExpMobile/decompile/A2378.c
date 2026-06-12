/*
 * func-name: _ZN5Agent11become_deadERKiRKjS1_S1_S1_iRK7rglVec3i
 * func-address: 0xa2378
 * export-type: decompile
 * callers: 0x97dec, 0xb7998, 0x1555e0, 0x2222ac, 0x22ad3c, 0x22b298
 * callees: 0x512bc, 0x516b8, 0x5a490, 0x6d310, 0x6ddb0, 0x753c8, 0x76ab8, 0x76c44, 0x76c70, 0x7ef68, 0x845d0, 0x9762c, 0xa5254, 0xa53a0, 0xa564c, 0xadec4, 0xce398, 0x141060, 0x14b360, 0x1c1258, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e70c, 0x2131cc, 0x21ada0, 0x221a84
 */

int __fastcall Agent::become_dead(
        Agent *this,
        const int *a2,
        int *a3,
        int *a4,
        _DWORD *a5,
        _DWORD *a6,
        int a7,
        _QWORD *a8,
        int a9)
{
  int v12; // r8
  int v13; // r0
  int v14; // r1
  int v15; // r1
  bool v16; // cc
  int v17; // r1
  int v18; // r1
  unsigned int v19; // r0
  int v20; // s4
  float v21; // s0
  int v22; // s2
  float v23; // s0
  int v24; // s0
  float v25; // s2
  int *v26; // r4
  _BOOL4 v27; // r1
  int v28; // r0
  int v29; // r0
  int v30; // r2
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r6
  const Item *v35; // r6
  int v36; // t1
  float v37; // s0
  char *text; // r0
  int v39; // r5
  unsigned int i; // r0
  int v41; // r1
  int v42; // r7
  _DWORD *v43; // r7
  int v44; // t1
  int v45; // r1
  int v46; // r3
  int v47; // r2
  char *v48; // r1
  int v49; // r0
  rglString *v50; // r6
  const char *v51; // r1
  float v52; // s0
  char *v53; // r0
  float v54; // s16
  int v55; // r0
  int v56; // r1
  int v57; // r3
  __int64 v58; // d17
  _QWORD *v59; // r0
  Agent *v60; // r0
  int v61; // r2
  int v62; // r2
  int v63; // r0
  int v64; // r0
  int v65; // r0
  Agent *v66; // r0
  int v67; // r0
  int v68; // r0
  int v69; // r5
  int v70; // r2
  int v71; // r0
  __int16 v72; // r11
  int v73; // r9
  int v74; // r0
  _BYTE *v75; // r0
  int v76; // t1
  _DWORD *v77; // r1
  int v78; // r4
  _DWORD *v79; // r4
  int v80; // t1
  _DWORD *v81; // r5
  int v82; // r6
  int v83; // r7
  int v84; // r4
  int v85; // r5
  _DWORD *v86; // r5
  int v87; // t1
  _DWORD *v88; // r6
  int v89; // r7
  int v90; // r0
  const rglString *name; // r1
  int v92; // r0
  int v93; // r0
  char *v94; // r3
  unsigned int v95; // r2
  int v96; // r3
  int v97; // r6
  unsigned int v98; // r2
  char *v99; // r0
  const char *v100; // r7
  int v101; // r0
  const rglString *v102; // r5
  unsigned int v103; // r2
  char *v104; // r0
  const char *v105; // r7
  int v106; // r0
  unsigned int v107; // r5
  int v108; // r0
  unsigned int v109; // r0
  int v110; // r3
  int v111; // r7
  int v112; // r1
  int skill_level; // r0
  float v114; // s0
  int v115; // r0
  int v116; // r1
  unsigned int v117; // r2
  int v118; // r4
  int v119; // r5
  _DWORD *v120; // r5
  int v121; // t1
  _DWORD *v122; // r6
  int v123; // r7
  int v124; // r4
  int v125; // r5
  _DWORD *v126; // r5
  int v127; // t1
  _DWORD *v128; // r6
  int v129; // r7
  int v130; // r0
  float v131; // s2
  int v132; // r1
  int v133; // r7
  _DWORD *v134; // r7
  int v135; // r3
  _DWORD *v136; // r0
  int v137; // r1
  unsigned int v138; // r0
  int v139; // r0
  int v140; // r0
  int v141; // r1
  bool v142; // zf
  float *v143; // r6
  __int64 v144; // d17
  float *v145; // r7
  float *v146; // r5
  float v147; // r0
  float v148; // s0
  float v149; // s4
  float v150; // s6
  float v151; // s2
  float v152; // s0
  int v153; // r0
  float v154; // s4
  int v158; // [sp+34h] [bp-1724h]
  int *v159; // [sp+38h] [bp-1720h]
  int v160; // [sp+40h] [bp-1718h] BYREF
  bool v161; // [sp+47h] [bp-1711h] BYREF
  _BYTE v162[144]; // [sp+48h] [bp-1710h] BYREF
  _BYTE v163[144]; // [sp+D8h] [bp-1680h] BYREF
  _BYTE v164[144]; // [sp+168h] [bp-15F0h] BYREF
  _BYTE v165[144]; // [sp+1F8h] [bp-1560h] BYREF
  _BYTE v166[144]; // [sp+288h] [bp-14D0h] BYREF
  char v167; // [sp+318h] [bp-1440h] BYREF
  char v168; // [sp+3A8h] [bp-13B0h] BYREF
  int v169; // [sp+438h] [bp-1320h] BYREF
  int v170; // [sp+4C8h] [bp-1290h] BYREF
  int v171; // [sp+558h] [bp-1200h] BYREF
  int v172; // [sp+5E8h] [bp-1170h] BYREF
  int v173; // [sp+678h] [bp-10E0h] BYREF
  int v174; // [sp+708h] [bp-1050h] BYREF
  int v175; // [sp+798h] [bp-FC0h] BYREF
  int v176; // [sp+828h] [bp-F30h] BYREF
  int v177; // [sp+8B8h] [bp-EA0h] BYREF
  int v178; // [sp+948h] [bp-E10h] BYREF
  int v179; // [sp+9D8h] [bp-D80h] BYREF
  int v180; // [sp+A68h] [bp-CF0h] BYREF
  int v181; // [sp+AF8h] [bp-C60h] BYREF
  int v182; // [sp+B88h] [bp-BD0h] BYREF
  int v183; // [sp+C18h] [bp-B40h] BYREF
  int v184; // [sp+CA8h] [bp-AB0h] BYREF
  int v185; // [sp+D38h] [bp-A20h] BYREF
  int v186; // [sp+DC8h] [bp-990h] BYREF
  int v187; // [sp+E58h] [bp-900h] BYREF
  int v188; // [sp+EE8h] [bp-870h] BYREF
  int v189; // [sp+F78h] [bp-7E0h] BYREF
  int v190; // [sp+1008h] [bp-750h] BYREF
  int v191; // [sp+1098h] [bp-6C0h] BYREF
  int v192; // [sp+1128h] [bp-630h] BYREF
  int v193; // [sp+11B8h] [bp-5A0h] BYREF
  _BYTE v194[144]; // [sp+1248h] [bp-510h] BYREF
  bool v195[40]; // [sp+12D8h] [bp-480h] BYREF
  int v196; // [sp+1368h] [bp-3F0h] BYREF
  int v197; // [sp+136Ch] [bp-3ECh] BYREF
  bool v198; // [sp+1373h] [bp-3E5h] BYREF
  unsigned int v199; // [sp+1374h] [bp-3E4h] BYREF
  int v200; // [sp+1378h] [bp-3E0h] BYREF
  int v201; // [sp+137Ch] [bp-3DCh] BYREF
  int v202; // [sp+1380h] [bp-3D8h] BYREF
  int v203; // [sp+1384h] [bp-3D4h] BYREF
  bool v204; // [sp+138Bh] [bp-3CDh] BYREF
  unsigned int v205; // [sp+138Ch] [bp-3CCh] BYREF
  int v206; // [sp+1390h] [bp-3C8h] BYREF
  int v207; // [sp+1394h] [bp-3C4h] BYREF
  __int64 v208; // [sp+1398h] [bp-3C0h] BYREF
  _BYTE v209[96]; // [sp+13A0h] [bp-3B8h] BYREF
  _DWORD v210[2]; // [sp+1430h] [bp-328h] BYREF
  _BYTE v211[148]; // [sp+1438h] [bp-320h] BYREF
  _BOOL4 v212; // [sp+14CCh] [bp-28Ch] BYREF
  int v213; // [sp+14D0h] [bp-288h] BYREF
  int v214; // [sp+14D4h] [bp-284h] BYREF
  int v215[138]; // [sp+14D8h] [bp-280h] BYREF
  int v216; // [sp+1700h] [bp-58h] BYREF
  int v217; // [sp+1704h] [bp-54h] BYREF
  unsigned int v218; // [sp+1708h] [bp-50h] BYREF
  int death_animation; // [sp+170Ch] [bp-4Ch] BYREF
  int v220; // [sp+1710h] [bp-48h] BYREF
  bool v221; // [sp+1717h] [bp-41h] BYREF
  int v222[16]; // [sp+1718h] [bp-40h] BYREF

  death_animation = a9;
  v218 = *a2;
  v12 = v218;
  if ( (v218 & 0x80000000) == 0 )
  {
    v13 = *(_DWORD *)(cur_mission + 24);
    v14 = 24240 * (v218 & 0xF) + *(_DWORD *)(v13 + ((v218 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v14 + 40) == 1 )
    {
      v15 = *(_DWORD *)(v14 + 276);
      v16 = v15 <= 0;
      if ( v15 >= 0 )
        v16 = *(_DWORD *)(cur_mission + 8) <= v15;
      if ( !v16 && *(_DWORD *)(24240 * (v15 & 0xF) + *(_DWORD *)(v13 + (((unsigned int)v15 >> 2) & 0x3FFFFFFC)) + 4) )
      {
        v12 = v15;
        v218 = v15;
      }
    }
  }
  if ( *((_BYTE *)this + 23712) )
  {
    Agent::become_knocked_down(this, (const int *)&v218);
    return _stack_chk_guard;
  }
  v159 = (int *)((char *)this + 8);
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) && *((_DWORD *)this + 9) != -1 )
  {
    v18 = rgl_cur_msec[2 * *((_DWORD *)this + 94) + 1];
    *((_DWORD *)this + 96) = rgl_cur_msec[2 * *((_DWORD *)this + 94)];
    *((_DWORD *)this + 97) = v18;
    v217 = -1;
    Agent::set_currently_being_used_item_id(this, &v217);
    flt_1777B28 = -1.0;
  }
  else
  {
    v17 = rgl_cur_msec[2 * *((_DWORD *)this + 94) + 1];
    *((_DWORD *)this + 96) = rgl_cur_msec[2 * *((_DWORD *)this + 94)];
    *((_DWORD *)this + 97) = v17;
    v216 = -1;
    Agent::set_currently_being_used_item_id(this, &v216);
  }
  if ( flt_1777B24 >= 0.0 )
    flt_1777B24 = -1.0;
  if ( *((_DWORD *)this + 5985) )
    *((_DWORD *)this + 5985) = 0;
  v19 = (unsigned int)off_7B8FDC;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    if ( *((_DWORD *)this + 10) )
    {
      a7 = *((float *)this + 172) > 3.5;
    }
    else
    {
      a7 = 2;
      death_animation = Agent::get_death_animation(this, a2);
      v19 = (unsigned int)off_7B8FDC;
    }
    if ( (v19 & 0xFFFFFFFE) == 2 )
    {
      v20 = -1035468800;
      v21 = *((float *)this + 5888);
      if ( v21 >= -50.0 )
      {
        if ( v21 >= 50.0 )
          v21 = 50.0;
        v20 = LODWORD(v21);
      }
      v22 = -1035468800;
      *((_DWORD *)this + 5888) = v20;
      v23 = *((float *)this + 5889);
      if ( v23 >= -50.0 )
      {
        if ( v23 >= 50.0 )
          v23 = 50.0;
        v22 = LODWORD(v23);
      }
      v24 = -1035468800;
      *((_DWORD *)this + 5889) = v22;
      v25 = *((float *)this + 5890);
      if ( v25 >= -50.0 )
      {
        if ( v25 >= 50.0 )
          v25 = 50.0;
        v24 = LODWORD(v25);
      }
      *((_DWORD *)this + 5890) = v24;
      v26 = (int *)((char *)this + 23492);
      if ( dword_4513F0 && *v26 >= 0 )
        a7 = 3;
      MPL_event::MPL_event((MPL_event *)v215);
      v27 = 0;
      v28 = *a3;
      v213 = a7;
      v214 = v28;
      v29 = *v26;
      if ( *((_DWORD *)this + 10) == 1 )
      {
        v30 = *((_DWORD *)this + 69);
        if ( v30 >= 0 && *(_DWORD *)(cur_mission + 8) > v30 )
          v27 = *(_DWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC))
                          + 4) != 0;
      }
      v212 = v27;
      Network_manager::get_agent_dead_event(
        (int)&network_manager,
        (int)v215,
        v159,
        (int)a2,
        (int)&v214,
        (unsigned int *)&v213,
        (int)this + 23552,
        &death_animation,
        v29,
        (int)this + 23496,
        (int)&v212,
        a4,
        (int)a5,
        (int)a6);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v215);
    }
  }
  if ( *v159 == *(_DWORD *)(cur_mission + 120) )
  {
    *(Elf32_Rel *)((char *)&stru_504D8 + cur_mission) = 0;
    v31 = cur_mission;
    *(_DWORD *)(cur_mission + 353504) = 0;
    *(_DWORD *)(v31 + 353508) = 0;
  }
  if ( *((_DWORD *)this + 10) == 1 )
  {
    *((_DWORD *)this + 5926) = 0;
    *((_DWORD *)this + 5927) = 0;
    *((_DWORD *)this + 12) = 5;
    *((_DWORD *)this + 5981) = 3;
    v32 = rgl_cur_msec[2 * *((_DWORD *)this + 5944)];
    *((_DWORD *)this + 5947) = rgl_cur_msec[2 * *((_DWORD *)this + 5944) + 1];
    *((_DWORD *)this + 5946) = v32;
    *(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 116) = 1;
    Agent::refresh_label_banner(this);
    if ( *((_DWORD *)this + 69) == *(_DWORD *)(cur_mission + 120)
      && !off_7B8FDC
      && *v159 == *(_DWORD *)(cur_mission + 124)
      && (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0 )
    {
      v33 = *((_DWORD *)this + 163);
      if ( v33 >= 0 && (*(_BYTE *)(item_kinds + 3120 * v33 + 3017) & 0x10) == 0 )
      {
        v34 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756);
        v36 = *(_DWORD *)(v34 + 4008);
        v35 = (const Item *)(v34 + 4008);
        if ( v36 >= 0
          && (*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 4012)
            & 0xFE000000
            | 0x1000000) == 0x1F000000 )
        {
          v37 = (float)(((((unsigned int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3) >> 16)
                       & 0x7FFF)
                      % 0x3DC9)
              / 15817.0;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          if ( v37 < 0.2 )
          {
            rglString::rglString((rglString *)v211, "ui_horse_fell_dead");
            text = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v211);
            v215[0] = -2267563;
            v195[0] = 0;
            rglWindow_manager::post_message_line(
              (rglWindow_manager *)&rgl_window_manager,
              (const rglString *)text,
              v215,
              v195);
            rglString::~rglString((rglString *)v211);
            v210[1] = *((_DWORD *)v35 + 1);
            v210[0] = -1;
            Mission::update_backup_equipment(cur_mission, v35, (const Item *)v210);
            *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 4008) = -1;
          }
        }
        else
        {
          v52 = (float)(((((unsigned int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3) >> 16)
                       & 0x7FFF)
                      % 0x3DC9)
              / 15817.0;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          if ( v52 < 0.2 )
          {
            rglString::rglString((rglString *)v209, "ui_horse_crippled");
            v53 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v209);
            v215[0] = -1131589;
            v195[0] = 0;
            rglWindow_manager::post_message_line(
              (rglWindow_manager *)&rgl_window_manager,
              (const rglString *)v53,
              v215,
              v195);
            rglString::~rglString((rglString *)v209);
            v208 = *(_QWORD *)v35;
            Item::set_modifier((Item *)&v208, 30);
            Mission::update_backup_equipment(cur_mission, v35, (const Item *)&v208);
            Item::set_modifier(
              (Item *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 4008),
              30);
          }
        }
      }
    }
    if ( a7 == 1 )
    {
      v206 = 569;
      v207 = 0;
      Agent::set_action_channel(this, &v207, &v206);
      v205 = 4;
      v204 = 0;
      Agent::setup_sound_sample((int)this, &v205, &v204);
      v54 = 1.0;
      *((_QWORD *)this + 39) = &aAinputeventGet_0[*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] + 8];
      v55 = *((_DWORD *)this + 69);
      if ( v55 >= 0 && *(_DWORD *)(cur_mission + 8) > v55 )
      {
        v56 = *(_DWORD *)(cur_mission + 24);
        v57 = *(_DWORD *)(v56 + (((unsigned int)v55 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF) + v57 + 4) )
        {
          v158 = v12;
          if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
          {
            v58 = a8[1];
            v59 = (_QWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF) + v57 + 23552);
            *v59 = *a8;
            v59[1] = v58;
            v55 = *((_DWORD *)this + 69);
            v56 = *(_DWORD *)(cur_mission + 24);
          }
          v60 = (Agent *)(24240 * (v55 & 0xF) + *(_DWORD *)(v56 + (((unsigned int)v55 >> 2) & 0x3FFFFFFC)));
          v202 = 438;
          v203 = 0;
          Agent::set_action_channel(v60, &v203, &v202);
          v61 = 24240 * (*((_DWORD *)this + 69) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
          *(_QWORD *)(v61 + 23536) = 0;
          *(_DWORD *)(v61 + 23544) = 0;
          v62 = 24240 * (*((_DWORD *)this + 69) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
          *(_QWORD *)(v62 + 312) = &aAinputeventGet_0[*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v62 + 304)] + 8];
          *(_DWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC))
                    + 320) = -1;
          v63 = 24240 * (*((_DWORD *)this + 69) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
LABEL_93:
          *(_DWORD *)(v63 + 292) &= ~1u;
LABEL_95:
          v69 = -1;
          v70 = (int)(float)(v54 * -100000.0);
          if ( v54 >= 0.01 )
            v69 = (int)(float)(v54 * -100000.0) >> 31;
          else
            v70 = -100000;
          *((_QWORD *)this + 3016) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6030)] - __PAIR64__(v69, v70);
          v71 = *((_DWORD *)this + 69);
          if ( v71 >= 0 && *(_DWORD *)(cur_mission + 8) > v71 )
          {
            v72 = v71 & 0xF;
            v73 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v71 >> 2) & 0x3FFFFFFC));
            v74 = 24240 * (*((_DWORD *)this + 69) & 0xF) + v73;
            if ( *(_DWORD *)(v74 + 4) )
            {
              v76 = *(unsigned __int8 *)(v74 + 23768);
              v75 = (_BYTE *)(v74 + 23768);
              if ( !v76 )
              {
                *(_QWORD *)(24240 * v72 + v73 + 23760) = &aZn11rglmeshLod_1[*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(24240 * v72 + v73 + 23752)]
                                                                          + 40];
                *v75 = 1;
              }
              if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)
                || (v77 = (_DWORD *)(24240 * v72 + v73),
                    v77[25] = *a4,
                    v77[26] = *a5,
                    v77[27] = *a6,
                    off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)) )
              {
                qword_7B2060 = *(int *)(24240 * v72 + v73 + 8);
                LODWORD(qword_7B2068) = *v159;
                qword_7B2068 = (int)qword_7B2068;
                v78 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                v80 = *(_DWORD *)(v78 + 460);
                v79 = (_DWORD *)(v78 + 460);
                if ( v80 >= 1 )
                {
                  v81 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                  v82 = 0;
                  v83 = 0;
                  do
                  {
                    Trigger::tick((Trigger *)(*v81 + v82), -56);
                    v82 += 376;
                    ++v83;
                  }
                  while ( v83 < *v79 );
                }
              }
              *(_DWORD *)(24240 * v72 + v73 + 272) = -1;
            }
          }
          v84 = 0;
          *((_DWORD *)this + 69) = -1;
          LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
          qword_7B2060 = (int)qword_7B2060;
          qword_7B2068 = v158;
          qword_7B2070 = 0;
          v85 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
          v87 = *(_DWORD *)(v85 + 460);
          v86 = (_DWORD *)(v85 + 460);
          if ( v87 >= 1 )
          {
            v88 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
            v89 = 0;
            do
            {
              Trigger::tick((Trigger *)(*v88 + v84), -26);
              v84 += 376;
              ++v89;
            }
            while ( v89 < *v86 );
          }
          goto LABEL_217;
        }
      }
    }
    else
    {
      v200 = 568;
      v201 = 0;
      Agent::set_action_channel(this, &v201, &v200);
      v199 = 4;
      v198 = 0;
      Agent::setup_sound_sample((int)this, &v199, &v198);
      v64 = *((_DWORD *)this + 69);
      v54 = *(float *)(*(_DWORD *)(actions + 175088) + 280);
      if ( v64 >= 0 && *(_DWORD *)(cur_mission + 8) > v64 )
      {
        v158 = v12;
        v65 = 24240 * (*((_DWORD *)this + 69) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
        if ( !*(_DWORD *)(v65 + 4) )
          goto LABEL_95;
        *(_QWORD *)(v65 + 23552) = 0;
        *(_DWORD *)(v65 + 23560) = 0;
        v66 = (Agent *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC)));
        v196 = 437;
        v197 = 0;
        Agent::set_action_channel(v66, &v197, &v196);
        v67 = 24240 * (*((_DWORD *)this + 69) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
        *(_QWORD *)(v67 + 23536) = 0;
        *(_DWORD *)(v67 + 23544) = 0;
        v68 = 24240 * (*((_DWORD *)this + 69) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
        *(_QWORD *)(v68 + 312) = &aAinputeventGet_0[*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v68 + 304)] + 8];
        *(_DWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC))
                  + 320) = -1;
        v63 = 24240 * (*((_DWORD *)this + 69) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
        goto LABEL_93;
      }
    }
    v158 = v12;
    goto LABEL_95;
  }
  v39 = cur_mission;
  i = 0;
  v41 = *(_DWORD *)(cur_mission + 4);
  if ( v41 >= 1 )
  {
    for ( i = 0; (int)i < v41; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v41 )
  {
LABEL_61:
    v42 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v39 + 24) + ((i >> 2) & 0x3FFFFFFC));
    v44 = *(_DWORD *)(v42 + 280);
    v43 = (_DWORD *)(v42 + 280);
    if ( v44 == *v159 )
    {
      *v43 = -1;
      v39 = cur_mission;
    }
    while ( (signed int)++i < *(_DWORD *)(v39 + 4) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v39 + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_61;
    }
  }
  if ( off_7B8FDC && dword_451164 )
  {
    rglString::rglString((rglString *)v195);
    rglString::rglString((rglString *)v194, "");
    if ( v12 < 0 || v12 == *v159 )
    {
LABEL_78:
      switch ( *a3 )
      {
        case 0:
          v50 = (rglString *)&v193;
          v51 = " <img=ico_headshot> ";
          goto LABEL_140;
        case 1:
          v50 = (rglString *)&v192;
          v51 = " <img=ico_couchedlance> ";
          goto LABEL_140;
        case 2:
          v50 = (rglString *)&v191;
          v51 = " <img=ico_punch> ";
          goto LABEL_140;
        case 3:
          v50 = (rglString *)&v190;
          v51 = " <img=ico_horseimpact> ";
          goto LABEL_140;
        case 4:
          v50 = (rglString *)&v189;
          v51 = " <img=ico_bow> ";
          goto LABEL_140;
        case 5:
          v50 = (rglString *)&v188;
          v51 = " <img=ico_crossbow> ";
          goto LABEL_140;
        case 6:
          v50 = (rglString *)&v187;
          v51 = " <img=ico_axethrow> ";
          goto LABEL_140;
        case 7:
          v50 = (rglString *)&v186;
          v51 = " <img=ico_knifethrow> ";
          goto LABEL_140;
        case 8:
          v50 = (rglString *)&v185;
          v51 = " <img=ico_javelin> ";
          goto LABEL_140;
        case 9:
          v50 = (rglString *)&v184;
          v51 = " <img=ico_stonethrow> ";
          goto LABEL_140;
        case 10:
          v50 = (rglString *)&v183;
          v51 = " <img=ico_pistol> ";
          goto LABEL_140;
        case 11:
          v50 = (rglString *)&v182;
          v51 = " <img=ico_musket> ";
          goto LABEL_140;
        case 12:
          v50 = (rglString *)&v181;
          v51 = " <img=ico_swordone> ";
          goto LABEL_140;
        case 13:
          v50 = (rglString *)&v180;
          v51 = " <img=ico_swordtwo> ";
          goto LABEL_140;
        case 14:
          v50 = (rglString *)&v179;
          v51 = " <img=ico_axeone> ";
          goto LABEL_140;
        case 15:
          v50 = (rglString *)&v178;
          v51 = " <img=ico_axetwo> ";
          goto LABEL_140;
        case 16:
          v50 = (rglString *)&v177;
          v51 = " <img=ico_blunt> ";
          goto LABEL_140;
        case 17:
          v50 = (rglString *)&v174;
          v51 = " <img=ico_spear> ";
          goto LABEL_140;
        case 18:
          v50 = (rglString *)&v176;
          v51 = " <img=ico_morningstar> ";
          goto LABEL_140;
        case 19:
          v50 = (rglString *)&v175;
          v51 = " <img=ico_maul> ";
          goto LABEL_140;
        case 20:
          v50 = (rglString *)&v173;
          v51 = " <img=ico_custom_1> ";
          goto LABEL_140;
        case 21:
          v50 = (rglString *)&v172;
          v51 = " <img=ico_custom_2> ";
          goto LABEL_140;
        case 22:
          v50 = (rglString *)&v171;
          v51 = " <img=ico_custom_3> ";
          goto LABEL_140;
        case 23:
          v50 = (rglString *)&v170;
          v51 = " <img=ico_custom_4> ";
          goto LABEL_140;
        case 24:
          v50 = (rglString *)&v169;
          v51 = " <img=ico_custom_5> ";
          goto LABEL_140;
        case 25:
          v50 = (rglString *)&v168;
          v51 = " <img=ico_custom_6> ";
          goto LABEL_140;
        case 26:
          v50 = (rglString *)&v167;
          v51 = " <img=ico_custom_7> ";
LABEL_140:
          rglString::rglString(v50, v51);
          rglString::append((rglString *)v195, v50);
          rglString::~rglString(v50);
          break;
        default:
          break;
      }
      v90 = *((_DWORD *)this + 14);
      if ( v90 < 0 )
      {
        v92 = *((_DWORD *)this + 162);
        if ( v92 < 0 )
        {
          rglString::rglString((rglString *)v166, "unknown");
          rglString::append((rglString *)v195, (const rglString *)v166);
          rglString::~rglString((rglString *)v166);
          goto LABEL_146;
        }
        name = (const rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v92));
      }
      else
      {
        name = (const rglString *)((char *)&multiplayer_data[15463] + v90 * (_DWORD)&stru_101D8);
      }
      rglString::append((rglString *)v195, name);
LABEL_146:
      v93 = -1;
      if ( v12 < 0 )
        goto LABEL_155;
      v94 = (char *)multiplayer_data + dword_7BADA0 * (_DWORD)&stru_101D8;
      v95 = *((_DWORD *)v94 + 15565);
      v96 = *((_DWORD *)v94 + 15563);
      v93 = *(_DWORD *)(24240 * (v12 & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v12 >> 2) & 0x3FFFFFFC))
                      + 1088);
      if ( v95 > 1 )
        v95 = 0;
      if ( (unsigned int)v93 > 7 )
        v93 = 7;
      if ( v96 == v12 || *(_DWORD *)(cur_mission + 48 * v95 + 4 * v93 + 45636) == 1 )
      {
        if ( v12 == *v159 )
        {
          v97 = -48094;
LABEL_169:
          v215[0] = v97;
          LOBYTE(v222[0]) = 0;
          rglWindow_manager::post_message_line(
            (rglWindow_manager *)&rgl_window_manager,
            (const rglString *)v195,
            v215,
            (const bool *)v222);
          rglString::~rglString((rglString *)v194);
          rglString::~rglString((rglString *)v195);
          v39 = cur_mission;
          goto LABEL_170;
        }
        v97 = -13378287;
        v103 = *((_DWORD *)this + 272);
        if ( v103 > 7 )
          v103 = 7;
        if ( *(_DWORD *)(cur_mission + 48 * v103 + 4 * v93 + 45636) != 1 || *(_BYTE *)(cur_mission + 50388) )
          goto LABEL_169;
        rglString::rglString((rglString *)v165, "ui_value_killed_teammate");
        v104 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v165);
        v105 = (const char *)rglString::char_p((rglString *)v104);
        v106 = rglString::char_p((rglString *)v194);
        rgl_snprintf((char *)v215, 0x200u, v105, v106);
        rglString::~rglString((rglString *)v165);
        v102 = (const rglString *)v164;
        rglString::rglString((rglString *)v164, (const char *)v215);
        v97 = -7859968;
      }
      else
      {
LABEL_155:
        if ( v12 == *v159 )
        {
          v97 = -13378287;
          goto LABEL_169;
        }
        v97 = -48094;
        if ( v93 < 0 )
          goto LABEL_169;
        v98 = *((_DWORD *)this + 272);
        if ( v98 > 7 )
          v98 = 7;
        if ( *(_DWORD *)(cur_mission + 48 * v98 + 4 * v93 + 45636) != 1 || *(_BYTE *)(cur_mission + 50388) )
          goto LABEL_169;
        rglString::rglString((rglString *)v163, "ui_value_killed_teammate");
        v99 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v163);
        v100 = (const char *)rglString::char_p((rglString *)v99);
        v101 = rglString::char_p((rglString *)v194);
        rgl_snprintf((char *)v215, 0x200u, v100, v101);
        rglString::~rglString((rglString *)v163);
        v102 = (const rglString *)v162;
        rglString::rglString((rglString *)v162, (const char *)v215);
        v97 = -13378287;
      }
      v221 = 0;
      v222[0] = v97;
      rglWindow_manager::post_message_line((rglWindow_manager *)&rgl_window_manager, v102, v222, &v221);
      rglString::~rglString(v102);
      goto LABEL_169;
    }
    v45 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v12 >> 2) & 0x3FFFFFFC));
    v46 = 24240 * (v12 & 0xF) + v45;
    v47 = *(_DWORD *)(v46 + 56);
    if ( v47 >= 0 )
    {
      v48 = (char *)&multiplayer_data[15463] + v47 * (_DWORD)&stru_101D8;
LABEL_76:
      rglString::operator=(v194, v48);
      goto LABEL_77;
    }
    if ( *(_DWORD *)(v46 + 40) == 1 )
    {
      Item::get_name((Item *)(24240 * (v12 & 0xF) + v45 + 652), (char *)v215);
      rglString::operator=((int)v194, (char *)v215);
    }
    else
    {
      v49 = *(_DWORD *)(24240 * (v12 & 0xF) + v45 + 648);
      if ( v49 >= 0 )
      {
        v48 = (char *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v49));
        goto LABEL_76;
      }
    }
LABEL_77:
    rglString::append((rglString *)v195, (const rglString *)v194);
    goto LABEL_78;
  }
LABEL_170:
  if ( *(int *)(v39 + 120) < 0 )
  {
    v114 = 0.0;
  }
  else
  {
    if ( Agent::is_friend(
           (Agent *)(24240 * (*(_DWORD *)(v39 + 120) & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(v39 + 24) + ((*(_DWORD *)(v39 + 120) >> 2) & 0x3FFFFFFC))),
           this) == 1 )
    {
      v107 = *(_DWORD *)(cur_game + 1736);
      if ( *(_DWORD *)(cur_game + 82088) <= v107 )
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
            goto LABEL_183;
        }
        v108 = cur_game + 8 * v109;
      }
      v112 = *(_DWORD *)(v108 + 2004);
LABEL_183:
      skill_level = Party::get_skill_level(
                      (Party *)(23824 * (v112 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v112 >> 4))),
                      10);
      v39 = cur_mission;
      v114 = (float)((float)skill_level * 0.04) + 0.25;
      goto LABEL_186;
    }
    v114 = 0.0;
  }
LABEL_186:
  if ( (*(_BYTE *)(v39 + 49556) & 1) != 0
    || (v115 = *((_DWORD *)this + 162),
        v116 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v115 + 584),
        (v116 & 0x80) == 0)
    && (*((_DWORD *)this + 5858) == 2
     || v115 < 0
     || (v116 & 0x10) != 0
     || (v117 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF,
         vc_rand_seed = (int)&loc_269EC0
                      + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                      + 3,
         (float)((float)(v117 % 0x3DC9) / 15817.0) <= v114)) )
  {
    *((_DWORD *)this + 12) = 4;
    v124 = 0;
    LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
    qword_7B2060 = (int)qword_7B2060;
    qword_7B2068 = v12;
    qword_7B2070 = 1;
    v125 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
    v127 = *(_DWORD *)(v125 + 460);
    v126 = (_DWORD *)(v125 + 460);
    if ( v127 >= 1 )
    {
      v128 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
      v129 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v128 + v124), -26);
        v124 += 376;
        ++v129;
      }
      while ( v129 < *v126 );
    }
  }
  else
  {
    *((_DWORD *)this + 12) = 5;
    v118 = 0;
    LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
    qword_7B2060 = (int)qword_7B2060;
    qword_7B2068 = v12;
    qword_7B2070 = 0;
    v119 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
    v121 = *(_DWORD *)(v119 + 460);
    v120 = (_DWORD *)(v119 + 460);
    if ( v121 >= 1 )
    {
      v122 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
      v123 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v122 + v118), -26);
        v118 += 376;
        ++v123;
      }
      while ( v123 < *v120 );
    }
  }
  *((_DWORD *)this + 5926) = 0;
  *((_DWORD *)this + 5927) = 0;
  *((_DWORD *)this + 5981) = 3;
  v130 = rgl_cur_msec[2 * *((_DWORD *)this + 5944)];
  *((_DWORD *)this + 5947) = rgl_cur_msec[2 * *((_DWORD *)this + 5944) + 1];
  *((_DWORD *)this + 5946) = v130;
  *((_DWORD *)this + 5983) = *((_DWORD *)this + 68);
  *(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 116) = 1;
  if ( death_animation < 0 )
  {
    v131 = 0.5;
  }
  else
  {
    v131 = *(float *)(*(_DWORD *)(actions + 308 * death_animation + 144) + 280);
    if ( v131 < 0.01 )
      v131 = 0.5;
  }
  *((_QWORD *)this + 3016) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6030)] - (int)(float)(v131 * -100000.0);
  Agent::refresh_label_banner(this);
  v132 = *((_DWORD *)this + 68);
  if ( v132 >= 0 && *(_DWORD *)(cur_mission + 8) > v132 )
  {
    v133 = 24240 * (*((_DWORD *)this + 68) & 0xF)
         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v133 + 4) )
    {
      *(_DWORD *)(v133 + 24228) = 0;
      *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                + 1404) = 0;
      *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                + 1392) = 1092616192;
      v134 = (_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC)));
      v135 = rgl_cur_msec[2 * v134[344] + 1];
      v134[346] = rgl_cur_msec[2 * v134[344]];
      v134[347] = v135;
      *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                + 23940) = 1;
      v136 = (_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC)));
      v137 = rgl_cur_msec[2 * v136[5944]];
      v136[5947] = rgl_cur_msec[2 * v136[5944] + 1];
      v136[5946] = v137;
    }
  }
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || (*((_BYTE *)this + 23356) & 0x20) == 0 )
  {
    v161 = 0;
    v138 = *((_DWORD *)this + 11);
    if ( dword_27321F4 <= v138 )
    {
      v220 = -1;
    }
    else
    {
      v220 = *(_DWORD *)(dword_27321E8 + 736 * v138 + 688);
      if ( v220 >= 0 )
        Agent::make_voice_sound(this, &v161, &v220, 0);
    }
  }
  if ( *((_BYTE *)this + 296) )
    *((_BYTE *)this + 296) = 0;
  v160 = 0;
  Agent::set_action_channel(this, &v160, &death_animation);
  Agent::refresh_label_banner(this);
LABEL_217:
  v139 = rgl_cur_msec[2 * *((_DWORD *)this + 5964)];
  *((_DWORD *)this + 5967) = rgl_cur_msec[2 * *((_DWORD *)this + 5964) + 1];
  *((_DWORD *)this + 5966) = v139;
  v140 = *((_DWORD *)this + 5873);
  if ( v140 >= 0 && dword_451484 < 0 )
  {
    v141 = *((_DWORD *)this + 318);
    v142 = v141 == 0;
    if ( v141 )
      v142 = *(_DWORD *)(v141 + 696) == 0;
    if ( !v142 )
    {
      *((_DWORD *)this + 5993) = v140;
      *((_DWORD *)this + 5998) = 0;
      v143 = (float *)((char *)this + 23976);
      v144 = *((_QWORD *)this + 2938);
      v145 = (float *)((char *)this + 23980);
      *((_QWORD *)this + 2997) = *((_QWORD *)this + 2937);
      *((_QWORD *)this + 2998) = v144;
      v146 = (float *)((char *)this + 23984);
      v147 = sqrtf(
               (float)((float)(*((float *)this + 5994) * *((float *)this + 5994))
                     + (float)(*((float *)this + 5995) * *((float *)this + 5995)))
             + (float)(*((float *)this + 5996) * *((float *)this + 5996)));
      if ( v147 <= 1.0e-10 )
      {
        v154 = 0.2;
        v151 = 0.0;
        v152 = 1.5;
        *v143 = 0.0;
        *v145 = 1.0;
        v153 = 1045220557;
      }
      else
      {
        v148 = (float)(1.0 / v147) * *v143;
        *v143 = v148;
        v149 = (float)(1.0 / v147) * *v145;
        *v145 = v149;
        v150 = (float)((float)(1.0 / v147) * *v146) + 0.2;
        v151 = v148 * 1.5;
        v152 = v149 * 1.5;
        *v146 = v150;
        if ( v150 >= -0.1 )
        {
          v154 = 0.5;
          if ( v150 <= 0.5 )
          {
            v154 = v150;
LABEL_229:
            if ( *((float *)this + 172) > 1.0
              && (float)((float)((float)(*((float *)this + 4) * *((float *)this + 5874))
                               + (float)(*((float *)this + 5) * *((float *)this + 5875)))
                       + (float)(*((float *)this + 6) * *((float *)this + 5876))) < -0.5 )
            {
              *v143 = v151;
              *v145 = v152;
              *v146 = v154 * 1.5;
            }
            *((_QWORD *)this + 3016) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6030)] + 100LL;
            *((_DWORD *)this + 5873) = -1;
            return _stack_chk_guard;
          }
          v153 = 1056964608;
        }
        else
        {
          v153 = -1110651699;
          v154 = -0.1;
        }
      }
      *(_DWORD *)v146 = v153;
      goto LABEL_229;
    }
  }
  return _stack_chk_guard;
}
