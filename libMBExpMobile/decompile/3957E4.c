/*
 * func-name: sub_3957E4
 * func-address: 0x3957e4
 * export-type: decompile
 * callers: 0x398d4c, 0x398d6c, 0x399ae0, 0x399db8, 0x399ff0, 0x39a094, 0x39a1a4
 * callees: 0x50fd4, 0x51bb0, 0x51c7c, 0x51e20, 0x3926bc, 0x392a98, 0x392b20, 0x395760, 0x398d4c, 0x398d6c, 0x39987c, 0x399ae0, 0x399db8, 0x399ff0, 0x39a094
 */

unsigned int __fastcall sub_3957E4(unsigned int result, unsigned int a2, int *a3)
{
  int v3; // r3
  _DWORD *v4; // r5
  int v5; // r4
  _DWORD *v6; // r6
  int v7; // r0
  int v8; // r2
  int v9; // r2
  int **v10; // r2
  int v11; // r1
  int v12; // r7
  int v13; // r8
  int v14; // r5
  int v15; // r1
  int v16; // r3
  char v17; // r6
  int (__fastcall *v18)(int, int, int); // r3
  int v19; // r2
  int v20; // r1
  char *v21; // r7
  int v22; // r3
  char v23; // r8
  char v24; // t1
  void (__fastcall *v25)(int, int, int); // r3
  int v26; // r2
  int v27; // r1
  char *v28; // r7
  int v29; // r3
  char v30; // r8
  char v31; // t1
  void (__fastcall *v32)(int, int, int); // r3
  int v33; // r2
  int v34; // r1
  char *v35; // r7
  int v36; // r3
  char v37; // r8
  char v38; // t1
  void (__fastcall *v39)(int, int, int); // r3
  int v40; // r2
  int v41; // r1
  char *v42; // r7
  int v43; // r3
  char v44; // r8
  char v45; // t1
  void (__fastcall *v46)(int, int, int); // r3
  int v47; // r2
  int v48; // r1
  char *v49; // r7
  int v50; // r3
  char v51; // r8
  char v52; // t1
  void (__fastcall *v53)(int, int, int); // r3
  int v54; // r2
  int v55; // r1
  char *v56; // r7
  int v57; // r3
  char v58; // r8
  char v59; // t1
  void (__fastcall *v60)(int, int, int); // r3
  int v61; // r2
  int v62; // r1
  char *v63; // r7
  int v64; // r3
  char v65; // r8
  char v66; // t1
  void (__fastcall *v67)(int, int, int); // r3
  int v68; // r2
  int v69; // r1
  char *v70; // r7
  int v71; // r3
  char v72; // r8
  char v73; // t1
  void (__fastcall *v74)(int, int, int); // r3
  int v75; // r2
  int v76; // r1
  char *v77; // r7
  int v78; // r3
  char v79; // r8
  char v80; // t1
  void (__fastcall *v81)(int, int, int); // r3
  int v82; // r2
  int v83; // r1
  char *v84; // r7
  int v85; // r3
  char v86; // r8
  char v87; // t1
  void (__fastcall *v88)(int, int, int); // r3
  int v89; // r2
  int v90; // r1
  char *v91; // r7
  int v92; // r3
  char v93; // r8
  char v94; // t1
  void (__fastcall *v95)(int, int, int); // r3
  int v96; // r2
  int v97; // r1
  char *v98; // r7
  int v99; // r3
  char v100; // r8
  char v101; // t1
  void (__fastcall *v102)(int, int, int); // r3
  int v103; // r2
  int v104; // r1
  char *v105; // r7
  int v106; // r3
  char v107; // r8
  char v108; // t1
  void (__fastcall *v109)(int, int, int); // r3
  int v110; // r2
  int v111; // r1
  char *v112; // r7
  int v113; // r3
  char v114; // r8
  char v115; // t1
  void (__fastcall *v116)(int, int, int); // r3
  int v117; // r2
  int v118; // r1
  char *v119; // r7
  int v120; // r3
  char v121; // r8
  char v122; // t1
  void (__fastcall *v123)(int, int, int); // r3
  int v124; // r2
  int v125; // r1
  int v126; // r0
  int v127; // r2
  char *v128; // r2
  _DWORD *v129; // r7
  int v130; // r9
  int v131; // r8
  char *v132; // r3
  int v133; // r1
  int *v134; // r10
  int v135; // r3
  char *v136; // r12
  _DWORD *v137; // r11
  int v138; // r1
  int v139; // r2
  int v140; // r3
  char *v141; // r5
  int v142; // r1
  char *v143; // r7
  int v144; // r3
  char v145; // r8
  char v146; // t1
  void (__fastcall *v147)(int, int, int); // r3
  int v148; // r2
  int v149; // r6
  int v150; // r7
  int v151; // r8
  int v152; // r1
  int v153; // r3
  char v154; // r5
  int (__fastcall *v155)(int, int, int); // r3
  int v156; // r2
  char *v157; // r7
  int v158; // r1
  int v159; // r3
  char v160; // r8
  char v161; // t1
  void (__fastcall *v162)(int, int, int); // r3
  int v163; // r2
  char *v164; // r7
  int v165; // r1
  int v166; // r3
  char v167; // r8
  char v168; // t1
  void (__fastcall *v169)(int, int, int); // r3
  int v170; // r2
  _DWORD *v171; // r2
  int v172; // r3
  _DWORD *v173; // r5
  int v174; // r8
  int v175; // r7
  int v176; // r3
  int v177; // r1
  int v178; // r1
  int v179; // r2
  _DWORD *v180; // r8
  int v181; // r7
  int *v182; // r5
  int v183; // r8
  int v184; // r1
  char *v185; // r5
  int v186; // r3
  char v187; // r6
  char v188; // t1
  int (__fastcall *v189)(int, int, int); // r3
  int v190; // r2
  int v191; // r1
  char *v192; // r7
  int v193; // r3
  char v194; // r8
  char v195; // t1
  void (__fastcall *v196)(int, int, int); // r3
  int v197; // r2
  int v198; // r1
  char v199; // r5
  int v200; // r3
  char *v201; // r5
  int v202; // r1
  char *v203; // r7
  int v204; // r3
  char v205; // r6
  char v206; // t1
  int (__fastcall *v207)(int, int, int); // r3
  int v208; // r2
  int v209; // r1
  char *v210; // r7
  int v211; // r3
  char v212; // r8
  char v213; // t1
  void (__fastcall *v214)(int, int, int); // r3
  int v215; // r2
  _DWORD *v216; // r2
  unsigned int v217; // r7
  int v218; // r2
  int v219; // r1
  int v220; // r2
  int v221; // r3
  int v222; // r1
  _DWORD *v223; // r3
  _DWORD *v224; // r12
  int v225; // r9
  int v226; // r7
  int v227; // r8
  int v228; // r2
  unsigned int v229; // r1
  char *v230; // r8
  int v231; // r7
  char v232; // r9
  char v233; // t1
  void (__fastcall *v234)(int, int, _DWORD); // r3
  int v235; // r2
  int v236; // r1
  int v237; // r2
  int v238; // r1
  char *v239; // r5
  int v240; // r3
  char v241; // r6
  char v242; // t1
  int (__fastcall *v243)(int, int, int); // r3
  int v244; // r2
  int v245; // r2
  int v246; // r3
  bool v247; // zf
  char *v248; // r11
  unsigned int v249; // r7
  unsigned int *v250; // r12
  int v251; // r8
  _OWORD *v252; // r9
  unsigned int v254; // r1
  unsigned int v255; // r2
  unsigned int v256; // r3
  char *v257; // r8
  int v258; // r3
  unsigned int v259; // r6
  int v260; // r1
  char *v261; // r6
  int v262; // r3
  char v263; // r7
  char v264; // t1
  void (__fastcall *v265)(int, int, int); // r3
  int v266; // r2
  int v267; // r1
  char *v268; // r7
  int v269; // r3
  char v270; // r8
  char v271; // t1
  void (__fastcall *v272)(int, int, int); // r3
  int v273; // r2
  int v274; // r1
  char *v275; // r7
  int v276; // r3
  char v277; // r8
  char v278; // t1
  void (__fastcall *v279)(int, int, int); // r3
  int v280; // r2
  int v281; // r1
  char *v282; // r7
  int v283; // r3
  char v284; // r8
  char v285; // t1
  void (__fastcall *v286)(int, int, int); // r3
  int v287; // r2
  int v288; // r1
  char *v289; // r7
  int v290; // r3
  char v291; // r8
  char v292; // t1
  void (__fastcall *v293)(int, int, int); // r3
  int v294; // r2
  int v295; // r9
  int v296; // r8
  int v297; // r1
  char *v298; // r5
  int v299; // r3
  char v300; // r7
  char v301; // t1
  int (__fastcall *v302)(int, int, int); // r3
  int v303; // r2
  int v304; // r1
  char *v305; // r7
  int v306; // r3
  char v307; // r8
  char v308; // t1
  void (__fastcall *v309)(int, int, int); // r3
  int v310; // r2
  int v311; // r1
  char *v312; // r7
  int v313; // r3
  char v314; // r8
  char v315; // t1
  void (__fastcall *v316)(int, int, int); // r3
  int v317; // r2
  int v318; // r1
  char *v319; // r7
  int v320; // r3
  char v321; // r8
  char v322; // t1
  void (__fastcall *v323)(int, int, int); // r3
  int v324; // r2
  int v325; // r7
  char *v326; // r5
  int v327; // r9
  int v328; // r1
  int v329; // r3
  char v330; // r6
  char v331; // t1
  int (__fastcall *v332)(int, int, int); // r3
  int v333; // r2
  int v334; // r2
  int v335; // r5
  int *v336; // t0
  int v337; // r1
  int v338; // r2
  int v339; // r0
  int v340; // r1
  int v341; // r2
  int v342; // r6
  int *v343; // r3
  int v344; // r7
  int v345; // r8
  int v346; // r1
  int v347; // r3
  char v348; // r5
  int (__fastcall *v349)(int, int, int); // r3
  int v350; // r2
  _DWORD *v351; // r1
  int v352; // r3
  int v353; // r1
  int v354; // r1
  int v355; // r2
  int v356; // r3
  char *v357; // r5
  int v358; // r1
  char *v359; // r7
  char v360; // r6
  char v361; // t1
  int (__fastcall *v362)(int, int, int); // r3
  int v363; // r2
  int v364; // r1
  int v365; // r1
  int v366; // r2
  _DWORD *v367; // r7
  char *v368; // r7
  int v369; // r1
  int v370; // r3
  char v371; // r8
  char v372; // t1
  void (__fastcall *v373)(int, int, int); // r3
  int v374; // r2
  char *v375; // r6
  int v376; // r1
  int v377; // r3
  char v378; // r7
  char v379; // t1
  void (__fastcall *v380)(int, int, int); // r3
  int v381; // r2
  int v382; // r3
  char *v383; // r5
  int v384; // r1
  char *v385; // r7
  char v386; // r6
  char v387; // t1
  int (__fastcall *v388)(int, int, int); // r3
  int v389; // r2
  int v390; // r1
  char *v391; // r5
  int v392; // r1
  char *v393; // r7
  int v394; // r3
  char v395; // r6
  char v396; // t1
  int (__fastcall *v397)(int, int, int); // r3
  int v398; // r2
  int v399; // r1
  int v400; // r2
  char *v401; // r7
  int v402; // r1
  int v403; // r3
  char v404; // r8
  char v405; // t1
  void (__fastcall *v406)(int, int, int); // r3
  int v407; // r2
  int v408; // r1
  int v409; // r2
  int v410; // r2
  int v411; // r5
  int v412; // r7
  int v413; // r8
  int v414; // r5
  int v415; // r1
  int v416; // r3
  char v417; // r6
  int (__fastcall *v418)(int, int, int); // r3
  int v419; // r2
  int v420; // r1
  char *v421; // r5
  int v422; // r3
  char v423; // r6
  char v424; // t1
  void (__fastcall *v425)(int, int, int); // r3
  int v426; // r2
  int v427; // r3
  char *v428; // r5
  int v429; // r1
  char *v430; // r7
  char v431; // r6
  char v432; // t1
  int (__fastcall *v433)(int, int, int); // r3
  int v434; // r2
  int v435; // r1
  __int16 v436; // r8
  char *v437; // r5
  int v438; // r3
  char v439; // r6
  char v440; // t1
  int (__fastcall *v441)(int, int, int); // r3
  int v442; // r2
  int v443; // r2
  char **v444; // r3
  int v445; // r0
  int v446; // r2
  int v447; // r8
  const char *v448; // r7
  _DWORD *v449; // r3
  int v450; // r3
  int v451; // r1
  char *v452; // r7
  int v453; // r3
  char v454; // r8
  char v455; // t1
  int (__fastcall *v456)(int, int, int); // r3
  int v457; // r2
  unsigned int v458; // r6
  int v459; // r2
  int v460; // r1
  const char *v461; // r8
  int v462; // r0
  int v463; // r3
  int v464; // r7
  int v465; // r2
  int v466; // r1
  int v467; // r2
  int v468; // r1
  int v469; // r2
  int v470; // r3
  void (__fastcall *v471)(unsigned int, int, _DWORD); // r3
  unsigned __int8 *v472; // r6
  unsigned int v473; // r7
  int v474; // r1
  int v475; // r3
  int v476; // r5
  int (__fastcall *v477)(int); // r3
  int (__fastcall *v478)(int); // r3
  void (__fastcall *v479)(int, int, int); // r3
  int v480; // r2
  int (__fastcall *v481)(int); // r3
  int (__fastcall *v482)(int); // r3
  int v483; // r2
  int (__fastcall *v484)(int, int, int); // r3
  int (__fastcall *v485)(int); // r3
  int v486; // r2
  int (__fastcall *v487)(int, int, int); // r3
  int v488; // r1
  char *v489; // r5
  int v490; // r3
  char v491; // r8
  char v492; // t1
  void (__fastcall *v493)(int, int, int); // r3
  int v494; // r2
  size_t v495; // r0
  int v496; // r1
  char *v497; // r5
  char *v498; // r10
  int v499; // r3
  char v500; // r8
  char v501; // t1
  void (__fastcall *v502)(int, int, int); // r3
  int v503; // r2
  char *v504; // r5
  int v505; // r3
  char v506; // r8
  char v507; // t1
  void (__fastcall *v508)(int, int, int); // r3
  int v509; // r2
  int (*v510)(void); // r3
  int (__fastcall *v511)(int); // r3
  int v512; // r2
  void (__fastcall *v513)(int, int, int); // r3
  int v514; // r12
  int v515; // r2
  void (__fastcall *v516)(unsigned int); // r3
  _DWORD *v517; // r8
  int v518; // r3
  void (__fastcall *v519)(int, int, int); // r3
  int v520; // r2
  int v521; // r3
  int v522; // r2
  int v523; // r3
  int v524; // r3
  int v525; // r3
  void (__fastcall *v526)(int, int, _DWORD); // r3
  char v527; // r1
  void (__fastcall *v528)(int); // r3
  int v529; // r2
  int (__fastcall *v530)(int, int, int); // r3
  void (__fastcall *v531)(int); // r3
  void (*v532)(void); // r3
  int v533; // r2
  int (__fastcall *v534)(int, int, int); // r3
  int (__fastcall *v535)(int); // r3
  void (__fastcall *v536)(int); // r3
  unsigned __int8 *v537; // r3
  unsigned __int8 *v538; // r9
  int v539; // t1
  int v540; // r2
  unsigned int v541; // r12
  int (__fastcall *v542)(int); // r3
  void (__fastcall *v543)(int); // r3
  void (__fastcall *v544)(int); // r3
  void (__fastcall *v545)(int); // r3
  void (__fastcall *v546)(int, int, int); // r3
  int v547; // r2
  int v548; // r3
  int v549; // r1
  char v550; // r5
  int (__fastcall *v551)(int, int, _DWORD); // r3
  int v552; // r3
  int v553; // [sp+8h] [bp-78h]
  _DWORD *v554; // [sp+Ch] [bp-74h]
  int v555; // [sp+10h] [bp-70h] BYREF
  _DWORD *v556; // [sp+14h] [bp-6Ch] BYREF
  char s[4]; // [sp+18h] [bp-68h] BYREF
  _DWORD *v558; // [sp+1Ch] [bp-64h]
  int v559; // [sp+20h] [bp-60h]
  int v560; // [sp+24h] [bp-5Ch]
  _OWORD v561[2]; // [sp+58h] [bp-28h] BYREF

  v3 = *a3;
  v4 = a3;
  v5 = result;
  v6 = (_DWORD *)a2;
  switch ( *a3 )
  {
    case 0:
      v149 = a2 & 4;
      if ( (a2 & 4) != 0 )
      {
        v472 = (unsigned __int8 *)a3[1];
        v473 = (unsigned int)&v472[a3[2]];
        if ( (unsigned int)v472 >= v473 )
          return result;
LABEL_477:
        v476 = *v472;
        if ( (int)(v473 - (_DWORD)v472) <= 3 || v476 != 95 || v472[1] != 95 )
          goto LABEL_472;
        if ( v472[2] != 85 || (v537 = v472 + 3, v473 <= (unsigned int)(v472 + 3)) )
        {
          LOBYTE(v476) = v472[1];
          goto LABEL_472;
        }
        result = 0;
        while ( 1 )
        {
          v538 = v537;
          v539 = *v537++;
          v476 = v539;
          v540 = v539 - 48;
          v541 = (unsigned __int8)(v539 - 65);
          if ( (unsigned __int8)(v539 - 48) > 9u )
          {
            v540 = v476 - 55;
            if ( v541 > 5 )
            {
              if ( (unsigned __int8)(v476 - 97) > 5u )
              {
                if ( v473 > (unsigned int)v538 && v476 == 95 )
                {
                  if ( result <= 0xFF )
                  {
                    v549 = *(_DWORD *)(v5 + 256);
                    v550 = result;
                    if ( v549 == 255 )
                    {
                      v551 = *(int (__fastcall **)(int, int, _DWORD))(v5 + 264);
                      *(_BYTE *)(v5 + 255) = 0;
                      result = v551(v5, 255, *(_DWORD *)(v5 + 268));
                      v549 = 0;
                      v552 = *(_DWORD *)(v5 + 288) + 1;
                      *(_DWORD *)(v5 + 256) = 0;
                      *(_DWORD *)(v5 + 288) = v552;
                    }
                    *(_DWORD *)(v5 + 256) = v549 + 1;
                    v472 = v538;
                    *(_BYTE *)(v5 + v549) = v550;
                    *(_BYTE *)(v5 + 260) = v550;
                    goto LABEL_476;
                  }
                }
                else
                {
LABEL_578:
                  LOBYTE(v476) = 95;
                }
LABEL_472:
                v474 = *(_DWORD *)(v5 + 256);
                if ( v474 == 255 )
                {
                  v477 = *(int (__fastcall **)(int))(v5 + 264);
                  *(_BYTE *)(v5 + 255) = 0;
                  result = v477(v5);
                  v475 = 1;
                  v474 = 0;
                  ++*(_DWORD *)(v5 + 288);
                }
                else
                {
                  v475 = v474 + 1;
                }
                *(_DWORD *)(v5 + 256) = v475;
                *(_BYTE *)(v5 + v474) = v476;
                *(_BYTE *)(v5 + 260) = v476;
LABEL_476:
                if ( v473 <= (unsigned int)++v472 )
                  return result;
                goto LABEL_477;
              }
              v540 = v476 - 87;
            }
          }
          result = v540 + 16 * result;
          if ( v537 == (unsigned __int8 *)v473 )
            goto LABEL_578;
        }
      }
      v150 = a3[2];
      v151 = a3[1];
      if ( v150 )
      {
        v152 = *(_DWORD *)(result + 256);
        do
        {
          v153 = v152 + 1;
          v154 = *(_BYTE *)(v151 + v149);
          if ( v152 == 255 )
          {
            v155 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v156 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v155(v5, 255, v156);
            v153 = 1;
            v152 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          ++v149;
          *(_DWORD *)(v5 + 256) = v153;
          *(_BYTE *)(v5 + v152) = v154;
          v152 = v153;
          *(_BYTE *)(v5 + 260) = v154;
        }
        while ( v150 != v149 );
      }
      return result;
    case 1:
    case 2:
      sub_398D4C(result, a2, a3[1]);
      if ( ((unsigned __int8)v6 & 4) != 0 )
      {
        v365 = *(_DWORD *)(v5 + 256);
        if ( v365 == 255 )
        {
          v528 = *(void (__fastcall **)(int))(v5 + 264);
          *(_BYTE *)(v5 + 255) = 0;
          v528(v5);
          v365 = 0;
          v366 = 1;
          ++*(_DWORD *)(v5 + 288);
        }
        else
        {
          v366 = v365 + 1;
        }
        *(_DWORD *)(v5 + 256) = v366;
        *(_BYTE *)(v5 + v365) = 46;
        *(_BYTE *)(v5 + 260) = 46;
      }
      else
      {
        v142 = *(_DWORD *)(v5 + 256);
        v143 = &algn_3B8D56[1];
        do
        {
          v144 = v142 + 1;
          v146 = *++v143;
          v145 = v146;
          if ( v142 == 255 )
          {
            v147 = *(void (__fastcall **)(int, int, int))(v5 + 264);
            v148 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            v147(v5, 255, v148);
            v144 = 1;
            v142 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v144;
          *(_BYTE *)(v5 + v142) = v145;
          v142 = v144;
          *(_BYTE *)(v5 + 260) = v145;
        }
        while ( v143 != ":" );
      }
      v367 = (_DWORD *)v4[2];
      if ( *v367 == 69 )
      {
        v488 = *(_DWORD *)(v5 + 256);
        v489 = &algn_3B8D5B;
        do
        {
          v490 = v488 + 1;
          v492 = *++v489;
          v491 = v492;
          if ( v488 == 255 )
          {
            v493 = *(void (__fastcall **)(int, int, int))(v5 + 264);
            v494 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            v493(v5, 255, v494);
            v490 = 1;
            v488 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v490;
          *(_BYTE *)(v5 + v488) = v491;
          v488 = v490;
          *(_BYTE *)(v5 + 260) = v491;
        }
        while ( v489 != "#" );
        sprintf(s, "%ld", v367[2] + 1);
        v495 = strlen(s);
        if ( v495 )
        {
          v497 = (char *)&v556 + 3;
          v496 = *(_DWORD *)(v5 + 256);
          v498 = &s[v495 - 1];
          do
          {
            v499 = v496 + 1;
            v501 = *++v497;
            v500 = v501;
            if ( v496 == 255 )
            {
              v502 = *(void (__fastcall **)(int, int, int))(v5 + 264);
              v503 = *(_DWORD *)(v5 + 268);
              *(_BYTE *)(v5 + 255) = 0;
              v502(v5, 255, v503);
              v499 = 1;
              v496 = 0;
              ++*(_DWORD *)(v5 + 288);
            }
            *(_DWORD *)(v5 + 256) = v499;
            *(_BYTE *)(v5 + v496) = v500;
            v496 = v499;
            *(_BYTE *)(v5 + 260) = v500;
          }
          while ( v497 != v498 );
        }
        else
        {
          v496 = *(_DWORD *)(v5 + 256);
        }
        v504 = &algn_3B8D6A[1];
        do
        {
          v505 = v496 + 1;
          v507 = *++v504;
          v506 = v507;
          if ( v496 == 255 )
          {
            v508 = *(void (__fastcall **)(int, int, int))(v5 + 264);
            v509 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            v508(v5, 255, v509);
            v505 = 1;
            v496 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v505;
          *(_BYTE *)(v5 + v496) = v506;
          v496 = v505;
          *(_BYTE *)(v5 + 260) = v506;
        }
        while ( v504 != ":" );
        v367 = (_DWORD *)v367[1];
      }
      return sub_398D4C(v5, v6, v367);
    case 3:
      v128 = 0;
      result = *(_DWORD *)(result + 276);
      *(_DWORD *)(v5 + 276) = 0;
      v129 = (_DWORD *)v4[1];
      v553 = result;
      if ( !v129 )
        goto LABEL_546;
      v130 = *(_DWORD *)(v5 + 272);
      v131 = 0;
      result = 0;
      v132 = s;
      while ( 2 )
      {
        v133 = *v129;
        *(_DWORD *)v132 = v128;
        *(_DWORD *)(v5 + 276) = v132;
        *((_DWORD *)v132 + 1) = v129;
        *((_DWORD *)v132 + 2) = 0;
        *((_DWORD *)v132 + 3) = v130;
        ++v131;
        v128 = v132;
        if ( (unsigned int)(v133 - 28) <= 4 )
        {
          v129 = (_DWORD *)v129[1];
          if ( v129 )
          {
            v132 += 16;
            if ( v131 == 4 )
            {
              *(_DWORD *)(v5 + 280) = 1;
              return result;
            }
            continue;
          }
LABEL_546:
          *(_DWORD *)(v5 + 280) = 1;
        }
        else
        {
          if ( v133 == 4 )
          {
            v555 = v130;
            v556 = v129;
            *(_DWORD *)(v5 + 272) = &v555;
          }
          else if ( v133 == 2 )
          {
            v134 = (int *)v129[2];
            v135 = *v134;
            if ( *v134 == 69 )
            {
              v134 = (int *)v134[1];
              v135 = *v134;
            }
            if ( (unsigned int)(v135 - 28) <= 4 )
            {
              if ( v131 == 4 )
              {
LABEL_570:
                *(_DWORD *)(v5 + 280) = 1;
                return result;
              }
              v554 = v129;
              v136 = &s[16 * v131];
              v137 = v136;
              while ( 1 )
              {
                result = *((_DWORD *)v136 - 4);
                v138 = *((_DWORD *)v136 - 3);
                v139 = *((_DWORD *)v136 - 2);
                v140 = *((_DWORD *)v136 - 1);
                *v137 = result;
                v137[1] = v138;
                v137[2] = v139;
                v137[3] = v140;
                *v137 = v137 - 4;
                *(_DWORD *)(v5 + 276) = v137;
                *((_DWORD *)v136 - 2) = 0;
                *((_DWORD *)v136 - 1) = v130;
                *((_DWORD *)v136 - 3) = v134;
                v134 = (int *)v134[1];
                ++v131;
                v136 += 16;
                if ( (unsigned int)(*v134 - 28) > 4 )
                  break;
                v137 += 4;
                if ( v131 == 4 )
                  goto LABEL_570;
              }
              v129 = v554;
            }
          }
          sub_398D4C(v5, v6, v4[2]);
          if ( *v129 == 4 )
            *(_DWORD *)(v5 + 272) = v555;
          if ( v131 )
          {
            v141 = &s[16 * v131];
            do
            {
              --v131;
              if ( !*((_DWORD *)v141 - 2) )
              {
                v523 = *(_DWORD *)(v5 + 256);
                if ( v523 == 255 )
                {
                  v546 = *(void (__fastcall **)(int, int, int))(v5 + 264);
                  v547 = *(_DWORD *)(v5 + 268);
                  *(_BYTE *)(v5 + 255) = 0;
                  v546(v5, 255, v547);
                  v523 = 0;
                  ++*(_DWORD *)(v5 + 288);
                }
                *(_DWORD *)(v5 + 256) = v523 + 1;
                *(_BYTE *)(v5 + v523) = 32;
                *(_BYTE *)(v5 + 260) = 32;
                sub_398D6C(v5, v6, *((_DWORD *)v141 - 3));
              }
              v141 -= 16;
            }
            while ( v131 );
          }
          result = v553;
          *(_DWORD *)(v5 + 276) = v553;
        }
        return result;
      }
    case 4:
      v174 = *(_DWORD *)(result + 276);
      *(_DWORD *)(result + 276) = 0;
      v175 = a3[1];
      if ( (a2 & 4) != 0
        && !*(_DWORD *)v175
        && *(_DWORD *)(v175 + 8) == 6
        && !strncmp(*(const char **)(v175 + 4), "JArray", 6u) )
      {
        sub_398D4C(v5, v6, v4[2]);
        result = sub_395760(v5, "[]");
      }
      else
      {
        sub_398D4C(v5, v6, v175);
        if ( *(_BYTE *)(v5 + 260) == 60 )
        {
          if ( *(_DWORD *)(v5 + 256) == 255 )
          {
            v544 = *(void (__fastcall **)(int))(v5 + 264);
            *(_BYTE *)(v5 + 255) = 0;
            v544(v5);
            v522 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          else
          {
            v522 = *(_DWORD *)(v5 + 256);
          }
          *(_DWORD *)(v5 + 256) = v522 + 1;
          v176 = v522 + 1;
          *(_BYTE *)(v5 + v522) = 32;
          *(_BYTE *)(v5 + 260) = 32;
        }
        else
        {
          v176 = *(_DWORD *)(v5 + 256);
        }
        if ( v176 == 255 )
        {
          v512 = *(_DWORD *)(v5 + 268);
          v513 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          *(_BYTE *)(v5 + 255) = 0;
          v513(v5, 255, v512);
          v176 = 0;
          v177 = 1;
          ++*(_DWORD *)(v5 + 288);
        }
        else
        {
          v177 = v176 + 1;
        }
        *(_DWORD *)(v5 + 256) = v177;
        *(_BYTE *)(v5 + v176) = 60;
        *(_BYTE *)(v5 + 260) = 60;
        result = sub_398D4C(v5, v6, v4[2]);
        v178 = *(_DWORD *)(v5 + 256);
        if ( *(_BYTE *)(v5 + 260) == 62 )
        {
          if ( v178 == 255 )
          {
            v545 = *(void (__fastcall **)(int))(v5 + 264);
            *(_BYTE *)(v5 + 255) = 0;
            v545(v5);
            v521 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          else
          {
            v521 = *(_DWORD *)(v5 + 256);
          }
          result = v521 + 1;
          *(_DWORD *)(v5 + 256) = v521 + 1;
          v178 = v521 + 1;
          *(_BYTE *)(v5 + v521) = 32;
          *(_BYTE *)(v5 + 260) = 32;
        }
        if ( v178 == 255 )
        {
          v511 = *(int (__fastcall **)(int))(v5 + 264);
          *(_BYTE *)(v5 + 255) = 0;
          result = v511(v5);
          v178 = 0;
          v179 = 1;
          ++*(_DWORD *)(v5 + 288);
        }
        else
        {
          v179 = v178 + 1;
        }
        *(_DWORD *)(v5 + 256) = v179;
        *(_BYTE *)(v5 + v178) = 62;
        *(_BYTE *)(v5 + 260) = 62;
      }
      *(_DWORD *)(v5 + 276) = v174;
      return result;
    case 5:
      result = (unsigned int)sub_392A98(result, a3 + 1);
      v171 = (_DWORD *)result;
      if ( !result )
        goto LABEL_131;
      if ( *(_DWORD *)result != 47 )
        goto LABEL_127;
      v172 = *(_DWORD *)(v5 + 284);
      while ( v172 > 0 )
      {
        v171 = (_DWORD *)v171[2];
        --v172;
        if ( !v171 || *v171 != 47 )
          goto LABEL_131;
      }
      if ( !v172 )
      {
        v171 = (_DWORD *)v171[1];
        if ( v171 )
        {
LABEL_127:
          v173 = *(_DWORD **)(v5 + 272);
          *(_DWORD *)(v5 + 272) = *v173;
          result = sub_398D4C(v5, v6, v171);
          *(_DWORD *)(v5 + 272) = v173;
          return result;
        }
      }
LABEL_131:
      *(_DWORD *)(v5 + 280) = 1;
      return result;
    case 6:
      v183 = a3[1];
      if ( v183 )
      {
        v420 = *(_DWORD *)(result + 256);
        v421 = &algn_3B8F39[2];
        do
        {
          v422 = v420 + 1;
          v424 = *++v421;
          v423 = v424;
          if ( v420 == 255 )
          {
            v425 = *(void (__fastcall **)(int, int, int))(v5 + 264);
            v426 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            v425(v5, 255, v426);
            v422 = 1;
            v420 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v422;
          *(_BYTE *)(v5 + v420) = v423;
          v420 = v422;
          *(_BYTE *)(v5 + 260) = v423;
        }
        while ( v421 != "#" );
        sprintf(s, "%ld", v183);
        result = strlen(s);
        if ( result )
        {
          v428 = (char *)&v556 + 3;
          v429 = *(_DWORD *)(v5 + 256);
          v430 = &s[result - 1];
          do
          {
            v427 = v429 + 1;
            v432 = *++v428;
            v431 = v432;
            if ( v429 == 255 )
            {
              v433 = *(int (__fastcall **)(int, int, int))(v5 + 264);
              v434 = *(_DWORD *)(v5 + 268);
              *(_BYTE *)(v5 + 255) = 0;
              result = v433(v5, 255, v434);
              v427 = 1;
              v429 = 0;
              ++*(_DWORD *)(v5 + 288);
            }
            *(_DWORD *)(v5 + 256) = v427;
            *(_BYTE *)(v5 + v429) = v431;
            v429 = v427;
            *(_BYTE *)(v5 + 260) = v431;
          }
          while ( v428 != v430 );
        }
        else
        {
          v427 = *(_DWORD *)(v5 + 256);
        }
        if ( v427 == 255 )
        {
          v529 = *(_DWORD *)(v5 + 268);
          v530 = *(int (__fastcall **)(int, int, int))(v5 + 264);
          *(_BYTE *)(v5 + 255) = 0;
          result = v530(v5, 255, v529);
          v427 = 0;
          v435 = 1;
          ++*(_DWORD *)(v5 + 288);
        }
        else
        {
          v435 = v427 + 1;
        }
        *(_DWORD *)(v5 + 256) = v435;
        *(_BYTE *)(v5 + v427) = 125;
        *(_BYTE *)(v5 + 260) = 125;
      }
      else
      {
        v184 = *(_DWORD *)(result + 256);
        v185 = "";
        do
        {
          v186 = v184 + 1;
          v188 = *++v185;
          v187 = v188;
          if ( v184 == 255 )
          {
            v189 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v190 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v189(v5, 255, v190);
            v186 = 1;
            v184 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v186;
          *(_BYTE *)(v5 + v184) = v187;
          v184 = v186;
          *(_BYTE *)(v5 + 260) = v187;
        }
        while ( v185 != "s" );
      }
      return result;
    case 7:
      return sub_398D4C(result, a2, a3[2]);
    case 8:
      v125 = *(_DWORD *)(result + 256);
      if ( v125 == 255 )
      {
        v471 = *(void (__fastcall **)(unsigned int, int, _DWORD))(result + 264);
        *(_BYTE *)(result + 255) = 0;
        v471(result, 255, *(_DWORD *)(result + 268));
        v127 = 0;
        v126 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v126 = v125 + 1;
        v127 = v125;
      }
      *(_DWORD *)(v5 + 256) = v126;
      *(_BYTE *)(v5 + v127) = 126;
      *(_BYTE *)(v5 + 260) = 126;
      return sub_398D4C(v5, v6, v4[2]);
    case 9:
      v118 = *(_DWORD *)(result + 256);
      v119 = &algn_3B8D7B;
      do
      {
        v120 = v118 + 1;
        v122 = *++v119;
        v121 = v122;
        if ( v118 == 255 )
        {
          v123 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v124 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v123(v5, 255, v124);
          v120 = 1;
          v118 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v120;
        *(_BYTE *)(v5 + v118) = v121;
        v118 = v120;
        *(_BYTE *)(v5 + 260) = v121;
      }
      while ( v119 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 10:
      v111 = *(_DWORD *)(result + 256);
      v112 = "";
      do
      {
        v113 = v111 + 1;
        v115 = *++v112;
        v114 = v115;
        if ( v111 == 255 )
        {
          v116 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v117 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v116(v5, 255, v117);
          v113 = 1;
          v111 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v113;
        *(_BYTE *)(v5 + v111) = v114;
        v111 = v113;
        *(_BYTE *)(v5 + 260) = v114;
      }
      while ( v112 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 11:
      v104 = *(_DWORD *)(result + 256);
      v105 = &algn_3B8D91[2];
      do
      {
        v106 = v104 + 1;
        v108 = *++v105;
        v107 = v108;
        if ( v104 == 255 )
        {
          v109 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v110 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v109(v5, 255, v110);
          v106 = 1;
          v104 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v106;
        *(_BYTE *)(v5 + v104) = v107;
        v104 = v106;
        *(_BYTE *)(v5 + 260) = v107;
      }
      while ( v105 != " " );
      sub_398D4C(v5, v6, v4[1]);
      v401 = &algn_3B8DAD[2];
      v402 = *(_DWORD *)(v5 + 256);
      do
      {
        v403 = v402 + 1;
        v405 = *++v401;
        v404 = v405;
        if ( v402 == 255 )
        {
          v406 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v407 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v406(v5, 255, v407);
          v403 = 1;
          v402 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v403;
        *(_BYTE *)(v5 + v402) = v404;
        v402 = v403;
        *(_BYTE *)(v5 + 260) = v404;
      }
      while ( v401 != "-" );
      return sub_398D4C(v5, v6, v4[2]);
    case 12:
      v97 = *(_DWORD *)(result + 256);
      v98 = &algn_3B8DB5[2];
      do
      {
        v99 = v97 + 1;
        v101 = *++v98;
        v100 = v101;
        if ( v97 == 255 )
        {
          v102 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v103 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v102(v5, 255, v103);
          v99 = 1;
          v97 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v99;
        *(_BYTE *)(v5 + v97) = v100;
        v97 = v99;
        *(_BYTE *)(v5 + 260) = v100;
      }
      while ( v98 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 13:
      v90 = *(_DWORD *)(result + 256);
      v91 = &algn_3B8DC6[1];
      do
      {
        v92 = v90 + 1;
        v94 = *++v91;
        v93 = v94;
        if ( v90 == 255 )
        {
          v95 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v96 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v95(v5, 255, v96);
          v92 = 1;
          v90 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v92;
        *(_BYTE *)(v5 + v90) = v93;
        v90 = v92;
        *(_BYTE *)(v5 + 260) = v93;
      }
      while ( v91 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 14:
      v83 = *(_DWORD *)(result + 256);
      v84 = &algn_3B8DDB;
      do
      {
        v85 = v83 + 1;
        v87 = *++v84;
        v86 = v87;
        if ( v83 == 255 )
        {
          v88 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v89 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v88(v5, 255, v89);
          v85 = 1;
          v83 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v85;
        *(_BYTE *)(v5 + v83) = v86;
        v83 = v85;
        *(_BYTE *)(v5 + 260) = v86;
      }
      while ( v84 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 15:
      v76 = *(_DWORD *)(result + 256);
      v77 = &algn_3B8DED[2];
      do
      {
        v78 = v76 + 1;
        v80 = *++v77;
        v79 = v80;
        if ( v76 == 255 )
        {
          v81 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v82 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v81(v5, 255, v82);
          v78 = 1;
          v76 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v78;
        *(_BYTE *)(v5 + v76) = v79;
        v76 = v78;
        *(_BYTE *)(v5 + 260) = v79;
      }
      while ( v77 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 16:
      v69 = *(_DWORD *)(result + 256);
      v70 = "-virtual thunk to ";
      do
      {
        v71 = v69 + 1;
        v73 = *++v70;
        v72 = v73;
        if ( v69 == 255 )
        {
          v74 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v75 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v74(v5, 255, v75);
          v71 = 1;
          v69 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v71;
        *(_BYTE *)(v5 + v69) = v72;
        v69 = v71;
        *(_BYTE *)(v5 + 260) = v72;
      }
      while ( v70 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 17:
      v62 = *(_DWORD *)(result + 256);
      v63 = &algn_3B8E06[1];
      do
      {
        v64 = v62 + 1;
        v66 = *++v63;
        v65 = v66;
        if ( v62 == 255 )
        {
          v67 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v68 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v67(v5, 255, v68);
          v64 = 1;
          v62 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v64;
        *(_BYTE *)(v5 + v62) = v65;
        v62 = v64;
        *(_BYTE *)(v5 + 260) = v65;
      }
      while ( v63 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 18:
      v55 = *(_DWORD *)(result + 256);
      v56 = &algn_3B8E23;
      do
      {
        v57 = v55 + 1;
        v59 = *++v56;
        v58 = v59;
        if ( v55 == 255 )
        {
          v60 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v61 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v60(v5, 255, v61);
          v57 = 1;
          v55 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v57;
        *(_BYTE *)(v5 + v55) = v58;
        v55 = v57;
        *(_BYTE *)(v5 + 260) = v58;
      }
      while ( v56 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 19:
      v48 = *(_DWORD *)(result + 256);
      v49 = "";
      do
      {
        v50 = v48 + 1;
        v52 = *++v49;
        v51 = v52;
        if ( v48 == 255 )
        {
          v53 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v54 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v53(v5, 255, v54);
          v50 = 1;
          v48 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v50;
        *(_BYTE *)(v5 + v48) = v51;
        v48 = v50;
        *(_BYTE *)(v5 + 260) = v51;
      }
      while ( v49 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 20:
      v41 = *(_DWORD *)(result + 256);
      v42 = "";
      do
      {
        v43 = v41 + 1;
        v45 = *++v42;
        v44 = v45;
        if ( v41 == 255 )
        {
          v46 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v47 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v46(v5, 255, v47);
          v43 = 1;
          v41 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v43;
        *(_BYTE *)(v5 + v41) = v44;
        v41 = v43;
        *(_BYTE *)(v5 + 260) = v44;
      }
      while ( v42 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 21:
      v34 = *(_DWORD *)(result + 256);
      v35 = &algn_3B8E5F;
      do
      {
        v36 = v34 + 1;
        v38 = *++v35;
        v37 = v38;
        if ( v34 == 255 )
        {
          v39 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v40 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v39(v5, 255, v40);
          v36 = 1;
          v34 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v36;
        *(_BYTE *)(v5 + v34) = v37;
        v34 = v36;
        *(_BYTE *)(v5 + 260) = v37;
      }
      while ( v35 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 22:
      v27 = *(_DWORD *)(result + 256);
      v28 = &algn_3B8E7A[1];
      do
      {
        v29 = v27 + 1;
        v31 = *++v28;
        v30 = v31;
        if ( v27 == 255 )
        {
          v32 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v33 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v32(v5, 255, v33);
          v29 = 1;
          v27 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v29;
        *(_BYTE *)(v5 + v27) = v30;
        v27 = v29;
        *(_BYTE *)(v5 + 260) = v30;
      }
      while ( v28 != "#" );
      sub_398D4C(v5, v6, v4[2]);
      v368 = "n for ";
      v369 = *(_DWORD *)(v5 + 256);
      do
      {
        v370 = v369 + 1;
        v372 = *++v368;
        v371 = v372;
        if ( v369 == 255 )
        {
          v373 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v374 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v373(v5, 255, v374);
          v370 = 1;
          v369 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v370;
        *(_BYTE *)(v5 + v369) = v371;
        v369 = v370;
        *(_BYTE *)(v5 + 260) = v371;
      }
      while ( v368 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 23:
      v20 = *(_DWORD *)(result + 256);
      v21 = &algn_3B8E92[1];
      do
      {
        v22 = v20 + 1;
        v24 = *++v21;
        v23 = v24;
        if ( v20 == 255 )
        {
          v25 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v26 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v25(v5, 255, v26);
          v22 = 1;
          v20 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v22;
        *(_BYTE *)(v5 + v20) = v23;
        v20 = v22;
        *(_BYTE *)(v5 + 260) = v23;
      }
      while ( v21 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 24:
      v12 = a3[2];
      v13 = a3[1];
      if ( v12 )
      {
        v14 = 0;
        v15 = *(_DWORD *)(result + 256);
        do
        {
          v16 = v15 + 1;
          v17 = *(_BYTE *)(v13 + v14);
          if ( v15 == 255 )
          {
            v18 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v19 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v18(v5, 255, v19);
            v16 = 1;
            v15 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          ++v14;
          *(_DWORD *)(v5 + 256) = v16;
          *(_BYTE *)(v5 + v15) = v17;
          v15 = v16;
          *(_BYTE *)(v5 + 260) = v17;
        }
        while ( v12 != v14 );
      }
      return result;
    case 25:
    case 26:
    case 27:
      if ( !*(_DWORD *)(result + 276) )
        goto LABEL_15;
      v10 = *(int ***)(result + 276);
      while ( 1 )
      {
        if ( !v10[2] )
        {
          v11 = *v10[1];
          if ( (unsigned int)(v11 - 25) > 2 )
            goto LABEL_15;
          if ( v3 == v11 )
            return sub_398D4C(v5, v6, v4[1]);
        }
        v10 = (int **)*v10;
        if ( !v10 )
        {
LABEL_15:
          v7 = *(_DWORD *)(result + 276);
          goto LABEL_3;
        }
      }
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 37:
    case 38:
      goto LABEL_2;
    case 35:
    case 36:
      v351 = (_DWORD *)a3[1];
      v352 = *v351;
      if ( *v351 != 5 )
        goto LABEL_304;
      result = (unsigned int)sub_392A98(result, v351 + 1);
      v351 = (_DWORD *)result;
      if ( !result )
        goto LABEL_590;
      v352 = *(_DWORD *)result;
      if ( *(_DWORD *)result != 47 )
        goto LABEL_304;
      v518 = *(_DWORD *)(v5 + 284);
      while ( v518 > 0 )
      {
        v351 = (_DWORD *)v351[2];
        --v518;
        if ( !v351 || *v351 != 47 )
          goto LABEL_590;
      }
      if ( v518 || (v351 = (_DWORD *)v351[1]) == 0 )
      {
LABEL_590:
        *(_DWORD *)(v5 + 280) = 1;
        return result;
      }
      v352 = *v351;
LABEL_304:
      if ( v352 == 35 || *v4 == v352 )
      {
        v4 = v351;
        v7 = *(_DWORD *)(v5 + 276);
        goto LABEL_3;
      }
      if ( v352 != 36 )
      {
LABEL_2:
        v7 = *(_DWORD *)(v5 + 276);
LABEL_3:
        v8 = *(_DWORD *)(v5 + 272);
        *(_DWORD *)s = v7;
        v558 = v4;
        v559 = 0;
        *(_DWORD *)(v5 + 276) = s;
        v560 = v8;
LABEL_4:
        v9 = v4[1];
        goto LABEL_5;
      }
      v9 = v351[1];
      v353 = *(_DWORD *)(v5 + 272);
      *(_DWORD *)s = *(_DWORD *)(v5 + 276);
      v558 = v4;
      v559 = 0;
      *(_DWORD *)(v5 + 276) = s;
      v560 = v353;
      if ( !v9 )
        goto LABEL_4;
LABEL_5:
      result = sub_398D4C(v5, v6, v9);
      if ( !v559 )
        result = sub_398D6C(v5, v6, v4);
      *(_DWORD *)(v5 + 276) = *(_DWORD *)s;
      return result;
    case 39:
      v342 = a2 & 4;
      v343 = (int *)a3[1];
      if ( (a2 & 4) != 0 )
      {
        v412 = v343[3];
        v413 = v343[2];
        if ( v412 )
        {
          v414 = 0;
          v415 = *(_DWORD *)(result + 256);
          do
          {
            v416 = v415 + 1;
            v417 = *(_BYTE *)(v413 + v414);
            if ( v415 == 255 )
            {
              v418 = *(int (__fastcall **)(int, int, int))(v5 + 264);
              v419 = *(_DWORD *)(v5 + 268);
              *(_BYTE *)(v5 + 255) = 0;
              result = v418(v5, 255, v419);
              v416 = 1;
              v415 = 0;
              ++*(_DWORD *)(v5 + 288);
            }
            ++v414;
            *(_DWORD *)(v5 + 256) = v416;
            *(_BYTE *)(v5 + v415) = v417;
            v415 = v416;
            *(_BYTE *)(v5 + 260) = v417;
          }
          while ( v412 != v414 );
        }
      }
      else
      {
        v344 = v343[1];
        v345 = *v343;
        if ( v344 )
        {
          v346 = *(_DWORD *)(result + 256);
          do
          {
            v347 = v346 + 1;
            v348 = *(_BYTE *)(v345 + v342);
            if ( v346 == 255 )
            {
              v349 = *(int (__fastcall **)(int, int, int))(v5 + 264);
              v350 = *(_DWORD *)(v5 + 268);
              *(_BYTE *)(v5 + 255) = 0;
              result = v349(v5, 255, v350);
              v347 = 1;
              v346 = 0;
              ++*(_DWORD *)(v5 + 288);
            }
            ++v342;
            *(_DWORD *)(v5 + 256) = v347;
            *(_BYTE *)(v5 + v346) = v348;
            v346 = v347;
            *(_BYTE *)(v5 + 260) = v348;
          }
          while ( v344 != v342 );
        }
      }
      return result;
    case 40:
      return sub_398D4C(result, a2, a3[1]);
    case 41:
      if ( (a2 & 0x20) == 0 )
      {
        if ( a3[1] )
        {
          v259 = a2 & 0xFFFFFF9F;
          if ( (a2 & 0x40) == 0 )
          {
            *(_DWORD *)s = *(_DWORD *)(result + 276);
            v514 = *(_DWORD *)(result + 272);
            *(_DWORD *)(result + 276) = s;
            v515 = a3[1];
            v559 = 0;
            v558 = v4;
            v560 = v514;
            result = sub_398D4C(result, v259, v515);
            v247 = v559 == 0;
            *(_DWORD *)(v5 + 276) = *(_DWORD *)s;
            if ( !v247 )
              return result;
            sub_3926BC(v5, 32);
          }
        }
        else
        {
          v259 = a2 & 0xFFFFFF9F;
        }
        return sub_399AE0(v5, v259, v4 + 2, *(_DWORD *)(v5 + 276));
      }
      v458 = a2 & 0xFFFFFF9F;
      result = sub_399AE0(result, a2 & 0xFFFFFF9F, a3 + 2, *(_DWORD *)(result + 276));
      v459 = v4[1];
      if ( v459 )
        return sub_398D4C(v5, v458, v459);
      return result;
    case 42:
      v553 = *(_DWORD *)(result + 276);
      v246 = *(_DWORD *)(result + 272);
      v247 = v553 == 0;
      *(_DWORD *)s = v553;
      result = (unsigned int)s;
      v558 = a3;
      *(_DWORD *)(v5 + 276) = s;
      v248 = s;
      v559 = 0;
      v560 = v246;
      if ( !v247 && (unsigned int)(**(_DWORD **)(v553 + 4) - 25) <= 2 )
      {
        v249 = 1;
        v250 = (unsigned int *)v553;
        v554 = (_DWORD *)a2;
        while ( 1 )
        {
          v251 = 16 * v249;
          v252 = &v561[v249];
          if ( !v250[2] )
          {
            if ( v249++ > 3 )
            {
              *(_DWORD *)(v5 + 280) = 1;
              return result;
            }
            result = *v250;
            v254 = v250[1];
            v255 = v250[2];
            v256 = v250[3];
            *((_DWORD *)v252 - 16) = *v250;
            *((_DWORD *)v252 - 15) = v254;
            *((_DWORD *)v252 - 14) = v255;
            *((_DWORD *)v252 - 13) = v256;
            *((_DWORD *)v252 - 16) = v248;
            v248 = &s[v251];
            *(_DWORD *)(v5 + 276) = &s[v251];
            v250[2] = 1;
          }
          v250 = (unsigned int *)*v250;
          if ( !v250 || (unsigned int)(*(_DWORD *)v250[1] - 25) > 2 )
          {
            v6 = v554;
            sub_398D4C(v5, v554, v4[2]);
            result = v553;
            v247 = v559 == 0;
            *(_DWORD *)(v5 + 276) = v553;
            if ( !v247 )
              return result;
            if ( v249 == 1 )
            {
              v258 = v553;
            }
            else
            {
              v257 = &s[16 * v249];
              do
              {
                --v249;
                sub_398D6C(v5, v6, *((_DWORD *)v257 - 3));
                v257 -= 16;
              }
              while ( v249 != 1 );
              v258 = *(_DWORD *)(v5 + 276);
            }
            return sub_39987C(v5, v6, v4 + 1, v258);
          }
        }
      }
      sub_398D4C(v5, a2, a3[2]);
      result = v553;
      v247 = v559 == 0;
      *(_DWORD *)(v5 + 276) = v553;
      if ( v247 )
      {
        v258 = result;
        return sub_39987C(v5, v6, v4 + 1, v258);
      }
      return result;
    case 43:
    case 45:
      *(_DWORD *)s = *(_DWORD *)(result + 276);
      *(_DWORD *)(result + 276) = s;
      v245 = a3[2];
      v560 = *(_DWORD *)(result + 272);
      v558 = v4;
      v559 = 0;
      result = sub_398D4C(result, a2, v245);
      if ( !v559 )
        result = sub_398D6C(v5, v6, v4);
      *(_DWORD *)(v5 + 276) = *(_DWORD *)s;
      return result;
    case 44:
      if ( *((_WORD *)a3 + 5) )
      {
        v451 = *(_DWORD *)(result + 256);
        v452 = &algn_3B8EC3;
        do
        {
          v453 = v451 + 1;
          v455 = *++v452;
          v454 = v455;
          if ( v451 == 255 )
          {
            v456 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v457 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v456(v5, 255, v457);
            v453 = 1;
            v451 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v453;
          *(_BYTE *)(v5 + v451) = v454;
          v451 = v453;
          *(_BYTE *)(v5 + 260) = v454;
        }
        while ( v452 != " " );
      }
      v235 = v4[1];
      if ( *(char ***)(v235 + 4) == &off_3D11D0 )
      {
        v238 = *(_DWORD *)(v5 + 256);
      }
      else
      {
        sub_398D4C(v5, v6, v235);
        v236 = *(_DWORD *)(v5 + 256);
        if ( v236 == 255 )
        {
          v519 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v520 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v519(v5, 255, v520);
          result = 0;
          v237 = 1;
          ++*(_DWORD *)(v5 + 288);
        }
        else
        {
          v237 = v236 + 1;
          result = *(_DWORD *)(v5 + 256);
        }
        v238 = v237;
        *(_DWORD *)(v5 + 256) = v237;
        *(_BYTE *)(v5 + result) = 32;
        *(_BYTE *)(v5 + 260) = 32;
      }
      if ( *((_WORD *)v4 + 4) )
      {
        v239 = &algn_3B8ECA[1];
        do
        {
          v240 = v238 + 1;
          v242 = *++v239;
          v241 = v242;
          if ( v238 == 255 )
          {
            v243 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v244 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v243(v5, 255, v244);
            v240 = 1;
            v238 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v240;
          *(_BYTE *)(v5 + v238) = v241;
          v238 = v240;
          *(_BYTE *)(v5 + 260) = v241;
        }
        while ( v239 != "m" );
      }
      else
      {
        v436 = *((_WORD *)v4 + 4);
        v437 = &algn_3B8ED3;
        do
        {
          v438 = v238 + 1;
          v440 = *++v437;
          v439 = v440;
          if ( v238 == 255 )
          {
            v441 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v442 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = v436;
            result = v441(v5, 255, v442);
            v438 = 1;
            v238 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v438;
          *(_BYTE *)(v5 + v238) = v439;
          v238 = v438;
          *(_BYTE *)(v5 + 260) = v439;
        }
        while ( v437 != "t" );
      }
      return result;
    case 46:
    case 47:
      v228 = a3[1];
      if ( v228 )
        result = sub_398D4C(result, a2, v228);
      if ( v4[2] )
      {
        v229 = *(_DWORD *)(v5 + 256);
        if ( v229 > 0xFD )
        {
          *(_BYTE *)(v5 + v229) = 0;
          (*(void (__fastcall **)(int))(v5 + 264))(v5);
          v470 = *(_DWORD *)(v5 + 288);
          *(_DWORD *)(v5 + 256) = 0;
          v229 = 0;
          *(_DWORD *)(v5 + 288) = v470 + 1;
        }
        v230 = &algn_3B5452[1];
        do
        {
          v231 = v229 + 1;
          v233 = *++v230;
          v232 = v233;
          if ( v229 == 255 )
          {
            v234 = *(void (__fastcall **)(int, int, _DWORD))(v5 + 264);
            *(_BYTE *)(v5 + 255) = 0;
            v234(v5, 255, *(_DWORD *)(v5 + 268));
            v231 = 1;
            v229 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v231;
          *(_BYTE *)(v5 + v229) = v232;
          v229 = v231;
          *(_BYTE *)(v5 + 260) = v232;
        }
        while ( v230 != " " );
        v410 = v4[2];
        v411 = *(_DWORD *)(v5 + 288);
        result = sub_398D4C(v5, v6, v410);
        if ( v411 == *(_DWORD *)(v5 + 288) && *(_DWORD *)(v5 + 256) == v231 )
          *(_DWORD *)(v5 + 256) = v231 - 2;
      }
      return result;
    case 48:
      v336 = a3 + 1;
      v334 = a3[1];
      v335 = v336[1];
      if ( v334 )
        sub_398D4C(result, a2, v334);
      v337 = *(_DWORD *)(v5 + 256);
      if ( v337 == 255 )
      {
        v479 = *(void (__fastcall **)(int, int, int))(v5 + 264);
        v480 = *(_DWORD *)(v5 + 268);
        *(_BYTE *)(v5 + 255) = 0;
        v479(v5, 255, v480);
        v339 = 0;
        v338 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v338 = v337 + 1;
        v339 = *(_DWORD *)(v5 + 256);
      }
      *(_DWORD *)(v5 + 256) = v338;
      *(_BYTE *)(v5 + v339) = 123;
      *(_BYTE *)(v5 + 260) = 123;
      result = sub_398D4C(v5, v6, v335);
      v340 = *(_DWORD *)(v5 + 256);
      if ( v340 == 255 )
      {
        v478 = *(int (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v478(v5);
        v340 = 0;
        v341 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v341 = v340 + 1;
      }
      *(_DWORD *)(v5 + 256) = v341;
      *(_BYTE *)(v5 + v340) = 125;
      *(_BYTE *)(v5 + 260) = 125;
      return result;
    case 49:
      v325 = a3[1];
      v326 = &algn_3B8EDB;
      v327 = *(_DWORD *)(v325 + 8);
      v328 = *(_DWORD *)(result + 256);
      do
      {
        v329 = v328 + 1;
        v331 = *++v326;
        v330 = v331;
        if ( v328 == 255 )
        {
          v332 = *(int (__fastcall **)(int, int, int))(v5 + 264);
          v333 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          result = v332(v5, 255, v333);
          v329 = 1;
          v328 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v329;
        *(_BYTE *)(v5 + v328) = v330;
        v328 = v329;
        *(_BYTE *)(v5 + 260) = v330;
      }
      while ( v326 != "r" );
      v391 = *(char **)(v325 + 4);
      if ( (unsigned __int8)(*v391 - 97) <= 0x19u )
      {
        if ( v329 == 255 )
        {
          v533 = *(_DWORD *)(v5 + 268);
          v534 = *(int (__fastcall **)(int, int, int))(v5 + 264);
          *(_BYTE *)(v5 + 255) = 0;
          result = v534(v5, 255, v533);
          v329 = 0;
          v460 = 1;
          ++*(_DWORD *)(v5 + 288);
        }
        else
        {
          v460 = v329 + 1;
        }
        *(_DWORD *)(v5 + 256) = v460;
        *(_BYTE *)(v5 + v329) = 32;
        *(_BYTE *)(v5 + 260) = 32;
        v391 = *(char **)(v325 + 4);
      }
      if ( v391[v327 - 1] == 32 )
        --v327;
      if ( v327 )
      {
        v392 = *(_DWORD *)(v5 + 256);
        v393 = &v391[v327];
        do
        {
          v394 = v392 + 1;
          v396 = *v391++;
          v395 = v396;
          if ( v392 == 255 )
          {
            v397 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v398 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v397(v5, 255, v398);
            v394 = 1;
            v392 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v394;
          *(_BYTE *)(v5 + v392) = v395;
          v392 = v394;
          *(_BYTE *)(v5 + 260) = v395;
        }
        while ( v391 != v393 );
      }
      return result;
    case 50:
      v318 = *(_DWORD *)(result + 256);
      v319 = &algn_3B8EE5[2];
      do
      {
        v320 = v318 + 1;
        v322 = *++v319;
        v321 = v322;
        if ( v318 == 255 )
        {
          v323 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v324 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v323(v5, 255, v324);
          v320 = 1;
          v318 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v320;
        *(_BYTE *)(v5 + v318) = v321;
        v318 = v320;
        *(_BYTE *)(v5 + 260) = v321;
      }
      while ( v319 != " " );
      return sub_398D4C(v5, v6, v4[2]);
    case 51:
      v311 = *(_DWORD *)(result + 256);
      v312 = &algn_3B8EE5[2];
      do
      {
        v313 = v311 + 1;
        v315 = *++v312;
        v314 = v315;
        if ( v311 == 255 )
        {
          v316 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v317 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v316(v5, 255, v317);
          v313 = 1;
          v311 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v313;
        *(_BYTE *)(v5 + v311) = v314;
        v311 = v313;
        *(_BYTE *)(v5 + 260) = v314;
      }
      while ( v312 != " " );
      return sub_399DB8(v5, v6, v4 + 1);
    case 52:
      return sub_399FF0(result, a2, a3[1]);
    case 53:
      v181 = a3[1];
      v182 = (int *)a3[2];
      if ( *(_DWORD *)v181 != 49 )
      {
        if ( *(_DWORD *)v181 == 51 )
        {
          v466 = *(_DWORD *)(result + 256);
          if ( v466 == 255 )
          {
            v532 = *(void (**)(void))(result + 264);
            *(_BYTE *)(result + 255) = 0;
            v532();
            v466 = 0;
            v467 = 1;
            ++*(_DWORD *)(v5 + 288);
          }
          else
          {
            v467 = v466 + 1;
          }
          *(_DWORD *)(v5 + 256) = v467;
          *(_BYTE *)(v5 + v466) = 40;
          *(_BYTE *)(v5 + 260) = 40;
          sub_399DB8(v5, v6, v181 + 4);
          v468 = *(_DWORD *)(v5 + 256);
          if ( v468 == 255 )
          {
            v531 = *(void (__fastcall **)(int))(v5 + 264);
            *(_BYTE *)(v5 + 255) = 0;
            v531(v5);
            v468 = 0;
            v469 = 1;
            ++*(_DWORD *)(v5 + 288);
          }
          else
          {
            v469 = v468 + 1;
          }
          *(_DWORD *)(v5 + 256) = v469;
          *(_BYTE *)(v5 + v468) = 41;
          *(_BYTE *)(v5 + 260) = 41;
        }
        else
        {
          sub_399FF0(result, a2, a3[1]);
        }
        return sub_39A094(v5, v6, v182);
      }
      v461 = **(const char ***)(v181 + 4);
      v462 = strcmp(v461, "ad");
      v463 = *v182;
      if ( !v462 && v463 == 3 )
      {
        if ( *(_DWORD *)v182[1] == 1 && *(_DWORD *)v182[2] == 41 )
          v182 = (int *)v182[1];
      }
      else if ( v463 == 55 )
      {
        sub_39A094(v5, v6, v182[1]);
        return sub_399FF0(v5, v6, v181);
      }
      sub_399FF0(v5, v6, v181);
      if ( !v461 )
        return sub_39A094(v5, v6, v182);
      if ( !strcmp(v461, "gs") )
        return sub_398D4C(v5, v6, v182);
      v464 = strcmp(v461, "st");
      if ( v464 )
        return sub_39A094(v5, v6, v182);
      if ( *(_DWORD *)(v5 + 256) == 255 )
      {
        v536 = *(void (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        v536(v5);
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v464 = *(_DWORD *)(v5 + 256);
      }
      *(_DWORD *)(v5 + 256) = v464 + 1;
      *(_BYTE *)(v5 + v464) = 40;
      *(_BYTE *)(v5 + 260) = 40;
      result = sub_398D4C(v5, v6, v182);
      if ( *(_DWORD *)(v5 + 256) == 255 )
      {
        v535 = *(int (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v535(v5);
        v465 = 0;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v465 = *(_DWORD *)(v5 + 256);
      }
      *(_DWORD *)(v5 + 256) = v465 + 1;
      *(_BYTE *)(v5 + v465) = 41;
      *(_BYTE *)(v5 + 260) = 41;
      return result;
    case 54:
      v180 = (_DWORD *)a3[2];
      if ( *v180 != 55 )
        goto LABEL_148;
      v443 = a3[1];
      v444 = *(char ***)(v443 + 4);
      if ( (*v444)[1] == 99
        && ((v527 = **v444, (unsigned __int8)(v527 - 99) <= 1u) || (unsigned __int8)(v527 - 114) <= 1u) )
      {
        sub_399FF0(result, v6, v443);
        sub_3926BC(v5, 60);
        sub_398D4C(v5, v6, *(_DWORD *)(v4[2] + 4));
        sub_395760(v5, ">(");
        sub_398D4C(v5, v6, *(_DWORD *)(v4[2] + 8));
        return sub_3926BC(v5, 41);
      }
      else
      {
        if ( *(_DWORD *)v443 == 49 && v444[2] == (_BYTE *)&dword_0 + 1 && *v444[1] == 62 )
        {
          sub_3926BC(result, 40);
          v443 = v4[1];
          v180 = (_DWORD *)v4[2];
        }
        v445 = strcmp(**(const char ***)(v443 + 4), "cl");
        v446 = v180[1];
        if ( !v445 && *(_DWORD *)v446 == 3 )
        {
          if ( **(_DWORD **)(v446 + 8) != 41 )
            *(_DWORD *)(v5 + 280) = 1;
          sub_39A094(v5, v6, *(_DWORD *)(v446 + 4));
        }
        else
        {
          sub_39A094(v5, v6, v446);
        }
        v447 = v4[1];
        v448 = **(const char ***)(v447 + 4);
        if ( !strcmp(v448, "ix") )
        {
          sub_3926BC(v5, 91);
          sub_398D4C(v5, v6, *(_DWORD *)(v4[2] + 8));
          result = sub_3926BC(v5, 93);
        }
        else
        {
          if ( strcmp(v448, "cl") )
            sub_399FF0(v5, v6, v447);
          result = sub_39A094(v5, v6, *(_DWORD *)(v4[2] + 8));
        }
        v449 = (_DWORD *)v4[1];
        if ( *v449 == 49 )
        {
          v450 = v449[1];
          if ( *(_DWORD *)(v450 + 8) == 1 && **(_BYTE **)(v450 + 4) == 62 )
            return sub_3926BC(v5, 41);
        }
      }
      return result;
    case 55:
      *(_DWORD *)(result + 280) = 1;
      return result;
    case 56:
      v223 = (_DWORD *)a3[2];
      if ( *v223 == 57 && (v224 = (_DWORD *)v223[2], *v224 == 58) )
      {
        v225 = a3[1];
        v226 = v223[1];
        v227 = v224[1];
        v182 = (int *)v224[2];
        if ( !strcmp(**(const char ***)(v225 + 4), "qu") )
        {
          sub_39A094(v5, v6, v226);
          sub_399FF0(v5, v6, v225);
          sub_39A094(v5, v6, v227);
          sub_395760(v5, " : ");
          return sub_39A094(v5, v6, v182);
        }
        else
        {
          sub_395760(v5, "new ");
          if ( *(_DWORD *)(v226 + 4) )
          {
            sub_39A094(v5, v6, v226);
            sub_3926BC(v5, 32);
          }
          result = sub_398D4C(v5, v6, v227);
          if ( v182 )
            return sub_39A094(v5, v6, v182);
        }
      }
      else
      {
LABEL_148:
        *(_DWORD *)(result + 280) = 1;
      }
      return result;
    case 57:
    case 58:
      *(_DWORD *)(result + 280) = 1;
      return result;
    case 59:
    case 60:
      v216 = (_DWORD *)a3[1];
      if ( *v216 == 39 )
      {
        v217 = *(_DWORD *)(v216[1] + 16);
        if ( v217 )
        {
          if ( v217 <= 6 )
          {
            v517 = (_DWORD *)v4[2];
            if ( !*v517 )
            {
              if ( v3 == 60 )
              {
                sub_3926BC(result, 45);
                v517 = (_DWORD *)v4[2];
              }
              result = sub_398D4C(v5, v6, v517);
              switch ( v217 )
              {
                case 2u:
                  result = sub_3926BC(v5, 117);
                  break;
                case 3u:
                  result = sub_3926BC(v5, 108);
                  break;
                case 4u:
                  result = sub_395760(v5, "ul");
                  break;
                case 5u:
                  result = sub_395760(v5, "ll");
                  break;
                case 6u:
                  result = sub_395760(v5, "ull");
                  break;
                default:
                  return result;
              }
              return result;
            }
          }
          else if ( v217 == 7 )
          {
            v218 = v4[2];
            if ( !*(_DWORD *)v218 && *(_DWORD *)(v218 + 8) == 1 && v3 == 59 )
            {
              v548 = **(unsigned __int8 **)(v218 + 4);
              if ( v548 == 48 )
                return sub_395760(result, "false");
              if ( v548 == 49 )
                return sub_395760(result, "true");
            }
          }
        }
      }
      else
      {
        v217 = 0;
      }
      v219 = *(_DWORD *)(result + 256);
      if ( v219 == 255 )
      {
        v516 = *(void (__fastcall **)(unsigned int))(result + 264);
        *(_BYTE *)(result + 255) = 0;
        v516(result);
        v219 = 0;
        v220 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v220 = v219 + 1;
      }
      *(_DWORD *)(v5 + 256) = v220;
      *(_BYTE *)(v5 + v219) = 40;
      *(_BYTE *)(v5 + 260) = 40;
      sub_398D4C(v5, v6, v4[1]);
      v221 = *(_DWORD *)(v5 + 256);
      if ( v221 == 255 )
      {
        *(_BYTE *)(v5 + 255) = 0;
        (*(void (__fastcall **)(int, int, _DWORD))(v5 + 264))(v5, 255, *(_DWORD *)(v5 + 268));
        *(_BYTE *)v5 = 41;
        *(_BYTE *)(v5 + 260) = 41;
        v222 = 1;
        v247 = *v4 == 60;
        ++*(_DWORD *)(v5 + 288);
        *(_DWORD *)(v5 + 256) = 1;
        if ( !v247 )
          goto LABEL_189;
      }
      else
      {
        v222 = v221 + 1;
        *(_DWORD *)(v5 + 256) = v221 + 1;
        *(_BYTE *)(v5 + v221) = 41;
        *(_BYTE *)(v5 + 260) = 41;
        if ( *v4 != 60 )
          goto LABEL_189;
        if ( v221 == 254 )
        {
          v526 = *(void (__fastcall **)(int, int, _DWORD))(v5 + 264);
          *(_BYTE *)(v5 + 255) = 0;
          v526(v5, 255, *(_DWORD *)(v5 + 268));
          v222 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
      }
      *(_DWORD *)(v5 + 256) = v222 + 1;
      *(_BYTE *)(v5 + v222) = 45;
      *(_BYTE *)(v5 + 260) = 45;
LABEL_189:
      if ( v217 != 8 )
        return sub_398D4C(v5, v6, v4[2]);
      if ( *(_DWORD *)(v5 + 256) == 255 )
      {
        v543 = *(void (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        v543(v5);
        v524 = 0;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v524 = *(_DWORD *)(v5 + 256);
      }
      *(_DWORD *)(v5 + 256) = v524 + 1;
      *(_BYTE *)(v5 + v524) = 91;
      *(_BYTE *)(v5 + 260) = 91;
      result = sub_398D4C(v5, v6, v4[2]);
      if ( *(_DWORD *)(v5 + 256) == 255 )
      {
        v542 = *(int (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v542(v5);
        v525 = 0;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v525 = *(_DWORD *)(v5 + 256);
      }
      *(_DWORD *)(v5 + 256) = v525 + 1;
      *(_BYTE *)(v5 + v525) = 93;
      *(_BYTE *)(v5 + 260) = 93;
      return result;
    case 61:
      v209 = *(_DWORD *)(result + 256);
      v210 = "";
      do
      {
        v211 = v209 + 1;
        v213 = *++v210;
        v212 = v213;
        if ( v209 == 255 )
        {
          v214 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v215 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v214(v5, 255, v215);
          v211 = 1;
          v209 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v211;
        *(_BYTE *)(v5 + v209) = v212;
        v209 = v211;
        *(_BYTE *)(v5 + 260) = v212;
      }
      while ( v210 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 62:
      sub_398D4C(result, a2, a3[1]);
      return sub_398D4C(v5, v6, v4[2]);
    case 63:
      v198 = *(_DWORD *)(result + 256);
      v199 = *((_BYTE *)a3 + 4);
      if ( v198 == 255 )
      {
        v510 = *(int (**)(void))(result + 264);
        *(_BYTE *)(result + 255) = 0;
        result = v510();
        v198 = 0;
        v200 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v200 = v198 + 1;
      }
      *(_DWORD *)(v5 + 256) = v200;
      *(_BYTE *)(v5 + v198) = v199;
      *(_BYTE *)(v5 + 260) = v199;
      return result;
    case 64:
      sprintf(s, "%ld", a3[1]);
      result = strlen(s);
      if ( result )
      {
        v201 = (char *)&v556 + 3;
        v202 = *(_DWORD *)(v5 + 256);
        v203 = &s[result - 1];
        do
        {
          v204 = v202 + 1;
          v206 = *++v201;
          v205 = v206;
          if ( v202 == 255 )
          {
            v207 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v208 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v207(v5, 255, v208);
            v204 = 1;
            v202 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v204;
          *(_BYTE *)(v5 + v202) = v205;
          v202 = v204;
          *(_BYTE *)(v5 + 260) = v205;
        }
        while ( v201 != v203 );
      }
      return result;
    case 65:
      v191 = *(_DWORD *)(result + 256);
      v192 = &algn_3B8F23;
      do
      {
        v193 = v191 + 1;
        v195 = *++v192;
        v194 = v195;
        if ( v191 == 255 )
        {
          v196 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v197 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v196(v5, 255, v197);
          v193 = 1;
          v191 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v193;
        *(_BYTE *)(v5 + v191) = v194;
        v191 = v193;
        *(_BYTE *)(v5 + 260) = v194;
      }
      while ( v192 != "(" );
      result = sub_398D4C(v5, v6, v4[1]);
      v354 = *(_DWORD *)(v5 + 256);
      if ( v354 == 255 )
      {
        v481 = *(int (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v481(v5);
        v354 = 0;
        v355 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v355 = v354 + 1;
      }
      *(_DWORD *)(v5 + 256) = v355;
      *(_BYTE *)(v5 + v354) = 41;
      *(_BYTE *)(v5 + 260) = 41;
      return result;
    case 66:
      v281 = *(_DWORD *)(result + 256);
      v282 = &algn_3B8F43;
      do
      {
        v283 = v281 + 1;
        v285 = *++v282;
        v284 = v285;
        if ( v281 == 255 )
        {
          v286 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v287 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v286(v5, 255, v287);
          v283 = 1;
          v281 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v283;
        *(_BYTE *)(v5 + v281) = v284;
        v281 = v283;
        *(_BYTE *)(v5 + 260) = v284;
      }
      while ( v282 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 67:
      v267 = *(_DWORD *)(result + 256);
      v268 = &algn_3B8F62[1];
      do
      {
        v269 = v267 + 1;
        v271 = *++v268;
        v270 = v271;
        if ( v267 == 255 )
        {
          v272 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v273 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v272(v5, 255, v273);
          v269 = 1;
          v267 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v269;
        *(_BYTE *)(v5 + v267) = v270;
        v267 = v269;
        *(_BYTE *)(v5 + 260) = v270;
      }
      while ( v268 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 68:
      v274 = *(_DWORD *)(result + 256);
      v275 = &algn_3B8F81[2];
      do
      {
        v276 = v274 + 1;
        v278 = *++v275;
        v277 = v278;
        if ( v274 == 255 )
        {
          v279 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v280 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v279(v5, 255, v280);
          v276 = 1;
          v274 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v276;
        *(_BYTE *)(v5 + v274) = v277;
        v274 = v276;
        *(_BYTE *)(v5 + 260) = v277;
      }
      while ( v275 != "(" );
      sub_398D4C(v5, v6, v4[1]);
      v375 = &algn_3B8F8D[2];
      v376 = *(_DWORD *)(v5 + 256);
      do
      {
        v377 = v376 + 1;
        v379 = *++v375;
        v378 = v379;
        if ( v376 == 255 )
        {
          v380 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v381 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v380(v5, 255, v381);
          v377 = 1;
          v376 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v377;
        *(_BYTE *)(v5 + v376) = v378;
        v376 = v377;
        *(_BYTE *)(v5 + 260) = v378;
      }
      while ( v375 != "#" );
      sprintf(s, "%ld", v4[2] + 1);
      result = strlen(s);
      if ( result )
      {
        v383 = (char *)&v556 + 3;
        v384 = *(_DWORD *)(v5 + 256);
        v385 = &s[result - 1];
        do
        {
          v382 = v384 + 1;
          v387 = *++v383;
          v386 = v387;
          if ( v384 == 255 )
          {
            v388 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v389 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v388(v5, 255, v389);
            v382 = 1;
            v384 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v382;
          *(_BYTE *)(v5 + v384) = v386;
          v384 = v382;
          *(_BYTE *)(v5 + 260) = v386;
        }
        while ( v383 != v385 );
      }
      else
      {
        v382 = *(_DWORD *)(v5 + 256);
      }
      if ( v382 == 255 )
      {
        v486 = *(_DWORD *)(v5 + 268);
        v487 = *(int (__fastcall **)(int, int, int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v487(v5, 255, v486);
        v382 = 0;
        v390 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v390 = v382 + 1;
      }
      *(_DWORD *)(v5 + 256) = v390;
      *(_BYTE *)(v5 + v382) = 125;
      *(_BYTE *)(v5 + 260) = 125;
      return result;
    case 70:
      v260 = *(_DWORD *)(result + 256);
      v261 = &algn_3B8F93;
      do
      {
        v262 = v260 + 1;
        v264 = *++v261;
        v263 = v264;
        if ( v260 == 255 )
        {
          v265 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v266 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v265(v5, 255, v266);
          v262 = 1;
          v260 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v262;
        *(_BYTE *)(v5 + v260) = v263;
        v260 = v262;
        *(_BYTE *)(v5 + 260) = v263;
      }
      while ( v261 != "#" );
      sprintf(s, "%ld", v4[1] + 1);
      result = strlen(s);
      if ( result )
      {
        v357 = (char *)&v556 + 3;
        v358 = *(_DWORD *)(v5 + 256);
        v359 = &s[result - 1];
        do
        {
          v356 = v358 + 1;
          v361 = *++v357;
          v360 = v361;
          if ( v358 == 255 )
          {
            v362 = *(int (__fastcall **)(int, int, int))(v5 + 264);
            v363 = *(_DWORD *)(v5 + 268);
            *(_BYTE *)(v5 + 255) = 0;
            result = v362(v5, 255, v363);
            v356 = 1;
            v358 = 0;
            ++*(_DWORD *)(v5 + 288);
          }
          *(_DWORD *)(v5 + 256) = v356;
          *(_BYTE *)(v5 + v358) = v360;
          v358 = v356;
          *(_BYTE *)(v5 + 260) = v360;
        }
        while ( v357 != v359 );
      }
      else
      {
        v356 = *(_DWORD *)(v5 + 256);
      }
      if ( v356 == 255 )
      {
        v483 = *(_DWORD *)(v5 + 268);
        v484 = *(int (__fastcall **)(int, int, int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v484(v5, 255, v483);
        v356 = 0;
        v364 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v364 = v356 + 1;
      }
      *(_DWORD *)(v5 + 256) = v364;
      *(_BYTE *)(v5 + v356) = 125;
      *(_BYTE *)(v5 + 260) = 125;
      return result;
    case 71:
      v304 = *(_DWORD *)(result + 256);
      v305 = "-transaction clone for ";
      do
      {
        v306 = v304 + 1;
        v308 = *++v305;
        v307 = v308;
        if ( v304 == 255 )
        {
          v309 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v310 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v309(v5, 255, v310);
          v306 = 1;
          v304 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v306;
        *(_BYTE *)(v5 + v304) = v307;
        v304 = v306;
        *(_BYTE *)(v5 + 260) = v307;
      }
      while ( v305 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 72:
      v288 = *(_DWORD *)(result + 256);
      v289 = &algn_3B8EA6[1];
      do
      {
        v290 = v288 + 1;
        v292 = *++v289;
        v291 = v292;
        if ( v288 == 255 )
        {
          v293 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v294 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v293(v5, 255, v294);
          v290 = 1;
          v288 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v290;
        *(_BYTE *)(v5 + v288) = v291;
        v288 = v290;
        *(_BYTE *)(v5 + 260) = v291;
      }
      while ( v289 != " " );
      return sub_398D4C(v5, v6, v4[1]);
    case 73:
      result = (unsigned int)sub_392B20(result, (_DWORD *)a3[1]);
      if ( !result )
      {
        sub_39A094(v5, v6, v4[1]);
        return sub_395760(v5, "...");
      }
      v295 = 0;
      while ( *(_DWORD *)result == 47 && *(_DWORD *)(result + 4) )
      {
        result = *(_DWORD *)(result + 8);
        ++v295;
        if ( !result )
        {
          v553 = v4[1];
          goto LABEL_267;
        }
      }
      v553 = v4[1];
      if ( !v295 )
        return result;
LABEL_267:
      v296 = 0;
      v554 = (_DWORD *)(v295 - 1);
      do
      {
        *(_DWORD *)(v5 + 284) = v296;
        result = sub_398D4C(v5, v6, v553);
        if ( v296 < (int)v554 )
        {
          v297 = *(_DWORD *)(v5 + 256);
          v298 = &algn_3B5452[1];
          do
          {
            v299 = v297 + 1;
            v301 = *++v298;
            v300 = v301;
            if ( v297 == 255 )
            {
              v302 = *(int (__fastcall **)(int, int, int))(v5 + 264);
              v303 = *(_DWORD *)(v5 + 268);
              *(_BYTE *)(v5 + 255) = 0;
              result = v302(v5, 255, v303);
              v299 = 1;
              v297 = 0;
              ++*(_DWORD *)(v5 + 288);
            }
            *(_DWORD *)(v5 + 256) = v299;
            *(_BYTE *)(v5 + v297) = v300;
            v297 = v299;
            *(_BYTE *)(v5 + 260) = v300;
          }
          while ( v298 != " " );
        }
        ++v296;
      }
      while ( v296 != v295 );
      return result;
    case 74:
      sub_398D4C(result, a2, a3[1]);
      v164 = &algn_3B8D4F;
      v165 = *(_DWORD *)(v5 + 256);
      do
      {
        v166 = v165 + 1;
        v168 = *++v164;
        v167 = v168;
        if ( v165 == 255 )
        {
          v169 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v170 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v169(v5, 255, v170);
          v166 = 1;
          v165 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v166;
        *(_BYTE *)(v5 + v165) = v167;
        v165 = v166;
        *(_BYTE *)(v5 + 260) = v167;
      }
      while ( v164 != ":" );
      result = sub_398D4C(v5, v6, v4[2]);
      v399 = *(_DWORD *)(v5 + 256);
      if ( v399 == 255 )
      {
        v482 = *(int (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v482(v5);
        v399 = 0;
        v400 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v400 = v399 + 1;
      }
      *(_DWORD *)(v5 + 256) = v400;
      *(_BYTE *)(v5 + v399) = 93;
      *(_BYTE *)(v5 + 260) = 93;
      return result;
    case 75:
      sub_398D4C(result, a2, a3[1]);
      v157 = &algn_3B8FA3;
      v158 = *(_DWORD *)(v5 + 256);
      do
      {
        v159 = v158 + 1;
        v161 = *++v157;
        v160 = v161;
        if ( v158 == 255 )
        {
          v162 = *(void (__fastcall **)(int, int, int))(v5 + 264);
          v163 = *(_DWORD *)(v5 + 268);
          *(_BYTE *)(v5 + 255) = 0;
          v162(v5, 255, v163);
          v159 = 1;
          v158 = 0;
          ++*(_DWORD *)(v5 + 288);
        }
        *(_DWORD *)(v5 + 256) = v159;
        *(_BYTE *)(v5 + v158) = v160;
        v158 = v159;
        *(_BYTE *)(v5 + 260) = v160;
      }
      while ( v157 != " " );
      result = sub_398D4C(v5, v6, v4[2]);
      v408 = *(_DWORD *)(v5 + 256);
      if ( v408 == 255 )
      {
        v485 = *(int (__fastcall **)(int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        result = v485(v5);
        v408 = 0;
        v409 = 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        v409 = v408 + 1;
      }
      *(_DWORD *)(v5 + 256) = v409;
      *(_BYTE *)(v5 + v408) = 93;
      *(_BYTE *)(v5 + 260) = 93;
      return result;
    default:
      *(_DWORD *)(result + 280) = 1;
      return result;
  }
}
