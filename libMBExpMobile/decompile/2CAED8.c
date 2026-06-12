/*
 * func-name: _ZN15Tactical_window17handle_user_inputEf
 * func-address: 0x2caed8
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x50ec0, 0x5113c, 0x512bc, 0x512ec, 0x51b44, 0x51cac, 0x51de4, 0x58d1c, 0x59e48, 0x5a020, 0x5cd20, 0x6bdb0, 0x70a44, 0x70ce8, 0x7e85c, 0x838b4, 0x88f98, 0x90cb0, 0x97624, 0x9762c, 0x9b604, 0xa7df4, 0xb28dc, 0xe8ef8, 0xedd04, 0x141060, 0x150a68, 0x1513f4, 0x1514c4, 0x151594, 0x1549d0, 0x1f75d4, 0x200d6c, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e1a0, 0x210c24, 0x21ada0, 0x229804, 0x229ea0, 0x22a2e0, 0x22a720, 0x2e3330, 0x2e4338, 0x2e54a8, 0x2e5990
 */

int __fastcall Tactical_window::handle_user_input(Tactical_window *this, float a2)
{
  float *v3; // r3
  float v4; // s4
  float v5; // s2
  int v6; // r2
  int v7; // r0
  int v8; // r1
  _BOOL4 v9; // r8
  _BOOL4 v10; // r11
  unsigned int v11; // r2
  int v12; // r5
  int v13; // r1
  char v14; // r0
  unsigned int v15; // r7
  int v16; // r2
  int v17; // r1
  int *v18; // r0
  int v19; // r1
  float v20; // s20
  int v21; // r0
  int v22; // r1
  _BOOL4 v23; // r1
  _BOOL4 v24; // r3
  int v25; // r0
  int v26; // r2
  bool v27; // zf
  int v28; // r1
  int v29; // r0
  rglString *v30; // r6
  int v31; // r7
  int v32; // r0
  int v33; // r0
  rglString *v34; // r6
  _BOOL4 v35; // r1
  _BOOL4 v36; // r3
  int v37; // r1
  int v38; // r0
  bool v40; // zf
  bool v41; // zf
  float v42; // s18
  int v43; // r6
  float v44; // r0
  float v45; // s22
  int v46; // r0
  bool v47; // cc
  __int16 v48; // r6
  int v49; // r7
  Agent *v50; // r5
  float v51; // s26
  int v52; // r0
  int v53; // r1
  int v54; // r1
  _BYTE *v55; // r0
  unsigned int v56; // r1
  unsigned int v57; // r2
  int v58; // r1
  float v59; // s0
  float *v60; // r1
  float v61; // s2
  float v62; // s0
  float v63; // s24
  float v64; // s2
  float v65; // s0
  int v66; // r0
  const rglString *v67; // r5
  int *v68; // r2
  const bool *v69; // r3
  float *v70; // r0
  float *v71; // r1
  float v72; // s4
  float v73; // s0
  float *v74; // r1
  float *v75; // r0
  float v76; // s2
  float v77; // s0
  float v78; // s2
  bool v79; // zf
  float v80; // s8
  float v81; // s12
  float v82; // s8
  float v83; // s6
  float v84; // s4
  float v85; // s10
  float v86; // s12
  float v87; // s0
  float v88; // s2
  float v89; // s0
  int v90; // r0
  int v91; // s0
  int v92; // r2
  float *v93; // r9
  _BOOL4 v94; // r0
  _BOOL4 v95; // r2
  float v96; // s0
  float v97; // s2
  double v98; // d16
  double v99; // d17
  double v100; // d16
  int v101; // r0
  bool v102; // cc
  int v103; // r0
  int v104; // r0
  int v105; // r1
  int v106; // r2
  unsigned int v107; // r1
  int v108; // r0
  int v109; // r1
  bool v110; // cc
  int v111; // r3
  __int16 v112; // r8
  int v113; // r2
  Agent *v114; // r4
  int v115; // r7
  int v116; // r6
  int v117; // r5
  __int64 v118; // r0
  _BOOL4 v119; // r1
  _BOOL4 v120; // r3
  float v121; // r6
  float v122; // s16
  float v123; // r0
  float v124; // r6
  float v125; // s22
  float v126; // s24
  float v127; // s26
  float v128; // s16
  float v129; // r0
  float v130; // s4
  float v131; // s0
  float v132; // s6
  float v133; // s8
  _BOOL4 v134; // r0
  float v135; // s2
  float v136; // s4
  _BOOL4 v137; // r1
  _BOOL4 v138; // r3
  _BOOL4 v139; // r1
  _BOOL4 v140; // r3
  float *v141; // r7
  float v142; // r6
  float v143; // s0
  float v144; // s0
  float v145; // s2
  float v146; // s0
  _DWORD *v147; // r11
  int *v148; // r9
  int v149; // r0
  int v150; // r0
  int v151; // r1
  int v152; // r0
  int v153; // r2
  int v154; // r1
  int *v155; // r1
  int v156; // r1
  _BOOL4 v157; // r1
  _BOOL4 v158; // r3
  _BOOL4 v159; // r1
  _BOOL4 v160; // r3
  _BOOL4 v161; // r0
  rglMeta_mesh *meta_mesh_copy; // r7
  int v163; // r1
  _BOOL4 v164; // r3
  int v165; // r1
  int v166; // r6
  int v167; // r2
  int v168; // r0
  int v169; // r0
  int v170; // r1
  _BOOL4 v171; // r3
  _BOOL4 v172; // r0
  _BOOL4 v173; // r2
  _BOOL4 v174; // r3
  int v175; // r1
  int v176; // r6
  _BOOL4 v177; // r1
  _BOOL4 v178; // r3
  _BOOL4 v179; // r0
  _BOOL4 v180; // r2
  _BOOL4 v181; // r0
  _BOOL4 v182; // r2
  _BOOL4 v183; // r0
  _BOOL4 v184; // r2
  _BOOL4 v185; // r3
  int v186; // r1
  _BOOL4 v187; // r3
  int v188; // r1
  bool v189; // zf
  int v190; // r0
  int v191; // r0
  _BOOL4 v192; // r3
  _BOOL4 v193; // r0
  _BOOL4 v194; // r2
  int v195; // r2
  _BOOL4 v196; // r0
  _BOOL4 v197; // r2
  _BOOL4 v198; // r0
  _BOOL4 v199; // r2
  _BOOL4 v200; // r1
  _BOOL4 v201; // r3
  _BOOL4 v202; // r0
  _BOOL4 v203; // r2
  _BOOL4 v204; // r0
  _BOOL4 v205; // r2
  int is_fire_at_will; // r0
  int v207; // r2
  _BOOL4 v208; // r0
  _BOOL4 v209; // r2
  _BOOL4 v210; // r0
  _BOOL4 v211; // r2
  _BOOL4 v212; // r0
  _BOOL4 v213; // r2
  _BOOL4 v214; // r0
  _BOOL4 v215; // r2
  _BOOL4 v216; // r0
  _BOOL4 v217; // r2
  _BOOL4 v218; // r0
  _BOOL4 v219; // r2
  _BOOL4 v220; // r0
  _BOOL4 v221; // r2
  _BOOL4 v222; // r0
  _BOOL4 v223; // r2
  _BOOL4 v224; // r0
  _BOOL4 v225; // r2
  _BOOL4 v226; // r1
  _BOOL4 v227; // r3
  _BOOL4 v228; // r0
  _BOOL4 v229; // r2
  _BOOL4 v230; // r0
  _BOOL4 v231; // r2
  _BOOL4 v232; // r0
  _BOOL4 v233; // r2
  _BOOL4 v234; // r0
  _BOOL4 v235; // r2
  _BOOL4 v236; // r0
  _BOOL4 v237; // r2
  _BOOL4 v238; // r0
  _BOOL4 v239; // r2
  _BOOL4 v240; // r0
  _BOOL4 v241; // r2
  int v242; // r1
  int v243; // r1
  int v244; // r1
  _BOOL4 v245; // r1
  _BOOL4 v246; // r3
  _BOOL4 v247; // r0
  _BOOL4 v248; // r2
  _BOOL4 v249; // r0
  _BOOL4 v250; // r2
  _BOOL4 v251; // r0
  _BOOL4 v252; // r2
  bool v253; // zf
  int v254; // r0
  unsigned __int8 v255; // r1
  _BOOL4 v256; // r0
  _BOOL4 v257; // r2
  _BOOL4 v258; // r0
  _BOOL4 v259; // r2
  _BOOL4 v260; // r0
  _BOOL4 v261; // r2
  _BOOL4 v262; // r0
  _BOOL4 v263; // r2
  int v264; // r2
  bool v265; // zf
  _BOOL4 v266; // r0
  _BOOL4 v267; // r2
  unsigned int v268; // r0
  _BOOL4 v269; // r0
  _BOOL4 v270; // r2
  _BOOL4 v271; // r0
  _BOOL4 v272; // r2
  _BOOL4 v273; // r0
  _BOOL4 v274; // r2
  _BOOL4 v275; // r0
  _BOOL4 v276; // r2
  _BOOL4 v277; // r0
  _BOOL4 v278; // r2
  _BOOL4 v279; // r0
  _BOOL4 v280; // r2
  _BOOL4 v281; // r0
  _BOOL4 v282; // r2
  _BOOL4 v283; // r0
  _BOOL4 v284; // r2
  _BOOL4 v285; // r0
  _BOOL4 v286; // r2
  _BOOL4 v287; // r0
  _BOOL4 v288; // r2
  _BOOL4 v289; // r0
  _BOOL4 v290; // r2
  _DWORD *v291; // r6
  _BOOL4 v292; // r0
  _BOOL4 v293; // r2
  int v294; // r0
  int v295; // r1
  int v296; // r1
  __int64 v297; // r0
  int v298; // r0
  int v299; // r2
  int v300; // r0
  _BOOL4 v301; // r1
  _BOOL4 v302; // r3
  _BOOL4 v303; // r1
  _BOOL4 v304; // r1
  int v305; // r0
  int v306; // r0
  _BOOL4 v307; // r0
  _BOOL4 v308; // r0
  int v309; // r0
  int v310; // r0
  _BOOL4 v311; // r0
  _BOOL4 v312; // r0
  int v313; // r0
  int v314; // r0
  _BOOL4 v315; // r0
  _BOOL4 v316; // r0
  int v317; // r0
  int v318; // r0
  _BOOL4 v319; // r0
  _BOOL4 v320; // r2
  _BOOL4 v321; // r0
  _BOOL4 v322; // r2
  _BOOL4 v323; // r0
  _BOOL4 v324; // r2
  bool v325; // zf
  int v326; // r0
  __int64 v327; // d17
  int v328; // r0
  _BOOL4 v329; // r1
  int v330; // r0
  _BOOL4 v331; // r3
  int v332; // r1
  _BOOL4 v333; // r0
  _BOOL4 v334; // r0
  _BOOL4 v335; // r0
  _BOOL4 v336; // r2
  int v337; // r0
  Agent *v338; // r0
  _BOOL4 v339; // r0
  _BOOL4 v340; // r0
  _BOOL4 v341; // r2
  int *v342; // r1
  _BOOL4 v343; // r0
  _BOOL4 v344; // r2
  _BOOL4 v345; // r0
  _BOOL4 v346; // r2
  _BOOL4 v347; // r0
  _BOOL4 v348; // r2
  _BOOL4 v349; // r0
  _BOOL4 v350; // r2
  _BOOL4 v351; // r0
  _BOOL4 v352; // r2
  _BOOL4 v353; // r0
  _BOOL4 v354; // r2
  _BOOL4 v355; // r0
  _BOOL4 v356; // r2
  _BOOL4 v357; // r0
  _BOOL4 v358; // r2
  _BOOL4 v359; // r0
  _BOOL4 v360; // r2
  int v361; // [sp+Ch] [bp-6ECh]
  _BOOL4 v362; // [sp+10h] [bp-6E8h]
  int v363; // [sp+10h] [bp-6E8h]
  Agent *v364; // [sp+14h] [bp-6E4h]
  _BOOL4 v365; // [sp+18h] [bp-6E0h]
  int v366; // [sp+18h] [bp-6E0h]
  int v367; // [sp+1Ch] [bp-6DCh]
  int v369; // [sp+20h] [bp-6D8h]
  int v370; // [sp+24h] [bp-6D4h] BYREF
  int v371; // [sp+28h] [bp-6D0h] BYREF
  int v372; // [sp+2Ch] [bp-6CCh] BYREF
  int v373; // [sp+30h] [bp-6C8h] BYREF
  int v374; // [sp+34h] [bp-6C4h] BYREF
  int v375; // [sp+38h] [bp-6C0h] BYREF
  int v376; // [sp+3Ch] [bp-6BCh] BYREF
  int v377; // [sp+40h] [bp-6B8h] BYREF
  int v378; // [sp+44h] [bp-6B4h] BYREF
  int v379; // [sp+48h] [bp-6B0h] BYREF
  int attack_dir; // [sp+4Ch] [bp-6ACh] BYREF
  _BYTE v381[144]; // [sp+50h] [bp-6A8h] BYREF
  int v382; // [sp+E0h] [bp-618h] BYREF
  int v383; // [sp+E4h] [bp-614h] BYREF
  char v384; // [sp+EBh] [bp-60Dh] BYREF
  int v385; // [sp+ECh] [bp-60Ch] BYREF
  _BYTE v386[16]; // [sp+F0h] [bp-608h] BYREF
  char v387; // [sp+183h] [bp-575h] BYREF
  int v388; // [sp+184h] [bp-574h] BYREF
  _BYTE v389[144]; // [sp+188h] [bp-570h] BYREF
  int v390; // [sp+218h] [bp-4E0h] BYREF
  int v391; // [sp+220h] [bp-4D8h] BYREF
  _BYTE v392[144]; // [sp+228h] [bp-4D0h] BYREF
  _BYTE v393[144]; // [sp+2B8h] [bp-440h] BYREF
  _BYTE v394[144]; // [sp+348h] [bp-3B0h] BYREF
  _BYTE v395[40]; // [sp+3D8h] [bp-320h] BYREF
  _BYTE v396[552]; // [sp+468h] [bp-290h] BYREF
  char v397[12]; // [sp+690h] [bp-68h] BYREF

  if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) && dword_44FB38 && !dword_44FF38 )
  {
    *(_DWORD *)(cur_game + 103700) = *(_DWORD *)(cur_game + 103700) == 0;
    return _stack_chk_guard;
  }
  if ( !dword_4511C8
    || *(_BYTE *)(cur_mission + 47369)
    || !Tactical_window::handle_user_input_cheat_mode((Tactical_window *)*(unsigned __int8 *)(cur_mission + 47369)) )
  {
    v3 = (float *)*((_DWORD *)this + 165);
    v4 = v3[6] - v3[4];
    v5 = v3[7] - v3[5];
    v6 = *((_DWORD *)this + 112);
    v7 = *((_DWORD *)this + 111);
    v8 = 0;
    v365 = (__int16)dword_45099C < -11470;
    v362 = (__int16)dword_45099C > 11470;
    v9 = SHIWORD(dword_45099C) > 11470;
    v10 = SHIWORD(dword_45099C) < -11470;
    if ( v6 != v7 )
    {
      v11 = (v6 - v7) >> 2;
      while ( (*(_BYTE *)(*(_DWORD *)(v7 + 4 * v8) + 16) & 1) != 0 )
      {
        if ( ++v8 >= v11 )
          goto LABEL_15;
      }
      if ( dword_3EA920 )
        dword_44FEA8 = 1;
    }
LABEL_15:
    v12 = dword_450978;
    v13 = dword_45097C;
    v14 = 0;
    if ( dword_45097C == dword_450978 )
    {
      v17 = 0;
    }
    else
    {
      v15 = 0;
      do
      {
        v16 = *(_DWORD *)(v12 + 4 * v15);
        if ( rgl_keys[v16] && !rgl_keys[v16 + 256] )
        {
          if ( (v14 & 1) == 0 )
          {
            qmemcpy(&unk_4502A8, &dword_44FEA8, 0x400u);
            v16 = *(_DWORD *)(v12 + 4 * v15);
          }
          v14 = 1;
          rgl_keys[(unsigned __int8)v16 + 256] = 1;
          v12 = dword_450978;
          v13 = dword_45097C;
        }
        ++v15;
      }
      while ( v15 < (v13 - v12) >> 2 );
      v17 = 0;
      if ( (v14 & 1) != 0 )
      {
        v17 = 1;
        dword_45097C = v12;
      }
    }
    v361 = v17;
    if ( !*(_DWORD *)(cur_game + 103276)
      || !(dword_44FB7C | dword_44FB78 | dword_44FB80 | dword_44FB6C | dword_44FB70 | dword_44FB34 | dword_44FB68) )
    {
      if ( *(_DWORD *)(cur_game + 103272) )
      {
        *(_BYTE *)(*((_DWORD *)this + 115) + 737) = 1;
        if ( rgl_keys[0] && !dword_44FEA8 )
        {
          rglString::operator=((_DWORD *)this + 321, "");
LABEL_102:
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 116) + 220))(*((_DWORD *)this + 116));
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 115) + 220))(*((_DWORD *)this + 115));
          goto LABEL_103;
        }
        if ( dword_44FAF4 && !dword_44FEF4 )
        {
          v18 = (int *)(cur_game + 103272);
          if ( *(_DWORD *)(cur_game + 103272) == 2 )
          {
            v19 = 1;
LABEL_48:
            *v18 = v19;
            Tactical_window::open_chat_textbox(this);
            goto LABEL_103;
          }
          v18 = (int *)(cur_game + 103272);
          if ( *(_DWORD *)(cur_game + 103272) == 1 )
          {
            v19 = 2;
            goto LABEL_48;
          }
        }
        v25 = cur_game;
        if ( rgl_keys[0] )
        {
          v26 = *(_DWORD *)(cur_game + 103272);
          v27 = v26 == 3;
          if ( v26 == 3 )
            v27 = dword_44FEA8 == 0;
          if ( v27 )
          {
            if ( dword_7B9438 >= 0 )
            {
              v31 = dword_7B9438 + 1;
              v32 = 9 * dword_7B9438;
              if ( dword_7B9438 + 1 >= (unsigned int)(954437177 * ((dword_7B9430 - dword_7B942C) >> 4)) )
                v31 = 0;
              dword_7B9438 = v31;
              rglString::operator=((int *)this + 321, (int *)(dword_7B942C + 16 * v32));
              (*(void (__fastcall **)(char *, _DWORD, char *))(**((_DWORD **)this + 115) + 204))(
                v397,
                *((_DWORD *)this + 115),
                (char *)this + 1284);
            }
            goto LABEL_103;
          }
        }
        if ( !dword_44FBB0 || dword_44FFB0 )
        {
          v28 = 1;
          if ( dword_44FC28 )
          {
            v28 = dword_450028;
            if ( dword_450028 )
              v28 = 1;
          }
          if ( v28 == 1 && !released_enter )
          {
            if ( dword_3E6194 != *((_DWORD *)this + 115) )
            {
LABEL_63:
              *(_DWORD *)(v25 + 103272) = 0;
              byte_3EA91C = 0;
              goto LABEL_102;
            }
            if ( (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this) == 1 )
            {
              v25 = cur_game;
              goto LABEL_63;
            }
            (*(void (__fastcall **)(_DWORD, char *))(**((_DWORD **)this + 115) + 208))(
              *((_DWORD *)this + 115),
              (char *)this + 1284);
LABEL_103:
            if ( v361 == 1 )
              qmemcpy(&dword_44FEA8, &unk_4502A8, 0x400u);
            return _stack_chk_guard;
          }
        }
        released_enter = 0;
        (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 115) + 172))(*((_DWORD *)this + 115), 4096);
        (*(void (__fastcall **)(_DWORD, char *))(**((_DWORD **)this + 115) + 208))(
          *((_DWORD *)this + 115),
          (char *)this + 1284);
        if ( *((int *)this + 324) < 1 )
        {
LABEL_101:
          *(_DWORD *)(cur_game + 103272) = 0;
          byte_3EA91C = 0;
          goto LABEL_102;
        }
        if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
          {
            v33 = *(_DWORD *)(cur_game + 103272);
            if ( v33 == 2 )
            {
              v34 = (rglString *)v392;
              rglString::remove_capped_parts((rglString *)v392, (int)this + 1284);
              Server_network::process_send_message_team_event(
                (Server_network *)&unk_3D97A8,
                &dword_7BADA0,
                (const rglString *)v392);
            }
            else
            {
              if ( v33 != 1 )
                goto LABEL_100;
              v34 = (rglString *)v393;
              rglString::remove_capped_parts((rglString *)v393, (int)this + 1284);
              Server_network::process_send_message_all_event(
                (Server_network *)&unk_3D97A8,
                &dword_7BADA0,
                (const rglString *)v393);
            }
            rglString::~rglString(v34);
            goto LABEL_100;
          }
          Basic_game::process_command_line((Basic_game *)&basic_game, (Tactical_window *)((char *)this + 1284));
LABEL_100:
          rglString::operator=((_DWORD *)this + 321, "");
          goto LABEL_101;
        }
        MPL_event::MPL_event((MPL_event *)v396);
        v29 = *(_DWORD *)(cur_game + 103272);
        if ( v29 == 2 )
        {
          v30 = (rglString *)v394;
          rglString::remove_capped_parts((rglString *)v394, (int)this + 1284);
          Network_manager::get_send_message_team_event(
            (Network_manager *)network_manager,
            (MPL_event *)v396,
            (const rglString *)v394);
        }
        else
        {
          if ( v29 != 1 )
          {
LABEL_78:
            Network_player::add_event_to_send(dword_7BAE08, (const MPL_event *)v396);
            goto LABEL_100;
          }
          v30 = (rglString *)v395;
          rglString::remove_capped_parts((rglString *)v395, (int)this + 1284);
          Network_manager::get_send_message_all_event(
            (Network_manager *)network_manager,
            (MPL_event *)v396,
            (const rglString *)v395);
        }
        rglString::~rglString(v30);
        goto LABEL_78;
      }
      if ( byte_3EA91C )
        goto LABEL_103;
      v20 = a2;
      v369 = v4 < -10.0 || v365;
      v366 = v4 > 10.0 || v362;
      v363 = v5 < -10.0 || v9;
      v367 = v5 > 10.0 || v10;
      v21 = *(unsigned __int8 *)(cur_mission + 47369);
      v22 = 0;
      if ( !*(_BYTE *)(cur_mission + 47369) )
        goto LABEL_111;
      v23 = 0;
      if ( dword_7B9868 >= 0 && rgl_keys[dword_7B9868] )
        v23 = rgl_keys[dword_7B9868 + 256] == 0;
      if ( dword_7B986C < 0 )
      {
        if ( v23 )
        {
LABEL_84:
          if ( (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this) != 1 )
          {
            v37 = 1;
            v38 = cur_game;
            goto LABEL_120;
          }
          v21 = *(unsigned __int8 *)(cur_mission + 47369);
LABEL_86:
          v22 = 0;
          if ( v21 )
          {
            v35 = 0;
            if ( dword_7B9870 >= 0 && rgl_keys[dword_7B9870] )
              v35 = rgl_keys[dword_7B9870 + 256] == 0;
            if ( dword_7B9874 < 0 )
            {
              v27 = v35;
              v22 = v21;
              if ( v27 )
              {
LABEL_109:
                if ( (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this) != 1 )
                {
                  v37 = 2;
                  v38 = cur_game;
                  goto LABEL_120;
                }
                v22 = *(unsigned __int8 *)(cur_mission + 47369);
              }
            }
            else
            {
              v36 = 0;
              if ( rgl_keys[dword_7B9874] )
                v36 = rgl_keys[dword_7B9874 + 256] == 0;
              v27 = !v36 && !v35;
              v22 = v21;
              if ( !v27 )
                goto LABEL_109;
            }
          }
LABEL_111:
          if ( !rgl_keys[0] )
            goto LABEL_121;
          v40 = v22 == 0;
          if ( !v22 )
            v40 = dword_44FEA8 == 0;
          if ( !v40
            || (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this)
            || !((unsigned int)qword_44FB94 | rgl_keys[0] | HIDWORD(qword_44FB94)) )
          {
LABEL_121:
            if ( !dword_44FF54 )
            {
              v41 = dword_44FB54 == 0;
              if ( dword_44FB54 )
                v41 = rgl_keys[0] == 0;
              if ( !v41 )
                *(_DWORD *)(cur_game + 103704) = 1 - *(_DWORD *)(cur_game + 103704);
            }
            v42 = rgl_dt;
            v43 = *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game);
            v44 = expf(flt_451118 * 4.0);
            if ( !v43 )
              v42 = v20;
            v45 = v44 * 0.04;
            if ( !*(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game)
              && !(*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this) )
            {
              v46 = *(_DWORD *)(cur_mission + 120);
              v47 = v46 <= 0;
              if ( v46 >= 0 )
                v47 = *(_DWORD *)(cur_mission + 8) <= v46;
              if ( !v47 )
              {
                v48 = v46 & 0xF;
                v49 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v46 >> 2) & 0x3FFFFFFC));
                v50 = (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + v49);
                if ( *((_DWORD *)v50 + 1) )
                {
                  if ( *((_DWORD *)v50 + 12) == 1 )
                  {
                    if ( ((Agent::get_weapon_item(&v391, (int)v50, 0),
                           Agent::get_weapon_item(&v390, (int)v50, 1),
                           v391 < 0)
                       || (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * v391 + 3016) - 2 <= 2)
                      && *(_DWORD *)(24240 * v48 + v49 + 23188) == 1
                      && dword_451174 >= 1
                      && *(_DWORD *)(24240 * v48 + v49 + 880) == *(_DWORD *)(24240 * v48 + v49 + 23180)
                      || v390 < 0
                      && Agent::is_defend_action(v50, (unsigned int *)(24240 * v48 + v49 + 880))
                      && (dword_451178 || *(_BYTE *)(cur_mission + 47369) && dword_3D9734) )
                    {
                      if ( (float)((float)(rgl_cur_msec[*(_DWORD *)(24240 * v48 + v49 + 552)]
                                         - *(_QWORD *)(24240 * v48 + v49 + 560))
                                 / 100000.0) < 0.15 )
                        v45 = v45 * 0.1;
                    }
                  }
                }
              }
            }
            if ( !*(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game)
              && (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this) == 1 )
            {
              if ( *(float *)&dword_3E6198 <= 0.01 )
              {
                v59 = -400.0;
              }
              else
              {
                if ( *(float *)&dword_3E6198 < 0.99 )
                {
                  v51 = 0.0;
                  goto LABEL_178;
                }
                v59 = 400.0;
              }
              v51 = v42 * v59;
LABEL_178:
              if ( *(float *)&dword_3E619C > 0.01 )
                v63 = 0.0;
              else
                v63 = v42 * 400.0;
              if ( *(float *)&dword_3E619C >= 0.74 )
                v63 = v42 * -400.0;
              goto LABEL_183;
            }
            v52 = *((_DWORD *)this + 167);
            v53 = *((_DWORD *)this + 168);
            if ( v53 == v52 )
            {
LABEL_156:
              v58 = dword_7B9740;
            }
            else
            {
              v54 = v53 - v52;
              v55 = (_BYTE *)(v52 + 8);
              v56 = -1227133513 * (v54 >> 2);
              v57 = 0;
              while ( *((_DWORD *)v55 - 2) != 2 )
              {
                ++v57;
                v55 += 28;
                if ( v57 >= v56 )
                  goto LABEL_156;
              }
              v58 = dword_7B9740;
              if ( *v55 )
              {
                rgl_keys[dword_7B9740] = 1;
                rgl_keys[v58 + 256] = 0;
LABEL_161:
                v60 = (float *)*((_DWORD *)this + 166);
                v61 = v60[6] - v60[4];
                v62 = v60[7] - v60[5];
                v63 = (float)SLODWORD(flt_45094C);
                if ( v61 <= 0.1 )
                {
                  v51 = (float)SLODWORD(flt_450948);
                }
                else
                {
                  v51 = 50.0;
                  if ( (float)(v61 + v61) > 50.0 )
                    v51 = v61 + v61;
                }
                if ( v61 < -0.1 )
                {
                  v64 = v61 + v61;
                  v51 = -50.0;
                  if ( v64 > -50.0 )
                    v51 = v64;
                }
                if ( v62 > 0.1 )
                {
                  v63 = 50.0;
                  if ( (float)(v62 + v62) > 50.0 )
                    v63 = v62 + v62;
                }
                if ( v62 < -0.1 )
                {
                  v65 = v62 + v62;
                  v63 = -50.0;
                  if ( v65 > -50.0 )
                    v63 = v65;
                }
LABEL_183:
                if ( dword_4511BC
                  && *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game)
                  && dword_44FB64
                  && !dword_44FF64
                  && rgl_keys[0] )
                {
                  v66 = *((unsigned __int8 *)this + 1280);
                  *((_BYTE *)this + 1280) = v66 ^ 1;
                  if ( v66 == 1 )
                  {
                    v67 = (const rglString *)v386;
                    rglString::rglString((rglString *)v386, "Camera smooth mode Disabled.");
                    v68 = &v385;
                    v69 = (const bool *)&v384;
                    v385 = -1;
                    v384 = 0;
                  }
                  else
                  {
                    v67 = (const rglString *)v389;
                    rglString::rglString((rglString *)v389, "Camera smooth mode Enabled.");
                    v68 = &v388;
                    v388 = -1;
                    v69 = (const bool *)&v387;
                    v387 = 0;
                  }
                  rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, v67, v68, v69);
                  rglString::~rglString(v67);
                }
                if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
                {
                  v70 = &flt_2CC5F4;
                  v71 = &flt_2CC5FC;
                  if ( !*((_BYTE *)this + 1280) )
                  {
                    v70 = &flt_2CC5F8;
                    v71 = &flt_2CC600;
                  }
                  v72 = *v70;
                  v73 = *v71;
                }
                else
                {
                  v73 = 20.0;
                  v72 = 0.000054;
                }
                v74 = (float *)((char *)this + 1100);
                v75 = (float *)((char *)this + 1104);
                v76 = 1.0 - (float)((float)((float)(v42 + 0.02) + (float)((float)(v42 * v42) * -8.0)) * v73);
                if ( v76 < 0.0 )
                  v76 = 0.0;
                v77 = *v74 * v76;
                *v74 = v77;
                v78 = *v75 * v76;
                *v75 = v78;
                if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
                {
                  v79 = rgl_keys[0] == 0;
                  if ( !rgl_keys[0] )
                    v79 = dword_44FC48 == 0;
                  if ( v79 )
                  {
                    v89 = *((float *)this + 274);
                    goto LABEL_224;
                  }
                }
                v80 = *((float *)this + 282);
                if ( dword_45111C )
                  v63 = -v63;
                v81 = (float)(v45 * (float)(v51 * v72)) * v80;
                v82 = v72 * (float)((float)(v45 * v63) * v80);
                if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFD) == 1 )
                {
                  v83 = (float)(v42 * 10.0) + 0.3;
                  v84 = -v83;
                  v85 = -v83;
                  if ( v81 >= (float)-v83 )
                  {
                    v85 = v81;
                    if ( v81 > v83 )
                      v85 = (float)(v42 * 10.0) + 0.3;
                  }
                  v86 = -v83;
                  if ( v82 >= v84 )
                  {
                    v86 = v82;
                    if ( v82 > v83 )
                      v86 = (float)(v42 * 10.0) + 0.3;
                  }
                  v87 = v85 + v77;
                  v88 = v86 + v78;
                  *v74 = v87;
                  *v75 = v88;
                  if ( v87 >= v84 )
                  {
                    if ( v87 > v83 )
                    {
                      v87 = (float)(v42 * 10.0) + 0.3;
                      *v74 = v83;
                    }
                  }
                  else
                  {
                    *v74 = v84;
                    v87 = -v83;
                  }
                  if ( v88 >= v84 )
                  {
                    if ( v88 <= v83 )
                    {
                      v84 = v88;
                    }
                    else
                    {
                      *v75 = v83;
                      v84 = (float)(v42 * 10.0) + 0.3;
                    }
                    goto LABEL_223;
                  }
                }
                else
                {
                  v87 = v81 + v77;
                  v84 = v82 + v78;
                  *v74 = v87;
                }
                *v75 = v84;
LABEL_223:
                *((float *)this + 273) = *((float *)this + 273) - v87;
                v89 = *((float *)this + 274) - v84;
                *((float *)this + 274) = v89;
LABEL_224:
                if ( v89 >= -1.3659 )
                {
                  if ( v89 <= 1.2566 )
                  {
LABEL_229:
                    if ( dword_4513F4 && rgl_keys[0] )
                    {
                      *(float *)&v91 = (float)(v42 * 2.1) + (float)(*(float *)&dword_7B9110 - (float)(v42 * 2.1));
                      dword_7B9110 = v91;
                    }
                    else
                    {
                      v91 = dword_7B9110;
                    }
                    if ( *(float *)&v91 >= 0.7 )
                    {
                      if ( *(float *)&v91 <= 1.6 )
                      {
LABEL_238:
                        v93 = (float *)((char *)this + 1096);
                        v94 = 0;
                        if ( dword_7B97B8 >= 0 && rgl_keys[dword_7B97B8] )
                          v94 = rgl_keys[dword_7B97B8 + 256] == 0;
                        if ( dword_7B97BC < 0 )
                        {
                          if ( !v94 )
                            goto LABEL_248;
                        }
                        else
                        {
                          v95 = 0;
                          if ( rgl_keys[dword_7B97BC] )
                            v95 = rgl_keys[dword_7B97BC + 256] == 0;
                          if ( !v95 && !v94 )
                          {
LABEL_248:
                            if ( dword_451404 )
                            {
                              v96 = Tactical_window::handle_user_input(float)::zoom_amount;
                              v97 = *(float *)(cur_mission + 976);
                              if ( Tactical_window::handle_user_input(float)::zoom_amount != v97 )
                              {
                                v98 = v42 * 5.83;
                                v99 = Tactical_window::handle_user_input(float)::zoom_amount;
                                if ( Tactical_window::handle_user_input(float)::zoom_amount >= v97 )
                                {
                                  v96 = v99 - v98;
                                  if ( v97 > v96 )
                                    v96 = *(float *)(cur_mission + 976);
                                }
                                else
                                {
                                  v96 = v98 + v99;
                                  if ( v97 < v96 )
                                    v96 = *(float *)(cur_mission + 976);
                                }
                                Tactical_window::handle_user_input(float)::zoom_amount = v96;
                              }
                            }
                            else
                            {
                              if ( !*(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
                              {
                                v101 = *(_DWORD *)(cur_mission + 120);
                                v102 = v101 <= 0;
                                if ( v101 >= 0 )
                                  v102 = *(_DWORD *)(cur_mission + 8) <= v101;
                                if ( v102 )
                                  goto LABEL_265;
                                v103 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
                                if ( !*(_DWORD *)(v103 + 4) || *(_DWORD *)(v103 + 48) != 1 )
                                  goto LABEL_265;
                              }
                              if ( Tactical_window::handle_user_input(float)::zoom_on )
                                v100 = v42 * 5.83 + Tactical_window::handle_user_input(float)::zoom_amount;
                              else
LABEL_265:
                                v100 = Tactical_window::handle_user_input(float)::zoom_amount + v42 * -5.83;
                              v96 = v100;
                              Tactical_window::handle_user_input(float)::zoom_amount = v96;
                              if ( v96 >= 0.0 )
                              {
                                if ( v96 > 1.0 )
                                {
                                  v96 = 1.0;
                                  Tactical_window::handle_user_input(float)::zoom_amount = 1.0;
                                }
                              }
                              else
                              {
                                v96 = 0.0;
                                Tactical_window::handle_user_input(float)::zoom_amount = 0.0;
                              }
                            }
                            *(float *)(*((_DWORD *)this + 114) + 772) = v96 * 8.0;
                            *((float *)this + 282) = (float)(Tactical_window::handle_user_input(float)::zoom_amount
                                                           * -38.0)
                                                   + 75.0;
                            if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
                              goto LABEL_103;
                            v104 = *((_DWORD *)this + 111);
                            v105 = *((_DWORD *)this + 112);
                            if ( v105 != v104 )
                            {
                              v106 = 0;
                              v107 = (v105 - v104) >> 2;
                              while ( (*(_BYTE *)(*(_DWORD *)(v104 + 4 * v106) + 16) & 1) != 0 )
                              {
                                if ( ++v106 >= v107 )
                                  goto LABEL_275;
                              }
LABEL_276:
                              v109 = *(_DWORD *)(cur_mission + 120);
                              v110 = v109 <= 0;
                              if ( v109 >= 0 )
                                v110 = *(_DWORD *)(cur_mission + 8) <= v109;
                              if ( v110 )
                                goto LABEL_103;
                              v111 = ((unsigned int)v109 >> 2) & 0x3FFFFFFC;
                              v112 = v109 & 0xF;
                              v113 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v111);
                              v114 = (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + v113);
                              if ( !*((_DWORD *)v114 + 1) )
                                goto LABEL_103;
                              v115 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v111);
                              if ( *(_BYTE *)(cur_mission + 1128) )
                              {
                                v116 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + v113;
                                *(_BYTE *)(cur_mission + 1128) = 0;
                                Control_rec::set_look_dirf((Control_rec *)(v116 + 24196), *(float *)(v116 + 32));
                                *((_DWORD *)this + 273) = *(_DWORD *)(v116 + 32);
                                *v93 = 0.0;
                              }
                              v117 = v115;
                              if ( !*(_DWORD *)(24240 * v112 + v115 + 1272)
                                || (float)((float)(rgl_cur_msec[*(_DWORD *)(cur_mission + 47376)]
                                                 - *(_QWORD *)(cur_mission + 47384))
                                         / 100000.0) < 0.0 )
                              {
                                goto LABEL_103;
                              }
                              if ( *((_BYTE *)this + 1116) )
                              {
                                LODWORD(v118) = 0;
                                if ( dword_7B97C0 >= 0 )
                                  LODWORD(v118) = rgl_keys[dword_7B97C0] != 0;
                                if ( dword_7B97C4 < 0 )
                                {
                                  if ( (_DWORD)v118 )
                                    goto LABEL_301;
                                }
                                else
                                {
                                  HIDWORD(v118) = rgl_keys[dword_7B97C4] != 0;
                                  if ( v118 )
                                    goto LABEL_301;
                                }
                                *((_DWORD *)this + 273) = *((_DWORD *)this + 277);
                                *v93 = *((float *)this + 278);
                                *((_BYTE *)this + 1116) = 0;
                              }
LABEL_301:
                              v121 = *((float *)this + 273);
                              v122 = sinf(v121);
                              v123 = cosf(v121);
                              v124 = *v93;
                              v125 = v123 - (float)(v122 * 0.0);
                              v126 = (float)(v123 * 0.0) - (float)(v122 * 0.0);
                              v127 = (float)(v123 * 0.0) - v122;
                              v128 = sinf(*v93);
                              v129 = cosf(v124);
                              v130 = v128 * 0.0;
                              v131 = v125 * v129;
                              v132 = v126 * v129;
                              v133 = v127 * v129;
                              v134 = 0;
                              if ( dword_7B97C0 >= 0 )
                                v134 = rgl_keys[dword_7B97C0] != 0;
                              v135 = v130 + v131;
                              v136 = v130 + v133;
                              if ( dword_7B97C4 < 0 )
                              {
                                if ( v134 )
                                {
LABEL_316:
                                  v364 = v114;
                                  *((_BYTE *)this + 1116) = 1;
                                  goto LABEL_331;
                                }
                              }
                              else if ( v134 || rgl_keys[dword_7B97C4] != 0 )
                              {
                                goto LABEL_316;
                              }
                              v141 = (float *)(24240 * v112 + v115);
                              v364 = v114;
                              v141[6050] = v136;
                              v141[6051] = v135;
                              v141[6052] = v128 + v132;
                              v142 = atan2f(COERCE_FLOAT(LODWORD(v136) ^ 0x80000000), v135);
                              v143 = 0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - v141[6055]);
                              v144 = v143 + v143;
                              v145 = fabsf(v141[6049] - v142);
                              if ( v144 < 0.0 )
                                v144 = 0.0;
                              v146 = (float)(flt_3D93DC * v145) + (float)(v141[6054] * v144);
                              if ( v146 > 1.0 )
                                v146 = 1.0;
                              v141[6054] = v146;
                              v141[6055] = (float)qword_7B18C0 / 100000.0;
                              v141[6049] = v142;
                              *((_DWORD *)this + 277) = *((_DWORD *)this + 273);
                              *((_DWORD *)this + 278) = *((_DWORD *)this + 274);
LABEL_331:
                              v147 = (_DWORD *)(24240 * v112 + v117);
                              if ( v147[12] != 1 )
                                goto LABEL_1352;
                              v148 = v147 + 6056;
                              *((_QWORD *)v147 + 3028) = 0;
                              if ( rgl_keys[0] )
                              {
LABEL_1014:
                                if ( *(_DWORD *)(cur_game + 103276) )
                                  goto LABEL_1352;
                                v291 = v147 + 6057;
                                if ( (_DWORD)qword_44FB94 && (!*(_BYTE *)(cur_mission + 47369) || dword_451398) )
                                  *v291 |= 0x100u;
                                v292 = 0;
                                if ( dword_7B9748 >= 0 && rgl_keys[dword_7B9748] )
                                  v292 = rgl_keys[dword_7B9748 + 256] == 0;
                                if ( dword_7B974C < 0 )
                                {
                                  if ( !v292 )
                                    goto LABEL_1035;
                                }
                                else
                                {
                                  v293 = 0;
                                  if ( rgl_keys[dword_7B974C] )
                                    v293 = rgl_keys[dword_7B974C + 256] == 0;
                                  if ( !v293 && !v292 )
                                  {
LABEL_1035:
                                    v298 = *(_DWORD *)(24240 * v112 + v117 + 272);
                                    if ( v298 < 0 || *(_DWORD *)(cur_mission + 8) <= v298 )
                                    {
                                      v300 = game_keys[0];
                                    }
                                    else
                                    {
                                      v299 = 24240 * (v298 & 0xF)
                                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                       + (((unsigned int)v298 >> 2) & 0x3FFFFFFC));
                                      v300 = game_keys[0];
                                      if ( *(_DWORD *)(v299 + 4) )
                                      {
                                        v301 = 0;
                                        if ( game_keys[0] >= 0 && rgl_keys[game_keys[0]] )
                                          v301 = rgl_keys[game_keys[0] + 256] == 0;
                                        if ( dword_7B9724 < 0 )
                                        {
                                          if ( !v301 )
                                            goto LABEL_1054;
                                        }
                                        else
                                        {
                                          v302 = 0;
                                          if ( rgl_keys[dword_7B9724] )
                                            v302 = rgl_keys[dword_7B9724 + 256] == 0;
                                          if ( !v302 && !v301 )
                                          {
LABEL_1054:
                                            v304 = 0;
                                            if ( v300 >= 0 )
                                              v304 = rgl_keys[v300] != 0;
                                            if ( dword_7B9724 < 0 )
                                            {
                                              if ( !v304 )
                                                goto LABEL_1080;
                                            }
                                            else if ( !v304 && rgl_keys[dword_7B9724] == 0 )
                                            {
LABEL_1080:
                                              if ( v363 != 1 )
                                                goto LABEL_1082;
                                              goto LABEL_1081;
                                            }
                                            v306 = 0;
                                            if ( dword_7B9728 >= 0 )
                                              v306 = rgl_keys[dword_7B9728] != 0;
                                            if ( dword_7B972C >= 0 )
                                              v306 |= rgl_keys[dword_7B972C] != 0;
                                            if ( !(v363 | v306 ^ 1) )
                                            {
LABEL_1082:
                                              v308 = 0;
                                              if ( dword_7B9728 >= 0 )
                                                v308 = rgl_keys[dword_7B9728] != 0;
                                              if ( dword_7B972C < 0 )
                                              {
                                                if ( !v308 )
                                                  goto LABEL_1108;
                                              }
                                              else if ( !v308 && rgl_keys[dword_7B972C] == 0 )
                                              {
LABEL_1108:
                                                if ( v367 != 1 )
                                                  goto LABEL_1110;
                                                goto LABEL_1109;
                                              }
                                              v310 = 0;
                                              if ( game_keys[0] >= 0 )
                                                v310 = rgl_keys[game_keys[0]] != 0;
                                              if ( dword_7B9724 >= 0 )
                                                v310 |= rgl_keys[dword_7B9724] != 0;
                                              if ( !(v367 | v310 ^ 1) )
                                              {
LABEL_1110:
                                                v312 = 0;
                                                if ( dword_7B9738 >= 0 )
                                                  v312 = rgl_keys[dword_7B9738] != 0;
                                                if ( dword_7B973C < 0 )
                                                {
                                                  if ( !v312 )
                                                    goto LABEL_1136;
                                                }
                                                else if ( !v312 && rgl_keys[dword_7B973C] == 0 )
                                                {
LABEL_1136:
                                                  if ( v366 != 1 )
                                                    goto LABEL_1138;
                                                  goto LABEL_1137;
                                                }
                                                v314 = 0;
                                                if ( dword_7B9730 >= 0 )
                                                  v314 = rgl_keys[dword_7B9730] != 0;
                                                if ( dword_7B9734 >= 0 )
                                                  v314 |= rgl_keys[dword_7B9734] != 0;
                                                if ( !(v366 | v314 ^ 1) )
                                                {
LABEL_1138:
                                                  v316 = 0;
                                                  if ( dword_7B9730 >= 0 )
                                                    v316 = rgl_keys[dword_7B9730] != 0;
                                                  if ( dword_7B9734 < 0 )
                                                  {
                                                    if ( !v316 )
                                                      goto LABEL_1167;
                                                  }
                                                  else if ( !v316 && rgl_keys[dword_7B9734] == 0 )
                                                  {
LABEL_1167:
                                                    if ( v369 == 1 )
LABEL_1168:
                                                      *v291 |= 0x80u;
LABEL_1169:
                                                    v321 = 0;
                                                    if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
                                                      v321 = rgl_keys[dword_7B9740 + 256] == 0;
                                                    if ( dword_7B9744 < 0 )
                                                    {
                                                      if ( !v321 )
                                                        goto LABEL_1192;
                                                    }
                                                    else
                                                    {
                                                      v322 = 0;
                                                      if ( rgl_keys[dword_7B9744] )
                                                        v322 = rgl_keys[dword_7B9744 + 256] == 0;
                                                      if ( !v322 && !v321 )
                                                      {
LABEL_1192:
                                                        if ( !dword_44FF40 )
                                                        {
                                                          v325 = dword_44FB40 == 0;
                                                          if ( dword_44FB40 )
                                                            v325 = rgl_keys[0] == 0;
                                                          if ( !v325 )
                                                          {
                                                            v326 = *v148 | 4;
LABEL_1216:
                                                            *v148 = v326;
                                                            goto LABEL_1217;
                                                          }
                                                        }
                                                        goto LABEL_1217;
                                                      }
                                                    }
                                                    if ( *((_DWORD *)this + 296) == 3 )
                                                      *v148 |= 1u;
                                                    goto LABEL_1192;
                                                  }
                                                  v318 = 0;
                                                  if ( dword_7B9738 >= 0 )
                                                    v318 = rgl_keys[dword_7B9738] != 0;
                                                  if ( dword_7B973C >= 0 )
                                                    v318 |= rgl_keys[dword_7B973C] != 0;
                                                  if ( v369 | v318 ^ 1 )
                                                    goto LABEL_1168;
                                                  goto LABEL_1169;
                                                }
LABEL_1137:
                                                *v291 |= 0x40u;
                                                goto LABEL_1138;
                                              }
LABEL_1109:
                                              *v291 |= 0x20u;
                                              goto LABEL_1110;
                                            }
LABEL_1081:
                                            *v291 |= 0x10u;
                                            goto LABEL_1082;
                                          }
                                        }
                                        *v148 |= 8u;
                                        v300 = game_keys[0];
                                        goto LABEL_1054;
                                      }
                                    }
                                    v303 = 0;
                                    if ( v300 >= 0 )
                                      v303 = rgl_keys[v300] != 0;
                                    if ( dword_7B9724 < 0 )
                                    {
                                      if ( !v303 )
                                        goto LABEL_1073;
                                    }
                                    else if ( !v303 && rgl_keys[dword_7B9724] == 0 )
                                    {
LABEL_1073:
                                      if ( v363 != 1 )
                                        goto LABEL_1075;
                                      goto LABEL_1074;
                                    }
                                    v305 = 0;
                                    if ( dword_7B9728 >= 0 )
                                      v305 = rgl_keys[dword_7B9728] != 0;
                                    if ( dword_7B972C >= 0 )
                                      v305 |= rgl_keys[dword_7B972C] != 0;
                                    if ( !(v363 | v305 ^ 1) )
                                    {
LABEL_1075:
                                      v307 = 0;
                                      if ( dword_7B9728 >= 0 )
                                        v307 = rgl_keys[dword_7B9728] != 0;
                                      if ( dword_7B972C < 0 )
                                      {
                                        if ( !v307 )
                                          goto LABEL_1101;
                                      }
                                      else if ( !v307 && rgl_keys[dword_7B972C] == 0 )
                                      {
LABEL_1101:
                                        if ( v367 != 1 )
                                          goto LABEL_1103;
                                        goto LABEL_1102;
                                      }
                                      v309 = 0;
                                      if ( game_keys[0] >= 0 )
                                        v309 = rgl_keys[game_keys[0]] != 0;
                                      if ( dword_7B9724 >= 0 )
                                        v309 |= rgl_keys[dword_7B9724] != 0;
                                      if ( !(v367 | v309 ^ 1) )
                                      {
LABEL_1103:
                                        v311 = 0;
                                        if ( dword_7B9738 >= 0 )
                                          v311 = rgl_keys[dword_7B9738] != 0;
                                        if ( dword_7B973C < 0 )
                                        {
                                          if ( !v311 )
                                            goto LABEL_1129;
                                        }
                                        else if ( !v311 && rgl_keys[dword_7B973C] == 0 )
                                        {
LABEL_1129:
                                          if ( v366 != 1 )
                                            goto LABEL_1131;
                                          goto LABEL_1130;
                                        }
                                        v313 = 0;
                                        if ( dword_7B9730 >= 0 )
                                          v313 = rgl_keys[dword_7B9730] != 0;
                                        if ( dword_7B9734 >= 0 )
                                          v313 |= rgl_keys[dword_7B9734] != 0;
                                        if ( !(v366 | v313 ^ 1) )
                                        {
LABEL_1131:
                                          v315 = 0;
                                          if ( dword_7B9730 >= 0 )
                                            v315 = rgl_keys[dword_7B9730] != 0;
                                          if ( dword_7B9734 < 0 )
                                          {
                                            if ( !v315 )
                                              goto LABEL_1157;
                                          }
                                          else if ( !v315 && rgl_keys[dword_7B9734] == 0 )
                                          {
LABEL_1157:
                                            if ( v369 == 1 )
LABEL_1158:
                                              *v291 |= 8u;
LABEL_1159:
                                            v319 = 0;
                                            if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
                                              v319 = rgl_keys[dword_7B9740 + 256] == 0;
                                            if ( dword_7B9744 < 0 )
                                            {
                                              if ( !v319 )
                                                goto LABEL_1181;
                                            }
                                            else
                                            {
                                              v320 = 0;
                                              if ( rgl_keys[dword_7B9744] )
                                                v320 = rgl_keys[dword_7B9744 + 256] == 0;
                                              if ( !v320 && !v319 )
                                              {
LABEL_1181:
                                                v323 = 0;
                                                if ( game_keys[0] >= 0 && rgl_keys[game_keys[0]] )
                                                  v323 = rgl_keys[game_keys[0] + 256] == 0;
                                                if ( dword_7B9724 < 0 )
                                                {
                                                  if ( !v323 )
                                                    goto LABEL_1199;
                                                }
                                                else
                                                {
                                                  v324 = 0;
                                                  if ( rgl_keys[dword_7B9724] )
                                                    v324 = rgl_keys[dword_7B9724 + 256] == 0;
                                                  if ( !v324 && !v323 )
                                                    goto LABEL_1199;
                                                }
                                                v327 = *((_QWORD *)this + 188);
                                                *((_QWORD *)this + 189) = *((_QWORD *)this + 187);
                                                *((_QWORD *)this + 190) = v327;
                                                v328 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 374)]);
                                                *((_DWORD *)this + 376) = rgl_cur_msec[*((_DWORD *)this + 374)];
                                                *((_DWORD *)this + 377) = v328;
LABEL_1199:
                                                v329 = 0;
                                                v330 = dword_7B9760;
                                                if ( dword_7B9760 >= 0 && rgl_keys[dword_7B9760] )
                                                  v329 = rgl_keys[dword_7B9760 + 256] == 0;
                                                if ( dword_7B9764 < 0 )
                                                {
                                                  if ( !v329 )
                                                    goto LABEL_1217;
                                                }
                                                else
                                                {
                                                  v331 = 0;
                                                  if ( rgl_keys[dword_7B9764] )
                                                    v331 = rgl_keys[dword_7B9764 + 256] == 0;
                                                  if ( !v331 && !v329 )
                                                    goto LABEL_1217;
                                                }
                                                if ( !dword_4511BC )
                                                  goto LABEL_1214;
                                                v332 = 17;
                                                while ( v330 != 33 )
                                                {
                                                  if ( v332 - 16 > 1 )
                                                    goto LABEL_1214;
                                                  v330 = game_keys[v332++];
                                                }
                                                if ( !rgl_keys[0] )
                                                {
LABEL_1214:
                                                  if ( !Mission::kick_clear(
                                                          (Mission *)cur_mission,
                                                          *(_DWORD *)(cur_mission + 120)) )
                                                    goto LABEL_1217;
                                                  v326 = *v148 | 0x10000000;
                                                  goto LABEL_1216;
                                                }
LABEL_1217:
                                                if ( (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)this + 44))(this) )
                                                  goto LABEL_1232;
                                                v333 = 0;
                                                if ( dword_7B9750 >= 0 )
                                                  v333 = rgl_keys[dword_7B9750] != 0;
                                                if ( dword_7B9754 < 0 )
                                                {
                                                  if ( !v333 )
                                                  {
LABEL_1225:
                                                    v334 = 0;
                                                    if ( dword_7B9758 >= 0 )
                                                      v334 = rgl_keys[dword_7B9758] != 0;
                                                    if ( dword_7B975C >= 0 )
                                                    {
                                                      if ( !v334 && rgl_keys[dword_7B975C] == 0 )
                                                        goto LABEL_1232;
                                                      goto LABEL_1231;
                                                    }
                                                    if ( v334 )
LABEL_1231:
                                                      *v291 |= (unsigned int)Agent::get_defend_movement_flag(
                                                                               v364,
                                                                               &dword_451178);
LABEL_1232:
                                                    v335 = 0;
                                                    if ( dword_7B9740 >= 0 && !rgl_keys[dword_7B9740] )
                                                      v335 = rgl_keys[dword_7B9740 + 256] != 0;
                                                    if ( dword_7B9744 < 0 )
                                                    {
                                                      if ( !v335 )
                                                        goto LABEL_1246;
                                                    }
                                                    else
                                                    {
                                                      v336 = 0;
                                                      if ( !rgl_keys[dword_7B9744] )
                                                        v336 = rgl_keys[dword_7B9744 + 256] != 0;
                                                      if ( !v336 && !v335 )
                                                      {
LABEL_1246:
                                                        v339 = 0;
                                                        if ( dword_7B9740 >= 0 )
                                                          v339 = rgl_keys[dword_7B9740] != 0;
                                                        if ( dword_7B9744 < 0 )
                                                        {
                                                          if ( !v339 )
                                                            goto LABEL_1259;
                                                        }
                                                        else if ( !v339 && rgl_keys[dword_7B9744] == 0 )
                                                        {
                                                          goto LABEL_1259;
                                                        }
                                                        if ( *((_DWORD *)this + 296) == 9 )
                                                        {
                                                          if ( *((_DWORD *)this + 299) )
                                                          {
                                                            *v291 |= 0x40000u;
                                                            if ( !*(_BYTE *)(cur_game + 1784)
                                                              && Agent::get_currently_being_used_item_id((Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)))) == -1 )
                                                            {
                                                              *(_BYTE *)(cur_game + 1784) = 1;
                                                              if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
                                                              {
                                                                MPL_event::MPL_event((MPL_event *)v396);
                                                                v378 = 0;
                                                                Network_manager::get_start_stop_using_item_event(
                                                                  (Network_manager *)network_manager,
                                                                  (MPL_event *)v396,
                                                                  (int *)this + 297,
                                                                  &v378);
                                                                Network_player::add_event_to_send(
                                                                  dword_7BAE08,
                                                                  (const MPL_event *)v396);
                                                              }
                                                              else
                                                              {
                                                                v377 = 0;
                                                                Server_network::process_start_stop_using_item_event(
                                                                  (Server_network *)&unk_3D97A8,
                                                                  (unsigned int *)(cur_mission + 120),
                                                                  (int *)this + 297,
                                                                  &v377);
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_1259:
                                                        v340 = 0;
                                                        if ( dword_7B9770 >= 0 && rgl_keys[dword_7B9770] )
                                                          v340 = rgl_keys[dword_7B9770 + 256] == 0;
                                                        if ( dword_7B9774 < 0 )
                                                        {
                                                          if ( !v340 )
                                                            goto LABEL_1269;
                                                        }
                                                        else
                                                        {
                                                          v341 = 0;
                                                          if ( rgl_keys[dword_7B9774] )
                                                            v341 = rgl_keys[dword_7B9774 + 256] == 0;
                                                          if ( !v341 && !v340 )
                                                          {
LABEL_1269:
                                                            v343 = 0;
                                                            if ( dword_7B9778 >= 0 && rgl_keys[dword_7B9778] )
                                                              v343 = rgl_keys[dword_7B9778 + 256] == 0;
                                                            if ( dword_7B977C < 0 )
                                                            {
                                                              if ( !v343 )
                                                                goto LABEL_1279;
                                                            }
                                                            else
                                                            {
                                                              v344 = 0;
                                                              if ( rgl_keys[dword_7B977C] )
                                                                v344 = rgl_keys[dword_7B977C + 256] == 0;
                                                              if ( !v344 && !v343 )
                                                              {
LABEL_1279:
                                                                v345 = 0;
                                                                if ( dword_7B9780 >= 0 && rgl_keys[dword_7B9780] )
                                                                  v345 = rgl_keys[dword_7B9780 + 256] == 0;
                                                                if ( dword_7B9784 < 0 )
                                                                {
                                                                  if ( !v345 )
                                                                  {
LABEL_1289:
                                                                    v347 = 0;
                                                                    if ( dword_7B9788 >= 0 && rgl_keys[dword_7B9788] )
                                                                      v347 = rgl_keys[dword_7B9788 + 256] == 0;
                                                                    if ( dword_7B978C < 0 )
                                                                    {
                                                                      if ( !v347 )
                                                                        goto LABEL_1300;
                                                                    }
                                                                    else
                                                                    {
                                                                      v348 = 0;
                                                                      if ( rgl_keys[dword_7B978C] )
                                                                        v348 = rgl_keys[dword_7B978C + 256] == 0;
                                                                      if ( !v348 && !v347 )
                                                                      {
LABEL_1300:
                                                                        v349 = 0;
                                                                        if ( dword_7B9790 >= 0 && rgl_keys[dword_7B9790] )
                                                                          v349 = rgl_keys[dword_7B9790 + 256] == 0;
                                                                        if ( dword_7B9794 < 0 )
                                                                        {
                                                                          if ( !v349 )
                                                                            goto LABEL_1310;
                                                                        }
                                                                        else
                                                                        {
                                                                          v350 = 0;
                                                                          if ( rgl_keys[dword_7B9794] )
                                                                            v350 = rgl_keys[dword_7B9794 + 256] == 0;
                                                                          if ( !v350 && !v349 )
                                                                          {
LABEL_1310:
                                                                            v351 = 0;
                                                                            if ( dword_7B9798 >= 0
                                                                              && rgl_keys[dword_7B9798] )
                                                                            {
                                                                              v351 = rgl_keys[dword_7B9798 + 256] == 0;
                                                                            }
                                                                            if ( dword_7B979C < 0 )
                                                                            {
                                                                              if ( !v351 )
                                                                                goto LABEL_1320;
                                                                            }
                                                                            else
                                                                            {
                                                                              v352 = 0;
                                                                              if ( rgl_keys[dword_7B979C] )
                                                                                v352 = rgl_keys[dword_7B979C + 256] == 0;
                                                                              if ( !v352 && !v351 )
                                                                              {
LABEL_1320:
                                                                                v353 = 0;
                                                                                if ( dword_7B97A8 >= 0
                                                                                  && rgl_keys[dword_7B97A8] )
                                                                                {
                                                                                  v353 = rgl_keys[dword_7B97A8 + 256] == 0;
                                                                                }
                                                                                if ( dword_7B97AC < 0 )
                                                                                {
                                                                                  if ( !v353 )
                                                                                    goto LABEL_1331;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v354 = 0;
                                                                                  if ( rgl_keys[dword_7B97AC] )
                                                                                    v354 = rgl_keys[dword_7B97AC + 256] == 0;
                                                                                  if ( !v354 && !v353 )
                                                                                  {
LABEL_1331:
                                                                                    v355 = 0;
                                                                                    if ( dword_7B9768 >= 0
                                                                                      && rgl_keys[dword_7B9768] )
                                                                                    {
                                                                                      v355 = rgl_keys[dword_7B9768 + 256] == 0;
                                                                                    }
                                                                                    if ( dword_7B976C < 0 )
                                                                                    {
                                                                                      if ( !v355 )
                                                                                        goto LABEL_1341;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v356 = 0;
                                                                                      if ( rgl_keys[dword_7B976C] )
                                                                                        v356 = rgl_keys[dword_7B976C + 256] == 0;
                                                                                      if ( !v356 && !v355 )
                                                                                      {
LABEL_1341:
                                                                                        if ( !dword_4513C8 )
                                                                                          goto LABEL_1352;
                                                                                        v357 = 0;
                                                                                        if ( dword_7B98A8 >= 0
                                                                                          && rgl_keys[dword_7B98A8] )
                                                                                        {
                                                                                          v357 = rgl_keys[dword_7B98A8 + 256] == 0;
                                                                                        }
                                                                                        if ( dword_7B98AC < 0 )
                                                                                        {
                                                                                          if ( !v357 )
                                                                                            goto LABEL_1352;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v358 = 0;
                                                                                          if ( rgl_keys[dword_7B98AC] )
                                                                                            v358 = rgl_keys[dword_7B98AC + 256] == 0;
                                                                                          if ( !v358 && !v357 )
                                                                                          {
LABEL_1352:
                                                                                            v359 = 0;
                                                                                            if ( dword_7B97C8 >= 0
                                                                                              && rgl_keys[dword_7B97C8] )
                                                                                            {
                                                                                              v359 = rgl_keys[dword_7B97C8 + 256] == 0;
                                                                                            }
                                                                                            if ( dword_7B97CC < 0 )
                                                                                            {
                                                                                              if ( !v359 )
                                                                                              {
LABEL_1362:
                                                                                                *(_BYTE *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)) + 24232) = *(_DWORD *)(cur_game + 82104) != 0;
                                                                                                goto LABEL_103;
                                                                                              }
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v360 = 0;
                                                                                              if ( rgl_keys[dword_7B97CC] )
                                                                                                v360 = rgl_keys[dword_7B97CC + 256] == 0;
                                                                                              if ( !v360 && !v359 )
                                                                                                goto LABEL_1362;
                                                                                            }
                                                                                            *(unsigned __int32 *)((char *)&stru_140B8.st_name + cur_game) = *(unsigned __int32 *)((char *)&stru_140B8.st_name + cur_game) == 0;
                                                                                            Mission::reset_first_third_person_view((Mission *)cur_mission);
                                                                                            goto LABEL_1362;
                                                                                          }
                                                                                        }
                                                                                        *v148 |= 0x20000000u;
                                                                                        goto LABEL_1352;
                                                                                      }
                                                                                    }
                                                                                    *v148 |= 0x800u;
                                                                                    goto LABEL_1341;
                                                                                  }
                                                                                }
                                                                                v372 = 0;
                                                                                if ( Agent::get_wielded_item(
                                                                                       v364,
                                                                                       &v372) >= 0 )
                                                                                {
                                                                                  *v148 |= 0x200u;
                                                                                  v371 = 0;
                                                                                  v370 = -1;
                                                                                  Agent::set_wielded_item(
                                                                                    v364,
                                                                                    &v371,
                                                                                    &v370);
                                                                                  Agent::update_weapons(v364);
                                                                                }
                                                                                goto LABEL_1331;
                                                                              }
                                                                            }
                                                                            Agent::equip_next_weapon(v364, 1);
                                                                            goto LABEL_1331;
                                                                          }
                                                                        }
                                                                        Agent::equip_next_weapon(v364, 0);
                                                                        goto LABEL_1331;
                                                                      }
                                                                    }
                                                                    v342 = &v373;
                                                                    v373 = 3;
LABEL_1299:
                                                                    Agent::try_equip_weapon(v364, v342);
                                                                    goto LABEL_1331;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v346 = 0;
                                                                  if ( rgl_keys[dword_7B9784] )
                                                                    v346 = rgl_keys[dword_7B9784 + 256] == 0;
                                                                  if ( !v346 && !v345 )
                                                                    goto LABEL_1289;
                                                                }
                                                                v342 = &v374;
                                                                v374 = 2;
                                                                goto LABEL_1299;
                                                              }
                                                            }
                                                            v342 = &v375;
                                                            v375 = 1;
                                                            goto LABEL_1299;
                                                          }
                                                        }
                                                        v342 = &v376;
                                                        v376 = 0;
                                                        goto LABEL_1299;
                                                      }
                                                    }
                                                    v337 = cur_game;
                                                    if ( !*(_BYTE *)(cur_game + 1784) )
                                                    {
                                                      if ( *(int *)(cur_mission + 120) < 0
                                                        || Agent::get_currently_being_used_item_id((Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)))) == -1 )
                                                      {
                                                        goto LABEL_1246;
                                                      }
                                                      v337 = cur_game;
                                                    }
                                                    *(_BYTE *)(v337 + 1784) = 0;
                                                    v338 = (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                                                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                               + ((*(_DWORD *)(cur_mission + 120) >> 2)
                                                                                & 0x3FFFFFFC)));
                                                    v379 = -1;
                                                    Agent::set_currently_being_used_item_id(v338, &v379);
                                                    flt_1777B28 = -1.0;
                                                    goto LABEL_1246;
                                                  }
                                                }
                                                else if ( !v333 && rgl_keys[dword_7B9754] == 0 )
                                                {
                                                  goto LABEL_1225;
                                                }
                                                attack_dir = Agent::get_attack_dir(v364, 0);
                                                *v291 |= Agent::attack_dir_to_movement_flag(v364, &attack_dir);
                                                goto LABEL_1225;
                                              }
                                            }
                                            if ( *((_DWORD *)this + 296) == 2 && *((_DWORD *)this + 299) )
                                            {
                                              *v148 |= 2u;
                                              *(_DWORD *)(24240 * v112 + v117 + 1532) = *((_DWORD *)this + 297);
                                            }
                                            goto LABEL_1181;
                                          }
                                          v317 = 0;
                                          if ( dword_7B9738 >= 0 )
                                            v317 = rgl_keys[dword_7B9738] != 0;
                                          if ( dword_7B973C >= 0 )
                                            v317 |= rgl_keys[dword_7B973C] != 0;
                                          if ( v369 | v317 ^ 1 )
                                            goto LABEL_1158;
                                          goto LABEL_1159;
                                        }
LABEL_1130:
                                        *v291 |= 4u;
                                        goto LABEL_1131;
                                      }
LABEL_1102:
                                      *v291 |= 2u;
                                      goto LABEL_1103;
                                    }
LABEL_1074:
                                    *v291 |= 1u;
                                    goto LABEL_1075;
                                  }
                                }
                                v294 = 24240 * v112 + v117;
                                v295 = *(_DWORD *)(v294 + 272);
                                if ( v295 >= 0
                                  && *(_DWORD *)(cur_mission + 8) > v295
                                  && (v296 = 24240 * (*(_DWORD *)(v294 + 272) & 0xF)
                                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                       + ((*(_DWORD *)(v294 + 272) >> 2) & 0x3FFFFFFC)),
                                      *(_DWORD *)(v296 + 4)) )
                                {
                                  v297 = rgl_cur_msec[*(_DWORD *)(v296 + 23808)] - *(_QWORD *)(v296 + 23816);
                                }
                                else
                                {
                                  v297 = rgl_cur_msec[*(_DWORD *)(v294 + 23808)] - *(_QWORD *)(v294 + 23816);
                                }
                                if ( (float)((float)v297 / 100000.0) >= 0.0 )
                                  *v148 |= 0x10u;
                                goto LABEL_1035;
                              }
                              if ( dword_44FB00 && !dword_44FF00 && (*(_BYTE *)(*((_DWORD *)this + 156) + 444) & 1) != 0 )
                              {
                                *((_DWORD *)this + 364) = -1;
                                *((_DWORD *)this + 365) = -1;
                                *((_BYTE *)this + 1464) = 1;
                                *((_DWORD *)this + 372) = 0;
                              }
                              v149 = *((_DWORD *)this + 156);
                              if ( dword_44FAFC && !dword_44FEFC && (*(_BYTE *)(v149 + 444) & 1) != 0 )
                              {
                                *((_DWORD *)this + 364) = 4;
                                *((_DWORD *)this + 365) = -1;
                                *((_BYTE *)this + 1464) = 1;
                                *((_DWORD *)this + 372) = 0;
                              }
                              if ( (*(_BYTE *)(v149 + 444) & 1) == 0 )
                              {
                                if ( dword_44FAF4 && !dword_44FEF4 )
                                {
                                  v150 = *((_DWORD *)this + 372);
                                  *((_DWORD *)this + 372) = v150 - 1;
                                  if ( v150 <= 0 )
                                    *((_DWORD *)this + 372) = *((_DWORD *)this + 373) - 1;
                                  *((_BYTE *)this + 1464) = 1;
                                  dword_44FEF4 = 1;
                                }
                                if ( dword_44FAF8 && !dword_44FEF8 )
                                {
                                  v151 = *((_DWORD *)this + 372) + 1;
                                  if ( v151 == *((_DWORD *)this + 373) )
                                    v151 = 0;
                                  *((_DWORD *)this + 372) = v151;
                                  *((_BYTE *)this + 1464) = 1;
                                  dword_44FEF8 = 1;
                                }
                                if ( dword_44FB00 && !dword_44FF00 )
                                {
                                  v152 = *((_DWORD *)this + 364);
                                  v153 = *((_DWORD *)this + 372);
                                  if ( v152 == 4 )
                                  {
                                    v154 = 29;
                                    if ( v153 )
                                    {
                                      if ( v153 == 1 )
                                        v154 = 40;
                                      else
                                        v154 = v153 + 28;
                                    }
                                  }
                                  else
                                  {
                                    v154 = v153 + 23;
                                  }
                                  v156 = game_keys[2 * v154];
                                  if ( v156 >= 0 )
                                  {
                                    if ( v152 == 4 )
                                    {
                                      rgl_keys[v156] = 1;
                                      rgl_keys[v156 + 256] = 0;
                                    }
                                    else
                                    {
                                      rgl_keys[v156 + 256] = 1;
                                      rgl_keys[v156] = 0;
                                    }
                                  }
                                  *((_DWORD *)this + 372) = 0;
                                  *((_BYTE *)this + 1464) = 1;
                                  dword_44FF00 = 1;
                                }
                                if ( dword_44FAFC && !dword_44FEFC )
                                {
                                  *((_DWORD *)this + 372) = 0;
                                  if ( *((_DWORD *)this + 364) )
                                  {
                                    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 156) + 220))(*((_DWORD *)this + 156));
                                  }
                                  else
                                  {
                                    *((_DWORD *)this + 364) = -1;
                                    *((_DWORD *)this + 365) = -1;
                                    *((_BYTE *)this + 1464) = 1;
                                  }
                                  dword_44FEFC = 1;
                                }
                              }
                              v161 = 0;
                              if ( dword_7B97D8 >= 0 )
                                v161 = rgl_keys[dword_7B97D8] != 0;
                              if ( dword_7B97DC < 0 )
                              {
                                if ( v161 )
                                  goto LABEL_403;
                              }
                              else if ( v161 || rgl_keys[dword_7B97DC] != 0 )
                              {
LABEL_403:
                                if ( *((_BYTE *)this + 1448) )
                                {
                                  if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 358)] - *((_QWORD *)this + 180))
                                             / 100000.0) > 0.3 )
                                  {
                                    *((_DWORD *)this + 364) = -2;
                                    *((_DWORD *)this + 365) = -1;
                                    *((_BYTE *)this + 1464) = 1;
                                    if ( !*((_DWORD *)this + 363) )
                                    {
                                      *((_DWORD *)this + 363) = rglScene::add_entity(*(int ***)cur_mission, 9);
                                      rglString::rglString((rglString *)v381, "tutorial_flag_yellow");
                                      meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                                                         (rglResource_manager *)rgl_rm,
                                                                         (const rglString *)v381,
                                                                         0);
                                      rglString::~rglString((rglString *)v381);
                                      if ( meta_mesh_copy )
                                        rglEntity::add_meta_mesh(*((rglEntity **)this + 363), meta_mesh_copy);
                                    }
                                  }
                                }
                                else
                                {
                                  *((_BYTE *)this + 1448) = 1;
                                  v167 = *((_DWORD *)this + 358);
                                  v168 = HIDWORD(rgl_cur_msec[v167]);
                                  *((_DWORD *)this + 360) = rgl_cur_msec[v167];
                                  *((_DWORD *)this + 361) = v168;
                                }
LABEL_421:
                                v169 = *((_DWORD *)this + 364);
                                if ( v169 >= 0 )
                                {
                                  switch ( v169 )
                                  {
                                    case 1:
                                      v170 = 0;
                                      if ( dword_7B97D8 >= 0 && !rgl_keys[dword_7B97D8] )
                                        v170 = rgl_keys[dword_7B97D8 + 256] != 0;
                                      if ( dword_7B97DC >= 0 )
                                      {
                                        v171 = 0;
                                        if ( !rgl_keys[dword_7B97DC] )
                                          v171 = rgl_keys[dword_7B97DC + 256] != 0;
                                        v170 |= v171;
                                      }
                                      if ( dword_4513CC )
                                      {
                                        if ( v170 == 1 )
                                        {
                                          *v148 = *v148 & 0xFFF00FFF | 0x17000;
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = 0;
                                          *((_BYTE *)this + 1464) = 1;
                                        }
                                        v172 = 0;
                                        if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                          v172 = rgl_keys[dword_7B97E0 + 256] != 0;
                                        if ( dword_7B97E4 < 0 )
                                        {
                                          if ( !v172 )
                                            goto LABEL_479;
                                        }
                                        else
                                        {
                                          v173 = 0;
                                          if ( !rgl_keys[dword_7B97E4] )
                                            v173 = rgl_keys[dword_7B97E4 + 256] != 0;
                                          if ( !v173 && !v172 )
                                          {
LABEL_479:
                                            v183 = 0;
                                            if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                              v183 = rgl_keys[dword_7B97E8 + 256] != 0;
                                            if ( dword_7B97EC < 0 )
                                            {
                                              if ( !v183 )
                                                goto LABEL_545;
                                            }
                                            else
                                            {
                                              v184 = 0;
                                              if ( !rgl_keys[dword_7B97EC] )
                                                v184 = rgl_keys[dword_7B97EC + 256] != 0;
                                              if ( !v184 && !v183 )
                                              {
LABEL_545:
                                                v198 = 0;
                                                if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                                  v198 = rgl_keys[dword_7B97F0 + 256] != 0;
                                                if ( dword_7B97F4 < 0 )
                                                {
                                                  if ( !v198 )
                                                    goto LABEL_613;
                                                }
                                                else
                                                {
                                                  v199 = 0;
                                                  if ( !rgl_keys[dword_7B97F4] )
                                                    v199 = rgl_keys[dword_7B97F4 + 256] != 0;
                                                  if ( !v199 && !v198 )
                                                  {
LABEL_613:
                                                    v214 = 0;
                                                    if ( dword_7B97F8 >= 0 && !rgl_keys[dword_7B97F8] )
                                                      v214 = rgl_keys[dword_7B97F8 + 256] != 0;
                                                    if ( dword_7B97FC < 0 )
                                                    {
                                                      if ( !v214 )
                                                        goto LABEL_668;
                                                    }
                                                    else
                                                    {
                                                      v215 = 0;
                                                      if ( !rgl_keys[dword_7B97FC] )
                                                        v215 = rgl_keys[dword_7B97FC + 256] != 0;
                                                      if ( !v215 && !v214 )
                                                      {
LABEL_668:
                                                        v224 = 0;
                                                        if ( dword_7B9800 >= 0 && !rgl_keys[dword_7B9800] )
                                                          v224 = rgl_keys[dword_7B9800 + 256] != 0;
                                                        if ( dword_7B9804 < 0 )
                                                        {
                                                          if ( !v224 )
                                                            goto LABEL_735;
                                                        }
                                                        else
                                                        {
                                                          v225 = 0;
                                                          if ( !rgl_keys[dword_7B9804] )
                                                            v225 = rgl_keys[dword_7B9804 + 256] != 0;
                                                          if ( !v225 && !v224 )
                                                            goto LABEL_735;
                                                        }
                                                        *v148 = *v148 & 0xFFF00FFF | 0xD000;
                                                        *((_DWORD *)this + 364) = -2;
                                                        *((_DWORD *)this + 365) = 5;
                                                        *((_BYTE *)this + 1464) = 1;
LABEL_735:
                                                        v238 = 0;
                                                        if ( dword_7B98B0 >= 0 && !rgl_keys[dword_7B98B0] )
                                                          v238 = rgl_keys[dword_7B98B0 + 256] != 0;
                                                        if ( dword_7B98B4 < 0 )
                                                        {
                                                          if ( !v238 )
                                                            goto LABEL_771;
                                                        }
                                                        else
                                                        {
                                                          v239 = 0;
                                                          if ( !rgl_keys[dword_7B98B4] )
                                                            v239 = rgl_keys[dword_7B98B4 + 256] != 0;
                                                          if ( !v239 && !v238 )
                                                            goto LABEL_771;
                                                        }
                                                        *v148 = *v148 & 0xFFF00FFF | 0xC000;
                                                        v244 = 6;
                                                        goto LABEL_770;
                                                      }
                                                    }
                                                    *v148 = *v148 & 0xFFF00FFF | 0x1B000;
                                                    *((_DWORD *)this + 364) = -2;
                                                    *((_DWORD *)this + 365) = 4;
                                                    *((_BYTE *)this + 1464) = 1;
                                                    goto LABEL_668;
                                                  }
                                                }
                                                *v148 = *v148 & 0xFFF00FFF | 0x1A000;
                                                *((_DWORD *)this + 364) = -2;
                                                *((_DWORD *)this + 365) = 3;
                                                *((_BYTE *)this + 1464) = 1;
                                                goto LABEL_613;
                                              }
                                            }
                                            *v148 = *v148 & 0xFFF00FFF | 0x19000;
                                            *((_DWORD *)this + 364) = -2;
                                            *((_DWORD *)this + 365) = 2;
                                            *((_BYTE *)this + 1464) = 1;
                                            goto LABEL_545;
                                          }
                                        }
                                        *v148 = *v148 & 0xFFF00FFF | 0x18000;
                                        *((_DWORD *)this + 364) = -2;
                                        *((_DWORD *)this + 365) = 1;
                                        *((_BYTE *)this + 1464) = 1;
                                        goto LABEL_479;
                                      }
                                      if ( v170 == 1 )
                                      {
                                        *v148 = *v148 & 0xFFF00FFF | 0xA000;
                                        *((_DWORD *)this + 364) = -2;
                                        *((_DWORD *)this + 365) = 0;
                                        *((_BYTE *)this + 1464) = 1;
                                      }
                                      v181 = 0;
                                      if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                        v181 = rgl_keys[dword_7B97E0 + 256] != 0;
                                      if ( dword_7B97E4 < 0 )
                                      {
                                        if ( !v181 )
                                          goto LABEL_535;
                                      }
                                      else
                                      {
                                        v182 = 0;
                                        if ( !rgl_keys[dword_7B97E4] )
                                          v182 = rgl_keys[dword_7B97E4 + 256] != 0;
                                        if ( !v182 && !v181 )
                                        {
LABEL_535:
                                          v196 = 0;
                                          if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                            v196 = rgl_keys[dword_7B97E8 + 256] != 0;
                                          if ( dword_7B97EC < 0 )
                                          {
                                            if ( !v196 )
                                              goto LABEL_603;
                                          }
                                          else
                                          {
                                            v197 = 0;
                                            if ( !rgl_keys[dword_7B97EC] )
                                              v197 = rgl_keys[dword_7B97EC + 256] != 0;
                                            if ( !v197 && !v196 )
                                            {
LABEL_603:
                                              v212 = 0;
                                              if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                                v212 = rgl_keys[dword_7B97F0 + 256] != 0;
                                              if ( dword_7B97F4 < 0 )
                                              {
                                                if ( !v212 )
                                                  goto LABEL_658;
                                              }
                                              else
                                              {
                                                v213 = 0;
                                                if ( !rgl_keys[dword_7B97F4] )
                                                  v213 = rgl_keys[dword_7B97F4 + 256] != 0;
                                                if ( !v213 && !v212 )
                                                {
LABEL_658:
                                                  v222 = 0;
                                                  if ( dword_7B97F8 >= 0 && !rgl_keys[dword_7B97F8] )
                                                    v222 = rgl_keys[dword_7B97F8 + 256] != 0;
                                                  if ( dword_7B97FC < 0 )
                                                  {
                                                    if ( !v222 )
                                                      goto LABEL_725;
                                                  }
                                                  else
                                                  {
                                                    v223 = 0;
                                                    if ( !rgl_keys[dword_7B97FC] )
                                                      v223 = rgl_keys[dword_7B97FC + 256] != 0;
                                                    if ( !v223 && !v222 )
                                                      goto LABEL_725;
                                                  }
                                                  *v148 = *v148 & 0xFFF00FFF | 0x6000;
                                                  *((_DWORD *)this + 364) = -2;
                                                  *((_DWORD *)this + 365) = 4;
                                                  *((_BYTE *)this + 1464) = 1;
LABEL_725:
                                                  v236 = 0;
                                                  if ( dword_7B9800 >= 0 && !rgl_keys[dword_7B9800] )
                                                    v236 = rgl_keys[dword_7B9800 + 256] != 0;
                                                  if ( dword_7B9804 < 0 )
                                                  {
                                                    if ( !v236 )
                                                      goto LABEL_771;
                                                  }
                                                  else
                                                  {
                                                    v237 = 0;
                                                    if ( !rgl_keys[dword_7B9804] )
                                                      v237 = rgl_keys[dword_7B9804 + 256] != 0;
                                                    if ( !v237 && !v236 )
                                                    {
LABEL_771:
                                                      if ( rgl_keys[0] && !dword_44FEA8 )
                                                      {
LABEL_862:
                                                        dword_44FEA8 = 1;
                                                        *((_DWORD *)this + 364) = -2;
                                                        *((_DWORD *)this + 365) = -1;
                                                        goto LABEL_863;
                                                      }
LABEL_864:
                                                      v262 = 0;
                                                      if ( dword_7B97D8 >= 0 && !rgl_keys[dword_7B97D8] )
                                                        v262 = rgl_keys[dword_7B97D8 + 256] != 0;
                                                      if ( dword_7B97DC < 0 )
                                                      {
                                                        if ( v262 )
                                                        {
LABEL_875:
                                                          v264 = *((_DWORD *)this + 363);
                                                          v265 = v264 == 0;
                                                          if ( v264 )
                                                            v265 = *(_BYTE *)(v264 + 288) == 0;
                                                          if ( !v265 )
                                                          {
                                                            if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
                                                            {
                                                              MPL_event::MPL_event((MPL_event *)v396);
                                                              Network_manager::get_order_hold_position(
                                                                (int)network_manager,
                                                                (MPL_event *)v396,
                                                                *((_DWORD *)this + 363) + 136);
                                                              Network_player::add_event_to_send(
                                                                dword_7BAE08,
                                                                (const MPL_event *)v396);
                                                            }
                                                            else
                                                            {
                                                              Server_network::process_order_hold_position_event(
                                                                (int)&unk_3D97A8,
                                                                (int *)(24240 * v112 + v117 + 8),
                                                                v264 + 136);
                                                            }
                                                            *(_BYTE *)(*((_DWORD *)this + 363) + 288) = 0;
                                                          }
                                                          *((_BYTE *)this + 1448) = 0;
LABEL_883:
                                                          v266 = 0;
                                                          if ( dword_7B9808 >= 0 && rgl_keys[dword_7B9808] )
                                                            v266 = rgl_keys[dword_7B9808 + 256] == 0;
                                                          if ( dword_7B980C < 0 )
                                                          {
                                                            if ( !v266 )
                                                              goto LABEL_893;
                                                          }
                                                          else
                                                          {
                                                            v267 = 0;
                                                            if ( rgl_keys[dword_7B980C] )
                                                              v267 = rgl_keys[dword_7B980C + 256] == 0;
                                                            if ( !v267 && !v266 )
                                                            {
LABEL_893:
                                                              v269 = 0;
                                                              if ( dword_7B9860 >= 0 && rgl_keys[dword_7B9860] )
                                                                v269 = rgl_keys[dword_7B9860 + 256] == 0;
                                                              if ( dword_7B9864 < 0 )
                                                              {
                                                                if ( !v269 )
                                                                  goto LABEL_904;
                                                              }
                                                              else
                                                              {
                                                                v270 = 0;
                                                                if ( rgl_keys[dword_7B9864] )
                                                                  v270 = rgl_keys[dword_7B9864 + 256] == 0;
                                                                if ( !v270 && !v269 )
                                                                {
LABEL_904:
                                                                  v271 = 0;
                                                                  if ( dword_7B9810 >= 0 && rgl_keys[dword_7B9810] )
                                                                    v271 = rgl_keys[dword_7B9810 + 256] == 0;
                                                                  if ( dword_7B9814 < 0 )
                                                                  {
                                                                    if ( !v271 )
                                                                      goto LABEL_914;
                                                                  }
                                                                  else
                                                                  {
                                                                    v272 = 0;
                                                                    if ( rgl_keys[dword_7B9814] )
                                                                      v272 = rgl_keys[dword_7B9814 + 256] == 0;
                                                                    if ( !v272 && !v271 )
                                                                    {
LABEL_914:
                                                                      v273 = 0;
                                                                      if ( dword_7B9818 >= 0 && rgl_keys[dword_7B9818] )
                                                                        v273 = rgl_keys[dword_7B9818 + 256] == 0;
                                                                      if ( dword_7B981C < 0 )
                                                                      {
                                                                        if ( !v273 )
                                                                          goto LABEL_924;
                                                                      }
                                                                      else
                                                                      {
                                                                        v274 = 0;
                                                                        if ( rgl_keys[dword_7B981C] )
                                                                          v274 = rgl_keys[dword_7B981C + 256] == 0;
                                                                        if ( !v274 && !v273 )
                                                                        {
LABEL_924:
                                                                          v275 = 0;
                                                                          if ( dword_7B9820 >= 0
                                                                            && rgl_keys[dword_7B9820] )
                                                                          {
                                                                            v275 = rgl_keys[dword_7B9820 + 256] == 0;
                                                                          }
                                                                          if ( dword_7B9824 < 0 )
                                                                          {
                                                                            if ( !v275 )
                                                                              goto LABEL_934;
                                                                          }
                                                                          else
                                                                          {
                                                                            v276 = 0;
                                                                            if ( rgl_keys[dword_7B9824] )
                                                                              v276 = rgl_keys[dword_7B9824 + 256] == 0;
                                                                            if ( !v276 && !v275 )
                                                                            {
LABEL_934:
                                                                              v277 = 0;
                                                                              if ( dword_7B9828 >= 0
                                                                                && rgl_keys[dword_7B9828] )
                                                                              {
                                                                                v277 = rgl_keys[dword_7B9828 + 256] == 0;
                                                                              }
                                                                              if ( dword_7B982C < 0 )
                                                                              {
                                                                                if ( !v277 )
                                                                                  goto LABEL_945;
                                                                              }
                                                                              else
                                                                              {
                                                                                v278 = 0;
                                                                                if ( rgl_keys[dword_7B982C] )
                                                                                  v278 = rgl_keys[dword_7B982C + 256] == 0;
                                                                                if ( !v278 && !v277 )
                                                                                {
LABEL_945:
                                                                                  v279 = 0;
                                                                                  if ( dword_7B9830 >= 0
                                                                                    && rgl_keys[dword_7B9830] )
                                                                                  {
                                                                                    v279 = rgl_keys[dword_7B9830 + 256] == 0;
                                                                                  }
                                                                                  if ( dword_7B9834 < 0 )
                                                                                  {
                                                                                    if ( !v279 )
                                                                                      goto LABEL_956;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v280 = 0;
                                                                                    if ( rgl_keys[dword_7B9834] )
                                                                                      v280 = rgl_keys[dword_7B9834 + 256] == 0;
                                                                                    if ( !v280 && !v279 )
                                                                                    {
LABEL_956:
                                                                                      v281 = 0;
                                                                                      if ( dword_7B9838 >= 0
                                                                                        && rgl_keys[dword_7B9838] )
                                                                                      {
                                                                                        v281 = rgl_keys[dword_7B9838 + 256] == 0;
                                                                                      }
                                                                                      if ( dword_7B983C < 0 )
                                                                                      {
                                                                                        if ( !v281 )
                                                                                          goto LABEL_967;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v282 = 0;
                                                                                        if ( rgl_keys[dword_7B983C] )
                                                                                          v282 = rgl_keys[dword_7B983C + 256] == 0;
                                                                                        if ( !v282 && !v281 )
                                                                                        {
LABEL_967:
                                                                                          v283 = 0;
                                                                                          if ( dword_7B9840 >= 0
                                                                                            && rgl_keys[dword_7B9840] )
                                                                                          {
                                                                                            v283 = rgl_keys[dword_7B9840 + 256] == 0;
                                                                                          }
                                                                                          if ( dword_7B9844 < 0 )
                                                                                          {
                                                                                            if ( !v283 )
                                                                                              goto LABEL_978;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v284 = 0;
                                                                                            if ( rgl_keys[dword_7B9844] )
                                                                                              v284 = rgl_keys[dword_7B9844 + 256] == 0;
                                                                                            if ( !v284 && !v283 )
                                                                                            {
LABEL_978:
                                                                                              v285 = 0;
                                                                                              if ( dword_7B9848 >= 0
                                                                                                && rgl_keys[dword_7B9848] )
                                                                                              {
                                                                                                v285 = rgl_keys[dword_7B9848 + 256] == 0;
                                                                                              }
                                                                                              if ( dword_7B984C < 0 )
                                                                                              {
                                                                                                if ( !v285 )
                                                                                                {
LABEL_989:
                                                                                                  v287 = 0;
                                                                                                  if ( dword_7B9850 >= 0 && rgl_keys[dword_7B9850] )
                                                                                                    v287 = rgl_keys[dword_7B9850 + 256] == 0;
                                                                                                  if ( dword_7B9854 < 0 )
                                                                                                  {
                                                                                                    if ( !v287 )
                                                                                                    {
LABEL_1000:
                                                                                                      v289 = 0;
                                                                                                      if ( dword_7B9858 >= 0 && rgl_keys[dword_7B9858] )
                                                                                                        v289 = rgl_keys[dword_7B9858 + 256] == 0;
                                                                                                      if ( dword_7B985C < 0 )
                                                                                                      {
                                                                                                        if ( !v289 )
                                                                                                          goto LABEL_1012;
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v290 = 0;
                                                                                                        if ( rgl_keys[dword_7B985C] )
                                                                                                          v290 = rgl_keys[dword_7B985C + 256] == 0;
                                                                                                        if ( !v290 && !v289 )
                                                                                                          goto LABEL_1012;
                                                                                                      }
                                                                                                      v268 = *v148 | 0xF000000;
                                                                                                      goto LABEL_1010;
                                                                                                    }
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v288 = 0;
                                                                                                    if ( rgl_keys[dword_7B9854] )
                                                                                                      v288 = rgl_keys[dword_7B9854 + 256] == 0;
                                                                                                    if ( !v288 && !v287 )
                                                                                                      goto LABEL_1000;
                                                                                                  }
                                                                                                  if ( off_7B8FDC )
                                                                                                    goto LABEL_1012;
                                                                                                  v268 = *v148 & 0xF0FFFFFF | 0x9000000;
LABEL_1010:
                                                                                                  *v148 = v268;
                                                                                                  *((_DWORD *)this + 364) = -1;
                                                                                                  *((_DWORD *)this + 365) = -1;
                                                                                                  goto LABEL_1011;
                                                                                                }
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v286 = 0;
                                                                                                if ( rgl_keys[dword_7B984C] )
                                                                                                  v286 = rgl_keys[dword_7B984C + 256] == 0;
                                                                                                if ( !v286 && !v285 )
                                                                                                  goto LABEL_989;
                                                                                              }
                                                                                              if ( off_7B8FDC )
                                                                                                goto LABEL_1012;
                                                                                              v268 = *v148 & 0xF0FFFFFF | 0x8000000;
                                                                                              goto LABEL_1010;
                                                                                            }
                                                                                          }
                                                                                          if ( off_7B8FDC )
                                                                                            goto LABEL_1012;
                                                                                          v268 = *v148 & 0xF0FFFFFF
                                                                                               | 0x7000000;
                                                                                          goto LABEL_1010;
                                                                                        }
                                                                                      }
                                                                                      if ( off_7B8FDC )
                                                                                        goto LABEL_1012;
                                                                                      v268 = *v148 & 0xF0FFFFFF
                                                                                           | 0x6000000;
                                                                                      goto LABEL_1010;
                                                                                    }
                                                                                  }
                                                                                  if ( off_7B8FDC )
                                                                                    goto LABEL_1012;
                                                                                  v268 = *v148 & 0xF0FFFFFF | 0x5000000;
                                                                                  goto LABEL_1010;
                                                                                }
                                                                              }
                                                                              if ( off_7B8FDC )
                                                                                goto LABEL_1012;
                                                                              v268 = *v148 & 0xF0FFFFFF | 0x4000000;
                                                                              goto LABEL_1010;
                                                                            }
                                                                          }
                                                                          v268 = *v148 & 0xF0FFFFFF | 0x3000000;
                                                                          goto LABEL_1010;
                                                                        }
                                                                      }
                                                                      v268 = *v148 & 0xF0FFFFFF | 0x2000000;
                                                                      goto LABEL_1010;
                                                                    }
                                                                  }
                                                                  *v148 = *v148 & 0xF0FFFFFF | 0x1000000;
                                                                  *((_DWORD *)this + 364) = -1;
                                                                  *((_DWORD *)this + 365) = -1;
LABEL_1011:
                                                                  *((_BYTE *)this + 1464) = 1;
LABEL_1012:
                                                                  if ( qword_44FB94 )
                                                                    *v148 |= 0x800000u;
                                                                  goto LABEL_1014;
                                                                }
                                                              }
                                                              if ( off_7B8FDC )
                                                                goto LABEL_1012;
                                                              v268 = *v148 & 0xF0FFFFFF | 0xD000000;
                                                              goto LABEL_1010;
                                                            }
                                                          }
                                                          v268 = *v148 & 0xF0FFFFFF | 0xE000000;
                                                          goto LABEL_1010;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v263 = 0;
                                                        if ( !rgl_keys[dword_7B97DC] )
                                                          v263 = rgl_keys[dword_7B97DC + 256] != 0;
                                                        if ( v263 || v262 )
                                                          goto LABEL_875;
                                                      }
                                                      if ( dword_44FB00 || !dword_44FF00 )
                                                        goto LABEL_883;
                                                      goto LABEL_875;
                                                    }
                                                  }
                                                  *v148 = *v148 & 0xFFF00FFF | 0x7000;
                                                  v244 = 5;
LABEL_770:
                                                  *((_DWORD *)this + 364) = -2;
                                                  *((_DWORD *)this + 365) = v244;
                                                  *((_BYTE *)this + 1464) = 1;
                                                  goto LABEL_771;
                                                }
                                              }
                                              *v148 = *v148 & 0xFFF00FFF | 0xC000;
                                              *((_DWORD *)this + 364) = -2;
                                              *((_DWORD *)this + 365) = 3;
                                              *((_BYTE *)this + 1464) = 1;
                                              goto LABEL_658;
                                            }
                                          }
                                          *v148 = *v148 & 0xFFF00FFF | 0xD000;
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = 2;
                                          *((_BYTE *)this + 1464) = 1;
                                          goto LABEL_603;
                                        }
                                      }
                                      *v148 = *v148 & 0xFFF00FFF | 0xB000;
                                      *((_DWORD *)this + 364) = -2;
                                      *((_DWORD *)this + 365) = 1;
                                      *((_BYTE *)this + 1464) = 1;
                                      goto LABEL_535;
                                    case 0:
                                      v179 = 0;
                                      if ( dword_7B97D8 >= 0 && !rgl_keys[dword_7B97D8] )
                                        v179 = rgl_keys[dword_7B97D8 + 256] != 0;
                                      if ( dword_7B97DC < 0 )
                                      {
                                        if ( !v179 )
                                        {
LABEL_593:
                                          v210 = 0;
                                          if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                            v210 = rgl_keys[dword_7B97E0 + 256] != 0;
                                          if ( dword_7B97E4 < 0 )
                                          {
                                            if ( !v210 )
                                              goto LABEL_715;
                                          }
                                          else
                                          {
                                            v211 = 0;
                                            if ( !rgl_keys[dword_7B97E4] )
                                              v211 = rgl_keys[dword_7B97E4 + 256] != 0;
                                            if ( !v211 && !v210 )
                                            {
LABEL_715:
                                              v234 = 0;
                                              if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                                v234 = rgl_keys[dword_7B97E8 + 256] != 0;
                                              if ( dword_7B97EC < 0 )
                                              {
                                                if ( !v234 )
                                                  goto LABEL_793;
                                              }
                                              else
                                              {
                                                v235 = 0;
                                                if ( !rgl_keys[dword_7B97EC] )
                                                  v235 = rgl_keys[dword_7B97EC + 256] != 0;
                                                if ( !v235 && !v234 )
                                                {
LABEL_793:
                                                  v249 = 0;
                                                  if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                                    v249 = rgl_keys[dword_7B97F0 + 256] != 0;
                                                  if ( dword_7B97F4 < 0 )
                                                  {
                                                    if ( !v249 )
                                                    {
LABEL_824:
                                                      v256 = 0;
                                                      if ( dword_7B97F8 >= 0 && !rgl_keys[dword_7B97F8] )
                                                        v256 = rgl_keys[dword_7B97F8 + 256] != 0;
                                                      if ( dword_7B97FC < 0 )
                                                      {
                                                        if ( !v256 )
                                                        {
LABEL_837:
                                                          if ( !dword_4513CC )
                                                            goto LABEL_860;
                                                          v258 = 0;
                                                          if ( dword_7B9800 >= 0 && !rgl_keys[dword_7B9800] )
                                                            v258 = rgl_keys[dword_7B9800 + 256] != 0;
                                                          if ( dword_7B9804 < 0 )
                                                          {
                                                            if ( !v258 )
                                                            {
LABEL_849:
                                                              v260 = 0;
                                                              if ( dword_7B98B0 >= 0 && !rgl_keys[dword_7B98B0] )
                                                                v260 = rgl_keys[dword_7B98B0 + 256] != 0;
                                                              if ( dword_7B98B4 < 0 )
                                                              {
                                                                if ( !v260 )
                                                                  goto LABEL_860;
                                                              }
                                                              else
                                                              {
                                                                v261 = 0;
                                                                if ( !rgl_keys[dword_7B98B4] )
                                                                  v261 = rgl_keys[dword_7B98B4 + 256] != 0;
                                                                if ( !v261 && !v260 )
                                                                {
LABEL_860:
                                                                  if ( rgl_keys[0] && !dword_44FEA8 )
                                                                    goto LABEL_862;
                                                                  goto LABEL_864;
                                                                }
                                                              }
                                                              *v148 = *v148 & 0xFFF00FFF | 0xB000;
                                                              v190 = -2;
                                                              v243 = 6;
                                                              goto LABEL_859;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v259 = 0;
                                                            if ( !rgl_keys[dword_7B9804] )
                                                              v259 = rgl_keys[dword_7B9804 + 256] != 0;
                                                            if ( !v259 && !v258 )
                                                              goto LABEL_849;
                                                          }
                                                          v254 = *v148;
                                                          v255 = 10;
                                                          goto LABEL_848;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v257 = 0;
                                                        if ( !rgl_keys[dword_7B97FC] )
                                                          v257 = rgl_keys[dword_7B97FC + 256] != 0;
                                                        if ( !v257 && !v256 )
                                                          goto LABEL_837;
                                                      }
                                                      *v148 = *v148 & 0xFFF00FFF | 0x5000;
                                                      v190 = -2;
                                                      v243 = 4;
LABEL_859:
                                                      *((_DWORD *)this + 364) = v190;
                                                      *((_DWORD *)this + 365) = v243;
                                                      goto LABEL_863;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v250 = 0;
                                                    if ( !rgl_keys[dword_7B97F4] )
                                                      v250 = rgl_keys[dword_7B97F4 + 256] != 0;
                                                    if ( !v250 && !v249 )
                                                      goto LABEL_824;
                                                  }
                                                  *v148 = *v148 & 0xFFF00FFF | 0x4000;
                                                  v190 = -2;
                                                  v243 = 3;
                                                  goto LABEL_859;
                                                }
                                              }
                                              *v148 = *v148 & 0xFFF00FFF | 0x3000;
                                              v190 = -2;
                                              v243 = 2;
                                              goto LABEL_859;
                                            }
                                          }
                                          *v148 = *v148 & 0xFFF00FFF | 0x2000;
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = 1;
LABEL_863:
                                          *((_BYTE *)this + 1464) = 1;
                                          goto LABEL_864;
                                        }
                                      }
                                      else
                                      {
                                        v180 = 0;
                                        if ( !rgl_keys[dword_7B97DC] )
                                          v180 = rgl_keys[dword_7B97DC + 256] != 0;
                                        if ( !v180 && !v179 )
                                          goto LABEL_593;
                                      }
                                      *v148 = *v148 & 0xFFF00FFF | 0x1000;
                                      *((_BYTE *)this + 1448) = 0;
                                      v195 = *((_DWORD *)this + 363);
                                      if ( v195 )
                                        *(_BYTE *)(v195 + 288) = 0;
                                      *((_DWORD *)this + 364) = -2;
                                      *((_DWORD *)this + 365) = 0;
                                      goto LABEL_863;
                                    case 2:
                                      v191 = 0;
                                      if ( dword_7B97D8 >= 0 && !rgl_keys[dword_7B97D8] )
                                        v191 = rgl_keys[dword_7B97D8 + 256] != 0;
                                      if ( dword_7B97DC >= 0 )
                                      {
                                        v192 = 0;
                                        if ( !rgl_keys[dword_7B97DC] )
                                          v192 = rgl_keys[dword_7B97DC + 256] != 0;
                                        v191 |= v192;
                                      }
                                      if ( dword_4513CC )
                                      {
                                        if ( v191 == 1 )
                                        {
                                          *v148 = *v148 & 0xFFF00FFF | 0x9000;
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = 0;
                                          *((_BYTE *)this + 1464) = 1;
                                        }
                                        v193 = 0;
                                        if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                          v193 = rgl_keys[dword_7B97E0 + 256] != 0;
                                        if ( dword_7B97E4 < 0 )
                                        {
                                          if ( !v193 )
                                            goto LABEL_585;
                                        }
                                        else
                                        {
                                          v194 = 0;
                                          if ( !rgl_keys[dword_7B97E4] )
                                            v194 = rgl_keys[dword_7B97E4 + 256] != 0;
                                          if ( !v194 && !v193 )
                                          {
LABEL_585:
                                            v208 = 0;
                                            if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                              v208 = rgl_keys[dword_7B97E8 + 256] != 0;
                                            if ( dword_7B97EC < 0 )
                                            {
                                              if ( !v208 )
                                                goto LABEL_646;
                                            }
                                            else
                                            {
                                              v209 = 0;
                                              if ( !rgl_keys[dword_7B97EC] )
                                                v209 = rgl_keys[dword_7B97EC + 256] != 0;
                                              if ( !v209 && !v208 )
                                              {
LABEL_646:
                                                v220 = 0;
                                                if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                                  v220 = rgl_keys[dword_7B97F0 + 256] != 0;
                                                if ( dword_7B97F4 < 0 )
                                                {
                                                  if ( !v220 )
                                                  {
LABEL_707:
                                                    v232 = 0;
                                                    if ( dword_7B97F8 >= 0 && !rgl_keys[dword_7B97F8] )
                                                      v232 = rgl_keys[dword_7B97F8 + 256] != 0;
                                                    if ( dword_7B97FC < 0 )
                                                    {
                                                      if ( !v232 )
                                                        goto LABEL_761;
                                                    }
                                                    else
                                                    {
                                                      v233 = 0;
                                                      if ( !rgl_keys[dword_7B97FC] )
                                                        v233 = rgl_keys[dword_7B97FC + 256] != 0;
                                                      if ( !v233 && !v232 )
                                                        goto LABEL_761;
                                                    }
                                                    if ( Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will((Mission *)cur_mission) )
                                                      goto LABEL_761;
                                                    *v148 = *v148 & 0xFFF00FFF | 0x16000;
                                                    v242 = 4;
                                                    goto LABEL_760;
                                                  }
                                                }
                                                else
                                                {
                                                  v221 = 0;
                                                  if ( !rgl_keys[dword_7B97F4] )
                                                    v221 = rgl_keys[dword_7B97F4 + 256] != 0;
                                                  if ( !v221 && !v220 )
                                                    goto LABEL_707;
                                                }
                                                if ( !Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will((Mission *)cur_mission) )
                                                {
                                                  *v148 = *v148 & 0xFFF00FFF | 0x15000;
                                                  *((_DWORD *)this + 364) = -2;
                                                  *((_DWORD *)this + 365) = 3;
                                                  *((_BYTE *)this + 1464) = 1;
                                                }
                                                goto LABEL_707;
                                              }
                                            }
                                            if ( !Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will((Mission *)cur_mission) )
                                            {
                                              *v148 = *v148 & 0xFFF00FFF | 0x14000;
                                              *((_DWORD *)this + 364) = -2;
                                              *((_DWORD *)this + 365) = 2;
                                              *((_BYTE *)this + 1464) = 1;
                                            }
                                            goto LABEL_646;
                                          }
                                        }
                                        *v148 &= 0xFFF00FFF;
                                        is_fire_at_will = Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will((Mission *)cur_mission);
                                        v207 = 77824;
                                        if ( is_fire_at_will )
                                          v207 = 73728;
                                        *v148 |= v207;
                                        *((_DWORD *)this + 364) = -2;
                                        *((_DWORD *)this + 365) = 1;
                                        *((_BYTE *)this + 1464) = 1;
                                        goto LABEL_585;
                                      }
                                      if ( v191 == 1 )
                                      {
                                        *v148 = *v148 & 0xFFF00FFF | 0x8000;
                                        *((_DWORD *)this + 364) = -2;
                                        *((_DWORD *)this + 365) = 0;
                                        *((_BYTE *)this + 1464) = 1;
                                      }
                                      v204 = 0;
                                      if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                        v204 = rgl_keys[dword_7B97E0 + 256] != 0;
                                      if ( dword_7B97E4 < 0 )
                                      {
                                        if ( !v204 )
                                          goto LABEL_635;
                                      }
                                      else
                                      {
                                        v205 = 0;
                                        if ( !rgl_keys[dword_7B97E4] )
                                          v205 = rgl_keys[dword_7B97E4 + 256] != 0;
                                        if ( !v205 && !v204 )
                                        {
LABEL_635:
                                          v218 = 0;
                                          if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                            v218 = rgl_keys[dword_7B97E8 + 256] != 0;
                                          if ( dword_7B97EC < 0 )
                                          {
                                            if ( !v218 )
                                              goto LABEL_696;
                                          }
                                          else
                                          {
                                            v219 = 0;
                                            if ( !rgl_keys[dword_7B97EC] )
                                              v219 = rgl_keys[dword_7B97EC + 256] != 0;
                                            if ( !v219 && !v218 )
                                              goto LABEL_696;
                                          }
                                          *v148 = *v148 & 0xFFF00FFF | 0xE000;
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = 2;
                                          *((_BYTE *)this + 1464) = 1;
LABEL_696:
                                          v230 = 0;
                                          if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                            v230 = rgl_keys[dword_7B97F0 + 256] != 0;
                                          if ( dword_7B97F4 < 0 )
                                          {
                                            if ( !v230 )
                                              goto LABEL_761;
                                          }
                                          else
                                          {
                                            v231 = 0;
                                            if ( !rgl_keys[dword_7B97F4] )
                                              v231 = rgl_keys[dword_7B97F4 + 256] != 0;
                                            if ( !v231 && !v230 )
                                            {
LABEL_761:
                                              if ( rgl_keys[0] && !dword_44FEA8 )
                                                goto LABEL_862;
                                              goto LABEL_864;
                                            }
                                          }
                                          *v148 = *v148 & 0xFFF00FFF | 0xF000;
                                          v242 = 3;
LABEL_760:
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = v242;
                                          *((_BYTE *)this + 1464) = 1;
                                          goto LABEL_761;
                                        }
                                      }
                                      *v148 = *v148 & 0xFFF00FFF | 0x9000;
                                      *((_DWORD *)this + 364) = -2;
                                      *((_DWORD *)this + 365) = 1;
                                      *((_BYTE *)this + 1464) = 1;
                                      goto LABEL_635;
                                  }
                                  if ( !dword_4513CC || v169 != 3 )
                                    goto LABEL_864;
                                  v202 = 0;
                                  if ( dword_7B97D8 >= 0 && !rgl_keys[dword_7B97D8] )
                                    v202 = rgl_keys[dword_7B97D8 + 256] != 0;
                                  if ( dword_7B97DC < 0 )
                                  {
                                    if ( !v202 )
                                      goto LABEL_625;
                                  }
                                  else
                                  {
                                    v203 = 0;
                                    if ( !rgl_keys[dword_7B97DC] )
                                      v203 = rgl_keys[dword_7B97DC + 256] != 0;
                                    if ( !v203 && !v202 )
                                    {
LABEL_625:
                                      v216 = 0;
                                      if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                        v216 = rgl_keys[dword_7B97E0 + 256] != 0;
                                      if ( dword_7B97E4 < 0 )
                                      {
                                        if ( !v216 )
                                          goto LABEL_686;
                                      }
                                      else
                                      {
                                        v217 = 0;
                                        if ( !rgl_keys[dword_7B97E4] )
                                          v217 = rgl_keys[dword_7B97E4 + 256] != 0;
                                        if ( !v217 && !v216 )
                                        {
LABEL_686:
                                          v228 = 0;
                                          if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                            v228 = rgl_keys[dword_7B97E8 + 256] != 0;
                                          if ( dword_7B97EC < 0 )
                                          {
                                            if ( !v228 )
                                              goto LABEL_747;
                                          }
                                          else
                                          {
                                            v229 = 0;
                                            if ( !rgl_keys[dword_7B97EC] )
                                              v229 = rgl_keys[dword_7B97EC + 256] != 0;
                                            if ( !v229 && !v228 )
                                            {
LABEL_747:
                                              v240 = 0;
                                              if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                                v240 = rgl_keys[dword_7B97F0 + 256] != 0;
                                              if ( dword_7B97F4 < 0 )
                                              {
                                                if ( !v240 )
                                                  goto LABEL_785;
                                              }
                                              else
                                              {
                                                v241 = 0;
                                                if ( !rgl_keys[dword_7B97F4] )
                                                  v241 = rgl_keys[dword_7B97F4 + 256] != 0;
                                                if ( !v241 && !v240 )
                                                {
LABEL_785:
                                                  v247 = 0;
                                                  if ( dword_7B97F8 >= 0 && !rgl_keys[dword_7B97F8] )
                                                    v247 = rgl_keys[dword_7B97F8 + 256] != 0;
                                                  if ( dword_7B97FC < 0 )
                                                  {
                                                    if ( !v247 )
                                                      goto LABEL_806;
                                                  }
                                                  else
                                                  {
                                                    v248 = 0;
                                                    if ( !rgl_keys[dword_7B97FC] )
                                                      v248 = rgl_keys[dword_7B97FC + 256] != 0;
                                                    if ( !v248 && !v247 )
                                                    {
LABEL_806:
                                                      v251 = 0;
                                                      if ( dword_7B9800 >= 0 && !rgl_keys[dword_7B9800] )
                                                        v251 = rgl_keys[dword_7B9800 + 256] != 0;
                                                      if ( dword_7B9804 < 0 )
                                                      {
                                                        if ( !v251 )
                                                          goto LABEL_832;
                                                      }
                                                      else
                                                      {
                                                        v252 = 0;
                                                        if ( !rgl_keys[dword_7B9804] )
                                                          v252 = rgl_keys[dword_7B9804 + 256] != 0;
                                                        if ( !v252 && !v251 )
                                                        {
LABEL_832:
                                                          if ( rgl_keys[0] && !dword_44FEA8 )
                                                            goto LABEL_862;
                                                          goto LABEL_864;
                                                        }
                                                      }
                                                      v254 = *v148;
                                                      v255 = 7;
LABEL_848:
                                                      *v148 = v254 & 0xFFF00FFF | (v255 << 12);
                                                      v190 = -2;
                                                      v243 = 5;
                                                      goto LABEL_859;
                                                    }
                                                  }
                                                  *v148 = *v148 & 0xFFF00FFF | 0x6000;
                                                  *((_DWORD *)this + 364) = -2;
                                                  *((_DWORD *)this + 365) = 4;
                                                  *((_BYTE *)this + 1464) = 1;
                                                  goto LABEL_806;
                                                }
                                              }
                                              *v148 = *v148 & 0xFFF00FFF | 0xF000;
                                              *((_DWORD *)this + 364) = -2;
                                              *((_DWORD *)this + 365) = 3;
                                              *((_BYTE *)this + 1464) = 1;
                                              goto LABEL_785;
                                            }
                                          }
                                          *v148 = *v148 & 0xFFF00FFF | 0xE000;
                                          *((_DWORD *)this + 364) = -2;
                                          *((_DWORD *)this + 365) = 2;
                                          *((_BYTE *)this + 1464) = 1;
                                          goto LABEL_747;
                                        }
                                      }
                                      *v148 = *v148 & 0xFFF00FFF | 0x11000;
                                      *((_DWORD *)this + 364) = -2;
                                      *((_DWORD *)this + 365) = 1;
                                      *((_BYTE *)this + 1464) = 1;
                                      goto LABEL_686;
                                    }
                                  }
                                  *v148 = *v148 & 0xFFF00FFF | 0x10000;
                                  *((_DWORD *)this + 364) = -2;
                                  *((_DWORD *)this + 365) = 0;
                                  *((_BYTE *)this + 1464) = 1;
                                  goto LABEL_625;
                                }
                                v177 = 0;
                                if ( dword_7B97D8 >= 0 && !rgl_keys[dword_7B97D8] )
                                  v177 = rgl_keys[dword_7B97D8 + 256] != 0;
                                if ( dword_7B97DC < 0 )
                                {
                                  if ( !v177 )
                                    goto LABEL_553;
                                }
                                else
                                {
                                  v178 = 0;
                                  if ( !rgl_keys[dword_7B97DC] )
                                    v178 = rgl_keys[dword_7B97DC + 256] != 0;
                                  if ( !v178 && !v177 )
                                    goto LABEL_553;
                                }
                                v188 = *((_DWORD *)this + 363);
                                v189 = v188 == 0;
                                if ( v188 )
                                  v189 = *(_BYTE *)(v188 + 288) == 0;
                                if ( v189 )
                                {
                                  v190 = 0;
                                  goto LABEL_803;
                                }
LABEL_553:
                                v200 = 0;
                                if ( dword_7B97E0 >= 0 && !rgl_keys[dword_7B97E0] )
                                  v200 = rgl_keys[dword_7B97E0 + 256] != 0;
                                if ( dword_7B97E4 < 0 )
                                {
                                  if ( !v200 )
                                    goto LABEL_676;
                                }
                                else
                                {
                                  v201 = 0;
                                  if ( !rgl_keys[dword_7B97E4] )
                                    v201 = rgl_keys[dword_7B97E4 + 256] != 0;
                                  if ( !v201 && !v200 )
                                  {
LABEL_676:
                                    v226 = 0;
                                    if ( dword_7B97E8 >= 0 && !rgl_keys[dword_7B97E8] )
                                      v226 = rgl_keys[dword_7B97E8 + 256] != 0;
                                    if ( dword_7B97EC < 0 )
                                    {
                                      if ( !v226 )
                                      {
LABEL_774:
                                        if ( !dword_4513CC )
                                          goto LABEL_816;
                                        v245 = 0;
                                        if ( dword_7B97F0 >= 0 && !rgl_keys[dword_7B97F0] )
                                          v245 = rgl_keys[dword_7B97F0 + 256] != 0;
                                        if ( dword_7B97F4 < 0 )
                                        {
                                          if ( !v245 )
                                            goto LABEL_816;
                                        }
                                        else
                                        {
                                          v246 = 0;
                                          if ( !rgl_keys[dword_7B97F4] )
                                            v246 = rgl_keys[dword_7B97F4 + 256] != 0;
                                          if ( !v246 && !v245 )
                                          {
LABEL_816:
                                            if ( rgl_keys[0] )
                                            {
                                              v253 = dword_44FEA8 == 0;
                                              if ( !dword_44FEA8 )
                                                v253 = v169 == -1;
                                              if ( v253 )
                                                goto LABEL_862;
                                            }
                                            goto LABEL_864;
                                          }
                                        }
                                        v190 = 3;
LABEL_803:
                                        v243 = -1;
                                        goto LABEL_859;
                                      }
                                    }
                                    else
                                    {
                                      v227 = 0;
                                      if ( !rgl_keys[dword_7B97EC] )
                                        v227 = rgl_keys[dword_7B97EC + 256] != 0;
                                      if ( !v227 && !v226 )
                                        goto LABEL_774;
                                    }
                                    v190 = 2;
                                    goto LABEL_803;
                                  }
                                }
                                *((_DWORD *)this + 364) = 1;
                                *((_DWORD *)this + 365) = -1;
                                goto LABEL_863;
                              }
                              if ( (*(_DWORD *)(*((_DWORD *)this + 156) + 444) & 1) != 0 || !dword_44FB00 )
                                goto LABEL_421;
                              goto LABEL_403;
                            }
LABEL_275:
                            v108 = *((_DWORD *)this + 287);
                            if ( v108 == -1 )
                              goto LABEL_276;
                            v119 = 0;
                            if ( dword_7B9750 >= 0 && rgl_keys[dword_7B9750] )
                              v119 = rgl_keys[dword_7B9750 + 256] == 0;
                            if ( dword_7B9754 < 0 )
                            {
                              if ( v119 )
                                goto LABEL_360;
                            }
                            else
                            {
                              v120 = 0;
                              if ( rgl_keys[dword_7B9754] )
                                v120 = rgl_keys[dword_7B9754 + 256] == 0;
                              if ( v120 || v119 )
                              {
LABEL_360:
                                if ( v108 )
                                {
                                  v155 = &v383;
                                  v383 = 1;
LABEL_399:
                                  *((_DWORD *)this + 290) = Tactical_window::find_next_camera_attachable_agent(
                                                              this,
                                                              v155);
                                  goto LABEL_103;
                                }
                                goto LABEL_419;
                              }
                            }
                            v137 = 0;
                            if ( dword_7B9790 >= 0 && rgl_keys[dword_7B9790] )
                              v137 = rgl_keys[dword_7B9790 + 256] == 0;
                            if ( dword_7B9794 < 0 )
                            {
                              if ( v137 )
                                goto LABEL_360;
                            }
                            else
                            {
                              v138 = 0;
                              if ( rgl_keys[dword_7B9794] )
                                v138 = rgl_keys[dword_7B9794 + 256] == 0;
                              if ( v138 || v137 )
                                goto LABEL_360;
                            }
                            v139 = 0;
                            if ( dword_7B97C8 >= 0 && rgl_keys[dword_7B97C8] )
                              v139 = rgl_keys[dword_7B97C8 + 256] == 0;
                            if ( dword_7B97CC < 0 )
                            {
                              if ( v139 )
                                goto LABEL_360;
                            }
                            else
                            {
                              v140 = 0;
                              if ( rgl_keys[dword_7B97CC] )
                                v140 = rgl_keys[dword_7B97CC + 256] == 0;
                              if ( v140 || v139 )
                                goto LABEL_360;
                            }
                            v157 = 0;
                            if ( dword_7B9758 >= 0 && rgl_keys[dword_7B9758] )
                              v157 = rgl_keys[dword_7B9758 + 256] == 0;
                            if ( dword_7B975C < 0 )
                            {
                              if ( v157 )
                                goto LABEL_397;
                            }
                            else
                            {
                              v158 = 0;
                              if ( rgl_keys[dword_7B975C] )
                                v158 = rgl_keys[dword_7B975C + 256] == 0;
                              if ( v158 || v157 )
                              {
LABEL_397:
                                if ( v108 )
                                {
                                  v155 = &v382;
                                  v382 = -1;
                                  goto LABEL_399;
                                }
LABEL_419:
                                *((_DWORD *)this + 287) = 1;
                                *((_DWORD *)this + 290) = Tactical_window::find_closest_camera_attachable_agent(this);
                                goto LABEL_103;
                              }
                            }
                            v159 = 0;
                            if ( dword_7B9798 >= 0 && rgl_keys[dword_7B9798] )
                              v159 = rgl_keys[dword_7B9798 + 256] == 0;
                            if ( dword_7B979C < 0 )
                            {
                              if ( v159 )
                                goto LABEL_397;
                            }
                            else
                            {
                              v160 = 0;
                              if ( rgl_keys[dword_7B979C] )
                                v160 = rgl_keys[dword_7B979C + 256] == 0;
                              if ( v160 || v159 )
                                goto LABEL_397;
                            }
                            v163 = 0;
                            if ( game_keys[0] >= 0 && rgl_keys[game_keys[0]] )
                              v163 = rgl_keys[game_keys[0] + 256] == 0;
                            if ( dword_7B9724 >= 0 )
                            {
                              v164 = 0;
                              if ( rgl_keys[dword_7B9724] )
                                v164 = rgl_keys[dword_7B9724 + 256] == 0;
                              v163 |= v164;
                            }
                            if ( v163 | v363 )
                              goto LABEL_502;
                            v165 = 0;
                            if ( dword_7B9728 < 0 )
                            {
                              v166 = v367;
                            }
                            else
                            {
                              v166 = v367;
                              if ( rgl_keys[dword_7B9728] )
                                v165 = rgl_keys[dword_7B9728 + 256] == 0;
                            }
                            if ( dword_7B972C >= 0 )
                            {
                              v174 = 0;
                              if ( rgl_keys[dword_7B972C] )
                                v174 = rgl_keys[dword_7B972C + 256] == 0;
                              v165 |= v174;
                            }
                            if ( v165 | v166 )
                              goto LABEL_502;
                            v175 = 0;
                            if ( dword_7B9730 < 0 )
                            {
                              v176 = v369;
                            }
                            else
                            {
                              v176 = v369;
                              if ( rgl_keys[dword_7B9730] )
                                v175 = rgl_keys[dword_7B9730 + 256] == 0;
                            }
                            if ( dword_7B9734 >= 0 )
                            {
                              v185 = 0;
                              if ( rgl_keys[dword_7B9734] )
                                v185 = rgl_keys[dword_7B9734 + 256] == 0;
                              v175 |= v185;
                            }
                            if ( v175 | v176 )
                              goto LABEL_502;
                            v186 = 0;
                            if ( dword_7B9738 >= 0 && rgl_keys[dword_7B9738] )
                              v186 = rgl_keys[dword_7B9738 + 256] == 0;
                            if ( dword_7B973C >= 0 )
                            {
                              v187 = 0;
                              if ( rgl_keys[dword_7B973C] )
                                v187 = rgl_keys[dword_7B973C + 256] == 0;
                              v186 |= v187;
                            }
                            if ( (v186 | v366) == 1 )
                            {
LABEL_502:
                              if ( v108 && !network_manager[0] )
                              {
                                *((_DWORD *)this + 287) = 0;
                                *((_DWORD *)this + 288) = -1;
                              }
                            }
                            goto LABEL_103;
                          }
                        }
                        Tactical_window::handle_user_input(float)::zoom_on ^= 1u;
                        goto LABEL_248;
                      }
                      v92 = 1070386381;
                    }
                    else
                    {
                      v92 = 1060320051;
                    }
                    dword_7B9110 = v92;
                    goto LABEL_238;
                  }
                  v90 = 1067506044;
                }
                else
                {
                  v90 = -1079060957;
                }
                *((_DWORD *)this + 274) = v90;
                goto LABEL_229;
              }
            }
            rgl_keys[v58] = 0;
            goto LABEL_161;
          }
          v37 = 3;
          v38 = cur_game;
LABEL_120:
          *(_DWORD *)(v38 + 103272) = v37;
          Tactical_window::open_chat_textbox(this);
          goto LABEL_121;
        }
      }
      else
      {
        v24 = 0;
        if ( rgl_keys[dword_7B986C] )
          v24 = rgl_keys[dword_7B986C + 256] == 0;
        if ( v24 || v23 )
          goto LABEL_84;
      }
      if ( !dword_44FAF4 || dword_44FEF4 || (*(_BYTE *)(*((_DWORD *)this + 156) + 444) & 1) == 0 )
        goto LABEL_86;
      goto LABEL_84;
    }
  }
  return _stack_chk_guard;
}
