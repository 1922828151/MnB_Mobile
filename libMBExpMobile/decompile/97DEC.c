/*
 * func-name: _ZN5Agent12handle_blowsEf
 * func-address: 0x97dec
 * export-type: decompile
 * callers: 0x95c68, 0x1555e0
 * callees: 0x51190, 0x512bc, 0x513d0, 0x51574, 0x516b8, 0x5173c, 0x51de4, 0x559d8, 0x5a490, 0x6d310, 0x6dc38, 0x6ddb0, 0x753c8, 0x76c44, 0x76c70, 0x88afc, 0xa1f64, 0xa2378, 0xa4910, 0xa4c10, 0xa5254, 0xaa164, 0xadec4, 0xd2ad8, 0xd46c8, 0xedf44, 0x1401b8, 0x141060, 0x14c3c0, 0x14eefc, 0x1549d0, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x21ada0
 */

int __fastcall Agent::handle_blows(Agent *this, float a2, int a3, int a4)
{
  int v5; // r5
  int v6; // r0
  int v7; // r0
  int v8; // r2
  bool v9; // cc
  int v10; // r0
  bool v11; // zf
  int v12; // r10
  int v13; // r1
  unsigned int i; // r0
  int v15; // r2
  int v16; // r4
  int v17; // r5
  bool v18; // zf
  int v19; // r0
  int v20; // r0
  unsigned int v21; // r0
  void *v22; // r1
  char *text; // r0
  int v24; // r0
  int v25; // r1
  bool v26; // zf
  float v27; // s0
  int v28; // r7
  bool v29; // cc
  int v30; // r2
  int v31; // r5
  __int64 v32; // d17
  __int64 v33; // d17
  int v34; // r0
  _DWORD *v35; // r4
  _DWORD *v36; // r6
  int v37; // r7
  __int64 v38; // r0
  float v39; // s16
  float v40; // s0
  float v41; // r0
  float v42; // r0
  float v43; // s0
  int v44; // r0
  int v45; // r0
  void *v46; // r5
  int v47; // r2
  char *v48; // r0
  const char *v49; // r0
  float v50; // s16
  const char *v51; // r5
  float v52; // r0
  int v53; // r3
  rglString *v54; // r5
  int v55; // r7
  char *v56; // r0
  const char *v57; // r0
  float v58; // s16
  const char *v59; // r5
  float v60; // r0
  int v61; // r3
  int v62; // r1
  rglString *v63; // r0
  int v64; // r0
  bool v65; // zf
  int v66; // r1
  float v67; // s18
  float v68; // r0
  char *v69; // r0
  const char *v70; // r0
  float v71; // s18
  const char *v72; // r5
  float v73; // r0
  int v74; // r3
  rglString *v75; // r7
  const char *v76; // r1
  char *v77; // r0
  const char *v78; // r0
  float v79; // s16
  const char *v80; // r5
  float v81; // s0
  int v82; // r3
  int v83; // r0
  unsigned int v84; // r1
  _BOOL4 v85; // r0
  float v86; // r1
  float v87; // r1
  float v88; // r1
  float v89; // r1
  Missile *v90; // r0
  int v91; // r1
  float v92; // s16
  int v93; // r0
  float v94; // s0
  int v95; // r0
  unsigned int v96; // r0
  float v97; // s0
  unsigned int v98; // r0
  _QWORD *v99; // r1
  __int64 v100; // d17
  int v101; // r6
  int v102; // r5
  int v103; // r9
  int v104; // r8
  int v105; // r0
  int v106; // r0
  float *v107; // r0
  float v108; // s0
  float v109; // s6
  float v110; // s4
  int v112; // r0
  int v113; // r1
  int v114; // r2
  int v115; // r1
  unsigned int v116; // r3
  int v117; // r5
  unsigned int v118; // r7
  float v119; // s0
  float v120; // s0
  float v121; // s0
  signed int v122; // s0
  float v123; // s0
  float v124; // s2
  float v125; // s4
  float v126; // s0
  int v127; // r0
  int v128; // r7
  unsigned int v129; // r7
  int v130; // r0
  bool v131; // zf
  int player_with_agent_id; // r7
  int v133; // r7
  int v134; // r9
  int v135; // r1
  int v136; // r2
  float v137; // s0
  int v138; // s0
  int v139; // r2
  float v140; // s0
  float v141; // s2
  float *v142; // r2
  int v143; // r1
  unsigned int v144; // r3
  float v145; // s4
  float v146; // s2
  float v147; // s4
  unsigned int v148; // r0
  __int16 v149; // r6
  int v150; // r9
  int v151; // r7
  _DWORD *v152; // r1
  int v153; // r0
  int v154; // r8
  float v155; // s18
  bool v156; // cc
  int v157; // r2
  int v158; // r0
  int v159; // r1
  int v160; // r2
  int v161; // r1
  int v162; // r10
  float v163; // s6
  int v164; // r1
  float *v165; // r0
  float v166; // s28
  float *v167; // r2
  int v168; // s23
  int v169; // r9
  float v170; // s24
  float v171; // s22
  float v172; // s20
  float v173; // s26
  float v174; // s21
  float v175; // s30
  float v176; // s17
  float v177; // s19
  float v178; // r0
  float v179; // s19
  float v180; // s30
  float v181; // s17
  float v182; // s20
  float v183; // s18
  float v184; // s26
  float v185; // s22
  float v186; // s24
  float v187; // s0
  float v188; // s2
  float v189; // s4
  unsigned int v190; // r2
  float v191; // s6
  float v192; // s2
  float v193; // s4
  unsigned int v194; // r2
  float v195; // s6
  float v196; // s8
  float v197; // s2
  float v198; // s6
  float v199; // s4
  float v200; // s10
  float v201; // s6
  float v202; // r0
  float v203; // s28
  float v204; // s2
  float v205; // s0
  float v206; // r0
  float v207; // s16
  float v208; // s0
  float v209; // s20
  char *v210; // r0
  const char *v211; // r0
  int v212; // r3
  Troop *v213; // r0
  float *v214; // r5
  float *v215; // r5
  float v216; // t1
  float v217; // r0
  int v218; // r0
  int v219; // r5
  rglString *v220; // r7
  const char *v221; // r1
  char *v222; // r0
  const char *v223; // r0
  rglString *v224; // r7
  char *v225; // r0
  const char *v226; // r2
  char *v227; // r0
  const char *v228; // r2
  int v229; // r0
  int v230; // r0
  int v231; // r0
  char *v232; // r0
  const char *v233; // r6
  rglString *name; // r0
  int v235; // r0
  rglString *v236; // r0
  int v237; // r0
  int v238; // r0
  char *v239; // r0
  const char *v240; // r9
  rglString *v241; // r0
  int v242; // r5
  rglString *v243; // r0
  int v244; // r0
  rglString *v245; // r0
  unsigned int v246; // r0
  char *v247; // r0
  const char *v248; // r9
  rglString *v249; // r0
  int v250; // r5
  rglString *v251; // r0
  int v252; // r0
  int v253; // r2
  __int16 v254; // r1
  unsigned int v255; // r2
  int v256; // r5
  int *v257; // r1
  char *v258; // r0
  const char *v259; // r6
  rglString *v260; // r0
  int v261; // r0
  int v262; // r2
  __int16 v263; // r1
  unsigned int v264; // r2
  int v265; // r5
  _DWORD *v266; // [sp+4h] [bp-14DCh]
  int v267; // [sp+8h] [bp-14D8h]
  _BYTE *v268; // [sp+Ch] [bp-14D4h]
  int v269; // [sp+10h] [bp-14D0h]
  float *v270; // [sp+18h] [bp-14C8h]
  int v271; // [sp+1Ch] [bp-14C4h]
  int *v272; // [sp+20h] [bp-14C0h]
  char *v273; // [sp+24h] [bp-14BCh]
  int v274; // [sp+24h] [bp-14BCh]
  unsigned int v275; // [sp+28h] [bp-14B8h]
  int *v276; // [sp+2Ch] [bp-14B4h]
  int *v277; // [sp+30h] [bp-14B0h]
  int v278; // [sp+34h] [bp-14ACh]
  int *v279; // [sp+38h] [bp-14A8h]
  int v280; // [sp+40h] [bp-14A0h] BYREF
  int v281; // [sp+44h] [bp-149Ch] BYREF
  int v282; // [sp+48h] [bp-1498h] BYREF
  bool v283; // [sp+4Fh] [bp-1491h] BYREF
  _BYTE v284[144]; // [sp+50h] [bp-1490h] BYREF
  _BYTE v285[144]; // [sp+E0h] [bp-1400h] BYREF
  _BYTE v286[144]; // [sp+170h] [bp-1370h] BYREF
  _BYTE v287[144]; // [sp+200h] [bp-12E0h] BYREF
  _BYTE v288[144]; // [sp+290h] [bp-1250h] BYREF
  _BYTE v289[144]; // [sp+320h] [bp-11C0h] BYREF
  _BYTE v290[80]; // [sp+3B0h] [bp-1130h] BYREF
  _BYTE v291[144]; // [sp+440h] [bp-10A0h] BYREF
  _BYTE v292[144]; // [sp+4D0h] [bp-1010h] BYREF
  _BYTE v293[144]; // [sp+560h] [bp-F80h] BYREF
  _BYTE v294[16]; // [sp+5F0h] [bp-EF0h] BYREF
  float v295; // [sp+680h] [bp-E60h] BYREF
  float v296; // [sp+684h] [bp-E5Ch]
  float v297; // [sp+688h] [bp-E58h]
  _BYTE v298[16]; // [sp+690h] [bp-E50h] BYREF
  _DWORD v299[4]; // [sp+6A0h] [bp-E40h] BYREF
  int v300; // [sp+6B0h] [bp-E30h] BYREF
  int v301; // [sp+6B4h] [bp-E2Ch] BYREF
  char v302; // [sp+6BBh] [bp-E25h] BYREF
  unsigned int v303[15]; // [sp+6BCh] [bp-E24h] BYREF
  float v304; // [sp+6F8h] [bp-DE8h] BYREF
  int v305; // [sp+6FCh] [bp-DE4h] BYREF
  int v306; // [sp+700h] [bp-DE0h] BYREF
  char v307; // [sp+707h] [bp-DD9h] BYREF
  float v308; // [sp+708h] [bp-DD8h] BYREF
  int v309; // [sp+70Ch] [bp-DD4h] BYREF
  int v310; // [sp+710h] [bp-DD0h] BYREF
  char v311; // [sp+717h] [bp-DC9h] BYREF
  float v312; // [sp+718h] [bp-DC8h] BYREF
  int v313; // [sp+71Ch] [bp-DC4h] BYREF
  int v314; // [sp+720h] [bp-DC0h] BYREF
  char v315; // [sp+727h] [bp-DB9h] BYREF
  float v316; // [sp+728h] [bp-DB8h] BYREF
  int v317; // [sp+72Ch] [bp-DB4h] BYREF
  int v318; // [sp+730h] [bp-DB0h] BYREF
  char v319; // [sp+737h] [bp-DA9h] BYREF
  float v320; // [sp+738h] [bp-DA8h] BYREF
  int v321; // [sp+73Ch] [bp-DA4h] BYREF
  int v322; // [sp+740h] [bp-DA0h] BYREF
  char v323; // [sp+747h] [bp-D99h] BYREF
  float v324; // [sp+748h] [bp-D98h] BYREF
  int v325; // [sp+74Ch] [bp-D94h] BYREF
  int v326; // [sp+750h] [bp-D90h] BYREF
  char v327; // [sp+757h] [bp-D89h] BYREF
  float v328; // [sp+758h] [bp-D88h] BYREF
  int v329; // [sp+75Ch] [bp-D84h] BYREF
  int v330; // [sp+760h] [bp-D80h] BYREF
  char v331; // [sp+767h] [bp-D79h] BYREF
  float v332; // [sp+768h] [bp-D78h] BYREF
  int v333; // [sp+76Ch] [bp-D74h] BYREF
  int v334; // [sp+770h] [bp-D70h] BYREF
  char v335; // [sp+777h] [bp-D69h] BYREF
  float v336; // [sp+778h] [bp-D68h] BYREF
  int v337; // [sp+77Ch] [bp-D64h] BYREF
  int v338; // [sp+780h] [bp-D60h] BYREF
  char v339; // [sp+787h] [bp-D59h] BYREF
  float v340; // [sp+788h] [bp-D58h] BYREF
  int v341; // [sp+78Ch] [bp-D54h] BYREF
  int v342; // [sp+790h] [bp-D50h] BYREF
  char v343; // [sp+797h] [bp-D49h] BYREF
  float v344; // [sp+798h] [bp-D48h] BYREF
  int v345; // [sp+79Ch] [bp-D44h] BYREF
  int v346; // [sp+7A0h] [bp-D40h] BYREF
  char v347; // [sp+7A7h] [bp-D39h] BYREF
  _BYTE v348[88]; // [sp+7A8h] [bp-D38h] BYREF
  _BYTE v349[144]; // [sp+838h] [bp-CA8h] BYREF
  _BYTE v350[144]; // [sp+8C8h] [bp-C18h] BYREF
  int v351; // [sp+958h] [bp-B88h] BYREF
  int v352; // [sp+9E8h] [bp-AF8h] BYREF
  int v353; // [sp+A78h] [bp-A68h] BYREF
  _BYTE v354[144]; // [sp+B08h] [bp-9D8h] BYREF
  int v355; // [sp+B98h] [bp-948h] BYREF
  _BYTE v356[144]; // [sp+C28h] [bp-8B8h] BYREF
  int v357[138]; // [sp+CB8h] [bp-828h] BYREF
  _BYTE v358[144]; // [sp+EE0h] [bp-600h] BYREF
  float v359; // [sp+F70h] [bp-570h] BYREF
  int striked_action; // [sp+F74h] [bp-56Ch] BYREF
  int v361; // [sp+F78h] [bp-568h] BYREF
  int v362; // [sp+F7Ch] [bp-564h] BYREF
  char v363; // [sp+F80h] [bp-560h] BYREF
  int v364; // [sp+1010h] [bp-4D0h] BYREF
  int v365; // [sp+10A0h] [bp-440h] BYREF
  int v366; // [sp+1130h] [bp-3B0h] BYREF
  char v367; // [sp+11C0h] [bp-320h] BYREF
  bool v368[144]; // [sp+1250h] [bp-290h] BYREF
  int v369[36]; // [sp+12E0h] [bp-200h] BYREF
  int v370[92]; // [sp+1370h] [bp-170h] BYREF

  if ( *((_DWORD *)this + 12) != 1 || !*((_DWORD *)this + 5838) )
    return _stack_chk_guard;
  *((_DWORD *)this + 5838) = 0;
  v361 = -1;
  striked_action = -1;
  v278 = -1;
  v359 = *((float *)this + 5856);
  v5 = *((_DWORD *)this + 5840);
  v279 = (int *)((char *)this + 23360);
  v271 = *((_DWORD *)this + 5857);
  if ( v5 < 0 )
    goto LABEL_13;
  if ( *(_DWORD *)(cur_mission + 8) > v5 )
  {
    v6 = 24240 * (*((_DWORD *)this + 5840) & 0xF)
       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 5840) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v6 + 4) )
    {
      if ( !*(_DWORD *)(v6 + 40) )
        *((_DWORD *)this + 5781) = v5;
    }
  }
  v7 = *(_DWORD *)(cur_mission + 24);
  v8 = 24240 * (v5 & 0xF) + *(_DWORD *)(v7 + (((unsigned int)v5 >> 2) & 0x3FFFFFFC));
  a4 = *(_DWORD *)(v8 + 40);
  if ( a4 )
  {
    v5 = *(_DWORD *)(v8 + 276);
    v9 = v5 <= 0;
    if ( v5 >= 0 )
      v9 = *(_DWORD *)(cur_mission + 8) <= v5;
    if ( v9
      || !*(_DWORD *)(24240 * (*(_DWORD *)(v8 + 276) & 0xF)
                    + *(_DWORD *)(v7 + ((*(_DWORD *)(v8 + 276) >> 2) & 0x3FFFFFFC))
                    + 4) )
    {
LABEL_13:
      v5 = -1;
      goto LABEL_37;
    }
  }
  else
  {
    v10 = *((_DWORD *)this + 10);
    v11 = v10 == 1;
    if ( v10 == 1 )
      v11 = *((_DWORD *)this + 69) == -1;
    if ( v11 )
    {
      a4 = 1;
      *((_DWORD *)this + 5985) = 1;
      *((_DWORD *)this + 351) = 14;
      if ( dword_4513E0 )
      {
        v12 = v5;
        v13 = cur_mission;
        i = 0;
        v15 = *(_DWORD *)(cur_mission + 4);
        if ( v15 >= 1 )
        {
          a4 = *(_DWORD *)(cur_mission + 24);
          for ( i = 0; (int)i < v15; ++i )
          {
            if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(a4 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              break;
          }
        }
        if ( (int)i < v15 )
        {
          a4 = 24240;
LABEL_25:
          v16 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v13 + 24) + ((i >> 2) & 0x3FFFFFFC));
          v17 = *(_DWORD *)(v16 + 40);
          v18 = v17 == 1;
          if ( v17 == 1 )
            v18 = *(_DWORD *)(v16 + 276) == -1;
          if ( v18
            && (float)((float)((float)((float)(*((float *)this + 16) - *(float *)(v16 + 64))
                                     * (float)(*((float *)this + 16) - *(float *)(v16 + 64)))
                             + (float)((float)(*((float *)this + 17) - *(float *)(v16 + 68))
                                     * (float)(*((float *)this + 17) - *(float *)(v16 + 68))))
                     + (float)((float)(*((float *)this + 18) - *(float *)(v16 + 72))
                             * (float)(*((float *)this + 18) - *(float *)(v16 + 72)))) < 4.0 )
          {
            *(_DWORD *)(v16 + 23940) = 1;
            *(_DWORD *)(v16 + 1404) = 14;
            v13 = cur_mission;
          }
          while ( (signed int)++i < *(_DWORD *)(v13 + 4) )
          {
            if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v13 + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              goto LABEL_25;
          }
        }
        v5 = v12;
      }
    }
  }
  if ( v5 >= 0 )
    v278 = *(_DWORD *)(24240 * (v5 & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v5 >> 2) & 0x3FFFFFFC))
                     + 648);
LABEL_37:
  v19 = *((_DWORD *)this + 10);
  if ( v19 == 1 )
  {
    if ( *((_DWORD *)this + 5853) != 7 )
    {
LABEL_49:
      v22 = off_7B8FDC;
      goto LABEL_50;
    }
  }
  else if ( v19 || *((_DWORD *)this + 5853) != 9 )
  {
    goto LABEL_49;
  }
  v20 = *((_DWORD *)this + 5859);
  if ( v20 < 0 )
    goto LABEL_49;
  v21 = *(unsigned __int8 *)(item_kinds + 3120 * v20 + 3016) - 8;
  if ( v21 > 9 || ((0x307u >> v21) & 1) == 0 )
    goto LABEL_49;
  v22 = off_7B8FDC;
  a4 = *(_DWORD *)(cur_mission + 120);
  if ( *v279 == a4 && dword_45115C && !off_7B8FDC )
  {
    rglString::rglString((rglString *)v358, "ui_head_shot");
    text = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v358);
    v357[0] = -8943;
    LOBYTE(v370[0]) = 0;
    rglWindow_manager::post_message_line(
      (rglWindow_manager *)&rgl_window_manager,
      (const rglString *)text,
      v357,
      (const bool *)v370);
    rglString::~rglString((rglString *)v358);
    goto LABEL_49;
  }
LABEL_50:
  v24 = *((_DWORD *)this + 2);
  v275 = v5;
  if ( !v22 )
  {
    v25 = *(_DWORD *)(cur_mission + 120);
    v26 = v24 == v25;
    if ( v24 != v25 )
    {
      a4 = *((_DWORD *)this + 69);
      v26 = a4 == v25;
    }
    if ( v26 )
    {
      if ( !dword_451150 )
      {
        v27 = 0.25;
LABEL_71:
        v359 = v359 * v27;
        goto LABEL_72;
      }
      if ( dword_451150 == 1 )
      {
LABEL_70:
        v27 = 0.5;
        goto LABEL_71;
      }
    }
    else if ( dword_451154 != 2 )
    {
      v28 = *((_DWORD *)this + 10);
      if ( v28 == 1 )
      {
        v29 = a4 <= 0;
        if ( a4 >= 0 )
          v29 = *(_DWORD *)(cur_mission + 8) <= a4;
        if ( !v29 )
        {
          v30 = 24240 * (a4 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)a4 >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v30 + 4) )
          {
            if ( *(_DWORD *)(v30 + 1080) == *(_DWORD *)(cur_game + 1736) )
            {
LABEL_69:
              if ( dword_451154 )
              {
                if ( dword_451154 != 1 )
                  goto LABEL_72;
                v27 = 0.75;
                goto LABEL_71;
              }
              goto LABEL_70;
            }
          }
        }
      }
      else if ( !v28 && *((_DWORD *)this + 270) == *(_DWORD *)(cur_game + 1736) )
      {
        goto LABEL_69;
      }
    }
  }
LABEL_72:
  qword_7B2060 = v24;
  LODWORD(qword_7B2068) = *v279;
  qword_7B2068 = (int)qword_7B2068;
  v31 = 0;
  qword_7B2070 = (__int64)v359;
  v32 = *(_QWORD *)((char *)this + 23372);
  *(_QWORD *)&flt_7B2550 = *(_QWORD *)((char *)this + 23364);
  *(_QWORD *)&dword_7B2558 = v32;
  v273 = (char *)this + 23364;
  v33 = *(_QWORD *)((char *)this + 23404);
  unk_7B2530 = *(_QWORD *)((char *)this + 23396);
  unk_7B2538 = v33;
  dword_7B2540 = 0;
  dword_7B2544 = 0;
  dword_7B2548 = 1065353216;
  rglMat3::ortogonalize((rglMat3 *)&unk_7B2520);
  qword_7B2120 = *((int *)this + 5859);
  dword_7B207C = -1;
  dword_7B2078 = -1;
  v272 = (int *)((char *)this + 23436);
  v34 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
  v35 = (_DWORD *)(v34 + 460);
  v277 = (int *)((char *)this + 8);
  if ( *(int *)(v34 + 460) < 1 )
    goto LABEL_77;
  v36 = (_DWORD *)(v34 + 464);
  v37 = 0;
  do
  {
    Trigger::tick((Trigger *)(*v36 + v31), -28);
    v31 += 376;
    ++v37;
  }
  while ( v37 < *v35 );
  LODWORD(v38) = &basic_game;
  HIDWORD(v38) = dword_7B207C;
  if ( dword_7B207C < 0 )
  {
LABEL_77:
    v39 = v359;
  }
  else
  {
    LODWORD(v38) = *(int *)((char *)&elf_hash_bucket[413] + v38);
    v39 = (float)v38;
    v359 = (float)v38;
  }
  v270 = (float *)((char *)this + 23704);
  v40 = *((float *)this + 5926);
  v41 = ceilf(v40 - v39);
  *((float *)this + 5926) = v40 - v39;
  *((_DWORD *)this + 5927) = (int)v41;
  if ( *((_BYTE *)this + 23448) )
  {
    v42 = floorf(v39);
    v43 = v39 - v42;
    v44 = (int)v42;
    if ( v43 > 0.5 )
      ++v44;
    if ( v44 >= 1 && *v279 >= 0 && *(_DWORD *)(cur_mission + 8) > *v279 )
    {
      v45 = 24240 * (*v279 & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v279 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v45 + 4) )
      {
        if ( *(int *)(v45 + 56) >= 0 )
        {
          MPL_event::MPL_event((MPL_event *)v357);
          Network_manager::get_damage_done_event((Network_manager *)&network_manager, (MPL_event *)v357);
          Network_player::add_event_to_send(
            (Network_player *)&multiplayer_data[16502
                                              * *(_DWORD *)(24240 * (*v279 & 0xF)
                                                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                      + (((unsigned int)*v279 >> 2) & 0x3FFFFFFC))
                                                          + 56)
                                              + 74],
            (const MPL_event *)v357);
        }
      }
    }
  }
  v46 = off_7B8FDC;
  v47 = *(_DWORD *)(cur_mission + 120);
  if ( *v277 == v47 && dword_45115C && !off_7B8FDC )
  {
    rglString::rglString((rglString *)v356, "ui_received_number_damage");
    v48 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v356);
    v49 = (const char *)rglString::char_p((rglString *)v48);
    v50 = v359;
    v51 = v49;
    v52 = floorf(v359);
    v53 = (int)v52;
    if ( (float)(v50 - v52) > 0.5 )
      ++v53;
    rgl_snprintf((char *)v357, 0x200u, v51, v53);
    rglString::~rglString((rglString *)v356);
    v54 = (rglString *)&v355;
LABEL_101:
    rglString::rglString(v54, (const char *)v357);
    v62 = -2047808;
LABEL_102:
    v370[0] = v62;
    LOBYTE(v369[0]) = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)&rgl_window_manager, v54, v370, (const bool *)v369);
    v63 = v54;
LABEL_123:
    rglString::~rglString(v63);
    goto LABEL_124;
  }
  if ( v47 >= 0 )
  {
    v55 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                    + 272);
    if ( v55 >= 0 && *v277 == v55 && dword_45115C && !off_7B8FDC )
    {
      rglString::rglString((rglString *)v354, "ui_horse_received_number_damage");
      v56 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v354);
      v57 = (const char *)rglString::char_p((rglString *)v56);
      v58 = v359;
      v59 = v57;
      v60 = floorf(v359);
      v61 = (int)v60;
      if ( (float)(v58 - v60) > 0.5 )
        ++v61;
      rgl_snprintf((char *)v357, 0x200u, v59, v61);
      rglString::~rglString((rglString *)v354);
      v54 = (rglString *)&v353;
      goto LABEL_101;
    }
  }
  if ( *v279 == v47 && dword_45115C && !off_7B8FDC )
  {
    v64 = *((_DWORD *)this + 10);
    v65 = v64 == 0;
    if ( v64 )
      v65 = *((_DWORD *)this + 69) == -1;
    if ( v65 )
    {
      v75 = (rglString *)&v352;
      v76 = "ui_delivered_number_damage";
    }
    else
    {
      v75 = (rglString *)&v351;
      v76 = "ui_delivered_number_damage_to_horse";
    }
    rglString::rglString(v75, v76);
    v77 = Language_Manager::get_text((Language_Manager *)&language_manager, v75);
    v78 = (const char *)rglString::char_p((rglString *)v77);
    v79 = v359;
    v80 = v78;
    v81 = floorf(v359);
    v82 = (int)v81;
    if ( (float)(v79 - v81) > 0.5 )
      ++v82;
    rgl_snprintf((char *)v357, 0x200u, v80, v82);
    rglString::~rglString(v75);
    rglString::rglString((rglString *)v350, (const char *)v357);
    v370[0] = -261;
    LOBYTE(v369[0]) = 0;
    rglWindow_manager::post_message_line(
      (rglWindow_manager *)&rgl_window_manager,
      (const rglString *)v350,
      v370,
      (const bool *)v369);
    v63 = (rglString *)v350;
    goto LABEL_123;
  }
  if ( v47 >= 0 )
  {
    v66 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                    + 272);
    if ( v66 >= 0 && *v279 == v66 )
    {
      if ( dword_45115C )
      {
        v67 = v359;
        v68 = floorf(v359);
        if ( ((float)(v67 - v68) > 0.5) + (int)v68 )
        {
          if ( !v46 )
          {
            rglString::rglString((rglString *)v349, "ui_horse_charged_for_number_damage");
            v69 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v349);
            v70 = (const char *)rglString::char_p((rglString *)v69);
            v71 = v359;
            v72 = v70;
            v73 = floorf(v359);
            v74 = (int)v73;
            if ( (float)(v71 - v73) > 0.5 )
              v74 = (int)v73 + 1;
            rgl_snprintf((char *)v357, 0x200u, v72, v74);
            rglString::~rglString((rglString *)v349);
            v54 = (rglString *)v348;
            rglString::rglString((rglString *)v348, (const char *)v357);
            v62 = -261;
            goto LABEL_102;
          }
        }
      }
    }
  }
LABEL_124:
  v276 = (int *)((char *)this + 23356);
  if ( (*((_BYTE *)this + 23356) & 0x20) == 0 )
  {
    if ( *v272 < 0 )
    {
      v307 = 1;
      v305 = 101;
      v306 = 101;
      v304 = 0.15;
      Agent::make_sound(this, (bool *)&v307, &v306, &v305, &v304);
    }
    else
    {
      v83 = *(_DWORD *)(item_kinds + 3120 * *v272 + 3016);
      v84 = (unsigned __int8)v83 - 8;
      if ( v84 <= 9 && ((0x307u >> v84) & 1) != 0 )
      {
        if ( !dword_4513D0 || (unsigned __int8)v83 != 9 )
        {
          v343 = 1;
          v342 = 100;
          v341 = 102;
          v340 = 0.1;
          Agent::make_sound(this, (bool *)&v343, &v342, &v341, &v340);
        }
        else
        {
          v347 = 1;
          v346 = 128;
          v345 = 129;
          v344 = 0.1;
          Agent::make_sound(this, (bool *)&v347, &v346, &v345, &v344);
        }
      }
      else
      {
        v85 = 1;
        if ( (*((_BYTE *)this + 23442) & 2) == 0 )
          v85 = *((_DWORD *)this + 5858) == 2;
        if ( v359 >= 9.0 )
        {
          if ( v271 > 13 )
          {
            LOWORD(v89) = -26214;
            if ( v85 )
            {
              v315 = 1;
              HIWORD(v89) = 15897;
              v313 = 124;
              v314 = 124;
              v312 = v89;
              Agent::make_sound(this, (bool *)&v315, &v314, &v313, &v312);
            }
            else
            {
              v311 = 1;
              HIWORD(v89) = 15897;
              v309 = 120;
              v310 = 120;
              v308 = v89;
              Agent::make_sound(this, (bool *)&v311, &v310, &v309, &v308);
            }
          }
          else
          {
            LOWORD(v87) = -26214;
            if ( v85 )
            {
              v323 = 1;
              HIWORD(v87) = 15897;
              v321 = 122;
              v322 = 122;
              v320 = v87;
              Agent::make_sound(this, (bool *)&v323, &v322, &v321, &v320);
            }
            else
            {
              v319 = 1;
              HIWORD(v87) = 15897;
              v317 = 118;
              v318 = 118;
              v316 = v87;
              Agent::make_sound(this, (bool *)&v319, &v318, &v317, &v316);
            }
          }
        }
        else if ( v271 > 13 )
        {
          LOWORD(v88) = -26214;
          if ( v85 )
          {
            v331 = 1;
            HIWORD(v88) = 15897;
            v329 = 123;
            v330 = 123;
            v328 = v88;
            Agent::make_sound(this, (bool *)&v331, &v330, &v329, &v328);
          }
          else
          {
            v327 = 1;
            HIWORD(v88) = 15897;
            v325 = 119;
            v326 = 119;
            v324 = v88;
            Agent::make_sound(this, (bool *)&v327, &v326, &v325, &v324);
          }
        }
        else
        {
          LOWORD(v86) = -26214;
          if ( v85 )
          {
            v339 = 1;
            HIWORD(v86) = 15897;
            v337 = 121;
            v338 = 121;
            v336 = v86;
            Agent::make_sound(this, (bool *)&v339, &v338, &v337, &v336);
          }
          else
          {
            v335 = 1;
            HIWORD(v86) = 15897;
            v333 = 117;
            v334 = 117;
            v332 = v86;
            Agent::make_sound(this, (bool *)&v335, &v334, &v333, &v332);
          }
        }
      }
    }
  }
  v90 = (Missile *)*((_DWORD *)this + 5861);
  if ( v90 )
  {
    v91 = *((_DWORD *)v90 + 2066);
    if ( v91 < 0
      || *(_QWORD *)(item_kinds + 3120 * v91 + 3024) == 0x10000
      || (*(_BYTE *)(cur_mission + 49556) & 1) != 0
      || v359 <= 7.0
      || *v270 >= 1.0 && *((_DWORD *)this + 5853) == 9 && v359 <= 75.0 )
    {
      Missile::stick_make_invisible(v90);
    }
    else if ( !*((_DWORD *)v90 + 7) )
    {
      Missile::stick_to_agent(v90, v277, (char *)this + 23412, v273);
    }
  }
  v92 = 1.0;
  if ( v359 > 1.0 && (*(_BYTE *)(cur_mission + 49557) & 1) == 0 )
    Mission::add_blood_paint(cur_mission, (int)v279, (int)v277, (int)v273, (int)this + 23380, &v359, (int)this + 23432);
  v93 = *((_DWORD *)this + 10);
  v94 = *v270;
  if ( v93 == 1 )
  {
    if ( v94 >= 1.0 )
    {
      if ( dword_4513E4 && *v272 >= 0 )
      {
        if ( (v105 = item_kinds + 3120 * *v272, *(_BYTE *)(v105 + 3016) == 4)
          && (float)((float)*(int *)(v105 + 3080) * 0.01) > 1.4
          && *((_DWORD *)this + 5858) == 1
          && *((_DWORD *)this + 5854) == 1
          || (*((_BYTE *)this + 23357) & 1) != 0 )
        {
          if ( *((float *)this + 172) > flt_4513E8 && *v279 >= 0 )
          {
            v106 = 24240 * (*v279 & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v279 >> 2) & 0x3FFFFFFC));
            if ( *(_DWORD *)(v106 + 272) == -1
              && (float)((float)((float)((float)(*((float *)this + 16) - *(float *)(v106 + 64)) * *((float *)this + 37))
                               + (float)((float)(*((float *)this + 17) - *(float *)(v106 + 68)) * *((float *)this + 38)))
                       + (float)((float)(*((float *)this + 18) - *(float *)(v106 + 72)) * *((float *)this + 39))) < -0.5
              && (*((_DWORD *)this + 213) & 0xFFEu) <= 0x49 )
            {
              v303[0] = 4;
              v302 = 1;
              Agent::setup_sound_sample((int)this, v303, (const bool *)&v302);
              v300 = 559;
              v301 = 0;
              Agent::set_action_channel(this, &v301, &v300);
            }
          }
        }
      }
    }
    else
    {
      v95 = *((_DWORD *)this + 69);
      if ( v95 >= 0
        && *(_DWORD *)(cur_mission + 8) > v95
        && *(_DWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC))
                     + 4) )
      {
        memset(&v303[9], 0, 12);
        v303[14] = 0;
      }
      else
      {
        memset(&v303[1], 0, 12);
        v303[8] = 0;
        v303[5] = -10000;
        v303[6] = -10000;
        v303[7] = -10000;
      }
      Agent::become_dead(this);
    }
    Agent::create_blood_burst(this, &v359);
    return _stack_chk_guard;
  }
  if ( v94 < 1.0 )
  {
    if ( dword_451250 )
    {
      if ( dword_451484 < 0 && !v93 && *v272 >= 0 )
      {
        v96 = *(unsigned __int8 *)(item_kinds + 3120 * *v272 + 3016);
        if ( v96 <= 0x11 && ((unsigned int)"e" & (1 << v96)) != 0 && v359 > 10.0 )
        {
          v97 = *((float *)this + 5865);
          if ( v97 > -0.2 )
          {
            v98 = *((_DWORD *)this + 5853);
            if ( v98 > 0x12 || ((unsigned int)&loc_63048 & (1 << v98)) == 0 )
            {
              v99 = (_QWORD *)((char *)this + 23452);
              if ( *((_DWORD *)this + 68) != -1
                || fabsf(
                     (float)((float)(*((float *)this + 4) * *(float *)v99)
                           + (float)(*((float *)this + 5) * *((float *)this + 5864)))
                   + (float)(*((float *)this + 6) * v97)) > 0.5 )
              {
                *((_DWORD *)this + 5873) = v98;
                v100 = *(_QWORD *)((char *)this + 23460);
                *((_QWORD *)this + 2937) = *v99;
                *((_QWORD *)this + 2938) = v100;
              }
            }
          }
        }
      }
    }
    v299[3] = *((_DWORD *)this + 5871);
    memset(v298, 0, 12);
    v299[0] = -10000;
    v299[1] = -10000;
    v299[2] = -10000;
    v266 = v299;
    v267 = -1;
    v268 = v298;
    v269 = -1;
    Agent::become_dead(this);
    v101 = 0;
    v102 = 0;
    v103 = 0;
    v104 = v278;
    if ( *((_DWORD *)this + 12) == 5 )
      v102 = 1;
    else
      v101 = 1;
    goto LABEL_259;
  }
  v103 = 0;
  v295 = 0.0;
  v296 = 0.0;
  v297 = 0.0;
  v107 = &flt_451374;
  if ( !off_7B8FDC )
    v107 = &flt_451370;
  if ( *((int *)this + 162) >= 0
    && *v279 >= 0
    && !*(_DWORD *)(24240 * (*v279 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v279 >> 2) & 0x3FFFFFFC))
                  + 40)
    && !*((_BYTE *)this + 23450) )
  {
    v108 = *v107;
    if ( v359 >= 1.0
      || (v109 = (float)(((((unsigned int)&loc_269EC0
                          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                          + 3) >> 16)
                        & 0x7FFF)
                       % 0x3DC9)
               / 15817.0,
          v110 = *((float *)this + 5855),
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3,
          v110 >= (float)((float)((float)(v109 + 1.0) * 0.2)
                        * (float)(*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                            + 4040 * *((_DWORD *)this + 162)
                                            + 624)
                                + 15))) )
    {
      if ( v359 < v108 )
        v103 = 1;
    }
    else
    {
      v103 = 1;
    }
  }
  if ( *((_DWORD *)this + 68) != -1 )
  {
    v117 = 1;
    striked_action = Agent::get_striked_action(this, 0);
    goto LABEL_240;
  }
  v112 = *v272;
  if ( *v272 < 0
    || ((v113 = item_kinds + 3120 * v112,
         v114 = *(_DWORD *)(v113 + 3016),
         v115 = *(_DWORD *)(v113 + 3020),
         v116 = (unsigned __int8)v114 - 8,
         v116 > 9)
     || ((0x307u >> v116) & 1) == 0)
    && (unsigned __int8)v114 ^ 4 | v115 & 0x40 )
  {
    if ( !*((_BYTE *)this + 23449) )
    {
      v142 = (float *)((char *)this + 23420);
      v143 = *v276;
      if ( (*v276 & 0x10) == 0 || *v142 <= 10.0 )
      {
        v144 = (((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v112 = *v272;
        v145 = (float)(*v142 + -20.0) * 0.5;
        v146 = 0.15;
        if ( v145 < 10.0 )
          v146 = v145 * 0.015;
        if ( v112 < 0 )
          v147 = 0.33;
        else
          v147 = *(float *)(item_kinds + 3120 * v112 + 3076) * 0.33;
        v163 = 2.0;
        if ( v147 < 2.0 )
          v163 = v147;
        if ( (float)((float)(v144 % 0x3DC9) / 15817.0) >= (float)(v146 * v163) || *((_DWORD *)this + 5858) != 2 )
          goto LABEL_303;
        v143 = *v276;
      }
      if ( (v143 & 0x40) == 0
        && (v112 < 0 || (*(_BYTE *)(item_kinds + 3120 * v112 + 3020) & 0x40) != 0)
        && *((_DWORD *)this + 208) != 440 )
      {
        v117 = 0;
        striked_action = 441;
        v361 = 440;
        v187 = *((float *)this + 4) * -0.6;
        v188 = *((float *)this + 5) * -0.6;
        v189 = *((float *)this + 6) * -0.6;
        v295 = v187;
        v296 = v188;
        v297 = v189;
        if ( (v143 & 0x10) != 0 )
        {
          v190 = (((unsigned int)&loc_269EC0
                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                 + 3) >> 16)
               & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v191 = (float)((float)((float)(v190 % 0x3DC9) / 15817.0) * 0.4) + 1.5;
          v192 = (float)(v191 * *((float *)this + 5846)) + v188;
          v193 = (float)(v191 * *((float *)this + 5847)) + v189;
          v295 = (float)(*((float *)this + 5845) * v191) + v187;
          v296 = v192;
          v297 = v193;
        }
        goto LABEL_240;
      }
LABEL_303:
      v117 = 1;
      striked_action = Agent::get_striked_action(this, 1);
      if ( (*(_BYTE *)v276 & 0x10) != 0 )
      {
        v164 = vc_rand_seed;
        v165 = (float *)((char *)this + 23420);
      }
      else
      {
        v165 = (float *)((char *)this + 23420);
        if ( *((float *)this + 5855) <= 15.0 )
          goto LABEL_240;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v164 = vc_rand_seed;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.3 )
          goto LABEL_240;
      }
      v194 = (unsigned int)&loc_269EC0 + v164 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v195 = *v165;
      v196 = (float)((float)(((((unsigned int)&loc_269EC0
                              + v194 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                              + 3) >> 16)
                            & 0x7FFF)
                           % 0x3DC9)
                   / 15817.0)
           + -0.5;
      vc_rand_seed = v194;
      v197 = (float)((float)(v195 + 30.0) * 0.02)
           * (float)((float)((float)((HIWORD(v194) & 0x7FFF) % 0x3DC9u) / 15817.0) + 0.6);
      v198 = *((float *)this + 5846);
      v199 = *((float *)this + 5847);
      v200 = *((float *)this + 5845);
      vc_rand_seed = (int)&loc_269EC0 + v194 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v201 = (float)(v197 * v198) + (float)((float)(v196 * 0.5) * *((float *)this + 34));
      v126 = (float)(v197 * v199) + (float)((float)(v196 * 0.5) * *((float *)this + 35));
      v295 = (float)(v200 * v197) + (float)(*((float *)this + 33) * (float)(v196 * 0.5));
      v296 = v201;
      goto LABEL_238;
    }
  }
  v117 = 1;
  if ( v103 )
    goto LABEL_240;
  if ( *((_BYTE *)this + 23449) )
    goto LABEL_237;
  if ( *(_BYTE *)(item_kinds + 3120 * v112 + 3016) == 4 )
  {
    v118 = (((unsigned int)&loc_269EC0
           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
           + 3) >> 16)
         & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( (float)((float)(v118 % 0x3DC9) / 15817.0) < 0.5 && *((float *)this + 5855) > 15.0 )
      goto LABEL_237;
  }
  if ( *(_BYTE *)(item_kinds + 3120 * *v272 + 3016) == 0xA
    && (v119 = (float)(((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                     % 0x3DC9)
             / 15817.0,
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3,
        v119 < 0.4)
    && *((float *)this + 5855) > 15.0
    || *(_BYTE *)(item_kinds + 3120 * *v272 + 3016) == 8
    && (v120 = (float)(((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                     % 0x3DC9)
             / 15817.0,
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3,
        v120 < 0.3)
    && *((float *)this + 5855) > 25.0
    || *(_BYTE *)(item_kinds + 3120 * *v272 + 3016) == 9
    && (v121 = (float)(((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                     % 0x3DC9)
             / 15817.0,
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3,
        v121 < 0.3)
    && *((float *)this + 5855) > 25.0 )
  {
LABEL_237:
    v361 = Agent::get_striked_action(this, 2);
    v122 = ((((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF)
         % 0x3DC9;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v123 = (float)((float)((float)v122 / 15817.0) * 0.2) + 2.1;
    v124 = *((float *)this + 5845) * v123;
    v125 = v123 * *((float *)this + 5846);
    v126 = v123 * *((float *)this + 5847);
    v295 = v124;
    v296 = v125;
LABEL_238:
    v297 = v126;
    v117 = 0;
    goto LABEL_240;
  }
  v117 = 1;
  v361 = Agent::get_striked_action(this, 1);
LABEL_240:
  v101 = 0;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    v102 = 0;
    v104 = v278;
  }
  else
  {
    v104 = v278;
    if ( *((_BYTE *)this + 23768) )
    {
      v102 = 0;
    }
    else
    {
      v101 = 0;
      v127 = (*((_DWORD *)this + 68) != -1) | v117;
      v102 = 0;
      if ( !(v127 | v103) )
      {
        v128 = *((_DWORD *)this + 73);
        if ( (v128 & 1) != 0
          || (v101 = 0,
              v102 = 0,
              v103 = 0,
              (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39))
                    / 100000.0) >= 0.0) )
        {
          v129 = v128 & 0xFFFFFFFE;
          if ( *((_BYTE *)this + 296) )
            *((_BYTE *)this + 296) = 0;
          *((_DWORD *)this + 73) = v129;
          *((_QWORD *)this + 39) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] + 60000LL;
          v130 = *v279;
          *((_DWORD *)this + 80) = *v279;
          if ( v130 >= 0
            && *(_DWORD *)(24240 * (v130 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v130 >> 2) & 0x3FFFFFFC))
                         + 40) == 1 )
          {
            v295 = 0.0;
            v296 = 0.0;
            v297 = 1.0;
          }
          v101 = 0;
          *((float *)this + 5884) = v295 + *((float *)this + 5884);
          *((float *)this + 5885) = v296 + *((float *)this + 5885);
          *((float *)this + 5886) = v297 + *((float *)this + 5886);
          v131 = ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2;
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
            v131 = *((_DWORD *)this + 152) == 0;
          if ( v131 )
          {
            player_with_agent_id = Multiplayer_data::get_player_with_agent_id(
                                     (Multiplayer_data *)multiplayer_data,
                                     v277);
            if ( player_with_agent_id >= 1 )
            {
              MPL_event::MPL_event((MPL_event *)v357);
              Network_manager::get_add_blow_knock_back_event(&network_manager, v357, &v295);
              Network_player::add_event_to_send(
                (Network_player *)&multiplayer_data[16502 * player_with_agent_id + 74],
                (const MPL_event *)v357);
            }
          }
          v102 = 0;
          v103 = 0;
        }
      }
    }
  }
LABEL_259:
  v274 = v103;
  if ( v104 >= 0 )
  {
    v133 = cur_mission;
    v134 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v275 >> 2) & 0x3FFFFFFC));
    if ( Agent::is_enemy(this, (_DWORD *)(24240 * (v275 & 0xF) + v134)) && v359 > 0.01 && (v102 | v101) == 1 )
    {
      v135 = *(_DWORD *)(cur_game + 82132);
      v136 = *(_DWORD *)(v135 + 4040 * *((_DWORD *)this + 162) + 712) + 10;
      v137 = (float)(int)(float)((float)(v136 * v136) * 0.1);
      if ( (*(_BYTE *)(v133 + 49556) & 1) != 0 )
        v137 = v137 * 0.1;
      v138 = (int)v137;
      if ( v138 )
      {
        v139 = 24240 * (v275 & 0xF) + v134;
        if ( (*(_BYTE *)(v135 + 4040 * *(_DWORD *)(v139 + 648) + 584) & 0x10) != 0 )
        {
          v140 = (float)v138;
          if ( v278 == *(_DWORD *)(cur_game + 1756) )
            v141 = flt_45131C;
          else
            v141 = flt_451320;
          Game::add_xp_to_troop((Game *)cur_game, v278, (int)(float)(v140 * v141));
        }
        else
        {
          *(_DWORD *)(v139 + 23736) += (int)(float)((float)v138 * flt_451324);
        }
      }
    }
  }
  v148 = *v279;
  if ( *v279 < 0 )
    goto LABEL_355;
  v149 = v148 & 0xF;
  v150 = cur_mission;
  v151 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v148 >> 2) & 0x3FFFFFFC));
  v152 = (_DWORD *)(24240 * (*v279 & 0xF) + v151);
  v153 = v152[162];
  v154 = *(_DWORD *)(cur_game + 82132);
  if ( (*(_BYTE *)(v154 + 4040 * v153 + 584) & 0x10) == 0 )
    goto LABEL_355;
  v155 = v359;
  if ( v359 <= 0.01 )
    goto LABEL_355;
  v156 = v153 < 0;
  if ( v153 >= 0 )
  {
    v102 = *v272;
    v156 = *v272 < 0;
  }
  if ( v156 || !Agent::is_enemy(this, v152) )
    goto LABEL_355;
  v157 = 24240 * v149 + v151;
  v158 = -1;
  v159 = *(_DWORD *)(v157 + 1220);
  if ( v159 >= 0 && *(int *)(v157 + 8 * v159 + 1124) >= 0 )
  {
    v160 = 24240 * v149 + v151;
    if ( !*(_DWORD *)(v160 + 1232) )
    {
      v158 = *(_DWORD *)(v160 + 8 * v159 + 1124);
      if ( v158 >= 0 )
      {
        if ( *(_DWORD *)(24240 * v149 + v151 + 4 * v159 + 1236) )
          v158 += (*(_DWORD *)(item_kinds + 3120 * v158 + 3016) >> 29) & 1;
      }
    }
  }
  v161 = *(unsigned __int8 *)(item_kinds + 3120 * v102 + 3016);
  v162 = 3;
  switch ( *(_BYTE *)(item_kinds + 3120 * v102 + 3016) )
  {
    case 8:
      break;
    case 9:
      v162 = 4;
      break;
    case 0xA:
      v162 = 5;
      break;
    case 0x10:
    case 0x11:
      v162 = 6;
      break;
    default:
      v162 = 2;
      if ( v161 != 4 )
      {
        v162 = 0;
        if ( v161 != 2 )
          v162 = (unsigned int)v158 >> 31;
      }
      break;
  }
  v166 = *((float *)this + 5893);
  v167 = (float *)(24240 * v149 + v151);
  if ( (*(_BYTE *)(v150 + 49556) & 1) != 0 )
    v155 = v155 * 0.33;
  v168 = *(_DWORD *)(v154 + 4040 * *((_DWORD *)this + 162) + 712);
  v169 = (int)*(float *)(v154 + 4040 * v278 + 4 * v162 + 664);
  v170 = *((float *)this + 16) - v167[16];
  v171 = *((float *)this + 17) - v167[17];
  v172 = *((float *)this + 5892);
  v173 = *((float *)this + 18) - v167[18];
  v174 = v167[5892];
  v175 = *((float *)this + 5894);
  v176 = v167[5893];
  v177 = v167[5894];
  v178 = sqrtf((float)((float)(v170 * v170) + (float)(v171 * v171)) + (float)(v173 * v173));
  v179 = v175 - v177;
  v180 = v172 - v174;
  v181 = v166 - v176;
  v182 = v178;
  v183 = v155 * (float)((float)((float)v168 + 10.0) * 0.05);
  if ( v178 <= 1.0e-10 )
  {
    v186 = 0.0;
    v185 = 1.0;
    v184 = 0.0;
  }
  else
  {
    v184 = v173 * (float)(1.0 / v178);
    v185 = v171 * (float)(1.0 / v178);
    v186 = v170 * (float)(1.0 / v178);
  }
  v202 = sqrtf((float)((float)(v180 * v180) + (float)(v181 * v181)) + (float)(v179 * v179));
  v203 = v202;
  if ( v202 <= 1.0e-10 )
  {
    v205 = 0.0;
    v204 = 0.0;
  }
  else
  {
    v204 = v179 * (float)(1.0 / v202);
    v92 = v181 * (float)(1.0 / v202);
    v205 = v180 * (float)(1.0 / v202);
  }
  v206 = sqrtf(
           (float)((float)((float)(v185 * v205) - (float)(v186 * v92))
                 * (float)((float)(v185 * v205) - (float)(v186 * v92)))
         + (float)((float)((float)((float)(v184 * v92) - (float)(v185 * v204))
                         * (float)((float)(v184 * v92) - (float)(v185 * v204)))
                 + (float)((float)((float)(v186 * v204) - (float)(v184 * v205))
                         * (float)((float)(v186 * v204) - (float)(v184 * v205)))));
  if ( (unsigned int)(v162 - 3) <= 3 )
  {
    v207 = 1.0;
    v208 = (float)((float)((float)(v182 + 4.0) * 0.25) * 0.3) * (float)((float)((float)(v203 * v206) + 4.0) * 0.25);
    if ( v208 >= 1.0 )
    {
      v207 = (float)((float)((float)(v182 + 4.0) * 0.25) * 0.3) * (float)((float)((float)(v203 * v206) + 4.0) * 0.25);
      if ( v208 > 12.0 )
        v207 = 12.0;
    }
    if ( *v279 == *(_DWORD *)(cur_mission + 120) && dword_451160 && !off_7B8FDC )
    {
      v209 = v207;
      if ( *((_DWORD *)this + 5853) == 9 )
        v209 = v207 * 1.2;
      rglString::rglString((rglString *)v294, "ui_shot_difficulty");
      v210 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v294);
      v211 = (const char *)rglString::char_p((rglString *)v210);
      rgl_snprintf((char *)v357, 0x200u, v211, v212, v209);
      rglString::~rglString((rglString *)v294);
      rglString::rglString((rglString *)v293, (const char *)v357);
      v370[0] = -5592406;
      LOBYTE(v369[0]) = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)&rgl_window_manager,
        (const rglString *)v293,
        v370,
        (const bool *)v369);
      rglString::~rglString((rglString *)v293);
    }
    v183 = v183 * v207;
  }
  v213 = (Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v278);
  v214 = (float *)((char *)v213 + 4 * v162);
  v216 = v214[166];
  v215 = v214 + 166;
  v217 = COERCE_FLOAT(Troop::get_improved_weapon_proficiency(v213, v216, v183 * 0.02));
  *v215 = v217;
  if ( v217 < 0.0 )
  {
    v218 = 0;
LABEL_339:
    *(_DWORD *)v215 = v218;
    goto LABEL_340;
  }
  if ( v217 > 1000.0 )
  {
    v218 = 1148846080;
    goto LABEL_339;
  }
LABEL_340:
  if ( !v278 )
  {
    v219 = (int)*(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4 * v162 + 664);
    if ( v219 > v169 )
    {
      switch ( v162 )
      {
        case 0:
          v220 = (rglString *)v369;
          v221 = "ui_one_handed_weapons";
          goto LABEL_350;
        case 1:
          v220 = (rglString *)v368;
          v221 = "ui_two_handed_weapons";
          goto LABEL_350;
        case 2:
          v220 = (rglString *)&v367;
          v221 = "ui_polearms";
          goto LABEL_350;
        case 3:
          v220 = (rglString *)&v366;
          v221 = "ui_archery";
          goto LABEL_350;
        case 4:
          v220 = (rglString *)&v365;
          v221 = "ui_crossbows";
          goto LABEL_350;
        case 5:
          v220 = (rglString *)&v364;
          v221 = "ui_throwing";
          goto LABEL_350;
        case 6:
          v220 = (rglString *)&v363;
          v221 = "ui_firearms";
LABEL_350:
          rglString::rglString(v220, v221);
          v222 = Language_Manager::get_text((Language_Manager *)&language_manager, v220);
          v223 = (const char *)rglString::char_p((rglString *)v222);
          strcpy((char *)v370, v223);
          rglString::~rglString(v220);
          break;
        default:
          break;
      }
      if ( v219 - v169 == 1 )
      {
        v224 = (rglString *)v292;
        rglString::rglString((rglString *)v292, "ui_you_have_improved_your_proficiency_in_value_to_number");
        v225 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v292);
        v226 = (const char *)rglString::char_p((rglString *)v225);
        rgl_snprintf((char *)v357, 0x100u, v226, v370, v219, v266, v267, v268, v269);
      }
      else
      {
        v224 = (rglString *)v291;
        rglString::rglString((rglString *)v291, "ui_your_proficiency_in_value_has_improved_by_number_to_number");
        v227 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v291);
        v228 = (const char *)rglString::char_p((rglString *)v227);
        rgl_snprintf((char *)v357, 0x100u, v228, v370, v219 - v169, v219, v267, v268, v269);
      }
      rglString::~rglString(v224);
      rglString::rglString((rglString *)v290, (const char *)v357);
      v369[0] = -8380;
      v368[0] = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)&rgl_window_manager,
        (const rglString *)v290,
        v369,
        v368);
      rglString::~rglString((rglString *)v290);
    }
  }
LABEL_355:
  Agent::create_blood_burst(this, &v359);
  v229 = *((_DWORD *)this + 12);
  if ( v229 == 4 )
  {
    v230 = *v279;
    if ( *v279 == *(_DWORD *)(cur_mission + 120) )
    {
      ++*(_DWORD *)(cur_game + 1776);
      if ( Agent::is_friend(
             this,
             (const Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                       + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)))) == 1 )
        ++*(_DWORD *)(cur_game + 1780);
      v230 = *v279;
    }
    if ( v230 >= 0 )
    {
      v231 = 24240 * (v230 & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v230 >> 2) & 0x3FFFFFFC));
      ++*(_DWORD *)(v231 + 23720);
    }
    if ( dword_451164 && !off_7B8FDC )
    {
      if ( v278 < 0 || *v277 == v275 )
      {
        rglString::rglString((rglString *)v285, "ui_value_fell_unconscious");
        v232 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v285);
        v233 = (const char *)rglString::char_p((rglString *)v232);
        name = (rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                    + 4040 * *((_DWORD *)this + 162)));
        v235 = rglString::char_p(name);
        rgl_snprintf((char *)v357, 0x200u, v233, v235);
        v236 = (rglString *)v285;
      }
      else
      {
        rglString::rglString((rglString *)v286, "ui_value_knocked_unconscious_by_value");
        v247 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v286);
        v248 = (const char *)rglString::char_p((rglString *)v247);
        v249 = (rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                    + 4040 * *((_DWORD *)this + 162)));
        v250 = rglString::char_p(v249);
        v251 = (rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v278));
        v252 = rglString::char_p(v251);
        rgl_snprintf((char *)v357, 0x200u, v248, v250, v252);
        v236 = (rglString *)v286;
      }
      rglString::~rglString(v236);
      v253 = *(_DWORD *)(cur_mission + 120);
      if ( v253 < 0 )
      {
        v256 = -12264022;
      }
      else
      {
        v254 = v253 & 0xF;
        v255 = (unsigned int)v253 >> 4;
        if ( *(_DWORD *)(24240 * v254 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v255) + 1088) == *((_DWORD *)this + 272) )
        {
          v256 = -3368687;
        }
        else
        {
          v256 = -12264022;
          if ( Agent::is_friend((Agent *)(24240 * v254 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v255)), this) )
            v256 = -5083171;
        }
      }
      rglString::rglString((rglString *)v284, (const char *)v357);
      v370[0] = v256;
      LOBYTE(v369[0]) = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)&rgl_window_manager,
        (const rglString *)v284,
        v370,
        (const bool *)v369);
      rglString::~rglString((rglString *)v284);
    }
  }
  else if ( v229 == 5 )
  {
    v237 = *v279;
    if ( *v279 == *(_DWORD *)(cur_mission + 120) )
    {
      ++*(_DWORD *)(cur_game + 1768);
      if ( Agent::is_friend(
             this,
             (const Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                       + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)))) == 1 )
        ++*(_DWORD *)(cur_game + 1772);
      v237 = *v279;
    }
    if ( v237 >= 0 )
    {
      v238 = 24240 * (v237 & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v237 >> 2) & 0x3FFFFFFC));
      ++*(_DWORD *)(v238 + 23716);
    }
    if ( dword_451164 && !off_7B8FDC )
    {
      rglString::rglString((rglString *)v370);
      if ( v278 < 0 )
      {
        rglString::rglString((rglString *)v288, "ui_value_fell_dead");
        v258 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v288);
        v259 = (const char *)rglString::char_p((rglString *)v258);
        v260 = (rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                    + 4040 * *((_DWORD *)this + 162)));
        v261 = rglString::char_p(v260);
        rgl_snprintf((char *)v357, 0x200u, v259, v261);
        v245 = (rglString *)v288;
      }
      else
      {
        rglString::rglString((rglString *)v289, "ui_value_killed_by_value");
        v239 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v289);
        v240 = (const char *)rglString::char_p((rglString *)v239);
        v241 = (rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                    + 4040 * *((_DWORD *)this + 162)));
        v242 = rglString::char_p(v241);
        v243 = (rglString *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v278));
        v244 = rglString::char_p(v243);
        rgl_snprintf((char *)v357, 0x200u, v240, v242, v244);
        v245 = (rglString *)v289;
      }
      rglString::~rglString(v245);
      v262 = *(_DWORD *)(cur_mission + 120);
      if ( v262 < 0 )
      {
        v265 = -12264022;
      }
      else
      {
        v263 = v262 & 0xF;
        v264 = (unsigned int)v262 >> 4;
        if ( *(_DWORD *)(24240 * v263 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v264) + 1088) == *((_DWORD *)this + 272) )
        {
          v265 = -3390447;
        }
        else
        {
          v265 = -12264022;
          if ( Agent::is_friend((Agent *)(24240 * v263 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v264)), this) )
            v265 = -3272320;
        }
      }
      rglString::rglString((rglString *)v287, (const char *)v357);
      v369[0] = v265;
      v368[0] = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)&rgl_window_manager,
        (const rglString *)v287,
        v369,
        v368);
      rglString::~rglString((rglString *)v287);
      rglString::~rglString((rglString *)v370);
    }
  }
  else if ( !v274 )
  {
    if ( (*(_BYTE *)v276 & 0x20) == 0 )
    {
      v283 = 1;
      v246 = *((_DWORD *)this + 11);
      if ( dword_27321F4 <= v246 )
      {
        v362 = -1;
      }
      else
      {
        v362 = *(_DWORD *)(dword_27321E8 + 736 * v246 + 692);
        if ( v362 >= 0 )
          Agent::make_voice_sound(this, &v283, &v362, 0);
      }
    }
    if ( v361 >= 0 )
    {
      if ( *((_BYTE *)this + 296) )
      {
        v257 = &v282;
        v282 = 1;
      }
      else
      {
        v257 = &v281;
        v281 = 0;
      }
      Agent::set_action_channel(this, v257, &v361);
    }
    if ( striked_action >= 0 )
    {
      v280 = 1;
      Agent::set_action_channel(this, &v280, &striked_action);
    }
  }
  return _stack_chk_guard;
}
