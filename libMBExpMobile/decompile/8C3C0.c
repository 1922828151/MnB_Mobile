/*
 * func-name: _ZN5Agent28handle_combat_actions_rangedERKf
 * func-address: 0x8c3c0
 * export-type: decompile
 * callers: 0x8fac0
 * callees: 0x512bc, 0x513d0, 0x516b8, 0x51de4, 0x584cc, 0x6dc38, 0x6e824, 0x74a64, 0x753c8, 0x76c70, 0x82718, 0x82880, 0x85afc, 0x8edc4, 0x141060, 0x150b80, 0x1549d0, 0x1aab3c, 0x2086e0, 0x20ba38, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall Agent::handle_combat_actions_ranged(Agent *this, const float *a2, int a3)
{
  int v4; // r11
  int v5; // r0
  char *v6; // r1
  int v7; // r5
  Simple_trigger_list *v8; // r3
  int v9; // r0
  unsigned int v10; // r0
  int v11; // r0
  int v12; // r0
  unsigned int v13; // r0
  int v14; // r0
  int v15; // r0
  unsigned int v16; // r0
  int v17; // r0
  int v18; // r0
  unsigned int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r1
  int v23; // r12
  float v24; // s0
  float v25; // s2
  float v26; // s0
  int v27; // r0
  int v28; // r1
  int v29; // r12
  float *v30; // r0
  float *v31; // r2
  float v32; // s2
  float v33; // s0
  int v34; // r0
  int v35; // r5
  int i; // lr
  int v37; // r3
  unsigned int v38; // r0
  int *v39; // r3
  int v40; // r7
  int v41; // t1
  int v42; // r4
  int v43; // r5
  int v44; // r0
  int v45; // r7
  int j; // r1
  int v47; // r3
  _DWORD *v48; // r3
  unsigned int v49; // t1
  int *v50; // r6
  int v51; // r5
  int k; // r7
  int v53; // r4
  float v54; // s0
  int v55; // r0
  int v56; // r0
  int v57; // r1
  int v58; // r4
  float v59; // r0
  float v60; // s0
  int v61; // r0
  int v62; // r2
  int v63; // r12
  int v64; // r1
  int i6; // lr
  unsigned int v66; // r7
  int v67; // r6
  int v68; // r4
  int *v69; // r6
  int v70; // t1
  int v71; // r0
  int v72; // r1
  int v73; // r0
  int v74; // r7
  int i7; // r1
  int v76; // r3
  _DWORD *v77; // r3
  unsigned int v78; // t1
  int *v79; // r6
  int v80; // r5
  int i8; // r7
  int v82; // r4
  float v83; // s0
  int i3; // lr
  unsigned int v85; // r7
  int v86; // r6
  int v87; // r4
  int *v88; // r6
  int v89; // t1
  int v90; // r0
  int v91; // r1
  int v92; // r0
  int v93; // r7
  int i4; // r1
  int v95; // r3
  _DWORD *v96; // r3
  unsigned int v97; // t1
  int *v98; // r6
  int v99; // r5
  int i5; // r7
  int v101; // r4
  float v102; // s0
  int v103; // r0
  int v104; // r5
  int m; // lr
  int v106; // r3
  unsigned int v107; // r0
  int *v108; // r3
  int v109; // r7
  int v110; // t1
  int v111; // r4
  int v112; // r5
  int v113; // r0
  int v114; // r7
  int n; // r1
  int v116; // r3
  _DWORD *v117; // r3
  unsigned int v118; // t1
  int *v119; // r6
  int v120; // r5
  int ii; // r7
  int v122; // r4
  float v123; // s0
  int v124; // lr
  int nn; // r1
  int v126; // r7
  unsigned int v127; // r0
  int v128; // r5
  int *v129; // r7
  int v130; // t1
  int v131; // r4
  int v132; // r2
  int v133; // r0
  int v134; // r7
  int i1; // r1
  int v136; // r2
  _DWORD *v137; // r2
  unsigned int v138; // t1
  int *v139; // r3
  int v140; // r6
  int i2; // r7
  int v142; // r5
  float v143; // s2
  int v144; // lr
  int jj; // r1
  int v146; // r6
  unsigned int v147; // r0
  int v148; // r4
  int *v149; // r6
  int v150; // t1
  int v151; // r7
  int v152; // r2
  int v153; // r0
  int v154; // r7
  int kk; // r1
  int v156; // r2
  _DWORD *v157; // r2
  unsigned int v158; // t1
  int *v159; // r3
  int v160; // r6
  int mm; // r7
  int v162; // r5
  float v163; // s2
  int v164; // r7
  int v165; // r6
  int v166; // r2
  int v167; // r11
  unsigned int v168; // r5
  int v169; // r9
  int v170; // r0
  int v171; // r1
  int v172; // r4
  float v173; // r0
  float v174; // s0
  int v175; // r0
  bool v176; // zf
  int v177; // r1
  _BOOL4 v178; // r6
  float v179; // s0
  int v180; // r0
  bool v181; // zf
  int *v182; // r1
  int v183; // r3
  int *v184; // r1
  int v185; // r2
  int v186; // t1
  int v187; // r3
  int *v188; // r0
  int v189; // r2
  int *v190; // r0
  int v191; // r1
  int v192; // t1
  int v193; // r2
  int v194; // r0
  int v195; // r0
  int v196; // r0
  int v197; // r1
  _DWORD *v198; // r10
  int v199; // t1
  float v200; // s0
  int v201; // r0
  bool v202; // zf
  unsigned int v203; // r4
  int v204; // r0
  bool v205; // zf
  int v206; // r0
  int v207; // r5
  int v208; // r0
  char *v209; // r1
  int v210; // t1
  int v211; // r0
  _BYTE *v212; // r10
  int v213; // t1
  rglString *v214; // r5
  char *text; // r1
  int v216; // r2
  int v217; // r9
  int v218; // r11
  int v219; // r0
  int v220; // r0
  int v221; // r11
  int v222; // r1
  int v223; // r2
  int v224; // r0
  int v225; // t1
  const char *v226; // r1
  bool v227; // zf
  int v228; // r0
  int v229; // t1
  int v230; // r1
  int v231; // r2
  int v232; // r0
  int v233; // r0
  int v234; // r3
  int v235; // r1
  int v236; // r3
  int v237; // r0
  int v238; // r3
  int v239; // r7
  int v240; // r5
  int v241; // r6
  int v242; // r3
  int v243; // r6
  unsigned int v244; // r1
  int v245; // r0
  int v246; // r1
  int v247; // r0
  int v248; // r0
  int v249; // r0
  int v250; // r0
  int v251; // r0
  int v252; // r0
  char *v253; // r1
  unsigned int v255; // r0
  int v256; // r0
  char *v257; // r5
  unsigned int *v258; // r5
  int v259; // r6
  int v260; // t1
  int v261; // r1
  int v262; // r0
  int v263; // r0
  int v264; // r1
  int v265; // r7
  float v266; // r0
  float v267; // s0
  int v268; // r0
  float v269; // r0
  float v270; // s0
  int v271; // r0
  int v272; // r4
  int v273; // r0
  int v274; // r2
  int v275; // kr00_4
  int v276; // r0
  unsigned int v277; // r1
  int v278; // r1
  int v279; // r4
  float *v280; // r5
  int v281; // r6
  float v282; // s18
  float v283; // r0
  float v284; // s0
  int v285; // r0
  unsigned int v286; // r1
  int v287; // r2
  int v288; // r11
  int v289; // r1
  int v290; // r7
  int v291; // r0
  bool v292; // zf
  int v293; // r4
  int v294; // r5
  int v295; // r0
  int v296; // r1
  _QWORD *v297; // r0
  __int64 v298; // d16
  __int64 v299; // d17
  __int64 v300; // d18
  __int64 v301; // d19
  __int64 v302; // d20
  __int64 v303; // d21
  __int64 v304; // d23
  _QWORD *v305; // r1
  _QWORD *v306; // r1
  _QWORD *v307; // r1
  int v308; // r9
  __int64 v309; // d16
  __int64 v310; // d17
  __int64 v311; // d18
  __int64 v312; // d19
  __int64 v313; // d20
  __int64 v314; // d21
  __int64 v315; // d23
  _QWORD *v316; // r0
  _QWORD *v317; // r0
  _QWORD *v318; // r0
  _QWORD *v319; // r0
  int *v320; // [sp+Ch] [bp-734h]
  int v321; // [sp+10h] [bp-730h]
  int v322; // [sp+14h] [bp-72Ch]
  int *v323; // [sp+18h] [bp-728h]
  int v324; // [sp+18h] [bp-728h]
  unsigned int *v325; // [sp+1Ch] [bp-724h]
  int *v326; // [sp+20h] [bp-720h]
  Simple_trigger_list *v327; // [sp+24h] [bp-71Ch]
  Simple_trigger_list *v328; // [sp+24h] [bp-71Ch]
  Simple_trigger_list *v329; // [sp+24h] [bp-71Ch]
  int v330; // [sp+28h] [bp-718h] BYREF
  int v331; // [sp+2Ch] [bp-714h] BYREF
  _QWORD v332[8]; // [sp+30h] [bp-710h] BYREF
  int v333; // [sp+74h] [bp-6CCh] BYREF
  int v334; // [sp+78h] [bp-6C8h] BYREF
  int v335; // [sp+7Ch] [bp-6C4h] BYREF
  char v336; // [sp+83h] [bp-6BDh] BYREF
  int v337; // [sp+84h] [bp-6BCh] BYREF
  int v338; // [sp+88h] [bp-6B8h] BYREF
  int v339; // [sp+8Ch] [bp-6B4h] BYREF
  char v340; // [sp+93h] [bp-6ADh] BYREF
  int v341; // [sp+94h] [bp-6ACh] BYREF
  int v342; // [sp+98h] [bp-6A8h] BYREF
  int v343; // [sp+9Ch] [bp-6A4h] BYREF
  char v344; // [sp+A3h] [bp-69Dh] BYREF
  int v345; // [sp+A4h] [bp-69Ch] BYREF
  int v346; // [sp+A8h] [bp-698h] BYREF
  int v347; // [sp+ACh] [bp-694h] BYREF
  char v348; // [sp+B3h] [bp-68Dh] BYREF
  int v349; // [sp+B4h] [bp-68Ch] BYREF
  int v350; // [sp+B8h] [bp-688h] BYREF
  int v351; // [sp+BCh] [bp-684h] BYREF
  char v352; // [sp+C3h] [bp-67Dh] BYREF
  int v353; // [sp+C4h] [bp-67Ch] BYREF
  int v354; // [sp+C8h] [bp-678h] BYREF
  int v355; // [sp+CCh] [bp-674h] BYREF
  char v356; // [sp+D3h] [bp-66Dh] BYREF
  float v357; // [sp+D4h] [bp-66Ch] BYREF
  int v358; // [sp+D8h] [bp-668h] BYREF
  int v359; // [sp+DCh] [bp-664h] BYREF
  bool v360; // [sp+E3h] [bp-65Dh] BYREF
  int v361; // [sp+E4h] [bp-65Ch] BYREF
  int v362; // [sp+E8h] [bp-658h] BYREF
  int v363; // [sp+ECh] [bp-654h] BYREF
  char v364; // [sp+F3h] [bp-64Dh] BYREF
  int v365; // [sp+F4h] [bp-64Ch] BYREF
  int v366; // [sp+F8h] [bp-648h] BYREF
  int v367; // [sp+FCh] [bp-644h] BYREF
  char v368; // [sp+103h] [bp-63Dh] BYREF
  int v369; // [sp+104h] [bp-63Ch] BYREF
  int v370; // [sp+108h] [bp-638h] BYREF
  int v371; // [sp+10Ch] [bp-634h] BYREF
  char v372; // [sp+113h] [bp-62Dh] BYREF
  int v373; // [sp+114h] [bp-62Ch] BYREF
  int v374; // [sp+118h] [bp-628h] BYREF
  int v375; // [sp+11Ch] [bp-624h] BYREF
  char v376; // [sp+123h] [bp-61Dh] BYREF
  int v377; // [sp+124h] [bp-61Ch] BYREF
  int v378; // [sp+128h] [bp-618h] BYREF
  int v379; // [sp+12Ch] [bp-614h] BYREF
  char v380; // [sp+133h] [bp-60Dh] BYREF
  int v381; // [sp+134h] [bp-60Ch] BYREF
  _QWORD v382[69]; // [sp+138h] [bp-608h] BYREF
  int v383; // [sp+360h] [bp-3E0h] BYREF
  int v384; // [sp+364h] [bp-3DCh] BYREF
  int v385; // [sp+368h] [bp-3D8h] BYREF
  int v386; // [sp+36Ch] [bp-3D4h] BYREF
  char v387; // [sp+370h] [bp-3D0h] BYREF
  char v388; // [sp+400h] [bp-340h] BYREF
  char v389; // [sp+490h] [bp-2B0h] BYREF
  int v390; // [sp+524h] [bp-21Ch] BYREF
  int v391; // [sp+528h] [bp-218h] BYREF
  int v392; // [sp+5B8h] [bp-188h] BYREF
  int v393; // [sp+64Ch] [bp-F4h] BYREF
  _BYTE v394[144]; // [sp+650h] [bp-F0h] BYREF
  int v395; // [sp+6E0h] [bp-60h] BYREF
  int v396; // [sp+6E4h] [bp-5Ch] BYREF
  int v397; // [sp+6E8h] [bp-58h] BYREF
  Simple_trigger_list *v398; // [sp+6F4h] [bp-4Ch] BYREF
  int v399; // [sp+6F8h] [bp-48h] BYREF
  int v400; // [sp+6FCh] [bp-44h] BYREF
  bool v401; // [sp+703h] [bp-3Dh] BYREF

  v4 = -1;
  v5 = *((_DWORD *)this + 304);
  if ( v5 >= 0 )
  {
    v6 = (char *)this + 8 * v5;
    a3 = *((_DWORD *)v6 + 281);
    if ( a3 >= 0 )
    {
      v4 = *((_DWORD *)v6 + 281);
      a3 = *((_DWORD *)v6 + 282);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)this + v5 + 309) )
          v4 += (*(_DWORD *)(item_kinds + 3120 * v4 + 3016) >> 29) & 1;
      }
    }
  }
  v321 = a3;
  v7 = item_kinds;
  v398 = 0;
  v322 = item_kinds;
  Agent::get_ammo_info((Agent *)&v397, (int)this, -1, &v400, &v399, &v398);
  Agent::get_reload_action(this, (const Item_kind *)(v7 + 3120 * v4));
  v396 = 0;
  v395 = 0;
  v320 = (int *)((char *)this + 23184);
  v323 = (int *)((char *)this + 23180);
  Agent::get_attack_action(this, &v396, &v395, (int *)this + 5795, (int *)this + 5796);
  v8 = v398;
  if ( !v398 )
    goto LABEL_18;
  v9 = *((_DWORD *)this + 281);
  if ( v9 >= 0 )
  {
    v10 = *(unsigned __int8 *)(item_kinds + 3120 * v9 + 3016);
    if ( v10 <= 0x12 && ((unsigned int)"ry_menu_widgetD1Ev" & (1 << v10)) != 0 )
    {
      v11 = *((_DWORD *)this + 246);
      if ( v11 )
        *(_DWORD *)(v11 + 184) = 0;
    }
  }
  if ( v8 != (Simple_trigger_list *)((char *)&dword_0 + 1) )
  {
LABEL_18:
    v12 = *((_DWORD *)this + 283);
    if ( v12 >= 0 )
    {
      v13 = *(unsigned __int8 *)(item_kinds + 3120 * v12 + 3016);
      if ( v13 <= 0x12 && ((unsigned int)"ry_menu_widgetD1Ev" & (1 << v13)) != 0 )
      {
        v14 = *((_DWORD *)this + 247);
        if ( v14 )
          *(_DWORD *)(v14 + 184) = 0;
      }
    }
    if ( v8 == (Simple_trigger_list *)((char *)&dword_0 + 2) )
      goto LABEL_25;
  }
  v15 = *((_DWORD *)this + 285);
  if ( v15 >= 0 )
  {
    v16 = *(unsigned __int8 *)(item_kinds + 3120 * v15 + 3016);
    if ( v16 <= 0x12 && ((unsigned int)"ry_menu_widgetD1Ev" & (1 << v16)) != 0 )
    {
      v17 = *((_DWORD *)this + 248);
      if ( v17 )
        *(_DWORD *)(v17 + 184) = 0;
    }
  }
  if ( v8 != (Simple_trigger_list *)((char *)&dword_0 + 3) )
  {
LABEL_25:
    v18 = *((_DWORD *)this + 287);
    if ( v18 >= 0 )
    {
      v19 = *(unsigned __int8 *)(item_kinds + 3120 * v18 + 3016);
      if ( v19 <= 0x12 && ((unsigned int)"ry_menu_widgetD1Ev" & (1 << v19)) != 0 )
      {
        v20 = *((_DWORD *)this + 249);
        if ( v20 )
          *(_DWORD *)(v20 + 184) = 0;
      }
    }
  }
  v327 = v8;
  v326 = (int *)(v322 + 3120 * v4 + 3016);
  v21 = (unsigned __int8)*v326;
  switch ( v21 )
  {
    case 8:
      v22 = *((_DWORD *)this + 304);
      v23 = *((_DWORD *)this + v22 + 246);
      if ( v23 )
      {
        if ( *v323 < 0 || *((_DWORD *)this + 220) != *v323 || (v24 = *((float *)this + 227), v24 <= 0.3) )
        {
          v35 = *(_DWORD *)(v23 + 112);
          if ( v35 >= 1 )
          {
            for ( i = 0; i < v35; ++i )
            {
              v37 = v23 + 12 * i;
              v38 = 0;
              v41 = *(_DWORD *)(v37 + 52);
              v39 = (int *)(v37 + 52);
              v40 = v41;
              v42 = v39[1];
              if ( v42 != v41 )
              {
                do
                {
                  v43 = *(_DWORD *)(v40 + 4 * v38++);
                  if ( *(_DWORD *)(v43 + 520) )
                  {
                    *(_DWORD *)(v43 + 520) = 0;
                    *(_BYTE *)(v43 + 781) = 0;
                    v40 = *v39;
                    v42 = v39[1];
                  }
                }
                while ( v38 < (v42 - v40) >> 2 );
                v35 = *(_DWORD *)(v23 + 112);
              }
            }
            v22 = *((_DWORD *)this + 304);
          }
          v44 = *((_DWORD *)this + v22 + 246);
          v45 = *(_DWORD *)(v44 + 112);
          if ( v45 >= 1 )
          {
            for ( j = 0; j < v45; ++j )
            {
              v47 = v44 + 12 * j;
              v49 = *(_DWORD *)(v47 + 56);
              v48 = (_DWORD *)(v47 + 56);
              v50 = (int *)*(v48 - 1);
              if ( (unsigned int)v50 < v49 )
              {
                do
                {
                  v51 = *v50;
                  for ( k = *v50; !*(_BYTE *)(k + 401); k = *(_DWORD *)(k + 160) )
                    ;
                  v53 = *(_DWORD *)(k + 440);
                  if ( v53 >= 1 )
                  {
                    v54 = (float)*(int *)(*(_DWORD *)(k + 436) + 4 * v53 - 4);
                    if ( v54 < 0.0 )
                      *(float *)(v51 + 428) = v54;
                    else
                      *(_DWORD *)(v51 + 428) = 0;
                  }
                  ++v50;
                }
                while ( (unsigned int)v50 < *v48 );
                v45 = *(_DWORD *)(v44 + 112);
              }
            }
          }
          if ( (int)v327 < 0 )
            break;
          v55 = *((_DWORD *)this + (_DWORD)v327 + 246);
          if ( !*(_DWORD *)(v55 + 184) )
            break;
          *(_DWORD *)(v55 + 184) = 0;
          if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
            && *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
          {
            break;
          }
          goto LABEL_87;
        }
        if ( v24 <= 0.46 )
        {
          v104 = *(_DWORD *)(v23 + 112);
          if ( v104 >= 1 )
          {
            for ( m = 0; m < v104; ++m )
            {
              v106 = v23 + 12 * m;
              v107 = 0;
              v110 = *(_DWORD *)(v106 + 52);
              v108 = (int *)(v106 + 52);
              v109 = v110;
              v111 = v108[1];
              if ( v111 != v110 )
              {
                do
                {
                  v112 = *(_DWORD *)(v109 + 4 * v107++);
                  if ( *(_DWORD *)(v112 + 520) )
                  {
                    *(_DWORD *)(v112 + 520) = 0;
                    *(_BYTE *)(v112 + 781) = 0;
                    v109 = *v108;
                    v111 = v108[1];
                  }
                }
                while ( v107 < (v111 - v109) >> 2 );
                v104 = *(_DWORD *)(v23 + 112);
              }
            }
            v22 = *((_DWORD *)this + 304);
          }
          v113 = *((_DWORD *)this + v22 + 246);
          v114 = *(_DWORD *)(v113 + 112);
          if ( v114 >= 1 )
          {
            for ( n = 0; n < v114; ++n )
            {
              v116 = v113 + 12 * n;
              v118 = *(_DWORD *)(v116 + 56);
              v117 = (_DWORD *)(v116 + 56);
              v119 = (int *)*(v117 - 1);
              if ( (unsigned int)v119 < v118 )
              {
                do
                {
                  v120 = *v119;
                  for ( ii = *v119; !*(_BYTE *)(ii + 401); ii = *(_DWORD *)(ii + 160) )
                    ;
                  v122 = *(_DWORD *)(ii + 440);
                  if ( v122 >= 1 )
                  {
                    v123 = (float)*(int *)(*(_DWORD *)(ii + 436) + 4 * v122 - 4);
                    if ( v123 < 0.0 )
                      *(float *)(v120 + 428) = v123;
                    else
                      *(_DWORD *)(v120 + 428) = 0;
                  }
                  ++v119;
                }
                while ( (unsigned int)v119 < *v117 );
                v114 = *(_DWORD *)(v113 + 112);
              }
            }
          }
        }
        else
        {
          v25 = (float)(v24 + -0.46) / 0.4;
          if ( v25 >= 0.0 )
          {
            v26 = v25 * 100.0;
            if ( v25 >= 1.0 )
              v26 = 100.0;
          }
          else
          {
            v26 = 0.0;
          }
          v144 = *(_DWORD *)(v23 + 112);
          if ( v144 >= 1 )
          {
            for ( jj = 0; jj < v144; ++jj )
            {
              v146 = v23 + 12 * jj;
              v147 = 0;
              v150 = *(_DWORD *)(v146 + 52);
              v149 = (int *)(v146 + 52);
              v148 = v150;
              v151 = v149[1];
              if ( v151 != v150 )
              {
                do
                {
                  v152 = *(_DWORD *)(v148 + 4 * v147++);
                  if ( *(_DWORD *)(v152 + 520) != 1 )
                  {
                    *(_DWORD *)(v152 + 520) = 1;
                    *(_BYTE *)(v152 + 781) = 0;
                    v148 = *v149;
                    v151 = v149[1];
                  }
                }
                while ( v147 < (v151 - v148) >> 2 );
                v144 = *(_DWORD *)(v23 + 112);
              }
            }
            v22 = *((_DWORD *)this + 304);
          }
          v153 = *((_DWORD *)this + v22 + 246);
          v154 = *(_DWORD *)(v153 + 112);
          if ( v154 >= 1 )
          {
            for ( kk = 0; kk < v154; ++kk )
            {
              v156 = v153 + 12 * kk;
              v158 = *(_DWORD *)(v156 + 56);
              v157 = (_DWORD *)(v156 + 56);
              v159 = (int *)*(v157 - 1);
              if ( (unsigned int)v159 < v158 )
              {
                do
                {
                  v160 = *v159;
                  for ( mm = *v159; !*(_BYTE *)(mm + 401); mm = *(_DWORD *)(mm + 160) )
                    ;
                  v162 = *(_DWORD *)(mm + 440);
                  if ( v162 >= 1 )
                  {
                    v163 = (float)*(int *)(*(_DWORD *)(mm + 436) + 4 * v162 - 4);
                    if ( v26 > v163 )
                      *(float *)(v160 + 428) = v163;
                    else
                      *(float *)(v160 + 428) = v26;
                  }
                  ++v159;
                }
                while ( (unsigned int)v159 < *v157 );
                v154 = *(_DWORD *)(v153 + 112);
              }
            }
          }
        }
        if ( (int)v327 < 0 )
          break;
        v34 = *((_DWORD *)this + (_DWORD)v327 + 246);
        if ( *(_DWORD *)(v34 + 184) == 0xFFFF )
          break;
LABEL_86:
        *(_DWORD *)(v34 + 184) = 0xFFFF;
LABEL_87:
        Agent::update_quiver_meshes(this);
        break;
      }
      break;
    case 9:
      v27 = *((_DWORD *)this + 5815);
      if ( v27 >= 0 && *((_DWORD *)this + 220) == v27 )
      {
        v28 = *((_DWORD *)this + 304);
        v29 = *((_DWORD *)this + v28 + 246);
        if ( v29 )
        {
          v30 = &flt_8CA24;
          v31 = &flt_8CA2C;
          if ( *((_DWORD *)this + 68) == -1 )
          {
            v30 = &flt_8CA28;
            v31 = &flt_8CA30;
          }
          v32 = (float)(*((float *)this + 227) - *v30) / (float)(*v31 - *v30);
          if ( v32 >= 0.0 )
          {
            v33 = v32 * 100.0;
            if ( v32 >= 1.0 )
              v33 = 100.0;
          }
          else
          {
            v33 = 0.0;
          }
          v124 = *(_DWORD *)(v29 + 112);
          if ( v124 >= 1 )
          {
            for ( nn = 0; nn < v124; ++nn )
            {
              v126 = v29 + 12 * nn;
              v127 = 0;
              v130 = *(_DWORD *)(v126 + 52);
              v129 = (int *)(v126 + 52);
              v128 = v130;
              v131 = v129[1];
              if ( v131 != v130 )
              {
                do
                {
                  v132 = *(_DWORD *)(v128 + 4 * v127++);
                  if ( *(_DWORD *)(v132 + 520) != 1 )
                  {
                    *(_DWORD *)(v132 + 520) = 1;
                    *(_BYTE *)(v132 + 781) = 0;
                    v128 = *v129;
                    v131 = v129[1];
                  }
                }
                while ( v127 < (v131 - v128) >> 2 );
                v124 = *(_DWORD *)(v29 + 112);
              }
            }
            v28 = *((_DWORD *)this + 304);
          }
          v133 = *((_DWORD *)this + v28 + 246);
          v134 = *(_DWORD *)(v133 + 112);
          if ( v134 >= 1 )
          {
            for ( i1 = 0; i1 < v134; ++i1 )
            {
              v136 = v133 + 12 * i1;
              v138 = *(_DWORD *)(v136 + 56);
              v137 = (_DWORD *)(v136 + 56);
              v139 = (int *)*(v137 - 1);
              if ( (unsigned int)v139 < v138 )
              {
                do
                {
                  v140 = *v139;
                  for ( i2 = *v139; !*(_BYTE *)(i2 + 401); i2 = *(_DWORD *)(i2 + 160) )
                    ;
                  v142 = *(_DWORD *)(i2 + 440);
                  if ( v142 >= 1 )
                  {
                    v143 = (float)*(int *)(*(_DWORD *)(i2 + 436) + 4 * v142 - 4);
                    if ( v33 > v143 )
                      *(float *)(v140 + 428) = v143;
                    else
                      *(float *)(v140 + 428) = v33;
                  }
                  ++v139;
                }
                while ( (unsigned int)v139 < *v137 );
                v134 = *(_DWORD *)(v133 + 112);
              }
            }
          }
        }
        break;
      }
      v56 = 0;
      if ( v4 >= 0 )
      {
        v57 = item_kinds + 3120 * v4;
        v58 = *(_DWORD *)(v57 + 3084);
        if ( v58 )
        {
          if ( (v321 & 0xFF000000) == 0x2A000000 )
          {
            v59 = floorf((float)v58 * 0.13);
            v60 = (float)((float)v58 * 0.13) - v59;
            v61 = (int)v59;
            if ( v60 > 0.5 )
              ++v61;
            if ( v61 < 1 )
              v61 = 1;
            v56 = v61 + v58;
          }
          else
          {
            v56 = *(_DWORD *)(v57 + 3084);
          }
        }
      }
      v62 = *((_DWORD *)this + 304);
      v63 = *((_DWORD *)this + v62 + 246);
      v64 = *(_DWORD *)(v63 + 112);
      if ( v56 != (unsigned __int8)v321 )
      {
        if ( v64 >= 1 )
        {
          for ( i3 = 0; i3 < v64; ++i3 )
          {
            v85 = 0;
            v86 = v63 + 12 * i3;
            v89 = *(_DWORD *)(v86 + 52);
            v88 = (int *)(v86 + 52);
            v87 = v89;
            v90 = v88[1];
            if ( v90 != v89 )
            {
              do
              {
                v91 = *(_DWORD *)(v87 + 4 * v85++);
                if ( *(_DWORD *)(v91 + 520) )
                {
                  *(_DWORD *)(v91 + 520) = 0;
                  *(_BYTE *)(v91 + 781) = 0;
                  v87 = *v88;
                  v90 = v88[1];
                }
              }
              while ( v85 < (v90 - v87) >> 2 );
              v64 = *(_DWORD *)(v63 + 112);
            }
          }
          v62 = *((_DWORD *)this + 304);
        }
        v92 = *((_DWORD *)this + v62 + 246);
        v93 = *(_DWORD *)(v92 + 112);
        if ( v93 >= 1 )
        {
          for ( i4 = 0; i4 < v93; ++i4 )
          {
            v95 = v92 + 12 * i4;
            v97 = *(_DWORD *)(v95 + 56);
            v96 = (_DWORD *)(v95 + 56);
            v98 = (int *)*(v96 - 1);
            if ( (unsigned int)v98 < v97 )
            {
              do
              {
                v99 = *v98;
                for ( i5 = *v98; !*(_BYTE *)(i5 + 401); i5 = *(_DWORD *)(i5 + 160) )
                  ;
                v101 = *(_DWORD *)(i5 + 440);
                if ( v101 >= 1 )
                {
                  v102 = (float)*(int *)(*(_DWORD *)(i5 + 436) + 4 * v101 - 4);
                  if ( v102 < 100.0 )
                    *(float *)(v99 + 428) = v102;
                  else
                    *(_DWORD *)(v99 + 428) = 1120403456;
                }
                ++v98;
              }
              while ( (unsigned int)v98 < *v96 );
              v93 = *(_DWORD *)(v92 + 112);
            }
          }
        }
        if ( (int)v327 >= 0 && !dword_4513D0 )
        {
          v103 = *((_DWORD *)this + (_DWORD)v327 + 246);
          if ( *(_DWORD *)(v103 + 184) != 0xFFFF )
            *(_DWORD *)(v103 + 184) = 0xFFFF;
        }
        break;
      }
      if ( v64 >= 1 )
      {
        for ( i6 = 0; i6 < v64; ++i6 )
        {
          v66 = 0;
          v67 = v63 + 12 * i6;
          v70 = *(_DWORD *)(v67 + 52);
          v69 = (int *)(v67 + 52);
          v68 = v70;
          v71 = v69[1];
          if ( v71 != v70 )
          {
            do
            {
              v72 = *(_DWORD *)(v68 + 4 * v66++);
              if ( *(_DWORD *)(v72 + 520) )
              {
                *(_DWORD *)(v72 + 520) = 0;
                *(_BYTE *)(v72 + 781) = 0;
                v68 = *v69;
                v71 = v69[1];
              }
            }
            while ( v66 < (v71 - v68) >> 2 );
            v64 = *(_DWORD *)(v63 + 112);
          }
        }
        v62 = *((_DWORD *)this + 304);
      }
      v73 = *((_DWORD *)this + v62 + 246);
      v74 = *(_DWORD *)(v73 + 112);
      if ( v74 >= 1 )
      {
        for ( i7 = 0; i7 < v74; ++i7 )
        {
          v76 = v73 + 12 * i7;
          v78 = *(_DWORD *)(v76 + 56);
          v77 = (_DWORD *)(v76 + 56);
          v79 = (int *)*(v77 - 1);
          if ( (unsigned int)v79 < v78 )
          {
            do
            {
              v80 = *v79;
              for ( i8 = *v79; !*(_BYTE *)(i8 + 401); i8 = *(_DWORD *)(i8 + 160) )
                ;
              v82 = *(_DWORD *)(i8 + 440);
              if ( v82 >= 1 )
              {
                v83 = (float)*(int *)(*(_DWORD *)(i8 + 436) + 4 * v82 - 4);
                if ( v83 < 0.0 )
                  *(float *)(v80 + 428) = v83;
                else
                  *(_DWORD *)(v80 + 428) = 0;
              }
              ++v79;
            }
            while ( (unsigned int)v79 < *v77 );
            v74 = *(_DWORD *)(v73 + 112);
          }
        }
      }
      if ( (int)v327 < 0 )
        break;
      if ( dword_4513D0 )
        break;
      v34 = *((_DWORD *)this + (_DWORD)v327 + 246);
      if ( !*(_DWORD *)(v34 + 184) )
        break;
LABEL_114:
      *(_DWORD *)(v34 + 184) = 0;
      break;
    case 10:
      v34 = *((_DWORD *)this + *((_DWORD *)this + 304) + 246);
      if ( v34 )
      {
        if ( *v320 < 0 || *((_DWORD *)this + 220) != *v320 )
          goto LABEL_86;
        if ( *((float *)this + 227) > 0.25 )
          goto LABEL_114;
      }
      break;
  }
  v164 = *((_DWORD *)this + 6057);
  v325 = (unsigned int *)((char *)this + 24228);
  if ( (v164 & 0x1E00) == 0 )
    *((_BYTE *)this + 23216) = 0;
  v328 = (Agent *)((char *)this + 23188);
  switch ( *((_DWORD *)this + 5797) )
  {
    case 0:
      if ( (v164 & 0x1E00) == 0 || (v164 & 0x3E000) != 0 )
        return _stack_chk_guard;
      v165 = dword_451418;
      if ( dword_451418 && (*((_BYTE *)this + 292) & 1) == 0 && *((int *)this + 68) < 0 )
        goto LABEL_319;
      v166 = v4;
      v167 = *v326;
      v168 = (unsigned __int8)*v326;
      if ( v168 > 0x11 || ((unsigned int)"e" & (1 << v168)) == 0 )
        goto LABEL_315;
      v169 = v326[1];
      v170 = 0;
      if ( v166 >= 0 )
      {
        v171 = item_kinds + 3120 * v166;
        v172 = *(_DWORD *)(v171 + 3084);
        if ( v172 )
        {
          if ( (v321 & 0xFF000000) == 0x2A000000 )
          {
            v173 = floorf((float)v172 * 0.13);
            v174 = (float)((float)v172 * 0.13) - v173;
            v175 = (int)v173;
            if ( v174 > 0.5 )
              ++v175;
            if ( v175 < 1 )
              v175 = 1;
            v170 = v175 + v172;
          }
          else
          {
            v170 = *(_DWORD *)(v171 + 3084);
          }
        }
      }
      if ( v170 != (unsigned __int8)v321 )
      {
LABEL_315:
        v217 = *((_DWORD *)this + 2);
        v218 = *(_DWORD *)(cur_mission + 120);
        if ( v217 == v218
          && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(cur_mission + 1096)]
                                    - *(_QWORD *)(cur_mission + 1104))
                   / 100000.0) < 0.0
          || (v219 = *((_DWORD *)this + 5815), v219 != -1) && *((_DWORD *)this + 220) == v219 )
        {
LABEL_319:
          *v325 = v164 & 0xFFFFE1FF;
          return _stack_chk_guard;
        }
        if ( v400 > 0 || v168 <= 0x11 && ((unsigned int)"e" & (1 << v168)) != 0 )
        {
          *((_DWORD *)this + 99) = 0;
          *((_DWORD *)this + 100) = 0;
          *((_DWORD *)this + 104) = 0;
          *((_DWORD *)this + 101) = 0;
          *((_DWORD *)this + 105) = 0;
          *((_DWORD *)this + 102) = 1065353216;
          if ( *v323 >= 0 )
          {
            *(_DWORD *)v328 = 1;
            v390 = 1;
            Agent::set_action_channel(this, &v390, v323);
            v220 = rgl_cur_msec[2 * *((_DWORD *)this + 5948)];
            *((_DWORD *)this + 5951) = rgl_cur_msec[2 * *((_DWORD *)this + 5948) + 1];
            *((_DWORD *)this + 5950) = v220;
          }
          return _stack_chk_guard;
        }
        if ( v217 != v218 )
          return _stack_chk_guard;
        v229 = *((unsigned __int8 *)this + 23216);
        v212 = (char *)this + 23216;
        if ( v229 )
          return _stack_chk_guard;
        if ( v399 < 1 )
        {
          if ( v168 == 8 )
          {
            v214 = (rglString *)&v388;
            v226 = "ui_you_are_not_carrying_any_arrows";
          }
          else
          {
            v214 = (rglString *)&v387;
            v226 = "ui_you_are_not_carrying_any_bolts";
          }
        }
        else
        {
          if ( v168 != 8 )
          {
LABEL_393:
            *v212 = 1;
            return _stack_chk_guard;
          }
          v214 = (rglString *)&v389;
          v226 = "ui_no_more_arrows";
        }
LABEL_391:
        rglString::rglString(v214, v226);
        text = Language_Manager::get_text((Language_Manager *)&language_manager, v214);
        v216 = -261;
        goto LABEL_392;
      }
      if ( v400 < 1 )
      {
        if ( *((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120) )
          return _stack_chk_guard;
        v225 = *((unsigned __int8 *)this + 23216);
        v212 = (char *)this + 23216;
        if ( v225 )
          return _stack_chk_guard;
        if ( v399 < 1 )
        {
          v214 = (rglString *)&v391;
          v226 = "ui_you_are_not_carrying_any_bolts";
        }
        else
        {
          v214 = (rglString *)&v392;
          v226 = "ui_no_more_bolts";
        }
        goto LABEL_391;
      }
      v211 = *((_DWORD *)this + 68);
      if ( v211 < 0 || (v167 & 0x100000) == 0 )
      {
        if ( *((int *)this + 5815) < 0 || v165 && (*((_BYTE *)this + 292) & 1) == 0 )
          return _stack_chk_guard;
        if ( v211 >= 0 )
        {
          if ( (v169 & 0x100000) != 0 )
          {
            v228 = 24240 * (*((_DWORD *)this + 68) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
            if ( sqrtf(
                   (float)(*(float *)(v228 + 684) * *(float *)(v228 + 684))
                 + (float)(*(float *)(v228 + 688) * *(float *)(v228 + 688))) > 0.1 )
              return _stack_chk_guard;
          }
        }
        else
        {
          v227 = (v169 & 0x4000) == 0;
          if ( (v169 & 0x4000) != 0 )
            v227 = (v164 & 0xF) == 0;
          if ( !v227 )
            return _stack_chk_guard;
        }
        if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          v393 = 1;
          Agent::set_action_channel(this, &v393, (int *)this + 5815);
          Agent::update_quiver_meshes(this);
        }
        v194 = 5;
        goto LABEL_423;
      }
      if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
      {
        v213 = *((unsigned __int8 *)this + 23216);
        v212 = (char *)this + 23216;
        if ( !v213 )
        {
          v214 = (rglString *)v394;
          rglString::rglString((rglString *)v394, "ui_cant_reload_this_weapon_on_horseback");
          text = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v394);
          v216 = -1;
LABEL_392:
          LODWORD(v382[0]) = v216;
          v401 = 0;
          rglWindow_manager::post_message_line(
            (rglWindow_manager *)&rgl_window_manager,
            (const rglString *)text,
            (const int *)v382,
            &v401);
          rglString::~rglString(v214);
          goto LABEL_393;
        }
      }
      return _stack_chk_guard;
    case 1:
      if ( dword_451418 && (*((_BYTE *)this + 292) & 1) == 0 && *((int *)this + 68) < 0 )
      {
        *(_DWORD *)v328 = 0;
        v386 = 1;
        v385 = -536870922;
        Agent::set_action_channel(this, &v386, &v385);
      }
      if ( *((_DWORD *)this + 220) != *v323 )
        goto LABEL_422;
      v324 = v4;
      v176 = ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2;
      if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
        v176 = *((_DWORD *)this + 152) == 0;
      if ( v176 )
      {
        v177 = *((_DWORD *)this + 14);
        if ( v177 >= 0 )
        {
          v178 = 0;
          if ( !*((_BYTE *)this + 60) )
            goto LABEL_420;
          v179 = *((float *)this + 227);
          if ( v179 <= 0.9 )
          {
            v180 = *(unsigned __int8 *)v326;
            v181 = v180 == 9;
            if ( v180 != 9 )
              v181 = v180 == 17;
            if ( !v181 || v179 <= 0.15 )
            {
              v182 = &multiplayer_data[16502 * v177];
              v183 = (v182[15651] + 1) % 1024;
              v182[15651] = v183;
              v186 = v182[15650];
              v184 = v182 + 15650;
              v185 = v186;
              v187 = (v183 + 1024 - v186) % 1024;
              if ( !v187 || v187 >= 975 )
              {
                vc_rand_seed = (int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                v187 = HIWORD(vc_rand_seed) & 1;
              }
              if ( v187 > 10 )
                v187 = 10;
              *v184 = (v187 + v185) % 1024;
              v188 = &multiplayer_data[16502 * *((_DWORD *)this + 14)];
              v189 = (v188[15651] + 1) % 1024;
              v188[15651] = v189;
              v192 = v188[15650];
              v190 = v188 + 15650;
              v191 = v192;
              v193 = (v189 + 1024 - v192) % 1024;
              if ( !v193 || v193 >= 975 )
              {
                vc_rand_seed = (int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                v193 = HIWORD(vc_rand_seed) & 1;
              }
              if ( v193 > 10 )
                v193 = 10;
              *v190 = (v193 + v191) % 1024;
              *v325 |= 0x3E000u;
              goto LABEL_420;
            }
          }
          goto LABEL_285;
        }
      }
      v178 = 0;
      if ( (*((_BYTE *)this + 24229) & 0x1E) == 0 )
      {
        v200 = *((float *)this + 227);
        if ( v200 > 0.99 )
          goto LABEL_285;
        v201 = *(unsigned __int8 *)v326;
        v202 = v201 == 9;
        if ( v201 != 9 )
          v202 = v201 == 17;
        if ( v202 && v200 > 0.2 )
        {
LABEL_285:
          v178 = 1;
          if ( dword_4513CC && *((_DWORD *)this + 152) == 1 )
          {
            v203 = *((_DWORD *)this + 273);
            if ( off_7B8FDC )
            {
              v204 = *((_DWORD *)this + 273);
              if ( v203 > 0xFA )
                v204 = 250;
            }
            else
            {
              v204 = *((_DWORD *)this + 273);
              if ( v203 > 7 )
                v204 = 7;
            }
            v221 = *((_DWORD *)this + 274);
            v222 = v221;
            if ( v221 < 0 )
            {
              v223 = *((_DWORD *)this + 162);
              v222 = 0;
              if ( v223 >= 0 )
                v222 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v223 + 716);
            }
            if ( !*(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v204 + 41620) + 4280 * v222 + 16) )
            {
              if ( off_7B8FDC )
              {
                v224 = *((_DWORD *)this + 273);
                if ( v203 > 0xFA )
                  v224 = 250;
              }
              else
              {
                v224 = *((_DWORD *)this + 273);
                if ( v203 > 7 )
                  v224 = 7;
              }
              v230 = *((_DWORD *)this + 274);
              if ( v221 < 0 )
              {
                v231 = *((_DWORD *)this + 162);
                v230 = 0;
                if ( v231 >= 0 )
                  v230 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v231 + 716);
              }
              v232 = *(_DWORD *)(cur_mission + 16 * v224 + 41620) + 4280 * v230;
              if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v232 + 24)] - *(_QWORD *)(v232 + 32))
                         / 100000.0) > 2.0 )
              {
                if ( off_7B8FDC )
                {
                  v233 = *((_DWORD *)this + 273);
                  if ( v203 > 0xFA )
                    v233 = 250;
                }
                else
                {
                  v233 = *((_DWORD *)this + 273);
                  if ( v203 > 7 )
                    v233 = 7;
                }
                v234 = *((_DWORD *)this + 274);
                if ( v221 < 0 )
                {
                  v235 = *((_DWORD *)this + 162);
                  v234 = 0;
                  if ( v235 >= 0 )
                    v234 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v235 + 716);
                }
                v236 = *(_DWORD *)(cur_mission + 16 * v233 + 41620) + 4280 * v234;
                v237 = *(_DWORD *)(v236 + 148);
                v238 = *(_DWORD *)(v236 + 176);
                if ( v238 >= 0 )
                {
                  v239 = *((_DWORD *)this + 273);
                  if ( v203 > 0xFA )
                    v239 = 250;
                  v240 = *((_DWORD *)this + 273);
                  if ( v203 > 7 )
                    v240 = 7;
                  do
                  {
                    v241 = v239;
                    if ( !off_7B8FDC )
                      v241 = v240;
                    v242 = *(_DWORD *)(cur_mission + 16 * v241 + 41620) + 4280 * v238;
                    v243 = *(_DWORD *)(v242 + 148);
                    v238 = *(_DWORD *)(v242 + 176);
                    v237 += v243;
                  }
                  while ( v238 >= 0 );
                }
                v244 = (unsigned __int64)(1431655766LL * v237) >> 32;
                v245 = *((_DWORD *)this + 280);
                v246 = v244 + (v244 >> 31);
                if ( v245 <= v246 )
                {
                  if ( off_7B8FDC )
                  {
                    if ( v203 > 0xFA )
                      v203 = 250;
                  }
                  else if ( v203 > 7 )
                  {
                    v203 = 7;
                  }
                  if ( v221 < 0 )
                  {
                    v249 = *((_DWORD *)this + 162);
                    v221 = 0;
                    if ( v249 >= 0 )
                      v221 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v249 + 716);
                  }
                  v250 = *(_DWORD *)(cur_mission + 16 * v203 + 41620) + 4280 * v221;
                  v178 = (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v250 + 40)]
                                                - *(_QWORD *)(v250 + 48))
                               / 100000.0) <= 2.0;
                }
                else if ( v245 <= 2 * v246 )
                {
                  if ( off_7B8FDC )
                  {
                    if ( v203 > 0xFA )
                      v203 = 250;
                  }
                  else if ( v203 > 7 )
                  {
                    v203 = 7;
                  }
                  if ( v221 < 0 )
                  {
                    v251 = *((_DWORD *)this + 162);
                    v221 = 0;
                    if ( v251 >= 0 )
                      v221 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v251 + 716);
                  }
                  v252 = *(_DWORD *)(cur_mission + 16 * v203 + 41620) + 4280 * v221;
                  v178 = (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v252 + 56)]
                                                - *(_QWORD *)(v252 + 64))
                               / 100000.0) <= 2.0;
                }
                else
                {
                  if ( off_7B8FDC )
                  {
                    if ( v203 > 0xFA )
                      v203 = 250;
                  }
                  else if ( v203 > 7 )
                  {
                    v203 = 7;
                  }
                  if ( v221 < 0 )
                  {
                    v247 = *((_DWORD *)this + 162);
                    v221 = 0;
                    if ( v247 >= 0 )
                      v221 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v247 + 716);
                  }
                  v248 = *(_DWORD *)(cur_mission + 16 * v203 + 41620) + 4280 * v221;
                  v178 = (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v248 + 72)]
                                                - *(_QWORD *)(v248 + 80))
                               / 100000.0) <= 2.0;
                }
              }
            }
          }
        }
      }
LABEL_420:
      if ( (*v325 & 0x3E000) != 0 )
      {
        v384 = 1;
        v383 = -536870922;
        Agent::set_action_channel(this, &v384, &v383);
LABEL_422:
        v194 = 0;
LABEL_423:
        v253 = (char *)this + 23188;
        goto LABEL_424;
      }
      if ( !v178 )
      {
        if ( *((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120) || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
          return _stack_chk_guard;
        v194 = *v325 | 0x1E00;
        v253 = (char *)this + 24228;
LABEL_424:
        *(_DWORD *)v253 = v194;
        return _stack_chk_guard;
      }
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        if ( *(_DWORD *)(cur_mission + 120) != *((_DWORD *)this + 2) )
          return _stack_chk_guard;
        MPL_event::MPL_event((MPL_event *)v382);
        Network_manager::get_shoot_missile_event((Network_manager *)&network_manager, (MPL_event *)v382, dword_7CA16C);
        Network_player::add_event_to_send((Network_player *)dword_7BAE08, (const MPL_event *)v382);
      }
      v255 = *(unsigned __int8 *)v326;
      if ( v255 <= 0x11 && ((unsigned int)"e" & (1 << v255)) != 0 )
      {
        v256 = *((_DWORD *)this + 304);
        if ( v256 >= 0 )
        {
          v257 = (char *)this + 8 * v256;
          if ( *((int *)v257 + 281) >= 0 )
          {
            v260 = *((_DWORD *)v257 + 282);
            v258 = (unsigned int *)(v257 + 1128);
            v259 = v260;
            v261 = *(v258 - 1);
            v262 = 0;
            if ( v261 >= 0 )
            {
              v263 = item_kinds + 3120 * v261;
              v264 = 0;
              v265 = *(_DWORD *)(v263 + 3084);
              if ( v265 )
              {
                v264 = *(_DWORD *)(v263 + 3084);
                if ( (v259 & 0xFF000000) == 0x2A000000 )
                {
                  v266 = floorf((float)v265 * 0.13);
                  v267 = (float)((float)v265 * 0.13) - v266;
                  v268 = (int)v266;
                  if ( v267 > 0.5 )
                    ++v268;
                  if ( v268 < 1 )
                    v268 = 1;
                  v264 = v268 + v265;
                }
              }
              v262 = (unsigned __int8)v259 + 1;
              if ( (unsigned __int8)v259 >= v264 )
              {
                v262 = 0;
                if ( v265 )
                {
                  if ( (v259 & 0xFF000000) == 0x2A000000 )
                  {
                    v269 = floorf((float)v265 * 0.13);
                    v270 = (float)((float)v265 * 0.13) - v269;
                    v271 = (int)v269;
                    if ( v270 > 0.5 )
                      ++v271;
                    if ( v271 < 1 )
                      v271 = 1;
                    v262 = v271 + v265;
                  }
                  else
                  {
                    v262 = v265;
                  }
                }
              }
            }
            *v258 = v262 | v259 & 0xFFFFFF00;
          }
        }
      }
      v381 = 1;
      Agent::set_action_channel(this, &v381, v320);
      v272 = 2;
      if ( *(_BYTE *)v326 != 0xA )
      {
        Agent::shoot_missile(this);
        if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          v272 = 0;
          v273 = cur_mission;
          if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
          {
            v274 = rgl_cur_msec[2 * *(_DWORD *)(cur_mission + 1096) + 1];
            v275 = rgl_cur_msec[2 * *(_DWORD *)(cur_mission + 1096)];
            *(_DWORD *)(cur_mission + 1104) = v275 + 50000;
            *(_DWORD *)(v273 + 1108) = (__PAIR64__(v274, v275) + 50000) >> 32;
          }
        }
        else
        {
          v272 = 0;
          if ( *(_BYTE *)v326 == 8 )
            Agent::consume_ammo(this, 1);
        }
      }
      *(_DWORD *)v328 = v272;
      v276 = *(unsigned __int8 *)v326;
      switch ( v276 )
      {
        case 10:
          v277 = *(_DWORD *)(v322 + 3120 * v324 + 3024) & 0xFF000;
          if ( v277 >> 17 )
          {
            if ( v277 != 0x20000 )
            {
              if ( v277 != 0x30000 )
              {
                if ( v277 == 0x40000 )
                {
                  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
                  {
                    v364 = 1;
                    v363 = 39;
                    v362 = 39;
                    v361 = 1036831949;
                    Agent::make_sound(this, (bool *)&v364, &v363, &v362, (const float *)&v361);
                  }
                  else
                  {
                    v360 = 1;
                    v359 = 39;
                    v358 = -1;
                    v357 = 0.1;
                    Agent::make_sound(this, &v360, &v359, &v358, &v357);
                  }
                }
              }
              else if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
              {
                v356 = 1;
                v355 = 40;
                v354 = 40;
                v353 = 1036831949;
                Agent::make_sound(this, (bool *)&v356, &v355, &v354, (const float *)&v353);
              }
              else
              {
                v352 = 1;
                v351 = 40;
                v350 = -1;
                v349 = 1036831949;
                Agent::make_sound(this, (bool *)&v352, &v351, &v350, (const float *)&v349);
              }
            }
            else if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
            {
              v348 = 1;
              v347 = 41;
              v346 = 41;
              v345 = 1036831949;
              Agent::make_sound(this, (bool *)&v348, &v347, &v346, (const float *)&v345);
            }
            else
            {
              v344 = 1;
              v343 = 41;
              v342 = -1;
              v341 = 1036831949;
              Agent::make_sound(this, (bool *)&v344, &v343, &v342, (const float *)&v341);
            }
          }
          else if ( v277 == 0x10000 )
          {
            if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
            {
              v340 = 1;
              v339 = 42;
              v338 = 42;
              v337 = 1036831949;
              Agent::make_sound(this, (bool *)&v340, &v339, &v338, (const float *)&v337);
            }
            else
            {
              v336 = 1;
              v335 = 42;
              v334 = -1;
              v333 = 1036831949;
              Agent::make_sound(this, (bool *)&v336, &v335, &v334, (const float *)&v333);
            }
          }
          break;
        case 9:
          if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
          {
            v372 = 1;
            v371 = 38;
            v370 = 38;
            v369 = 1036831949;
            Agent::make_sound(this, (bool *)&v372, &v371, &v370, (const float *)&v369);
          }
          else
          {
            v368 = 1;
            v367 = 38;
            v366 = -1;
            v365 = 1036831949;
            Agent::make_sound(this, (bool *)&v368, &v367, &v366, (const float *)&v365);
          }
          break;
        case 8:
          if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
          {
            v380 = 1;
            v379 = 37;
            v378 = 37;
            v377 = 1036831949;
            Agent::make_sound(this, (bool *)&v380, &v379, &v378, (const float *)&v377);
          }
          else
          {
            v376 = 1;
            v375 = 37;
            v374 = -1;
            v373 = 1036831949;
            Agent::make_sound(this, (bool *)&v376, &v375, &v374, (const float *)&v373);
          }
          break;
      }
      v278 = v322 + 3120 * v324;
      v279 = *(_DWORD *)(v278 + 3108);
      v329 = (Simple_trigger_list *)(v278 + 3108);
      if ( v279 < 1 )
        return _stack_chk_guard;
      v280 = *(float **)(v322 + 3120 * v324 + 3112);
      v281 = 0;
      while ( 1 )
      {
        v282 = *v280;
        v283 = floorf(*v280);
        v284 = v282 - v283;
        v285 = (int)v283;
        if ( v284 > 0.5 )
          ++v285;
        if ( v285 == -51 )
          break;
        ++v281;
        v280 += 44;
        if ( v281 >= v279 )
          return _stack_chk_guard;
      }
      *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = *((_DWORD *)this + 2);
      *(_DWORD *)(cur_game + 103680) = *((_DWORD *)this + 163);
      *(_DWORD *)(cur_game + 103692) = *((_DWORD *)this + 304);
      v286 = *(_DWORD *)(cur_game + 103692);
      v287 = -1;
      if ( v286 <= 4 )
        v287 = dword_3A2C70[v286];
      v288 = 14;
      *(_DWORD *)(cur_game + 103684) = *((_DWORD *)this + v287 + 237);
      v289 = *v326;
      v290 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v291 = *v326 & 0xF00;
      if ( v291 )
      {
        if ( v291 == 256 )
        {
LABEL_509:
          if ( !*(_BYTE *)(v290 + 88) )
          {
            if ( *(_DWORD *)(v290 + 112) )
            {
              if ( *(int *)v290 >= 1 )
              {
                v293 = 0;
                v294 = 504;
                do
                {
                  v295 = *(_DWORD *)(v290 + 4);
                  v296 = *(_DWORD *)(v295 + v294);
                  if ( v296 == -1 )
                  {
                    v297 = (_QWORD *)(v295 + v294);
                    v298 = *(_QWORD *)((char *)v297 - 404);
                    v299 = *(_QWORD *)((char *)v297 - 396);
                    v300 = *(_QWORD *)((char *)v297 - 420);
                    v301 = *(_QWORD *)((char *)v297 - 412);
                    v302 = *(_QWORD *)((char *)v297 - 436);
                    v303 = *(_QWORD *)((char *)v297 - 428);
                    v304 = *(_QWORD *)((char *)v297 - 380);
                    v305 = (_QWORD *)((char *)v297 - 324);
                    *v305 = *(_QWORD *)((char *)v297 - 388);
                    v305[1] = v304;
                    v306 = (_QWORD *)((char *)v297 - 340);
                    *v306 = v298;
                    v306[1] = v299;
                    v307 = (_QWORD *)((char *)v297 - 356);
                    v297 = (_QWORD *)((char *)v297 - 372);
                    *v307 = v300;
                    v307[1] = v301;
                    *v297 = v302;
                    v297[1] = v303;
                  }
                  else
                  {
                    v308 = v295 + v294;
                    rglMatrix_frame::transform_to_parent(
                      (float *)v382,
                      (float *)(v295 + 532 * v296 + 132),
                      (float *)(v295 + v294 - 436));
                    v309 = v382[0];
                    v310 = v382[1];
                    v311 = v382[4];
                    v312 = v382[5];
                    v313 = v382[2];
                    v314 = v382[3];
                    v315 = v382[7];
                    v316 = (_QWORD *)(v308 - 324);
                    *v316 = v382[6];
                    v316[1] = v315;
                    v317 = (_QWORD *)(v308 - 340);
                    *v317 = v311;
                    v317[1] = v312;
                    v318 = (_QWORD *)(v308 - 356);
                    *v318 = v313;
                    v318[1] = v314;
                    v319 = (_QWORD *)(v308 - 372);
                    *v319 = v309;
                    v319[1] = v310;
                  }
                  v294 += 532;
                  ++v293;
                }
                while ( v293 < *(_DWORD *)v290 );
              }
              *(_DWORD *)(v290 + 92) = 0;
              *(_BYTE *)(v290 + 88) = 1;
            }
            else
            {
              rglSkeleton::setup_frames_dynamic((rglSkeleton *)v290);
            }
          }
          rglMatrix_frame::transform_to_parent(
            (float *)v332,
            (float *)this + 49,
            (float *)(*(_DWORD *)(v290 + 4) + 532 * v288 + 132));
          *(_QWORD *)&dword_7B2590 = v332[6];
          *(_QWORD *)&flt_7B2598 = v332[7];
          *(_QWORD *)&dword_7B2580 = v332[4];
          *(_QWORD *)&dword_7B2588 = v332[5];
          *(_QWORD *)&dword_7B2570 = v332[2];
          *(_QWORD *)&dword_7B2578 = v332[3];
          *(_QWORD *)&dword_7B2560 = v332[0];
          *(_QWORD *)&dword_7B2568 = v332[1];
          LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
          qword_7B2060 = (int)qword_7B2060;
          Simple_trigger_list::tick(v329, -51);
          return _stack_chk_guard;
        }
        if ( v291 == 512 )
        {
          v288 = 19;
          goto LABEL_509;
        }
        v288 = -1;
        v292 = v291 == 768;
      }
      else
      {
        if ( (unsigned __int8)v289 == 8 )
          goto LABEL_509;
        v288 = -1;
        if ( (unsigned int)(unsigned __int8)v289 - 2 < 3
          || (unsigned __int8)v289 == 9
          || (unsigned __int8)v289 == 10
          || (unsigned __int8)v289 == 16
          || (unsigned __int8)v289 == 17 )
        {
          v288 = 19;
        }
        v292 = (unsigned __int8)v289 == 7;
      }
      if ( v292 )
        v288 = 12;
      goto LABEL_509;
    case 2:
      if ( (unsigned int)(*((_DWORD *)this + 220) - 187) > 6
        || ((1 << (*((_BYTE *)this + 880) + 69)) & 0x55) == 0
        || *(_BYTE *)v326 != 0xA )
      {
        goto LABEL_422;
      }
      if ( *((float *)this + 227) <= 0.25 )
        return _stack_chk_guard;
      Agent::shoot_missile(this);
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        Agent::consume_ammo(this, 1);
      v194 = 6;
      goto LABEL_423;
    case 5:
      v195 = *((_DWORD *)this + 220);
      if ( v195 == *((_DWORD *)this + 5815) )
      {
        if ( (v164 & 0x3E000) == 0 && (*((_BYTE *)this + 24224) & 0x13) == 0 )
        {
          if ( *((int *)this + 68) < 0 )
          {
            v205 = dword_4513D0 == 0;
            if ( !dword_4513D0 )
              v205 = v195 == 184;
            if ( !v205 && (*(_BYTE *)(v322 + 3120 * v4 + 3021) & 0x40) == 0 || (v164 & 0xF) == 0 )
              goto LABEL_298;
          }
          else
          {
            if ( (*(_BYTE *)(v322 + 3120 * v4 + 3022) & 0x10) == 0 )
              goto LABEL_298;
            v196 = 24240 * (*((_DWORD *)this + 68) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
            if ( sqrtf(
                   (float)(*(float *)(v196 + 684) * *(float *)(v196 + 684))
                 + (float)(*(float *)(v196 + 688) * *(float *)(v196 + 688))) <= 0.1 )
              goto LABEL_298;
          }
          if ( *((float *)this + 227) >= 0.8 || *((_DWORD *)this + 152) == 1 )
          {
LABEL_298:
            if ( *((float *)this + 227) <= 0.99 )
              return _stack_chk_guard;
            if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
            {
              v206 = *((_DWORD *)this + 304);
              if ( v206 >= 0 && *((int *)this + 2 * v206 + 281) >= 0 )
              {
                v207 = (unsigned __int8)*((_DWORD *)this + 2 * v206 + 282);
                v208 = Agent::consume_ammo(this, v207);
                v209 = (char *)this + 8 * *((_DWORD *)this + 304) + 1124;
                *((_DWORD *)v209 + 1) = *((_DWORD *)v209 + 1) & 0xFFFFFF00 | (v207 - v208);
                Agent::update_quiver_meshes(this);
              }
            }
            goto LABEL_422;
          }
        }
        if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          v331 = 1;
          v330 = -60;
          Agent::set_action_channel(this, &v331, &v330);
        }
        *(_DWORD *)v328 = 0;
        v210 = *((_DWORD *)this + 5988);
        v198 = (_DWORD *)((char *)this + 23952);
        v197 = v210;
        if ( v210 < 0 )
          return _stack_chk_guard;
      }
      else
      {
        *(_DWORD *)v328 = 0;
        v199 = *((_DWORD *)this + 5988);
        v198 = (_DWORD *)((char *)this + 23952);
        v197 = v199;
        if ( v199 < 0 )
          return _stack_chk_guard;
      }
      rglSound_manager::stop_sound((rglSound_manager *)&rgl_sound_manager, v197);
      *v198 = -1;
      return _stack_chk_guard;
    case 6:
      if ( (unsigned int)(*((_DWORD *)this + 220) - 187) > 6
        || ((1 << (*((_BYTE *)this + 880) + 69)) & 0x55) == 0
        || *((float *)this + 227) > 0.98 )
      {
        goto LABEL_422;
      }
      return _stack_chk_guard;
    default:
      return _stack_chk_guard;
  }
}
