/*
 * func-name: _ZN5Troop11equip_slotsEiibb
 * func-address: 0x1096f8
 * export-type: decompile
 * callers: 0x108d3c, 0x1555e0, 0x2ba560, 0x2ff8b8, 0x309db8, 0x30c74c
 * callees: 0x10b920
 */

int __fastcall Troop::equip_slots(Troop *this, int a2, int a3, int a4, int a5)
{
  int result; // r0
  _BYTE *v7; // r2
  _BYTE *v8; // r8
  char *v9; // r4
  int i; // r1
  char *v11; // r7
  _DWORD *v12; // r7
  int v13; // t1
  int v14; // r0
  int v15; // r3
  int v16; // r12
  int v17; // r11
  int v18; // r3
  bool v19; // zf
  int v20; // r5
  char *v21; // r5
  int v22; // r3
  int v23; // r0
  int v24; // r11
  char v25; // r1
  char v26; // r2
  int v27; // r1
  int best_equipment_for_slot; // r0
  _DWORD *v29; // r1
  int v30; // r2
  int v31; // r3
  int v32; // r6
  int v33; // r3
  int v34; // r7
  bool v35; // zf
  int v36; // r5
  char *v37; // r3
  int v38; // r7
  char *v39; // r0
  int v40; // r3
  int v41; // r0
  _DWORD *v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // r7
  int v46; // r3
  int v47; // r6
  bool v48; // zf
  int v49; // r5
  char *v50; // r3
  int v51; // r7
  char *v52; // r0
  int v53; // r3
  int v54; // r0
  _DWORD *v55; // r1
  int v56; // r2
  int v57; // r3
  int v58; // r6
  int v59; // r3
  int v60; // r7
  bool v61; // zf
  int v62; // r5
  char *v63; // r3
  int v64; // r7
  char *v65; // r0
  int v66; // r3
  _DWORD *v67; // r9
  int v68; // r0
  _DWORD *v69; // r1
  int v70; // r2
  int v71; // r3
  int v72; // r7
  int v73; // r3
  int v74; // r6
  bool v75; // zf
  int v76; // r5
  char *v77; // r3
  int v78; // r7
  char *v79; // r0
  int v80; // r3
  int v81; // r8
  int v82; // r0
  _DWORD *v83; // r1
  int v84; // r2
  int v85; // r3
  int v86; // r7
  int v87; // r3
  int v88; // r6
  bool v89; // zf
  int v90; // r5
  char *v91; // r3
  int v92; // r7
  char *v93; // r0
  int v94; // r3
  int v95; // r7
  _BOOL4 v96; // r1
  _BOOL4 v97; // r2
  char *v98; // r12
  _DWORD *v99; // r2
  int v100; // lr
  int v101; // r3
  int v102; // r7
  int v103; // r6
  int v104; // r7
  int v105; // r5
  bool v106; // zf
  int v107; // r1
  char *v108; // r7
  int v109; // r3
  char *v110; // r0
  int v111; // r3
  int v112; // r3
  char *v113; // r0
  int v114; // r3
  int v115; // r0
  int v116; // r0
  _DWORD *v117; // r1
  int v118; // r2
  int v119; // r3
  int v120; // r7
  int v121; // r3
  int v122; // r6
  bool v123; // zf
  int v124; // r5
  int v125; // r2
  int v126; // r3
  int v127; // r7
  int v128; // r6
  bool v129; // zf
  int v130; // r5
  char *v131; // r3
  int v132; // r7
  _BOOL4 v133; // r8
  _BOOL4 v134; // r1
  int v135; // r0
  _BOOL4 v136; // r12
  char *v137; // r2
  int v138; // lr
  _DWORD *v139; // r2
  int v140; // t1
  int v141; // r3
  int v142; // r7
  int v143; // r6
  int v144; // r7
  int v145; // r5
  bool v146; // zf
  int v147; // r1
  char *v148; // r7
  int v149; // r3
  char *v150; // r0
  int v151; // r3
  _BOOL4 v152; // r6
  int v153; // r0
  _BOOL4 v154; // r12
  char *v155; // r2
  int v156; // lr
  _DWORD *v157; // r2
  int v158; // t1
  int v159; // r3
  int v160; // r7
  int v161; // r6
  int v162; // r7
  int v163; // r5
  bool v164; // zf
  int v165; // r1
  char *v166; // r7
  int v167; // r3
  char *v168; // r0
  int v169; // r3
  _BOOL4 v170; // r6
  int v171; // r0
  _BOOL4 v172; // r12
  char *v173; // r2
  int v174; // lr
  _DWORD *v175; // r2
  int v176; // t1
  int v177; // r3
  int v178; // r7
  int v179; // r6
  int v180; // r7
  int v181; // r5
  bool v182; // zf
  int v183; // r1
  char *v184; // r7
  int v185; // r3
  char *v186; // r0
  int v187; // r3
  _BOOL4 v188; // r1
  int v189; // r0
  _BOOL4 v190; // r12
  char *v191; // r2
  int v192; // lr
  _DWORD *v193; // r2
  int v194; // t1
  int v195; // r3
  int v196; // r7
  int v197; // r6
  int v198; // r7
  int v199; // r5
  bool v200; // zf
  int v201; // r1
  char *v202; // r7
  int v203; // r3
  char *v204; // r0
  int v205; // r3
  int v206; // r6
  int v207; // r0
  char *v208; // r12
  _DWORD *v209; // r2
  int v210; // lr
  int v211; // r3
  int v212; // r7
  int v213; // r6
  int v214; // r7
  int v215; // r5
  bool v216; // zf
  int v217; // r1
  char *v218; // r7
  int v219; // r3
  int v220; // r0
  char *v221; // r12
  _DWORD *v222; // r2
  int v223; // lr
  int v224; // r3
  int v225; // r7
  int v226; // r6
  int v227; // r7
  int v228; // r5
  bool v229; // zf
  int v230; // r1
  char *v231; // r7
  int v232; // r3
  int v233; // r0
  char *v234; // r12
  _DWORD *v235; // r2
  int v236; // lr
  int v237; // r3
  int v238; // r7
  int v239; // r6
  int v240; // r7
  int v241; // r5
  bool v242; // zf
  int v243; // r1
  char *v244; // r7
  int v245; // r3
  int v246; // r0
  char *v247; // r1
  _DWORD *v248; // r1
  int v249; // t1
  int v250; // r12
  int v251; // r2
  int v252; // r3
  int v253; // r7
  int v254; // r3
  int v255; // r6
  bool v256; // zf
  int v257; // r5
  char *v258; // r3
  int v259; // r7
  int v260; // r0
  char *v261; // r12
  _DWORD *v262; // r2
  int v263; // lr
  int v264; // r3
  int v265; // r7
  int v266; // r6
  int v267; // r7
  int v268; // r5
  bool v269; // zf
  int v270; // r1
  char *v271; // r7
  int v272; // r3
  char *v273; // r0
  int v274; // r3
  char *v275; // r0
  int v276; // r3
  char *v277; // r0
  int v278; // r3
  int v279; // r0
  char *v280; // r1
  int v281; // r12
  _DWORD *v282; // r1
  int v283; // t1
  int v284; // r2
  int v285; // r3
  int v286; // r7
  int v287; // r3
  int v288; // r6
  bool v289; // zf
  int v290; // r5
  char *v291; // r0
  int v292; // r3
  char v293; // r0
  char *v294; // r1
  int v295; // t1
  int v296; // r2
  int v297; // r3
  int v298; // r7
  int v299; // r6
  bool v300; // zf
  int v301; // r5
  char *v302; // r0
  int v303; // r3
  bool v304; // zf
  char *v305; // r0
  int v306; // r3
  char *v307; // r1
  int v308; // t1
  int v309; // r2
  int v310; // r3
  int v311; // r7
  int v312; // r6
  bool v313; // zf
  int v314; // r5
  char *v315; // r3
  int v316; // r7
  int v317; // r3
  char *v318; // r0
  int v319; // r3
  char *v320; // r0
  int v321; // r3
  char *v322; // r0
  int v323; // r3
  int v324; // r0
  char *v325; // r1
  _DWORD *v326; // r1
  int v327; // t1
  int v328; // r12
  int v329; // r2
  int v330; // r3
  int v331; // r7
  int v332; // r3
  int v333; // r6
  bool v334; // zf
  int v335; // r5
  char *v336; // r3
  int v337; // r7
  char *v338; // r0
  int v339; // r3
  char v340; // [sp+14h] [bp-ECh]
  _BOOL4 v341; // [sp+B0h] [bp-50h]
  _BOOL4 v342; // [sp+B4h] [bp-4Ch]
  char v343; // [sp+B8h] [bp-48h]
  char v344; // [sp+BCh] [bp-44h]
  char v345; // [sp+C0h] [bp-40h]
  int v346; // [sp+C4h] [bp-3Ch]
  int v347; // [sp+C8h] [bp-38h]
  int v349; // [sp+D0h] [bp-30h]
  _BOOL4 v350; // [sp+D4h] [bp-2Ch]
  _BOOL4 v351; // [sp+D4h] [bp-2Ch]
  _BOOL4 v353; // [sp+D8h] [bp-28h]
  _BOOL4 v354; // [sp+D8h] [bp-28h]

  v7 = (char *)this + 584;
  result = *((unsigned __int8 *)this + 584);
  if ( (result & 0x20) == 0 )
  {
    v8 = v7;
    v9 = (char *)this + 720;
    for ( i = 0; i != 10; ++i )
    {
      v11 = (char *)this + 8 * i;
      v13 = *((_DWORD *)v11 + 986);
      v12 = v11 + 3944;
      if ( v13 >= 0 )
      {
        v14 = 90;
        if ( (*v7 & 0x10) != 0 )
        {
          v15 = *((_WORD *)this + 323) & 0xF;
          if ( v15 > dword_2782494 )
            v15 = dword_2782494;
          v14 = 96;
          if ( (unsigned int)v15 <= 0xA )
            v14 = dword_3A53A0[v15];
        }
        v16 = 0;
        v17 = -1;
        v18 = 0;
        do
        {
          v19 = *(_DWORD *)&v9[8 * v16] == -1;
          v20 = 0;
          if ( *(_DWORD *)&v9[8 * v16] == -1 )
            v17 = v16;
          ++v16;
          if ( v19 )
            v20 = 1;
          if ( v16 >= v14 )
            break;
          v18 |= v20;
        }
        while ( ((v18 ^ 1) & 1) != 0 );
        if ( v17 >= 0 )
        {
          v21 = (char *)this + 8 * v17;
          v22 = v12[1];
          *((_DWORD *)v21 + 180) = *v12;
          *((_DWORD *)v21 + 181) = v22;
          *v12 = -1;
        }
      }
    }
    v23 = *(_DWORD *)v7;
    v24 = 0;
    v25 = 0;
    if ( (*(_DWORD *)v7 & 0x10) != 0 )
    {
      v26 = a5;
      v27 = a4;
      if ( a5 )
        v26 = 0;
      if ( a4 )
        v27 = 0x20000000;
      v24 = v27;
      v25 = v26;
    }
    v340 = v25;
    best_equipment_for_slot = Troop::get_best_equipment_for_slot(
                                this,
                                a2,
                                4,
                                v24,
                                v25,
                                -1,
                                -1,
                                -1,
                                (v23 & 0x400000u) >> 22);
    if ( best_equipment_for_slot >= 0 )
    {
      v29 = (_DWORD *)((char *)this + 3976);
      if ( *((int *)this + 994) >= 0 )
      {
        v30 = 90;
        if ( (*v8 & 0x10) != 0 )
        {
          v31 = *((_WORD *)this + 323) & 0xF;
          if ( v31 > dword_2782494 )
            v31 = dword_2782494;
          v30 = 96;
          if ( (unsigned int)v31 <= 0xA )
            v30 = dword_3A53A0[v31];
        }
        v32 = 0;
        v33 = -1;
        v34 = 0;
        do
        {
          v35 = *(_DWORD *)&v9[8 * v32] == -1;
          v36 = 0;
          if ( *(_DWORD *)&v9[8 * v32] == -1 )
            v33 = v32;
          ++v32;
          if ( v35 )
            v36 = 1;
          if ( v32 >= v30 )
            break;
          v34 |= v36;
        }
        while ( ((v34 ^ 1) & 1) != 0 );
        if ( v33 >= 0 )
        {
          v37 = (char *)this + 8 * v33;
          v38 = *((_DWORD *)this + 995);
          *((_DWORD *)v37 + 180) = *v29;
          *((_DWORD *)v37 + 181) = v38;
          *((_DWORD *)this + 994) = -1;
        }
      }
      v39 = (char *)this + 8 * best_equipment_for_slot;
      v40 = *((_DWORD *)v39 + 181);
      *v29 = *((_DWORD *)v39 + 180);
      *((_DWORD *)this + 995) = v40;
      *((_DWORD *)v39 + 180) = -1;
    }
    v41 = Troop::get_best_equipment_for_slot(this, a2, 5, v24, v340, -1, -1, -1, (*(_DWORD *)v8 & 0x200000u) >> 21);
    if ( v41 >= 0 )
    {
      v42 = (_DWORD *)((char *)this + 3984);
      if ( *((int *)this + 996) >= 0 )
      {
        v43 = 90;
        if ( (*v8 & 0x10) != 0 )
        {
          v44 = *((_WORD *)this + 323) & 0xF;
          if ( v44 > dword_2782494 )
            v44 = dword_2782494;
          v43 = 96;
          if ( (unsigned int)v44 <= 0xA )
            v43 = dword_3A53A0[v44];
        }
        v45 = 0;
        v46 = -1;
        v47 = 0;
        do
        {
          v48 = *(_DWORD *)&v9[8 * v45] == -1;
          v49 = 0;
          if ( *(_DWORD *)&v9[8 * v45] == -1 )
            v46 = v45;
          ++v45;
          if ( v48 )
            v49 = 1;
          if ( v45 >= v43 )
            break;
          v47 |= v49;
        }
        while ( ((v47 ^ 1) & 1) != 0 );
        if ( v46 >= 0 )
        {
          v50 = (char *)this + 8 * v46;
          v51 = *((_DWORD *)this + 997);
          *((_DWORD *)v50 + 180) = *v42;
          *((_DWORD *)v50 + 181) = v51;
          *((_DWORD *)this + 996) = -1;
        }
      }
      v52 = (char *)this + 8 * v41;
      v53 = *((_DWORD *)v52 + 181);
      *v42 = *((_DWORD *)v52 + 180);
      *((_DWORD *)this + 997) = v53;
      *((_DWORD *)v52 + 180) = -1;
    }
    v54 = Troop::get_best_equipment_for_slot(this, a2, 6, v24, v340, -1, -1, -1, (*(_DWORD *)v8 & 0x100000u) >> 20);
    if ( v54 >= 0 )
    {
      v55 = (_DWORD *)((char *)this + 3992);
      if ( *((int *)this + 998) >= 0 )
      {
        v56 = 90;
        if ( (*v8 & 0x10) != 0 )
        {
          v57 = *((_WORD *)this + 323) & 0xF;
          if ( v57 > dword_2782494 )
            v57 = dword_2782494;
          v56 = 96;
          if ( (unsigned int)v57 <= 0xA )
            v56 = dword_3A53A0[v57];
        }
        v58 = 0;
        v59 = -1;
        v60 = 0;
        do
        {
          v61 = *(_DWORD *)&v9[8 * v58] == -1;
          v62 = 0;
          if ( *(_DWORD *)&v9[8 * v58] == -1 )
            v59 = v58;
          ++v58;
          if ( v61 )
            v62 = 1;
          if ( v58 >= v56 )
            break;
          v60 |= v62;
        }
        while ( ((v60 ^ 1) & 1) != 0 );
        if ( v59 >= 0 )
        {
          v63 = (char *)this + 8 * v59;
          v64 = *((_DWORD *)this + 999);
          *((_DWORD *)v63 + 180) = *v55;
          *((_DWORD *)v63 + 181) = v64;
          *((_DWORD *)this + 998) = -1;
        }
      }
      v65 = (char *)this + 8 * v54;
      v66 = *((_DWORD *)v65 + 181);
      *v55 = *((_DWORD *)v65 + 180);
      *((_DWORD *)this + 999) = v66;
      *((_DWORD *)v65 + 180) = -1;
    }
    v67 = v8;
    v68 = Troop::get_best_equipment_for_slot(this, a2, 7, v24, v340, -1, -1, -1, (*(_DWORD *)v8 & 0x800000u) >> 23);
    if ( v68 >= 0 )
    {
      v69 = (_DWORD *)((char *)this + 4000);
      if ( *((int *)this + 1000) >= 0 )
      {
        v70 = 90;
        if ( (*v8 & 0x10) != 0 )
        {
          v71 = *((_WORD *)this + 323) & 0xF;
          if ( v71 > dword_2782494 )
            v71 = dword_2782494;
          v70 = 96;
          if ( (unsigned int)v71 <= 0xA )
            v70 = dword_3A53A0[v71];
        }
        v72 = 0;
        v73 = -1;
        v74 = 0;
        do
        {
          v75 = *(_DWORD *)&v9[8 * v72] == -1;
          v76 = 0;
          if ( *(_DWORD *)&v9[8 * v72] == -1 )
            v73 = v72;
          ++v72;
          if ( v75 )
            v76 = 1;
          if ( v72 >= v70 )
            break;
          v74 |= v76;
        }
        while ( ((v74 ^ 1) & 1) != 0 );
        if ( v73 >= 0 )
        {
          v77 = (char *)this + 8 * v73;
          v78 = *((_DWORD *)this + 1001);
          *((_DWORD *)v77 + 180) = *v69;
          *((_DWORD *)v77 + 181) = v78;
          *((_DWORD *)this + 1000) = -1;
        }
      }
      v79 = (char *)this + 8 * v68;
      v80 = *((_DWORD *)v79 + 181);
      *v69 = *((_DWORD *)v79 + 180);
      *((_DWORD *)this + 1001) = v80;
      *((_DWORD *)v79 + 180) = -1;
    }
    v81 = a2;
    v82 = Troop::get_best_equipment_for_slot(this, a2, 8, 0, v340, -1, -1, -1, (*v67 & 0x1000000u) >> 24);
    if ( v82 >= 0 )
    {
      v83 = (_DWORD *)((char *)this + 4008);
      if ( *((int *)this + 1002) >= 0 )
      {
        v84 = 90;
        if ( (*(_BYTE *)v67 & 0x10) != 0 )
        {
          v85 = *((_WORD *)this + 323) & 0xF;
          if ( v85 > dword_2782494 )
            v85 = dword_2782494;
          v84 = 96;
          if ( (unsigned int)v85 <= 0xA )
            v84 = dword_3A53A0[v85];
        }
        v86 = 0;
        v87 = -1;
        v88 = 0;
        do
        {
          v89 = *(_DWORD *)&v9[8 * v86] == -1;
          v90 = 0;
          if ( *(_DWORD *)&v9[8 * v86] == -1 )
            v87 = v86;
          ++v86;
          if ( v89 )
            v90 = 1;
          if ( v86 >= v84 )
            break;
          v88 |= v90;
        }
        while ( ((v88 ^ 1) & 1) != 0 );
        if ( v87 >= 0 )
        {
          v91 = (char *)this + 8 * v87;
          v92 = *((_DWORD *)this + 1003);
          *((_DWORD *)v91 + 180) = *v83;
          *((_DWORD *)v91 + 181) = v92;
          *((_DWORD *)this + 1002) = -1;
        }
      }
      v93 = (char *)this + 8 * v82;
      v94 = *((_DWORD *)v93 + 181);
      *v83 = *((_DWORD *)v93 + 180);
      *((_DWORD *)this + 1003) = v94;
      *((_DWORD *)v93 + 180) = -1;
    }
    v95 = 0;
    v96 = 0;
    v97 = 0;
    v349 = 0;
    v342 = 0;
    v347 = 0;
    v346 = 0;
    v344 = 0;
    v345 = 0;
    v341 = 0;
    v343 = 0;
    while ( 1 )
    {
      v350 = v97;
      v353 = v96;
      if ( !v95 )
      {
        v116 = Troop::get_best_equipment_for_slot(this, v81, 0, 0, v340, 16, 17, -1, (*v67 & 0x4000000u) >> 26);
        if ( v116 >= 0 )
        {
          v117 = (_DWORD *)((char *)this + 3944);
          if ( *((int *)this + 986) >= 0 )
          {
            v118 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v119 = *((_WORD *)this + 323) & 0xF;
              if ( v119 > dword_2782494 )
                v119 = dword_2782494;
              v118 = 96;
              if ( (unsigned int)v119 <= 0xA )
                v118 = dword_3A53A0[v119];
            }
            v120 = 0;
            v121 = -1;
            v122 = 0;
            do
            {
              v123 = *(_DWORD *)&v9[8 * v120] == -1;
              v124 = 0;
              if ( *(_DWORD *)&v9[8 * v120] == -1 )
                v121 = v120;
              ++v120;
              if ( v123 )
                v124 = 1;
              if ( v120 >= v118 )
                break;
              v122 |= v124;
            }
            while ( ((v122 ^ 1) & 1) != 0 );
            if ( v121 >= 0 )
              goto LABEL_164;
            goto LABEL_360;
          }
          goto LABEL_361;
        }
        v116 = Troop::get_best_equipment_for_slot(this, v81, 0, 0, v340, 8, 9, 10, (*v67 & 0x4000000u) >> 26);
        if ( v116 >= 0 )
        {
          v117 = (_DWORD *)((char *)this + 3944);
          if ( *((int *)this + 986) >= 0 )
          {
            v125 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v126 = *((_WORD *)this + 323) & 0xF;
              if ( v126 > dword_2782494 )
                v126 = dword_2782494;
              v125 = 96;
              if ( (unsigned int)v126 <= 0xA )
                v125 = dword_3A53A0[v126];
            }
            v127 = 0;
            v121 = -1;
            v128 = 0;
            do
            {
              v129 = *(_DWORD *)&v9[8 * v127] == -1;
              v130 = 0;
              if ( *(_DWORD *)&v9[8 * v127] == -1 )
                v121 = v127;
              ++v127;
              if ( v129 )
                v130 = 1;
              if ( v127 >= v125 )
                break;
              v128 |= v130;
            }
            while ( ((v128 ^ 1) & 1) != 0 );
            if ( v121 >= 0 )
            {
LABEL_164:
              v131 = (char *)this + 8 * v121;
              v132 = v117[1];
              *((_DWORD *)v131 + 180) = *v117;
              *((_DWORD *)v131 + 181) = v132;
              *((_DWORD *)this + 986) = -1;
            }
LABEL_360:
            v95 = 0;
          }
LABEL_361:
          v302 = (char *)this + 8 * v116;
          v303 = *((_DWORD *)v302 + 181);
          *v117 = *((_DWORD *)v302 + 180);
          v117[1] = v303;
          *((_DWORD *)v302 + 180) = -1;
          v96 = v353;
          v97 = v350;
          result = *(unsigned __int8 *)(item_kinds + 3120 * *((_DWORD *)this + 986) + 3016);
          switch ( result )
          {
            case 8:
              result = 1;
              v343 = 1;
              break;
            case 9:
              result = 1;
              v344 = 1;
              break;
            case 10:
              result = 1;
              v349 = 1;
              break;
            default:
              v304 = result == 17;
              if ( result != 17 )
                v304 = result == 16;
              if ( v304 )
              {
                result = 1;
                v345 = 1;
              }
              break;
          }
          goto LABEL_419;
        }
      }
      v133 = 0;
      v134 = v341;
      if ( !v341 && (v343 & 1) != 0 )
      {
        v135 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 5, -1, -1, 1);
        v134 = 0;
        v136 = v135 >= 0;
        v133 = 0;
        if ( v135 >= 0 )
        {
          v137 = (char *)this + 8 * v95;
          v138 = v95;
          v140 = *((_DWORD *)v137 + 986);
          v139 = v137 + 3944;
          if ( v140 >= 0 )
          {
            v141 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v142 = *((_WORD *)this + 323) & 0xF;
              v141 = 96;
              if ( v142 > dword_2782494 )
                v142 = dword_2782494;
              if ( (unsigned int)v142 <= 0xA )
                v141 = dword_3A53A0[v142];
            }
            v143 = 0;
            v144 = -1;
            v145 = 0;
            do
            {
              v146 = *(_DWORD *)&v9[8 * v143] == -1;
              v147 = 0;
              if ( *(_DWORD *)&v9[8 * v143] == -1 )
                v144 = v143;
              ++v143;
              if ( v146 )
                v147 = 1;
              if ( v143 >= v141 )
                break;
              v145 |= v147;
            }
            while ( ((v145 ^ 1) & 1) != 0 );
            if ( v144 >= 0 )
            {
              v148 = (char *)this + 8 * v144;
              v149 = v139[1];
              *((_DWORD *)v148 + 180) = *v139;
              *((_DWORD *)v148 + 181) = v149;
              *v139 = -1;
            }
          }
          v150 = (char *)this + 8 * v135;
          v133 = v136;
          v95 = v138;
          v151 = *((_DWORD *)v150 + 181);
          *v139 = *((_DWORD *)v150 + 180);
          v139[1] = v151;
          v134 = v136;
          *((_DWORD *)v150 + 180) = -1;
        }
      }
      v152 = v353;
      v341 = v134;
      if ( !v133 && (v344 & 1) != 0 && !v353 )
      {
        v152 = 0;
        v153 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 6, -1, -1, 1);
        v154 = v153 >= 0;
        v133 = 0;
        if ( v153 >= 0 )
        {
          v155 = (char *)this + 8 * v95;
          v156 = v95;
          v158 = *((_DWORD *)v155 + 986);
          v157 = v155 + 3944;
          if ( v158 >= 0 )
          {
            v159 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v160 = *((_WORD *)this + 323) & 0xF;
              v159 = 96;
              if ( v160 > dword_2782494 )
                v160 = dword_2782494;
              if ( (unsigned int)v160 <= 0xA )
                v159 = dword_3A53A0[v160];
            }
            v161 = 0;
            v162 = -1;
            v163 = 0;
            do
            {
              v164 = *(_DWORD *)&v9[8 * v161] == -1;
              v165 = 0;
              if ( *(_DWORD *)&v9[8 * v161] == -1 )
                v162 = v161;
              ++v161;
              if ( v164 )
                v165 = 1;
              if ( v161 >= v159 )
                break;
              v163 |= v165;
            }
            while ( ((v163 ^ 1) & 1) != 0 );
            if ( v162 >= 0 )
            {
              v166 = (char *)this + 8 * v162;
              v167 = v157[1];
              *((_DWORD *)v166 + 180) = *v157;
              *((_DWORD *)v166 + 181) = v167;
              *v157 = -1;
            }
          }
          v168 = (char *)this + 8 * v153;
          v152 = v154;
          v133 = v154;
          v95 = v156;
          v169 = *((_DWORD *)v168 + 181);
          *v157 = *((_DWORD *)v168 + 180);
          v157[1] = v169;
          *((_DWORD *)v168 + 180) = -1;
        }
      }
      v354 = v152;
      v170 = v350;
      if ( !v133 && (v345 & 1) != 0 && !v350 )
      {
        v170 = 0;
        v171 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 18, -1, -1, 1);
        v172 = v171 >= 0;
        v133 = 0;
        if ( v171 >= 0 )
        {
          v173 = (char *)this + 8 * v95;
          v174 = v95;
          v176 = *((_DWORD *)v173 + 986);
          v175 = v173 + 3944;
          if ( v176 >= 0 )
          {
            v177 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v178 = *((_WORD *)this + 323) & 0xF;
              v177 = 96;
              if ( v178 > dword_2782494 )
                v178 = dword_2782494;
              if ( (unsigned int)v178 <= 0xA )
                v177 = dword_3A53A0[v178];
            }
            v179 = 0;
            v180 = -1;
            v181 = 0;
            do
            {
              v182 = *(_DWORD *)&v9[8 * v179] == -1;
              v183 = 0;
              if ( *(_DWORD *)&v9[8 * v179] == -1 )
                v180 = v179;
              ++v179;
              if ( v182 )
                v183 = 1;
              if ( v179 >= v177 )
                break;
              v181 |= v183;
            }
            while ( ((v181 ^ 1) & 1) != 0 );
            if ( v180 >= 0 )
            {
              v184 = (char *)this + 8 * v180;
              v185 = v175[1];
              *((_DWORD *)v184 + 180) = *v175;
              *((_DWORD *)v184 + 181) = v185;
              *v175 = -1;
            }
          }
          v186 = (char *)this + 8 * v171;
          v170 = v172;
          v133 = v172;
          v95 = v174;
          v187 = *((_DWORD *)v186 + 181);
          *v175 = *((_DWORD *)v186 + 180);
          v175[1] = v187;
          *((_DWORD *)v186 + 180) = -1;
        }
      }
      v188 = v342;
      v351 = v170;
      if ( !v133 && (v349 & 1) != 0 && !v342 )
      {
        v189 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 7, -1, -1, (*v67 & 0x2000000u) >> 25);
        v188 = 0;
        v190 = v189 >= 0;
        v133 = 0;
        if ( v189 >= 0 )
        {
          v191 = (char *)this + 8 * v95;
          v192 = v95;
          v194 = *((_DWORD *)v191 + 986);
          v193 = v191 + 3944;
          if ( v194 >= 0 )
          {
            v195 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v196 = *((_WORD *)this + 323) & 0xF;
              v195 = 96;
              if ( v196 > dword_2782494 )
                v196 = dword_2782494;
              if ( (unsigned int)v196 <= 0xA )
                v195 = dword_3A53A0[v196];
            }
            v197 = 0;
            v198 = -1;
            v199 = 0;
            do
            {
              v200 = *(_DWORD *)&v9[8 * v197] == -1;
              v201 = 0;
              if ( *(_DWORD *)&v9[8 * v197] == -1 )
                v198 = v197;
              ++v197;
              if ( v200 )
                v201 = 1;
              if ( v197 >= v195 )
                break;
              v199 |= v201;
            }
            while ( ((v199 ^ 1) & 1) != 0 );
            if ( v198 >= 0 )
            {
              v202 = (char *)this + 8 * v198;
              v203 = v193[1];
              *((_DWORD *)v202 + 180) = *v193;
              *((_DWORD *)v202 + 181) = v203;
              *v193 = -1;
            }
          }
          v204 = (char *)this + 8 * v189;
          v133 = v190;
          v95 = v192;
          v205 = *((_DWORD *)v204 + 181);
          *v193 = *((_DWORD *)v204 + 180);
          v193[1] = v205;
          v188 = v190;
          *((_DWORD *)v204 + 180) = -1;
        }
      }
      v206 = v347;
      v342 = v188;
      if ( ((v133 | v347) & 1) == 0 )
      {
        v206 = 0;
        v207 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 4, -1, -1, 0);
        v133 = 0;
        if ( v207 >= 0 )
        {
          v208 = (char *)this + 8 * v95;
          v209 = v208 + 3944;
          if ( *((int *)v208 + 986) < 0 )
          {
            v273 = (char *)this + 8 * v207;
            v274 = *((_DWORD *)v273 + 181);
            *v209 = *((_DWORD *)v273 + 180);
            *((_DWORD *)v208 + 987) = v274;
            *((_DWORD *)v273 + 180) = -1;
            v81 = a2;
          }
          else
          {
            v210 = v95;
            v211 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v212 = *((_WORD *)this + 323) & 0xF;
              v211 = 96;
              if ( v212 > dword_2782494 )
                v212 = dword_2782494;
              if ( (unsigned int)v212 <= 0xA )
                v211 = dword_3A53A0[v212];
            }
            v213 = 0;
            v214 = -1;
            v215 = 0;
            do
            {
              v216 = *(_DWORD *)&v9[8 * v213] == -1;
              v217 = 0;
              if ( *(_DWORD *)&v9[8 * v213] == -1 )
                v214 = v213;
              ++v213;
              if ( v216 )
                v217 = 1;
              if ( v213 >= v211 )
                break;
              v215 |= v217;
            }
            while ( ((v215 ^ 1) & 1) != 0 );
            v81 = a2;
            if ( v214 >= 0 )
            {
              v218 = (char *)this + 8 * v214;
              v219 = *((_DWORD *)v208 + 987);
              *((_DWORD *)v218 + 180) = *v209;
              *((_DWORD *)v218 + 181) = v219;
              *v209 = -1;
            }
            v291 = (char *)this + 8 * v207;
            v95 = v210;
            v292 = *((_DWORD *)v291 + 181);
            *v209 = *((_DWORD *)v291 + 180);
            *((_DWORD *)v208 + 987) = v292;
            *((_DWORD *)v291 + 180) = -1;
          }
          v293 = *(_BYTE *)(item_kinds + 3120 * *((_DWORD *)v208 + 986) + 3018);
LABEL_395:
          result = (v293 & 0x20) == 0;
          v349 |= result;
          v347 = 1;
          goto LABEL_418;
        }
      }
      v347 = v206;
      if ( ((v133 | v346) & 1) == 0 )
      {
        v133 = 0;
        v220 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 2, 3, -1, 1);
        if ( v220 >= 0 )
        {
          v221 = (char *)this + 8 * v95;
          v222 = v221 + 3944;
          if ( *((int *)v221 + 986) < 0 )
          {
            v275 = (char *)this + 8 * v220;
            v276 = *((_DWORD *)v275 + 181);
            *v222 = *((_DWORD *)v275 + 180);
            *((_DWORD *)v221 + 987) = v276;
            *((_DWORD *)v275 + 180) = -1;
            v81 = a2;
          }
          else
          {
            v223 = v95;
            v224 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v225 = *((_WORD *)this + 323) & 0xF;
              v224 = 96;
              if ( v225 > dword_2782494 )
                v225 = dword_2782494;
              if ( (unsigned int)v225 <= 0xA )
                v224 = dword_3A53A0[v225];
            }
            v226 = 0;
            v227 = -1;
            v228 = 0;
            do
            {
              v229 = *(_DWORD *)&v9[8 * v226] == -1;
              v230 = 0;
              if ( *(_DWORD *)&v9[8 * v226] == -1 )
                v227 = v226;
              ++v226;
              if ( v229 )
                v230 = 1;
              if ( v226 >= v224 )
                break;
              v228 |= v230;
            }
            while ( ((v228 ^ 1) & 1) != 0 );
            v81 = a2;
            if ( v227 >= 0 )
            {
              v231 = (char *)this + 8 * v227;
              v232 = *((_DWORD *)v221 + 987);
              *((_DWORD *)v231 + 180) = *v222;
              *((_DWORD *)v231 + 181) = v232;
              *v222 = -1;
            }
            v305 = (char *)this + 8 * v220;
            v95 = v223;
            v306 = *((_DWORD *)v305 + 181);
            *v222 = *((_DWORD *)v305 + 180);
            *((_DWORD *)v221 + 987) = v306;
            *((_DWORD *)v305 + 180) = -1;
          }
          result = 1;
          v349 |= (*(_BYTE *)(item_kinds + 3120 * *((_DWORD *)v221 + 986) + 3018) & 0x20) == 0;
          v346 = 1;
          goto LABEL_418;
        }
      }
      result = v133 | v346 | v206;
      if ( (result & 1) != 0 )
      {
        v19 = !v133;
        v81 = a2;
        if ( !v19 )
          goto LABEL_418;
      }
      else
      {
        v81 = a2;
        v233 = Troop::get_best_equipment_for_slot(this, a2, v95, 0, v340, 4, -1, -1, 1);
        if ( v233 >= 0 )
        {
          v234 = (char *)this + 8 * v95;
          v235 = v234 + 3944;
          if ( *((int *)v234 + 986) < 0 )
          {
            v277 = (char *)this + 8 * v233;
            v278 = *((_DWORD *)v277 + 181);
            *v235 = *((_DWORD *)v277 + 180);
            *((_DWORD *)v234 + 987) = v278;
            *((_DWORD *)v277 + 180) = -1;
          }
          else
          {
            v236 = v95;
            v237 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v238 = *((_WORD *)this + 323) & 0xF;
              v237 = 96;
              if ( v238 > dword_2782494 )
                v238 = dword_2782494;
              if ( (unsigned int)v238 <= 0xA )
                v237 = dword_3A53A0[v238];
            }
            v239 = 0;
            v240 = -1;
            v241 = 0;
            do
            {
              v242 = *(_DWORD *)&v9[8 * v239] == -1;
              v243 = 0;
              if ( *(_DWORD *)&v9[8 * v239] == -1 )
                v240 = v239;
              ++v239;
              if ( v242 )
                v243 = 1;
              if ( v239 >= v237 )
                break;
              v241 |= v243;
            }
            while ( ((v241 ^ 1) & 1) != 0 );
            if ( v240 >= 0 )
            {
              v244 = (char *)this + 8 * v240;
              v245 = *((_DWORD *)v234 + 987);
              *((_DWORD *)v244 + 180) = *v235;
              *((_DWORD *)v244 + 181) = v245;
              *v235 = -1;
            }
            v320 = (char *)this + 8 * v233;
            v95 = v236;
            v321 = *((_DWORD *)v320 + 181);
            *v235 = *((_DWORD *)v320 + 180);
            *((_DWORD *)v234 + 987) = v321;
            *((_DWORD *)v320 + 180) = -1;
          }
          v346 = 0;
          v293 = *(_BYTE *)(item_kinds + 3120 * *((_DWORD *)v234 + 986) + 3018);
          goto LABEL_395;
        }
      }
      v246 = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 10, -1, -1, 0);
      if ( v246 >= 0 )
      {
        v247 = (char *)this + 8 * v95;
        v249 = *((_DWORD *)v247 + 986);
        v248 = v247 + 3944;
        if ( v249 >= 0 )
        {
          v250 = v95;
          v251 = 90;
          if ( (*(_BYTE *)v67 & 0x10) != 0 )
          {
            v252 = *((_WORD *)this + 323) & 0xF;
            if ( v252 > dword_2782494 )
              v252 = dword_2782494;
            v251 = 96;
            if ( (unsigned int)v252 <= 0xA )
              v251 = dword_3A53A0[v252];
          }
          v253 = 0;
          v254 = -1;
          v255 = 0;
          do
          {
            v256 = *(_DWORD *)&v9[8 * v253] == -1;
            v257 = 0;
            if ( *(_DWORD *)&v9[8 * v253] == -1 )
              v254 = v253;
            ++v253;
            if ( v256 )
              v257 = 1;
            if ( v253 >= v251 )
              break;
            v255 |= v257;
          }
          while ( ((v255 ^ 1) & 1) != 0 );
          if ( v254 < 0 )
          {
            v95 = v250;
          }
          else
          {
            v258 = (char *)this + 8 * v254;
            v259 = v248[1];
            *((_DWORD *)v258 + 180) = *v248;
            *((_DWORD *)v258 + 181) = v259;
            v95 = v250;
            *v248 = -1;
          }
        }
        v322 = (char *)this + 8 * v246;
        v323 = *((_DWORD *)v322 + 181);
        *v248 = *((_DWORD *)v322 + 180);
        v248[1] = v323;
        *((_DWORD *)v322 + 180) = -1;
        result = 1;
        v349 = 1;
        goto LABEL_418;
      }
      v260 = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 2, 3, -1, 0);
      if ( v260 >= 0 )
      {
        v261 = (char *)this + 8 * v95;
        v262 = v261 + 3944;
        if ( *((int *)v261 + 986) < 0 )
        {
          v318 = (char *)this + 8 * v260;
          v319 = *((_DWORD *)v318 + 181);
          *v262 = *((_DWORD *)v318 + 180);
          *((_DWORD *)v261 + 987) = v319;
          *((_DWORD *)v318 + 180) = -1;
        }
        else
        {
          v263 = v95;
          v264 = 90;
          if ( (*(_BYTE *)v67 & 0x10) != 0 )
          {
            v265 = *((_WORD *)this + 323) & 0xF;
            v264 = 96;
            if ( v265 > dword_2782494 )
              v265 = dword_2782494;
            if ( (unsigned int)v265 <= 0xA )
              v264 = dword_3A53A0[v265];
          }
          v266 = 0;
          v267 = -1;
          v268 = 0;
          do
          {
            v269 = *(_DWORD *)&v9[8 * v266] == -1;
            v270 = 0;
            if ( *(_DWORD *)&v9[8 * v266] == -1 )
              v267 = v266;
            ++v266;
            if ( v269 )
              v270 = 1;
            if ( v266 >= v264 )
              break;
            v268 |= v270;
          }
          while ( ((v268 ^ 1) & 1) != 0 );
          if ( v267 >= 0 )
          {
            v271 = (char *)this + 8 * v267;
            v272 = *((_DWORD *)v261 + 987);
            *((_DWORD *)v271 + 180) = *v262;
            *((_DWORD *)v271 + 181) = v272;
            *v262 = -1;
          }
          v338 = (char *)this + 8 * v260;
          v95 = v263;
          v339 = *((_DWORD *)v338 + 181);
          *v262 = *((_DWORD *)v338 + 180);
          *((_DWORD *)v261 + 987) = v339;
          *((_DWORD *)v338 + 180) = -1;
        }
        v115 = *((_DWORD *)v261 + 986);
LABEL_417:
        result = (*(_BYTE *)(item_kinds + 3120 * v115 + 3018) & 0x20) == 0;
        v349 |= result;
        goto LABEL_418;
      }
      if ( (v343 & 1) != 0 )
      {
        v279 = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 5, -1, -1, 0);
        if ( v279 >= 0 )
        {
          v280 = (char *)this + 8 * v95;
          v281 = v95;
          v283 = *((_DWORD *)v280 + 986);
          v282 = v280 + 3944;
          if ( v283 >= 0 )
          {
            v284 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v285 = *((_WORD *)this + 323) & 0xF;
              if ( v285 > dword_2782494 )
                v285 = dword_2782494;
              v284 = 96;
              if ( (unsigned int)v285 <= 0xA )
                v284 = dword_3A53A0[v285];
            }
            v286 = 0;
            v287 = -1;
            v288 = 0;
            do
            {
              v289 = *(_DWORD *)&v9[8 * v286] == -1;
              v290 = 0;
              if ( *(_DWORD *)&v9[8 * v286] == -1 )
                v287 = v286;
              ++v286;
              if ( v289 )
                v290 = 1;
              if ( v286 >= v284 )
                break;
              v288 |= v290;
            }
            while ( ((v288 ^ 1) & 1) != 0 );
            goto LABEL_389;
          }
          goto LABEL_391;
        }
      }
      if ( (v344 & 1) != 0 )
      {
        v279 = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 6, -1, -1, 0);
        if ( v279 >= 0 )
          break;
      }
      if ( (v345 & 1) != 0 )
      {
        v279 = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 18, -1, -1, 0);
        if ( v279 >= 0 )
        {
          v307 = (char *)this + 8 * v95;
          v281 = v95;
          v308 = *((_DWORD *)v307 + 986);
          v282 = v307 + 3944;
          if ( v308 >= 0 )
          {
            v309 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v310 = *((_WORD *)this + 323) & 0xF;
              if ( v310 > dword_2782494 )
                v310 = dword_2782494;
              v309 = 96;
              if ( (unsigned int)v310 <= 0xA )
                v309 = dword_3A53A0[v310];
            }
            v311 = 0;
            v287 = -1;
            v312 = 0;
            do
            {
              v313 = *(_DWORD *)&v9[8 * v311] == -1;
              v314 = 0;
              if ( *(_DWORD *)&v9[8 * v311] == -1 )
                v287 = v311;
              ++v311;
              if ( v313 )
                v314 = 1;
              if ( v311 >= v309 )
                break;
              v312 |= v314;
            }
            while ( ((v312 ^ 1) & 1) != 0 );
LABEL_389:
            if ( v287 >= 0 )
            {
              v315 = (char *)this + 8 * v287;
              v316 = v282[1];
              *((_DWORD *)v315 + 180) = *v282;
              *((_DWORD *)v315 + 181) = v316;
              *v282 = -1;
            }
          }
LABEL_391:
          result = (int)this + 8 * v279;
          v95 = v281;
          v317 = *(_DWORD *)(result + 724);
          *v282 = *(_DWORD *)(result + 720);
          v282[1] = v317;
          *(_DWORD *)(result + 720) = -1;
          goto LABEL_418;
        }
      }
      result = *(unsigned __int8 *)v67;
      if ( (result & 0x10) != 0 )
      {
        v324 = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 10, -1, -1, 1);
        if ( v324 >= 0 )
        {
          v325 = (char *)this + 8 * v95;
          v327 = *((_DWORD *)v325 + 986);
          v326 = v325 + 3944;
          if ( v327 >= 0 )
          {
            v328 = v95;
            v329 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v330 = *((_WORD *)this + 323) & 0xF;
              if ( v330 > dword_2782494 )
                v330 = dword_2782494;
              v329 = 96;
              if ( (unsigned int)v330 <= 0xA )
                v329 = dword_3A53A0[v330];
            }
            v331 = 0;
            v332 = -1;
            v333 = 0;
            do
            {
              v334 = *(_DWORD *)&v9[8 * v331] == -1;
              v335 = 0;
              if ( *(_DWORD *)&v9[8 * v331] == -1 )
                v332 = v331;
              ++v331;
              if ( v334 )
                v335 = 1;
              if ( v331 >= v329 )
                break;
              v333 |= v335;
            }
            while ( ((v333 ^ 1) & 1) != 0 );
            if ( v332 < 0 )
            {
              v95 = v328;
            }
            else
            {
              v336 = (char *)this + 8 * v332;
              v337 = v326[1];
              *((_DWORD *)v336 + 180) = *v326;
              *((_DWORD *)v336 + 181) = v337;
              v95 = v328;
              *v326 = -1;
            }
          }
          result = (int)this + 8 * v324;
          v112 = *(_DWORD *)(result + 724);
          *v326 = *(_DWORD *)(result + 720);
          v326[1] = v112;
          *(_DWORD *)(result + 720) = -1;
          goto LABEL_418;
        }
        result = Troop::get_best_equipment_for_slot(this, v81, v95, 0, v340, 2, 3, 4, 1);
        if ( result >= 0 )
        {
          v98 = (char *)this + 8 * v95;
          v99 = v98 + 3944;
          if ( *((int *)v98 + 986) < 0 )
          {
            v110 = (char *)this + 8 * result;
            v111 = *((_DWORD *)v110 + 181);
            *v99 = *((_DWORD *)v110 + 180);
            *((_DWORD *)v98 + 987) = v111;
            *((_DWORD *)v110 + 180) = -1;
          }
          else
          {
            v100 = v95;
            v101 = 90;
            if ( (*(_BYTE *)v67 & 0x10) != 0 )
            {
              v102 = *((_WORD *)this + 323) & 0xF;
              v101 = 96;
              if ( v102 > dword_2782494 )
                v102 = dword_2782494;
              if ( (unsigned int)v102 <= 0xA )
                v101 = dword_3A53A0[v102];
            }
            v103 = 0;
            v104 = -1;
            v105 = 0;
            do
            {
              v106 = *(_DWORD *)&v9[8 * v103] == -1;
              v107 = 0;
              if ( *(_DWORD *)&v9[8 * v103] == -1 )
                v104 = v103;
              ++v103;
              if ( v106 )
                v107 = 1;
              if ( v103 >= v101 )
                break;
              v105 |= v107;
            }
            while ( ((v105 ^ 1) & 1) != 0 );
            if ( v104 >= 0 )
            {
              v108 = (char *)this + 8 * v104;
              v109 = *((_DWORD *)v98 + 987);
              *((_DWORD *)v108 + 180) = *v99;
              *((_DWORD *)v108 + 181) = v109;
              *v99 = -1;
            }
            v113 = (char *)this + 8 * result;
            v95 = v100;
            v114 = *((_DWORD *)v113 + 181);
            *v99 = *((_DWORD *)v113 + 180);
            *((_DWORD *)v98 + 987) = v114;
            *((_DWORD *)v113 + 180) = -1;
          }
          v115 = *((_DWORD *)v98 + 986);
          goto LABEL_417;
        }
      }
LABEL_418:
      v96 = v354;
      v97 = v351;
LABEL_419:
      if ( ++v95 == 4 )
        return result;
    }
    v294 = (char *)this + 8 * v95;
    v281 = v95;
    v295 = *((_DWORD *)v294 + 986);
    v282 = v294 + 3944;
    if ( v295 >= 0 )
    {
      v296 = 90;
      if ( (*(_BYTE *)v67 & 0x10) != 0 )
      {
        v297 = *((_WORD *)this + 323) & 0xF;
        if ( v297 > dword_2782494 )
          v297 = dword_2782494;
        v296 = 96;
        if ( (unsigned int)v297 <= 0xA )
          v296 = dword_3A53A0[v297];
      }
      v298 = 0;
      v287 = -1;
      v299 = 0;
      do
      {
        v300 = *(_DWORD *)&v9[8 * v298] == -1;
        v301 = 0;
        if ( *(_DWORD *)&v9[8 * v298] == -1 )
          v287 = v298;
        ++v298;
        if ( v300 )
          v301 = 1;
        if ( v298 >= v296 )
          break;
        v299 |= v301;
      }
      while ( ((v299 ^ 1) & 1) != 0 );
      goto LABEL_389;
    }
    goto LABEL_391;
  }
  return result;
}
