/*
 * func-name: _ZN5Agent21do_ai_simple_behaviorEv
 * func-address: 0x5fe0c
 * export-type: decompile
 * callers: 0x6c204
 * callees: 0x516b8, 0x51de4, 0x55468, 0x559d8, 0x57c10, 0x584cc, 0x5b0ac, 0x5b56c, 0x5b7e8, 0x5ba50, 0x5bfb0, 0x5c71c, 0x5c898, 0x5d494, 0x5d5f0, 0x5d8e0, 0x5df58, 0x64d20
 */

int __fastcall Agent::do_ai_simple_behavior(Agent *this)
{
  Agent *v1; // r4
  unsigned int v2; // r0
  int v3; // r11
  int v4; // r2
  int v5; // r2
  int *v6; // r6
  int v7; // r10
  bool v8; // cc
  int v9; // r1
  _DWORD *v10; // r5
  float *v11; // r0
  float v12; // r0
  int v13; // r1
  int v14; // r1
  _BOOL4 v15; // r9
  int v16; // r8
  int v17; // r1
  bool v18; // cc
  int v19; // r1
  float v20; // s0
  unsigned int v21; // r0
  __int16 v22; // r5
  int v23; // r6
  int v24; // r7
  float v25; // s2
  float *v26; // r0
  float *v27; // r2
  float *v28; // r3
  float v29; // s0
  float v30; // s8
  int v31; // r1
  float v32; // s2
  float v33; // s4
  int v34; // r1
  bool v35; // cc
  int v36; // r1
  bool v37; // cc
  int v38; // r0
  int v39; // r1
  int v40; // r2
  float *v41; // r0
  float v42; // s0
  int v43; // r5
  int v44; // r0
  float v45; // s18
  int v46; // r1
  int v47; // r5
  int v48; // r0
  int v49; // r1
  float *v50; // r2
  float v51; // s0
  unsigned int v52; // r0
  int v53; // r0
  float v54; // s18
  float v55; // s20
  float v56; // r0
  float v57; // s16
  float v58; // s0
  float v59; // s2
  unsigned int v60; // r3
  int v61; // r0
  __int16 v62; // r2
  unsigned int v63; // r1
  int v64; // r3
  int v65; // r7
  bool v66; // zf
  __int64 v67; // d17
  __int64 *v68; // r5
  int v69; // r6
  int v70; // r0
  char *v71; // r1
  int v72; // r2
  bool v73; // cc
  float v74; // s16
  unsigned int v75; // r0
  int v76; // r0
  int v77; // r0
  int v78; // r6
  float v79; // s0
  float *v80; // r0
  int v81; // r0
  float v82; // s0
  float v83; // s2
  float v84; // s12
  float v85; // s4
  float *v86; // r1
  float v87; // s6
  int *v88; // r2
  float v89; // s8
  float v90; // s10
  int v91; // r3
  float v92; // s2
  float v93; // s12
  float v94; // s4
  float v95; // s6
  float v96; // s8
  float v97; // s10
  __int64 v98; // d17
  unsigned int v99; // r3
  int v100; // r0
  __int16 v101; // r6
  float *v102; // r0
  int v103; // r0
  int v104; // r1
  int v105; // r0
  int v106; // r0
  float v107; // s0
  float *v108; // r0
  float v109; // s0
  int v110; // r0
  int v111; // r0
  int v112; // r1
  unsigned int v113; // r3
  int v114; // r0
  int v115; // r2
  __int16 v116; // r0
  int v117; // r1
  int v118; // r2
  float *v119; // r0
  float v120; // s16
  float v121; // s0
  float v122; // s2
  float v123; // s4
  float v124; // s10
  float v125; // s8
  float *v126; // r1
  bool v127; // nf
  float v128; // s8
  int v129; // r1
  float *v130; // r3
  float *v131; // r0
  float v132; // s10
  float v133; // s8
  int v134; // r1
  bool v135; // cc
  int v136; // r0
  float v137; // r0
  unsigned int v138; // r12
  unsigned int v139; // r1
  int v140; // r3
  int v141; // r7
  int v142; // r2
  int v143; // r6
  bool v144; // cc
  int v145; // r1
  int v146; // r2
  int v147; // r3
  float v148; // s2
  float v149; // s18
  float v150; // s2
  unsigned int v151; // r0
  unsigned int v152; // r1
  bool v153; // zf
  _BYTE *v154; // r0
  signed int v155; // r1
  _BOOL4 v156; // r0
  _BOOL4 v157; // r2
  int v158; // r0
  unsigned int v159; // r0
  int v160; // r2
  int v161; // r3
  int v162; // r6
  int v163; // r4
  float *v164; // r3
  _QWORD *v165; // r0
  __int64 v166; // d17
  int v167; // r1
  int v168; // r1
  bool v169; // zf
  unsigned int v170; // r1
  unsigned int v171; // r1
  _BOOL4 v172; // r0
  _BOOL4 v173; // r1
  unsigned int v174; // r0
  int v175; // r0
  int v176; // r6
  char *v177; // r1
  int v178; // r2
  bool v179; // cc
  float shoot_speed; // s0
  int v181; // r0
  float v182; // s20
  bool v183; // cc
  int v184; // r0
  int v185; // r2
  float v186; // s0
  float v187; // s0
  float v188; // s0
  float v189; // s12
  float v190; // s4
  float v191; // s6
  float v192; // s8
  float *v193; // r1
  float v194; // s10
  int *v195; // r2
  bool v196; // cc
  int v197; // r0
  int v198; // r0
  int result; // r0
  int v200; // r0
  float v201; // s0
  unsigned int v202; // r0
  int v203; // r0
  unsigned int v204; // r2
  float v205; // s8
  float v206; // s10
  int v207; // r0
  float v208; // s16
  float v209; // s22
  int v210; // r0
  float *v211; // r0
  int v212; // r0
  float v213; // s0
  int v214; // r0
  int v215; // r0
  int v216; // r6
  char *v217; // r1
  int v218; // r2
  bool v219; // cc
  float v220; // s0
  unsigned int v221; // r0
  float v222; // r0
  float v223; // s0
  int v224; // r1
  float v225; // s2
  int v226; // r1
  float v227; // s2
  int v228; // r0
  unsigned int v229; // r7
  unsigned int v230; // r1
  float v231; // s16
  float v232; // s18
  int v233; // r5
  int v234; // r7
  char *v235; // r2
  unsigned int v236; // r1
  int v237; // r0
  int v238; // r9
  float *v239; // r10
  float v240; // s30
  float v241; // s17
  float *v242; // r6
  float v243; // s19
  float *v244; // r5
  float v245; // s0
  float v246; // r0
  float v247; // s8
  float v248; // s0
  int v249; // r1
  char *v250; // r2
  int v251; // r2
  int v252; // r3
  int v253; // r2
  int v254; // r2
  int v255; // r0
  unsigned int v256; // r1
  unsigned int v257; // r6
  int v258; // r3
  int v259; // r0
  int v260; // r7
  int v261; // r3
  int v262; // r0
  float v263; // r0
  float v264; // s4
  float v265; // s6
  float v266; // s2
  float v267; // s2
  float v268; // s2
  int v269; // r0
  bool v270; // zf
  float v271; // r0
  bool v272; // cc
  _DWORD *v273; // r1
  int v274; // r0
  int v275; // r2
  float *v276; // r1
  float v277; // s0
  _DWORD *v278; // r1
  int v279; // r2
  int v280; // r3
  bool v281; // cc
  int v282; // r0
  float v283; // r0
  _BOOL4 v284; // r12
  unsigned int v285; // r1
  int v286; // r3
  int v287; // r7
  int v288; // r2
  int v289; // r6
  bool v290; // cc
  int v291; // r1
  float v292; // s16
  float *v293; // r1
  float v294; // s0
  int v295; // r0
  float v296; // s0
  int v297; // r2
  int *v298; // r1
  int v299; // r1
  float *v300; // r1
  unsigned int v301; // r0
  unsigned int v302; // r1
  bool v303; // zf
  _BYTE *v304; // r0
  unsigned int v305; // r2
  int v306; // r4
  float v307; // s16
  float v308; // s18
  float v309; // s0
  float *v310; // r1
  float *v311; // r0
  float v312; // s2
  float v313; // s0
  float v314; // s20
  int v315; // r0
  int v316; // r1
  int v317; // r2
  int v318; // r3
  bool v319; // zf
  int v320; // r2
  bool v321; // cc
  int v322; // r3
  int v323; // r0
  float v324; // s0
  int v325; // r2
  int v326; // r1
  int v327; // r3
  bool v328; // cc
  unsigned int v329; // r1
  unsigned int v330; // r2
  int *v331; // r0
  int v332; // r1
  int v333; // r2
  int v334; // r3
  int v335; // r4
  float *v336; // r3
  _QWORD *v337; // r0
  __int64 v338; // d17
  float v339; // s2
  unsigned int i; // r7
  int v341; // r0
  int v342; // r1
  float v343; // s18
  int v344; // r9
  int v345; // r5
  int v346; // r1
  float v347; // s17
  float v348; // s28
  float v349; // s26
  float v350; // r0
  float v351; // s30
  float v352; // s26
  float v353; // s28
  float v354; // s17
  _BOOL4 is_enemy; // r0
  float *v356; // r1
  float *v357; // r0
  float v358; // s0
  float v359; // s0
  float v360; // s4
  float v361; // s2
  unsigned int v362; // r0
  int v363; // r0
  float *v364; // r0
  float v365; // s20
  float v366; // s22
  float v367; // s24
  float v368; // r0
  float v369; // s2
  float v370; // s0
  float v371; // s4
  unsigned int v372; // r2
  __int16 v373; // r10
  int v374; // r9
  int v375; // r5
  float v376; // s18
  float v377; // s22
  float v378; // s24
  float v379; // r0
  int v380; // r7
  float v381; // s6
  float v382; // s24
  float v383; // s18
  float v384; // s22
  int v385; // r5
  int v386; // r6
  int v387; // r0
  int *v388; // r5
  int v389; // t1
  unsigned int v390; // r0
  unsigned int v391; // r3
  int v392; // r1
  __int64 *v393; // r0
  float v394; // s2
  int v395; // r2
  int v396; // r2
  int v397; // r3
  int v398; // r6
  int v399; // r4
  float *v400; // r3
  __int64 *v401; // r0
  __int64 v402; // d16
  __int64 v403; // d17
  _QWORD *v404; // r0
  int v405; // r5
  int v406; // r0
  float v407; // s2
  float v408; // s0
  __int64 v409; // d17
  int v410; // r0
  int v411; // r1
  float v412; // s0
  _DWORD *v413; // r12
  signed int v414; // s2
  float v415; // s0
  float v416; // s2
  float v417; // s4
  float v418; // s0
  unsigned int v419; // r0
  float v420; // s2
  float v421; // s0
  float v422; // s4
  unsigned int v423; // r0
  __int16 v424; // r1
  int v425; // r2
  int v426; // r7
  unsigned int v427; // r0
  int v428; // r3
  int v429; // r7
  int v430; // r1
  unsigned int v431; // r1
  float v432; // s18
  float v433; // s16
  float v434; // s20
  float v435; // r0
  float v436; // s2
  float v437; // s0
  float v438; // s4
  float *ai_face; // r0
  int v440; // r2
  int v441; // r3
  int v442; // r4
  float *v443; // r3
  _QWORD *v444; // r0
  __int64 v445; // d17
  unsigned int v446; // r7
  float v447; // s0
  __int64 *v448; // r1
  float v449; // s4
  float v450; // s0
  int *v451; // r2
  float v452; // s2
  int v453; // r0
  int *v454; // r1
  int v455; // r1
  float v456; // s4
  int v457; // r2
  bool v458; // zf
  unsigned int v459; // r3
  int v460; // r0
  __int16 v461; // r3
  int v462; // r7
  int v463; // r5
  int v464; // r6
  int v465; // r5
  int v466; // r3
  int v467; // r0
  float v468; // s2
  float v469; // s0
  bool v470; // zf
  int v471; // r0
  int v472; // [sp+10h] [bp-218h]
  float *v473; // [sp+14h] [bp-214h]
  int v474; // [sp+18h] [bp-210h]
  int v475; // [sp+1Ch] [bp-20Ch]
  unsigned int *v476; // [sp+1Ch] [bp-20Ch]
  int v477; // [sp+20h] [bp-208h]
  int v478; // [sp+20h] [bp-208h]
  int v479; // [sp+24h] [bp-204h] BYREF
  __int64 v480; // [sp+28h] [bp-200h] BYREF
  float v481; // [sp+30h] [bp-1F8h]
  int v482; // [sp+3Ch] [bp-1ECh] BYREF
  float v483[5]; // [sp+40h] [bp-1E8h] BYREF
  int v484; // [sp+54h] [bp-1D4h] BYREF
  __int64 v485; // [sp+58h] [bp-1D0h] BYREF
  float v486; // [sp+60h] [bp-1C8h]
  int v487; // [sp+6Ch] [bp-1BCh] BYREF
  float v488[5]; // [sp+70h] [bp-1B8h] BYREF
  int v489; // [sp+84h] [bp-1A4h] BYREF
  __int64 v490; // [sp+88h] [bp-1A0h] BYREF
  __int64 v491; // [sp+90h] [bp-198h]
  int v492; // [sp+98h] [bp-190h] BYREF
  int v493; // [sp+9Ch] [bp-18Ch] BYREF
  float v494[5]; // [sp+A0h] [bp-188h] BYREF
  int v495; // [sp+B4h] [bp-174h] BYREF
  float v496[4]; // [sp+B8h] [bp-170h] BYREF
  char v497[8]; // [sp+C8h] [bp-160h] BYREF
  int v498; // [sp+D0h] [bp-158h] BYREF
  int v499; // [sp+D4h] [bp-154h] BYREF
  int v500; // [sp+D8h] [bp-150h] BYREF
  int v501; // [sp+DCh] [bp-14Ch] BYREF
  __int64 v502; // [sp+E0h] [bp-148h] BYREF
  float v503; // [sp+E8h] [bp-140h]
  int v504; // [sp+F4h] [bp-134h] BYREF
  __int64 v505[2]; // [sp+F8h] [bp-130h] BYREF
  char v506[12]; // [sp+108h] [bp-120h] BYREF
  int v507; // [sp+114h] [bp-114h] BYREF
  int v508; // [sp+118h] [bp-110h] BYREF
  int v509; // [sp+11Ch] [bp-10Ch] BYREF
  float v510[2]; // [sp+120h] [bp-108h] BYREF
  int v511; // [sp+128h] [bp-100h] BYREF
  int v512; // [sp+12Ch] [bp-FCh] BYREF
  __int64 v513; // [sp+130h] [bp-F8h] BYREF
  __int64 v514; // [sp+138h] [bp-F0h]
  int v515; // [sp+144h] [bp-E4h] BYREF
  __int64 v516; // [sp+148h] [bp-E0h] BYREF
  __int64 v517; // [sp+150h] [bp-D8h]
  int v518; // [sp+15Ch] [bp-CCh] BYREF
  float v519[4]; // [sp+160h] [bp-C8h] BYREF
  int v520; // [sp+170h] [bp-B8h] BYREF
  int v521; // [sp+174h] [bp-B4h] BYREF
  int v522; // [sp+178h] [bp-B0h] BYREF
  int v523; // [sp+17Ch] [bp-ACh] BYREF
  __int64 v524; // [sp+180h] [bp-A8h] BYREF
  float v525; // [sp+188h] [bp-A0h]
  float v526; // [sp+190h] [bp-98h] BYREF
  float v527; // [sp+194h] [bp-94h]
  float v528; // [sp+198h] [bp-90h]
  float v529; // [sp+1A0h] [bp-88h]
  float v530; // [sp+1A4h] [bp-84h]
  float v531; // [sp+1A8h] [bp-80h]
  float v532; // [sp+1B4h] [bp-74h] BYREF
  float v533; // [sp+1B8h] [bp-70h]
  int v534; // [sp+1BCh] [bp-6Ch]

  v1 = this;
  v2 = *((_DWORD *)this + 273);
  if ( off_7B8FDC )
  {
    if ( v2 > 0xFA )
      v2 = 250;
  }
  else if ( v2 > 7 )
  {
    v2 = 7;
  }
  v3 = *((_DWORD *)v1 + 274);
  if ( v3 < 0 )
  {
    v4 = *((_DWORD *)v1 + 162);
    v3 = 0;
    if ( v4 >= 0 )
      v3 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v4 + 716);
  }
  v6 = (int *)((char *)v1 + 23124);
  v5 = *((_DWORD *)v1 + 5781);
  v7 = -1;
  v8 = v5 <= 0;
  v477 = *(_DWORD *)(cur_mission + 16 * v2 + 41620);
  if ( v5 >= 0 )
    v8 = *(_DWORD *)(cur_mission + 8) <= v5;
  if ( !v8 )
  {
    v9 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v5 >> 2) & 0x3FFFFFFC));
    v10 = (_DWORD *)(24240 * (*((_DWORD *)v1 + 5781) & 0xF) + v9);
    if ( v10[1] )
    {
      if ( v10[12] == 1 )
      {
        v11 = (float *)(24240 * (*((_DWORD *)v1 + 5781) & 0xF) + v9);
        v12 = sqrtf(
                (float)((float)((float)(v11[16] - *((float *)v1 + 16)) * (float)(v11[16] - *((float *)v1 + 16)))
                      + (float)((float)(v11[17] - *((float *)v1 + 17)) * (float)(v11[17] - *((float *)v1 + 17))))
              + (float)((float)(v11[18] - *((float *)v1 + 18)) * (float)(v11[18] - *((float *)v1 + 18))));
        v13 = *((_DWORD *)v1 + 383);
        if ( v13 < 0
          || *(_DWORD *)(cur_mission + 8) <= v13
          || (v14 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v14 + 4))
          || sqrtf(
               (float)((float)((float)(*(float *)(v14 + 64) - *((float *)v1 + 16))
                             * (float)(*(float *)(v14 + 64) - *((float *)v1 + 16)))
                     + (float)((float)(*(float *)(v14 + 68) - *((float *)v1 + 17))
                             * (float)(*(float *)(v14 + 68) - *((float *)v1 + 17))))
             + (float)((float)(*(float *)(v14 + 72) - *((float *)v1 + 18))
                     * (float)(*(float *)(v14 + 72) - *((float *)v1 + 18)))) > (float)(v12 + 1.0) )
        {
          if ( Agent::is_enemy(v1, v10) )
            *((_DWORD *)v1 + 383) = *v6;
        }
        v7 = *v6;
      }
    }
  }
  v15 = 0;
  v16 = 0;
  switch ( *((_DWORD *)v1 + 351) )
  {
    case 1:
      if ( (*((_BYTE *)v1 + 1400) & 1) == 0 )
      {
        v16 = 0;
        *((_DWORD *)v1 + 5511) = 0;
        v15 = 0;
        goto LABEL_157;
      }
      v17 = *((_DWORD *)v1 + 383);
      v18 = v17 <= 0;
      if ( v17 >= 0 )
        v18 = *(_DWORD *)(cur_mission + 8) <= v17;
      if ( !v18
        && (v19 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)),
            *(_DWORD *)(v19 + 4))
        && *(_DWORD *)(v19 + 48) == 1 )
      {
        v20 = (float)(((((unsigned int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3) >> 16)
                     & 0x7FFF)
                    % 0x3DC9)
            / 15817.0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v15 = v20 < 0.1;
      }
      else
      {
        v15 = 1;
      }
      v134 = *((_DWORD *)v1 + 383);
      v16 = 1;
      v135 = v134 <= 0;
      if ( v134 >= 0 )
        v135 = *(_DWORD *)(cur_mission + 8) <= v134;
      if ( v135 )
        goto LABEL_157;
      v136 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC));
      if ( !*(_DWORD *)(v136 + 4) )
        goto LABEL_157;
      v137 = sqrtf(
               (float)((float)((float)(*((float *)v1 + 16) - *(float *)(v136 + 64))
                             * (float)(*((float *)v1 + 16) - *(float *)(v136 + 64)))
                     + (float)((float)(*((float *)v1 + 17) - *(float *)(v136 + 68))
                             * (float)(*((float *)v1 + 17) - *(float *)(v136 + 68))))
             + (float)((float)(*((float *)v1 + 18) - *(float *)(v136 + 72))
                     * (float)(*((float *)v1 + 18) - *(float *)(v136 + 72))));
      v138 = 0;
      v139 = *((_DWORD *)v1 + 383);
      v140 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v139 >> 2) & 0x3FFFFFFC));
      v141 = *(_DWORD *)(24240 * (v139 & 0xF) + v140 + 1216);
      if ( v141 < 0 )
        goto LABEL_149;
      v142 = 24240 * (v139 & 0xF) + v140 + 8 * v141;
      v143 = *(_DWORD *)(v142 + 1124);
      v144 = v143 < 0;
      if ( v143 >= 0 )
      {
        v142 = *(_DWORD *)(v142 + 1124);
        v144 = v142 < 0;
      }
      if ( v144 )
        goto LABEL_149;
      if ( !*(_DWORD *)(24240 * (v139 & 0xF) + v140 + 4 * v141 + 1236)
        || (*(_BYTE *)(item_kinds + 3120 * v142 + 3019) & 0x20) == 0 )
      {
        goto LABEL_147;
      }
      if ( v142 >= -1 )
      {
        ++v142;
LABEL_147:
        v145 = *(unsigned __int8 *)(item_kinds + 3120 * v142 + 3016);
        if ( (unsigned int)(v145 - 8) <= 9 )
          v138 = (0x307u >> (v145 - 8)) & 1;
      }
LABEL_149:
      if ( *((int *)v1 + 68) < 0
        && (float)((float)((float)(*((float *)v1 + 5892) * *((float *)v1 + 5892))
                         + (float)(*((float *)v1 + 5893) * *((float *)v1 + 5893)))
                 + (float)(*((float *)v1 + 5894) * *((float *)v1 + 5894))) >= 0.7
        && v137 >= 15.0 )
      {
        if ( v137 >= 100.0 )
        {
          if ( v138 != 1 )
            goto LABEL_157;
        }
        else if ( !((*((_DWORD *)v1 + 5903) == 2) | v138) )
        {
          goto LABEL_157;
        }
      }
      *((_DWORD *)v1 + 5511) = 2;
      v325 = *((_DWORD *)v1 + 304);
      if ( v325 < 0 )
        goto LABEL_157;
      v326 = (int)v1 + 8 * v325;
      v327 = *(_DWORD *)(v326 + 1124);
      v328 = v327 < 0;
      if ( v327 >= 0 )
      {
        v326 = *(_DWORD *)(v326 + 1124);
        v328 = v326 < 0;
      }
      if ( v328 )
        goto LABEL_157;
      if ( !*((_DWORD *)v1 + v325 + 309) || (*(_BYTE *)(item_kinds + 3120 * v326 + 3019) & 0x20) == 0 )
        goto LABEL_520;
      if ( v326 >= -1 )
      {
        ++v326;
LABEL_520:
        v329 = *(unsigned __int8 *)(item_kinds + 3120 * v326 + 3016) - 8;
        if ( v329 <= 9 )
        {
          v16 = 1;
          if ( ((0x307u >> v329) & 1) != 0 )
            *((_DWORD *)v1 + 5511) = 34;
        }
      }
LABEL_157:
      *((_DWORD *)v1 + 5510) |= 0x20u;
      goto LABEL_301;
    case 2:
      if ( *((_DWORD *)v1 + 68) == -1 )
      {
        v21 = *((_DWORD *)v1 + 352);
        if ( v21 != -1 )
        {
          v22 = v21 & 0xF;
          v23 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v21 >> 2) & 0x3FFFFFFC));
          v24 = 24240 * (*((_DWORD *)v1 + 352) & 0xF) + v23;
          if ( *(_DWORD *)(v24 + 48) == 1 )
          {
            v25 = sqrtf(
                    (float)((float)((float)(*(float *)(v24 + 64) - *((float *)v1 + 16))
                                  * (float)(*(float *)(v24 + 64) - *((float *)v1 + 16)))
                          + (float)((float)(*(float *)(v24 + 68) - *((float *)v1 + 17))
                                  * (float)(*(float *)(v24 + 68) - *((float *)v1 + 17))))
                  + (float)((float)(*(float *)(v24 + 72) - *((float *)v1 + 18))
                          * (float)(*(float *)(v24 + 72) - *((float *)v1 + 18))));
            if ( v25 <= 0.99 )
            {
              v15 = 0;
              *((_DWORD *)v1 + 383) = *((_DWORD *)v1 + 352);
              *((_DWORD *)v1 + 5511) = 2;
              dword_3D9558 |= 2u;
            }
            else
            {
              v26 = (float *)(v24 + 72);
              v27 = (float *)(v24 + 64);
              v28 = *(float **)(24240 * v22 + v23 + 1272);
              v29 = v28[22];
              v30 = *(float *)(v24 + 68);
              if ( v25 <= 2.0 )
              {
                v31 = 1;
                v32 = v30 - (float)(v28[23] * 0.2);
                v33 = *v26 - (float)(v28[24] * 0.2);
                *(float *)&v480 = *v27 - (float)(v29 * 0.2);
              }
              else
              {
                v31 = 33;
                v32 = v30 - v28[23];
                v33 = *v26 - v28[24];
                *(float *)&v480 = *v27 - v29;
              }
              *((float *)&v480 + 1) = v32;
              v481 = v33;
              *((_DWORD *)v1 + 5510) = v31;
              v479 = 0;
              Agent::select_and_set_destination((int)v1, &v480, (float *)&v479);
              v15 = 1;
            }
            *((_DWORD *)v1 + 332) = 1041865114;
          }
        }
      }
      else if ( *((float *)v1 + 348) > 1.0 )
      {
        *((_DWORD *)v1 + 348) = 1065353216;
      }
      goto LABEL_300;
    case 3:
      v16 = 0;
      *((_DWORD *)v1 + 5510) = 0;
      *((_BYTE *)v1 + 22032) = 0;
      *((_DWORD *)v1 + 5507) = 0;
      *((_DWORD *)v1 + 5505) = 0;
      *((_DWORD *)v1 + 331) = 0;
      if ( *((float *)v1 + 172) >= 0.5 )
      {
        v15 = 0;
      }
      else
      {
        v15 = 0;
        if ( *((_DWORD *)v1 + 68) != -1 )
          dword_3D9558 |= 1u;
      }
      goto LABEL_301;
    case 4:
      v34 = *((_DWORD *)v1 + 383);
      v35 = v34 <= 0;
      if ( v34 >= 0 )
        v35 = *(_DWORD *)(cur_mission + 8) <= v34;
      if ( v35
        || (v36 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)),
            !*(_DWORD *)(v36 + 4))
        || *(_DWORD *)(v36 + 48) != 1 )
      {
        v37 = v7 <= 0;
        if ( v7 >= 0 )
          v37 = *(_DWORD *)(cur_mission + 8) <= v7;
        if ( !v37
          && (v38 = 24240 * (v7 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v7 >> 2) & 0x3FFFFFFC)),
              *(_DWORD *)(v38 + 4))
          && *(_DWORD *)(v38 + 48) == 1 )
        {
          *((_DWORD *)v1 + 383) = v7;
        }
        else
        {
          v110 = Agent::select_agent(v1, 38, 300.0);
          *((_DWORD *)v1 + 383) = v110;
          if ( v110 == -1 )
          {
            v111 = *((_DWORD *)v1 + 352);
            if ( v111 >= 0 && *(_DWORD *)(cur_mission + 8) > v111 )
            {
              v112 = 24240 * (*((_DWORD *)v1 + 352) & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 352) >> 2) & 0x3FFFFFFC));
              if ( *(_DWORD *)(v112 + 4) )
              {
                if ( *(_DWORD *)(v112 + 48) == 1 )
                  *((_DWORD *)v1 + 383) = v111;
              }
            }
          }
        }
      }
      v113 = (((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( (float)((float)(v113 % 0x3DC9) / 15817.0) >= (float)((float)((float)*(int *)(*(_DWORD *)(cur_game + 82132)
                                                                                      + 4040 * *((_DWORD *)v1 + 162)
                                                                                      + 712)
                                                                      * 0.013)
                                                              * (float)(3 - dword_451144)) )
        goto LABEL_442;
      v114 = *((_DWORD *)v1 + 383);
      if ( v114 < 0 )
      {
        v120 = 0.0;
      }
      else if ( *(_DWORD *)(cur_mission + 8) <= v114 )
      {
        v120 = 0.0;
      }
      else
      {
        v115 = ((unsigned int)v114 >> 2) & 0x3FFFFFFC;
        v116 = v114 & 0xF;
        v117 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v115);
        v118 = 24240 * v116 + v117;
        if ( *(_DWORD *)(v118 + 4) )
        {
          if ( *(_DWORD *)(v118 + 48) == 1 )
          {
            v119 = (float *)(24240 * v116 + v117);
            v120 = 200.0
                 / (float)((float)((float)((float)(*((float *)v1 + 16) - v119[16])
                                         * (float)(*((float *)v1 + 16) - v119[16]))
                                 + (float)((float)(*((float *)v1 + 17) - v119[17])
                                         * (float)(*((float *)v1 + 17) - v119[17])))
                         + (float)((float)(*((float *)v1 + 18) - v119[18]) * (float)(*((float *)v1 + 18) - v119[18])));
          }
          else
          {
            v120 = 0.0;
          }
        }
        else
        {
          v120 = 0.0;
        }
      }
      v274 = Agent::select_melee_target(v1);
      if ( v274 < 0 )
        goto LABEL_442;
      if ( *(_DWORD *)(cur_mission + 8) <= v274 )
        goto LABEL_442;
      v275 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v274 >> 2) & 0x3FFFFFFC));
      if ( !*(_DWORD *)(24240 * (v274 & 0xF) + v275 + 4) )
        goto LABEL_442;
      if ( v274 != *((_DWORD *)v1 + 383) )
      {
        v276 = (float *)(24240 * (v274 & 0xF) + v275);
        v277 = (float)((float)((float)(*((float *)v1 + 16) - v276[16]) * (float)(*((float *)v1 + 16) - v276[16]))
                     + (float)((float)(*((float *)v1 + 17) - v276[17]) * (float)(*((float *)v1 + 17) - v276[17])))
             + (float)((float)(*((float *)v1 + 18) - v276[18]) * (float)(*((float *)v1 + 18) - v276[18]));
        if ( v277 >= 100.0 || (float)(100.0 / v277) <= v120 )
LABEL_442:
          v274 = *((_DWORD *)v1 + 383);
        else
          *((_DWORD *)v1 + 383) = v274;
      }
      if ( v274 == -1 )
      {
        if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0
          && *(_BYTE *)(cur_mission + 46044) )
        {
          v278 = (_DWORD *)(cur_mission + 47104);
          v279 = 0;
          while ( 1 )
          {
            if ( *(_DWORD *)(cur_mission + 48 * *((_DWORD *)v1 + 272) + 45636 + 4 * v279) == -1 )
            {
              v280 = v278[1];
              v281 = v280 < 0;
              if ( v280 <= 0 )
                v281 = *v278 < 1;
              if ( !v281 )
                break;
            }
            ++v279;
            v278 += 6;
            if ( v279 >= 8 )
              goto LABEL_472;
          }
          *((_DWORD *)v1 + 351) = 12;
          *((_DWORD *)v1 + 5511) = 0;
        }
LABEL_472:
        *((_DWORD *)v1 + 5511) = 0;
        goto LABEL_473;
      }
      v282 = 24240 * (v274 & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v274 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v282 + 48) != 1 )
      {
        *((_DWORD *)v1 + 348) = 0;
        goto LABEL_473;
      }
      v283 = sqrtf(
               (float)((float)((float)(*(float *)(v282 + 64) - *((float *)v1 + 16))
                             * (float)(*(float *)(v282 + 64) - *((float *)v1 + 16)))
                     + (float)((float)(*(float *)(v282 + 68) - *((float *)v1 + 17))
                             * (float)(*(float *)(v282 + 68) - *((float *)v1 + 17))))
             + (float)((float)(*(float *)(v282 + 72) - *((float *)v1 + 18))
                     * (float)(*(float *)(v282 + 72) - *((float *)v1 + 18))));
      v284 = 1;
      v285 = *((_DWORD *)v1 + 383);
      v286 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v285 >> 2) & 0x3FFFFFFC));
      v287 = *(_DWORD *)(24240 * (v285 & 0xF) + v286 + 1216);
      if ( v287 < 0 )
        goto LABEL_465;
      v288 = 24240 * (v285 & 0xF) + v286 + 8 * v287;
      v289 = *(_DWORD *)(v288 + 1124);
      v290 = v289 < 0;
      if ( v289 >= 0 )
      {
        v288 = *(_DWORD *)(v288 + 1124);
        v290 = v288 < 0;
      }
      if ( v290 )
        goto LABEL_465;
      if ( !*(_DWORD *)(24240 * (v285 & 0xF) + v286 + 4 * v287 + 1236)
        || (*(_BYTE *)(item_kinds + 3120 * v288 + 3019) & 0x20) == 0 )
      {
        goto LABEL_463;
      }
      if ( v288 >= -1 )
      {
        ++v288;
LABEL_463:
        v291 = *(unsigned __int8 *)(item_kinds + 3120 * v288 + 3016);
        if ( (unsigned int)(v291 - 8) <= 9 )
          v284 = ((0x307u >> (v291 - 8)) & 1) == 0;
      }
LABEL_465:
      v292 = v283;
      *((_DWORD *)v1 + 5511) = 2;
      if ( v284 && v283 > 15.0 && *((int *)v1 + 68) < 0 )
        *((_DWORD *)v1 + 5511) = 0;
      v293 = (float *)((char *)v1 + 1524);
      v294 = *((float *)v1 + 381);
      if ( v294 >= 0.0 )
      {
        v339 = *((float *)v1 + 5784) * 30.0;
        if ( v294 > v339 )
          *v293 = v339;
      }
      else
      {
        *v293 = 0.0;
      }
      i = 0;
      v473 = (float *)((char *)v1 + 1524);
      v532 = 0.0;
      v526 = 0.0;
      v527 = 0.0;
      v528 = 0.0;
      v529 = 0.0;
      v530 = 0.0;
      v533 = 0.0;
      v531 = 0.0;
      v341 = cur_mission;
      v342 = *(_DWORD *)(cur_mission + 4);
      if ( v342 >= 1 )
      {
        for ( i = 0; (int)i < v342; ++i )
        {
          if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            break;
        }
      }
      if ( (int)i >= v342 )
      {
        v343 = 0.0;
        goto LABEL_598;
      }
      v343 = 0.0;
      v344 = -1;
LABEL_548:
      v345 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v341 + 24) + ((i >> 2) & 0x3FFFFFFC));
      if ( !*(_DWORD *)(v345 + 40) )
      {
        v346 = *(_DWORD *)(v345 + 8);
        if ( v346 != *((_DWORD *)v1 + 383) && *(_DWORD *)(v345 + 48) == 1 && v346 != *((_DWORD *)v1 + 2) )
        {
          v347 = *(float *)(v345 + 64) - *((float *)v1 + 16);
          v348 = *(float *)(v345 + 68) - *((float *)v1 + 17);
          v349 = *(float *)(v345 + 72) - *((float *)v1 + 18);
          v350 = sqrtf((float)((float)(v347 * v347) + (float)(v348 * v348)) + (float)(v349 * v349));
          v351 = v350;
          if ( v350 <= 1.0e-10 )
          {
            v354 = 0.0;
            v353 = 1.0;
            v352 = 0.0;
          }
          else
          {
            v352 = v349 * (float)(1.0 / v350);
            v353 = v348 * (float)(1.0 / v350);
            v354 = v347 * (float)(1.0 / v350);
          }
          is_enemy = Agent::is_enemy(v1, (_DWORD *)v345);
          if ( v351 < 5.0 && is_enemy )
          {
            v343 = v343 + 1.0;
            is_enemy = 1;
            v344 = i;
          }
          v356 = &v532 + is_enemy;
          v357 = &v526 + 4 * is_enemy;
          v358 = (float)(2.0 / (float)(v351 + 2.0)) * (float)(2.0 / (float)(v351 + 2.0));
          *v356 = v358 + *v356;
          *v357 = (float)(v354 * v358) + *v357;
          v357[1] = (float)(v353 * v358) + v357[1];
          v357[2] = (float)(v352 * v358) + v357[2];
          v341 = cur_mission;
        }
      }
      while ( (signed int)++i < *(_DWORD *)(v341 + 4) )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v341 + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_548;
      }
      if ( v292 <= 10.0 )
      {
        v15 = 0;
      }
      else
      {
        if ( v344 >= 0 )
        {
          v364 = (float *)(24240 * (v344 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(v341 + 24) + (((unsigned int)v344 >> 2) & 0x3FFFFFFC)));
          v365 = v364[16] - *((float *)v1 + 16);
          v366 = v364[17] - *((float *)v1 + 17);
          v367 = v364[18] - *((float *)v1 + 18);
          v368 = sqrtf((float)((float)(v365 * v365) + (float)(v366 * v366)) + (float)(v367 * v367));
          v369 = 1.0;
          if ( v368 <= 1.0e-10 )
          {
            v371 = 0.0;
            v370 = 0.0;
          }
          else
          {
            v370 = v367 * (float)(1.0 / v368);
            v369 = v366 * (float)(1.0 / v368);
            v371 = v365 * (float)(1.0 / v368);
          }
          if ( (float)((float)((float)(v371 * *((float *)v1 + 334)) + (float)(v369 * *((float *)v1 + 335)))
                     + (float)(v370 * *((float *)v1 + 336))) > -0.3 )
            *((_DWORD *)v1 + 383) = v344;
        }
        v15 = 0;
      }
LABEL_598:
      v385 = v477 + 4280 * v3;
      v386 = 0;
      v389 = *(_DWORD *)(v385 + 4);
      v388 = (int *)(v385 + 4);
      v387 = v389;
      if ( v389 == 1 )
      {
        Agent::get_formation_pos((int)v1, (int)&v524);
        v386 = 0;
        if ( sqrtf(
               (float)((float)((float)(*((float *)v1 + 16) - *(float *)&v524)
                             * (float)(*((float *)v1 + 16) - *(float *)&v524))
                     + (float)((float)(*((float *)v1 + 17) - *((float *)&v524 + 1))
                             * (float)(*((float *)v1 + 17) - *((float *)&v524 + 1))))
             + (float)((float)(*((float *)v1 + 18) - v525) * (float)(*((float *)v1 + 18) - v525))) > 5.0 )
        {
          *((_DWORD *)v1 + 351) = 1;
          v523 = 1045220557;
          v390 = *((_DWORD *)v1 + 273);
          if ( off_7B8FDC )
          {
            if ( v390 > 0xFA )
              v390 = 250;
          }
          else if ( v390 > 7 )
          {
            v390 = 7;
          }
          v396 = *((_DWORD *)v1 + 274);
          if ( v396 < 0 )
          {
            v397 = *((_DWORD *)v1 + 162);
            v396 = 0;
            if ( v397 >= 0 )
              v396 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v397 + 716);
          }
          v398 = (int)v1;
          v399 = *(_DWORD *)(cur_mission + 16 * v390 + 41620) + 4280 * v396;
          v400 = *(float **)(v399 + 128);
          v534 = 7;
          Agent::select_and_set_destination_with_limit(v398, &v524, (float *)&v523, v400);
          v401 = (__int64 *)(v399 + 112);
          v1 = (Agent *)v398;
          v402 = *v401;
          v403 = v401[1];
          v404 = (_QWORD *)(v398 + 1300);
          v386 = 1;
          *v404 = v402;
          v404[1] = v403;
        }
        v387 = *v388;
      }
      if ( v387 == 2 && *(_DWORD *)(v477 + 4280 * v3 + 92) != *((_DWORD *)v1 + 2) )
      {
        Agent::get_formation_pos((int)v1, (int)&v524);
        if ( sqrtf(
               (float)((float)((float)(*((float *)v1 + 16) - *(float *)&v524)
                             * (float)(*((float *)v1 + 16) - *(float *)&v524))
                     + (float)((float)(*((float *)v1 + 17) - *((float *)&v524 + 1))
                             * (float)(*((float *)v1 + 17) - *((float *)&v524 + 1))))
             + (float)((float)(*((float *)v1 + 18) - v525) * (float)(*((float *)v1 + 18) - v525))) > 8.0 )
        {
          *((_DWORD *)v1 + 351) = 9;
          goto LABEL_473;
        }
      }
      if ( v386 )
        goto LABEL_473;
      v406 = *((_DWORD *)v1 + 358);
      if ( v406 == 1 )
      {
        v407 = (float)(v532 * 1.3) - v533;
        if ( v407 >= 0.01 )
        {
          v408 = v407 * 20.0;
          if ( v407 >= 0.3 )
            v408 = 6.0;
        }
        else
        {
          v408 = 0.2;
        }
        v414 = (((unsigned int)(vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011) >> 16)
              & 0x7FFF)
             % 0x3DC9;
        vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
        v415 = *v473 + (float)((float)(v408 * average_sb_check_interval) * (float)((float)v414 / -15817.0));
        *v473 = v415;
        if ( v415 >= 0.0 )
        {
          v422 = *((float *)v1 + 5784);
          if ( v415 > (float)(v422 * 11.0) )
          {
            v415 = v422 * 11.0;
            *v473 = v422 * 11.0;
          }
        }
        else
        {
          v415 = 0.0;
          *v473 = 0.0;
        }
        v423 = *((_DWORD *)v1 + 383);
        v424 = v423 & 0xF;
        v425 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v423 >> 2) & 0x3FFFFFFC));
        v426 = 24240 * (v423 & 0xF) + v425;
        v427 = 0;
        v428 = *(_DWORD *)(v426 + 1216);
        if ( v428 >= 0 && *(int *)(v426 + 8 * v428 + 1124) >= 0 )
        {
          v429 = 24240 * v424 + v425;
          v430 = *(_DWORD *)(v429 + 8 * v428 + 1124);
          if ( v430 >= 0 )
          {
            if ( *(_DWORD *)(v429 + 4 * v428 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v430 + 3019) & 0x20) != 0 )
              ++v430;
            v431 = *(unsigned __int8 *)(item_kinds + 3120 * v430 + 3016) - 8;
            if ( v431 <= 9 )
              v427 = (0x307u >> v431) & 1;
          }
        }
        if ( v415 < 0.0 || v427 == 1 )
        {
          *v473 = 0.0;
          *((_DWORD *)v1 + 358) = 0;
        }
        if ( *((_DWORD *)v1 + 359) != 1 )
        {
          *((_DWORD *)v1 + 359) = *((_DWORD *)v1 + 358);
          v432 = (float)(v527 * 4.0) - v530;
          v433 = (float)(v526 * 4.0) - v529;
          v434 = (float)(v528 * 4.0) - v531;
          v435 = sqrtf((float)((float)(v433 * v433) + (float)(v432 * v432)) + (float)(v434 * v434));
          if ( v435 <= 1.0e-10 )
          {
            v438 = 0.0;
            v437 = 15.0;
            v436 = 0.0;
          }
          else
          {
            v436 = (float)(v434 * (float)(1.0 / v435)) * 15.0;
            v437 = (float)(v432 * (float)(1.0 / v435)) * 15.0;
            v438 = (float)(v433 * (float)(1.0 / v435)) * 15.0;
          }
          v448 = (__int64 *)v519;
          v449 = v438 + *((float *)v1 + 16);
          v450 = v437 + *((float *)v1 + 17);
          v451 = &v518;
          v452 = v436 + *((float *)v1 + 18);
          v518 = 1098907648;
          v519[0] = v449;
          v519[1] = v450;
          v519[2] = v452;
          goto LABEL_722;
        }
      }
      else
      {
        if ( v406 )
          goto LABEL_473;
        v412 = 0.0;
        v413 = (_DWORD *)((char *)v1 + 23120);
        if ( !*((_DWORD *)v1 + 5780) )
        {
          if ( (*(_BYTE *)(cur_mission + 49556) & 1) != 0 )
          {
            v412 = 0.0;
          }
          else
          {
            v420 = v533 - v532;
            if ( (float)(v533 - v532) >= 0.05 )
            {
              v421 = v420 * 20.0;
              if ( v420 >= 0.3 )
                v421 = 6.0;
            }
            else
            {
              v421 = 1.0;
            }
            v446 = ((unsigned int)(vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 2531011) >> 16)
                 & 0x7FFF;
            vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
            v15 = 0;
            v412 = (float)((float)(v421 * average_sb_check_interval) * (float)((float)(v446 % 0x3DC9) / 15817.0))
                 + (float)((float)((float)(40.0
                                         - (float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                         + 4040 * *((_DWORD *)v1 + 162)
                                                         + 712))
                                 * 0.012)
                         + (float)((float)dword_451144 * 0.5));
          }
        }
        v447 = v412 + *v473;
        *v473 = v447;
        if ( v447 >= 0.0 )
        {
          v456 = *((float *)v1 + 5784);
          if ( v447 > (float)(v456 * 11.0) )
          {
            v447 = v456 * 11.0;
            *v473 = v456 * 11.0;
          }
        }
        else
        {
          v447 = 0.0;
          *v473 = 0.0;
        }
        v457 = *((_DWORD *)v1 + 5778);
        v458 = v457 == 1;
        if ( v457 != 1 )
          v458 = v457 == 4;
        if ( v458 || *v413 )
        {
          v447 = 0.0;
          *v473 = 0.0;
        }
        v459 = *((_DWORD *)v1 + 383);
        v460 = (v459 >> 2) & 0x3FFFFFFC;
        v461 = v459 & 0xF;
        v462 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v460);
        v463 = 24240 * v461 + v462;
        v464 = *(_DWORD *)(v463 + 1216);
        if ( v464 < 0 )
          goto LABEL_711;
        if ( *(int *)(v463 + 8 * v464 + 1124) < 0 )
          goto LABEL_711;
        v465 = 24240 * v461 + v462;
        v466 = *(_DWORD *)(v465 + 8 * v464 + 1124);
        if ( v466 < 0 )
          goto LABEL_711;
        if ( *(_DWORD *)(v465 + 4 * v464 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v466 + 3019) & 0x20) != 0 )
          ++v466;
        v467 = *(unsigned __int8 *)(item_kinds + 3120 * v466 + 3016);
        if ( (unsigned int)(v467 - 8) > 9 || ((0x307u >> (v467 - 8)) & 1) == 0 )
        {
LABEL_711:
          v468 = *((float *)v1 + 5784) * 10.0;
          if ( v447 >= v468 )
          {
            *v473 = v468;
            if ( !*v413 )
              *((_DWORD *)v1 + 358) = 1;
          }
        }
        if ( !*((_DWORD *)v1 + 359) )
        {
          v469 = (float)((((unsigned int)(vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                        + 2531011) >> 16)
                        & 0x7FFF)
                       % 0x3DC9)
               / 15817.0;
          vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
          if ( v469 >= (float)((float)(v343 * -0.05) + 0.3) )
            goto LABEL_473;
          v457 = *((_DWORD *)v1 + 5778);
        }
        v470 = v457 == 1;
        *((_DWORD *)v1 + 359) = *((_DWORD *)v1 + 358);
        if ( v457 != 1 )
          v470 = v457 == 4;
        if ( v470 )
        {
          v451 = &v522;
          v522 = 1045220557;
          v448 = (__int64 *)((char *)v1 + 23096);
LABEL_722:
          Agent::select_and_set_destination((int)v1, v448, (float *)v451);
          goto LABEL_473;
        }
        v521 = -1;
        v520 = 0;
        v471 = *(_DWORD *)(*(_DWORD *)cur_mission + 88);
        if ( v471 )
          rglTerrain_map::get_height_at(v471, *((_DWORD *)v1 + 16), *((_DWORD *)v1 + 17), &v520, &v521);
        Agent::set_ai_move_target_agent(v1, *((_DWORD *)v1 + 383));
      }
LABEL_473:
      v295 = *((_DWORD *)v1 + 5510);
      v296 = 0.5;
      *((_DWORD *)v1 + 5510) = v295 | 0x20;
      v297 = *((_DWORD *)v1 + 304);
      if ( v297 < 0 )
        goto LABEL_481;
      v298 = (int *)((char *)v1 + 8 * v297);
      if ( v298[281] < 0 )
        goto LABEL_481;
      v299 = v298[281];
      if ( v299 < 0 )
        goto LABEL_479;
      if ( !*((_DWORD *)v1 + v297 + 309) || (*(_BYTE *)(item_kinds + 3120 * v299 + 3019) & 0x20) == 0 )
        goto LABEL_480;
      ++v299;
LABEL_479:
      if ( v299 != -1 )
LABEL_480:
        v296 = (float)((float)*(int *)(item_kinds + 3120 * v299 + 3080) * 0.01) + 0.9;
LABEL_481:
      v300 = (float *)((char *)v1 + 1328);
      if ( (v295 & 2) != 0 )
      {
        *v300 = v296;
        v16 = 1;
      }
      else
      {
        v16 = 1;
        *v300 = 0.5;
      }
      goto LABEL_301;
    case 5:
      if ( v7 >= 0
        && *(_DWORD *)(cur_mission + 8) > v7
        && (v39 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v7 >> 2) & 0x3FFFFFFC)),
            v40 = 24240 * (v7 & 0xF) + v39,
            *(_DWORD *)(v40 + 4))
        && *(_DWORD *)(v40 + 48) == 1
        && (v41 = (float *)(24240 * (v7 & 0xF) + v39),
            v42 = v41[16] - *((float *)v1 + 16),
            (float)((float)((float)(v42 * v42)
                          + (float)((float)(v41[17] - *((float *)v1 + 17)) * (float)(v41[17] - *((float *)v1 + 17))))
                  + (float)((float)(v41[18] - *((float *)v1 + 18)) * (float)(v41[18] - *((float *)v1 + 18)))) < 16.0) )
      {
        v43 = -1;
        v44 = rgl_cur_msec[2 * *((_DWORD *)v1 + 344)];
        v45 = 500.0;
        v46 = rgl_cur_msec[2 * *((_DWORD *)v1 + 344) + 1];
        *((_DWORD *)v1 + 346) = v44 - 1000000000;
        *((_DWORD *)v1 + 347) = v46 - !__CFADD__(v44, -1000000000);
      }
      else
      {
        v99 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( (float)((float)(v99 % 0x3DC9) / 15817.0) >= (float)((float)((float)*(int *)(*(_DWORD *)(cur_game + 82132)
                                                                                       + 4040 * *((_DWORD *)v1 + 162)
                                                                                       + 712)
                                                                       * 0.013)
                                                               * (float)(3 - dword_451144)) )
        {
          v43 = -1;
          v45 = 500.0;
        }
        else
        {
          v100 = Agent::select_nearest_cached_enemy(v1);
          v43 = v100;
          if ( v100 < 0 )
          {
            v45 = 500.0;
          }
          else
          {
            v101 = v100 & 0xF;
            v102 = (float *)(24240 * (v100 & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v100 >> 4)));
            v45 = sqrtf(
                    (float)((float)((float)(v102[16] - *((float *)v1 + 16)) * (float)(v102[16] - *((float *)v1 + 16)))
                          + (float)((float)(v102[17] - *((float *)v1 + 17)) * (float)(v102[17] - *((float *)v1 + 17))))
                  + (float)((float)(v102[18] - *((float *)v1 + 18)) * (float)(v102[18] - *((float *)v1 + 18))));
            if ( v45 < 5.0
              && *(_DWORD *)(24240 * v101
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v43 >> 4))
                           + 272) == -1 )
            {
              v103 = rgl_cur_msec[2 * *((_DWORD *)v1 + 344)];
              v104 = rgl_cur_msec[2 * *((_DWORD *)v1 + 344) + 1];
              *((_DWORD *)v1 + 346) = v103 - 1000000000;
              *((_DWORD *)v1 + 347) = v104 - !__CFADD__(v103, -1000000000);
            }
          }
        }
      }
      v174 = *((_DWORD *)v1 + 5534);
      if ( v174 <= 4 && ((1 << v174) & 0x1A) != 0 )
        goto LABEL_693;
      v175 = *((_DWORD *)v1 + 304);
      v176 = -1;
      if ( v175 >= 0 )
      {
        v177 = (char *)v1 + 8 * v175;
        v178 = *((_DWORD *)v177 + 281);
        v179 = v178 < 0;
        if ( v178 >= 0 )
        {
          v176 = *((_DWORD *)v177 + 281);
          v179 = v176 < 0;
        }
        if ( !v179 && *((_DWORD *)v1 + v175 + 309) )
          v176 += (*(_DWORD *)(item_kinds + 3120 * v176 + 3016) >> 29) & 1;
      }
      shoot_speed = Agent::get_shoot_speed(v1);
      v181 = *((_DWORD *)v1 + 68);
      v182 = shoot_speed + shoot_speed;
      v183 = v181 < 0;
      if ( v181 >= 0 )
        shoot_speed = 0.9;
      v184 = 100;
      if ( !v183 )
        v182 = v182 * shoot_speed;
      if ( v176 < 0 )
        goto LABEL_291;
      v185 = *(_DWORD *)(item_kinds + 3120 * v176 + 3016);
      if ( (unsigned __int8)v185 == 8 )
      {
        v186 = 0.9;
LABEL_288:
        v182 = v182 * v186;
        goto LABEL_289;
      }
      if ( (unsigned __int8)v185 == 0xA )
      {
        v182 = v182 * 0.65;
        goto LABEL_289;
      }
      if ( (unsigned int)(unsigned __int8)v185 - 16 <= 1 )
      {
        v186 = 0.55;
        goto LABEL_288;
      }
LABEL_289:
      v184 = *(_DWORD *)(item_kinds + 3120 * v176 + 3072);
      if ( !v184 )
        v184 = 99;
LABEL_291:
      v207 = v184 * v184;
      v208 = 1.0;
      v209 = 1.0;
      if ( (float)((float)v207 * 0.0001) < 1.0 )
        v209 = (float)v207 * 0.0001;
      if ( v43 < 0 )
      {
        v210 = Agent::select_nearest_cached_enemy(v1);
        v43 = v210;
        v475 = v7;
        if ( v210 >= 0 )
        {
          v211 = (float *)(24240 * (v210 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v210 >> 2) & 0x3FFFFFFC)));
          v45 = sqrtf(
                  (float)((float)((float)(v211[16] - *((float *)v1 + 16)) * (float)(v211[16] - *((float *)v1 + 16)))
                        + (float)((float)(v211[17] - *((float *)v1 + 17)) * (float)(v211[17] - *((float *)v1 + 17))))
                + (float)((float)(v211[18] - *((float *)v1 + 18)) * (float)(v211[18] - *((float *)v1 + 18))));
        }
      }
      else
      {
        v475 = v7;
      }
      v314 = v182 * v209;
      v315 = *((_DWORD *)v1 + 383);
      v316 = cur_mission;
      if ( v315 < 0 )
        goto LABEL_500;
      if ( *(_DWORD *)(cur_mission + 8) <= v315 )
        goto LABEL_728;
      v317 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC));
      v318 = *(_DWORD *)(v317 + 4);
      v319 = v318 == 0;
      if ( v318 )
        v319 = *(_DWORD *)(v317 + 48) == 1;
      if ( v319 )
      {
LABEL_728:
        if ( *(_DWORD *)(cur_mission + 8) > v315
          && *(_DWORD *)(24240 * (*((_DWORD *)v1 + 383) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC))
                       + 4) )
        {
          goto LABEL_506;
        }
      }
      else
      {
        v315 = -1;
        *((_DWORD *)v1 + 383) = -1;
        v316 = cur_mission;
      }
LABEL_500:
      v320 = *((_DWORD *)v1 + 352);
      v321 = v320 <= 0;
      if ( v320 >= 0 )
        v321 = *(_DWORD *)(v316 + 8) <= v320;
      if ( !v321 )
      {
        v322 = 24240 * (*((_DWORD *)v1 + 352) & 0xF)
             + *(_DWORD *)(*(_DWORD *)(v316 + 24) + ((*((_DWORD *)v1 + 352) >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v322 + 4) )
        {
          if ( *(_DWORD *)(v322 + 48) == 1 )
          {
            *((_DWORD *)v1 + 383) = v320;
            v316 = cur_mission;
            v315 = v320;
          }
        }
      }
LABEL_506:
      if ( v315 < 0 )
      {
        v324 = 500.0;
      }
      else if ( *(_DWORD *)(v316 + 8) <= v315 )
      {
        v324 = 500.0;
      }
      else
      {
        v323 = 24240 * (v315 & 0xF) + *(_DWORD *)(*(_DWORD *)(v316 + 24) + (((unsigned int)v315 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v323 + 4) )
          v324 = sqrtf(
                   (float)((float)((float)(*(float *)(v323 + 64) - *((float *)v1 + 16))
                                 * (float)(*(float *)(v323 + 64) - *((float *)v1 + 16)))
                         + (float)((float)(*(float *)(v323 + 68) - *((float *)v1 + 17))
                                 * (float)(*(float *)(v323 + 68) - *((float *)v1 + 17))))
                 + (float)((float)(*(float *)(v323 + 72) - *((float *)v1 + 18))
                         * (float)(*(float *)(v323 + 72) - *((float *)v1 + 18))));
        else
          v324 = 500.0;
      }
      if ( (v45 >= 8.0 || v324 <= (float)(v45 + v45)) && (v362 = *((_DWORD *)v1 + 383), v362 != -1)
        || (v362 = v43, *((_DWORD *)v1 + 383) = v43, v43 != -1) )
      {
        if ( *(_DWORD *)(24240 * (v362 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v362 >> 2) & 0x3FFFFFFC))
                       + 48) == 1 )
          goto LABEL_588;
      }
      Agent::fill_agent_cache(v1);
      if ( *((int *)v1 + 5760) < 1 )
        goto LABEL_588;
      if ( *((float *)v1 + 5574) >= 12.25
        || (v363 = *((_DWORD *)v1 + 5573),
            *(_DWORD *)(24240 * (v363 & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v363 >> 2) & 0x3FFFFFFC))
                      + 48) != 1) )
      {
        v363 = Agent::select_ranged_target(v1);
      }
      if ( v363 >= 0 )
      {
        *((_DWORD *)v1 + 352) = v363;
        *((_DWORD *)v1 + 383) = v363;
      }
      else
      {
LABEL_588:
        v363 = *((_DWORD *)v1 + 383);
      }
      if ( v363 < 0 )
        goto LABEL_692;
      v373 = v363 & 0xF;
      v374 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v363 >> 2) & 0x3FFFFFFC));
      v375 = 24240 * (v363 & 0xF) + v374;
      if ( *(_DWORD *)(v375 + 48) != 1 )
        goto LABEL_692;
      *((_DWORD *)v1 + 5511) = 34;
      v376 = *(float *)(v375 + 64) - *((float *)v1 + 16);
      v377 = *(float *)(v375 + 68) - *((float *)v1 + 17);
      v378 = *(float *)(v375 + 72) - *((float *)v1 + 18);
      v379 = sqrtf((float)((float)(v376 * v376) + (float)(v377 * v377)) + (float)(v378 * v378));
      v380 = (int)v1;
      if ( v379 <= 1.0e-10 )
      {
        v384 = 0.0;
        v383 = 0.7;
        v382 = 0.0;
      }
      else
      {
        v381 = v376 * (float)(1.0 / v379);
        v382 = (float)(v378 * (float)(1.0 / v379)) * 0.7;
        v383 = (float)(v377 * (float)(1.0 / v379)) * 0.7;
        v384 = v381 * 0.7;
      }
      v391 = (((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( v379 < (float)((float)((float)(v391 % 0x3DC9) / 15817.0) + 1.5) )
        *((_DWORD *)v1 + 348) = 0;
      v392 = *(_DWORD *)(v477 + 4280 * v3 + 4);
      if ( (float)(v379 + (float)((float)(*(float *)(v375 + 72) - *((float *)v1 + 18)) * 0.7)) > 1.0 )
        v208 = v379 + (float)((float)(*(float *)(v375 + 72) - *((float *)v1 + 18)) * 0.7);
      if ( v392 != 1 && (v392 != 2 || *(_DWORD *)(v477 + 4280 * v3 + 92) == *((_DWORD *)v1 + 2)) )
      {
        v393 = (__int64 *)(v375 + 64);
        v394 = v314 * 0.7;
        if ( (float)(v314 * 0.7) > 30.0 )
          v394 = 30.0;
        if ( v208 > v394 )
        {
          v395 = 3;
          if ( v392 != 3 )
            goto LABEL_639;
        }
        else
        {
          v395 = *(_DWORD *)(v477 + 4280 * v3 + 4);
        }
        v405 = 0;
        if ( !*((_DWORD *)v1 + 5780) || v395 == 3 )
          goto LABEL_632;
LABEL_639:
        v409 = v393[1];
        v516 = *v393;
        v517 = v409;
        v410 = *(_DWORD *)(24240 * v373 + v374 + 8);
        goto LABEL_651;
      }
      Agent::get_formation_pos((int)v1, (int)&v513);
      v405 = 1;
      if ( sqrtf(
             (float)((float)((float)(*((float *)v1 + 16) - *(float *)&v513)
                           * (float)(*((float *)v1 + 16) - *(float *)&v513))
                   + (float)((float)(*((float *)v1 + 17) - *((float *)&v513 + 1))
                           * (float)(*((float *)v1 + 17) - *((float *)&v513 + 1))))
           + (float)((float)(*((float *)v1 + 18) - *(float *)&v514) * (float)(*((float *)v1 + 18) - *(float *)&v514))) >= 3.0 )
      {
LABEL_641:
        v411 = 1;
        v516 = v513;
        v517 = v514;
        v410 = -1;
        goto LABEL_652;
      }
LABEL_632:
      if ( *(_DWORD *)(v477 + 4280 * v3 + 16)
        && Agent::ai_target_clear(v1, *(_DWORD *)(24240 * v373 + v374 + 8), (unsigned int *)&v515) == 1 )
      {
        *((_DWORD *)v1 + 5510) = 0;
        *((_BYTE *)v1 + 22032) = 0;
        *((_DWORD *)v1 + 5507) = 0;
        *((_DWORD *)v1 + 5505) = 0;
        *((_DWORD *)v1 + 331) = 0;
        goto LABEL_692;
      }
      if ( v405 == 1 )
        goto LABEL_641;
      v410 = -1;
      v416 = v383 + *((float *)v1 + 17);
      v417 = v382 + *((float *)v1 + 18);
      *(float *)&v516 = v384 + *((float *)v1 + 16);
      *((float *)&v516 + 1) = v416;
      *(float *)&v517 = v417;
LABEL_651:
      v411 = 0;
LABEL_652:
      v418 = (float)(((((unsigned int)&loc_269EC0
                      + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                      + 3) >> 16)
                    & 0x7FFF)
                   % 0x3DC9)
           / 15817.0;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( v418 < 0.3 )
      {
        if ( v411 == 1 )
        {
          v512 = 0x40000000;
          v419 = *((_DWORD *)v1 + 273);
          if ( off_7B8FDC )
          {
            if ( v419 > 0xFA )
              v419 = 250;
          }
          else if ( v419 > 7 )
          {
            v419 = 7;
          }
          v440 = *((_DWORD *)v1 + 274);
          if ( v440 < 0 )
          {
            v441 = *((_DWORD *)v1 + 162);
            v440 = 0;
            if ( v441 >= 0 )
              v440 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v441 + 716);
          }
          v442 = *(_DWORD *)(cur_mission + 16 * v419 + 41620) + 4280 * v440;
          v443 = *(float **)(v442 + 128);
          v534 = 7;
          Agent::select_and_set_destination_with_limit(v380, &v516, (float *)&v512, v443);
          v444 = (_QWORD *)(v442 + 112);
          v1 = (Agent *)v380;
          v445 = v444[1];
          *(_QWORD *)(v380 + 1300) = *v444;
          *(_QWORD *)(v380 + 1308) = v445;
        }
        else if ( v410 < 0 )
        {
          v510[0] = 1.8;
          Agent::select_and_set_destination((int)v1, &v516, v510);
        }
        else
        {
          v511 = 1065353216;
          ai_face = (float *)Agent::get_ai_face((Agent *)(24240 * (v410 & 0xF)
                                                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                    + (((unsigned int)v410 >> 2) & 0x3FFFFFFC))));
          LODWORD(v510[1]) = 2;
          Agent::select_and_set_destination_with_limit((int)v1, &v516, (float *)&v511, ai_face);
        }
      }
LABEL_692:
      v7 = v475;
      v15 = 0;
      *((_DWORD *)v1 + 5510) |= 0x20u;
      *((_DWORD *)v1 + 332) = 1069547520;
LABEL_693:
      Agent::get_ammo_info((Agent *)v506, (int)v1, -1, &v509, &v508, &v507);
      v16 = 1;
      if ( v509 <= 0 )
      {
        v203 = *((_DWORD *)v1 + 344);
LABEL_695:
        v454 = &rgl_cur_msec[2 * v203];
        v453 = *v454;
        v455 = v454[1];
        *((_DWORD *)v1 + 346) = v453 - 1000000000;
        *((_DWORD *)v1 + 347) = v455 - !__CFADD__(v453, -1000000000);
      }
LABEL_301:
      if ( *(_BYTE *)(cur_mission + 49600) && *((_DWORD *)v1 + 2) == dword_2732D08 )
      {
        v15 = 0;
        *((_DWORD *)v1 + 351) = 0;
        *((_DWORD *)v1 + 383) = *(_DWORD *)(cur_mission + 120);
        *((_DWORD *)v1 + 5511) = 2;
      }
      v212 = *((_DWORD *)v1 + 351);
      if ( v212 == 12 )
      {
        *((_DWORD *)v1 + 5510) = 0;
        *((_BYTE *)v1 + 22032) = 0;
        *((_DWORD *)v1 + 5507) = 0;
        *((_DWORD *)v1 + 5505) = 0;
        *((_DWORD *)v1 + 331) = 0;
        *((_DWORD *)v1 + 5511) = 0;
        *((_DWORD *)v1 + 383) = -1;
        v213 = (float)(((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                     % 0x3DC9)
             / 15817.0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( v213 < 0.3 )
        {
          v214 = Agent::select_agent(v1, 38, 300.0);
          *((_DWORD *)v1 + 383) = v214;
          if ( v214 >= 0 )
            *((_DWORD *)v1 + 348) = 0;
        }
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < 0.6 )
          dword_3D9560 |= 0x100000u;
      }
      else if ( !v212 )
      {
        *((_DWORD *)v1 + 5510) = 0;
        *((_BYTE *)v1 + 22032) = 0;
        *((_DWORD *)v1 + 5507) = 0;
        *((_DWORD *)v1 + 5505) = 0;
        *((_DWORD *)v1 + 331) = 0;
        *((_DWORD *)v1 + 5511) = 0;
      }
      v215 = *((_DWORD *)v1 + 304);
      v216 = -1;
      if ( v215 >= 0 )
      {
        v217 = (char *)v1 + 8 * v215;
        v218 = *((_DWORD *)v217 + 281);
        v219 = v218 < 0;
        if ( v218 >= 0 )
        {
          v216 = *((_DWORD *)v217 + 281);
          v219 = v216 < 0;
        }
        if ( !v219 && *((_DWORD *)v1 + v215 + 309) )
          v216 += (*(_DWORD *)(item_kinds + 3120 * v216 + 3016) >> 29) & 1;
      }
      if ( !v15 || *((_DWORD *)v1 + 10) == 1 )
        goto LABEL_421;
      v220 = 30.0;
      if ( v216 >= 0 )
      {
        v221 = *(unsigned __int8 *)(item_kinds + 3120 * v216 + 3016) - 8;
        if ( v221 <= 9 && ((0x307u >> v221) & 1) != 0 )
        {
          v222 = Agent::get_shoot_speed(v1);
          v223 = v222 + v222;
          if ( *((int *)v1 + 68) >= 0 )
            v223 = v223 * 0.9;
          v224 = *(_DWORD *)(item_kinds + 3120 * v216 + 3016);
          if ( (unsigned __int8)v224 == 8 )
          {
            v225 = 0.9;
LABEL_331:
            v223 = v223 * v225;
            goto LABEL_332;
          }
          if ( (unsigned __int8)v224 != 0xA )
          {
            if ( (unsigned int)(unsigned __int8)v224 - 16 <= 1 )
            {
              v225 = 0.55;
              goto LABEL_331;
            }
          }
          else
          {
            v223 = v223 * 0.65;
          }
LABEL_332:
          v226 = *(_DWORD *)(item_kinds + 3120 * v216 + 3072);
          if ( !v226 )
            v226 = 99;
          v227 = 1.0;
          if ( (float)((float)(v226 * v226) * 0.0001) < 1.0 )
            v227 = (float)(v226 * v226) * 0.0001;
          v220 = v223 * v227;
        }
      }
      v228 = *((_DWORD *)v1 + 5760);
      v229 = -1;
      if ( v228 >= 1 )
      {
        v229 = *((_DWORD *)v1 + 5573);
        if ( *(_DWORD *)(24240 * (v229 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v229 >> 2) & 0x3FFFFFFC))
                       + 48) != 1 )
          v229 = -1;
      }
      v474 = v229;
      if ( v216 >= 0
        && (v230 = *(unsigned __int8 *)(item_kinds + 3120 * v216 + 3016) - 8, v230 <= 9)
        && ((0x307u >> v230) & 1) != 0 )
      {
        v472 = v16;
        v474 = Agent::select_ranged_target(v1);
      }
      else
      {
        v472 = v16;
        if ( v228 >= 1 )
        {
          v231 = v220 * v220;
          v232 = 0.0;
          v233 = 0;
          v234 = 0;
          do
          {
            v235 = (char *)v1 + 48 * v233;
            v236 = *((_DWORD *)v235 + 5573);
            v476 = (unsigned int *)(v235 + 22292);
            v237 = 24240 * (v236 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v236 >> 2) & 0x3FFFFFFC));
            if ( *(_DWORD *)(v237 + 48) == 1 )
            {
              v238 = v7;
              v239 = (float *)(v235 + 22300);
              v240 = *(float *)(v237 + 64) - *((float *)v1 + 16);
              v241 = *(float *)(v237 + 68) - *((float *)v1 + 17);
              v242 = (float *)(v235 + 22304);
              v478 = v233;
              v243 = *(float *)(v237 + 72) - *((float *)v1 + 18);
              v244 = (float *)(v235 + 22308);
              *((float *)v235 + 5575) = v240;
              *((float *)v235 + 5576) = v241;
              *((float *)v235 + 5577) = v243;
              v235[22288] = 0;
              v245 = (float)((float)(v240 * v240) + (float)(v241 * v241)) + (float)(v243 * v243);
              *((float *)v235 + 5574) = v245;
              if ( v245 >= v231 )
              {
                v7 = v238;
                if ( *((_BYTE *)v1 + 296) )
                {
                  if ( !v234 )
                  {
                    v257 = *((_DWORD *)v1 + 273);
                    if ( off_7B8FDC )
                    {
                      v258 = *((_DWORD *)v1 + 273);
                      if ( v257 > 0xFA )
                        v258 = 250;
                    }
                    else
                    {
                      v258 = *((_DWORD *)v1 + 273);
                      if ( v257 > 7 )
                        v258 = 7;
                    }
                    v259 = *((_DWORD *)v1 + 274);
                    if ( v259 < 0 )
                    {
                      v260 = *((_DWORD *)v1 + 162);
                      v259 = 0;
                      if ( v260 >= 0 )
                        v259 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * v260 + 716);
                    }
                    v234 = *(_DWORD *)(cur_mission + 16 * v258 + 41620) + 4280 * v259;
                    v261 = *(_DWORD *)(v234 + 176);
                    if ( v261 >= 0 )
                    {
                      v262 = *((_DWORD *)v1 + 273);
                      if ( v257 > 0xFA )
                        v262 = 250;
                      if ( v257 > 7 )
                        v257 = 7;
                      if ( off_7B8FDC )
                      {
                        do
                        {
                          v234 = *(_DWORD *)(cur_mission + 16 * v262 + 41620) + 4280 * v261;
                          v261 = *(_DWORD *)(v234 + 176);
                        }
                        while ( v261 >= 0 );
                      }
                      else
                      {
                        do
                        {
                          v234 = *(_DWORD *)(cur_mission + 16 * v257 + 41620) + 4280 * v261;
                          v261 = *(_DWORD *)(v234 + 176);
                        }
                        while ( v261 >= 0 );
                      }
                    }
                  }
                  v263 = sqrtf((float)((float)(v240 * v240) + (float)(v241 * v241)) + (float)(v243 * v243));
                  if ( v263 <= 1.0e-10 )
                  {
                    v266 = 0.0;
                    v265 = 1.0;
                    v264 = 0.0;
                  }
                  else
                  {
                    v264 = v243 * (float)(1.0 / v263);
                    v265 = v241 * (float)(1.0 / v263);
                    v266 = v240 * (float)(1.0 / v263);
                  }
                  if ( *(int *)(24240 * (*v476 & 0xF)
                              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v476 >> 2) & 0x3FFFFFFC))
                              + 272) < 0 )
                    v248 = 1.0 / (float)(v263 + 10.0);
                  else
                    v248 = 10.0 / (float)(v263 + 40.0);
                  v267 = (float)((float)(v266 * *(float *)(v234 + 132)) + (float)(v265 * *(float *)(v234 + 136)))
                       + (float)(v264 * *(float *)(v234 + 140));
                  if ( v267 > 0.0 )
                    v248 = v248
                         * (float)((float)((float)((float)((float)(v267 * v267) * (float)(v267 * v267))
                                                 * (float)((float)(v267 * v267) * (float)(v267 * v267)))
                                         * 5.0)
                                 + 1.0);
                }
                else if ( *((_DWORD *)v1 + 68) == -1 )
                {
                  v249 = *((_DWORD *)v1 + 305);
                  if ( v249 < 0 )
                  {
                    v248 = -0.01;
                  }
                  else
                  {
                    v250 = (char *)v1 + 8 * v249;
                    if ( *((int *)v250 + 281) < 0 )
                    {
                      v248 = -0.01;
                    }
                    else if ( *((_DWORD *)v1 + 308) )
                    {
                      v248 = -0.01;
                    }
                    else
                    {
                      v251 = *((_DWORD *)v250 + 281);
                      if ( v251 < 0 )
                      {
                        v248 = -0.01;
                      }
                      else
                      {
                        if ( *((_DWORD *)v1 + v249 + 309) )
                          v251 += (*(_DWORD *)(item_kinds + 3120 * v251 + 3016) >> 29) & 1;
                        if ( *(_BYTE *)(item_kinds + 3120 * v251 + 3016) != 7 )
                        {
                          v248 = -0.01;
                        }
                        else
                        {
                          v252 = *(_DWORD *)(v237 + 1216);
                          if ( v252 < 0 )
                          {
                            v248 = -0.01;
                          }
                          else
                          {
                            v253 = v237 + 8 * v252;
                            if ( *(int *)(v253 + 1124) < 0 )
                            {
                              v248 = -0.01;
                            }
                            else
                            {
                              v254 = *(_DWORD *)(v253 + 1124);
                              if ( v254 < 0 )
                              {
                                v248 = -0.01;
                              }
                              else
                              {
                                if ( *(_DWORD *)(v237 + 4 * v252 + 1236)
                                  && (*(_BYTE *)(item_kinds + 3120 * v254 + 3019) & 0x20) != 0 )
                                {
                                  ++v254;
                                }
                                v255 = item_kinds + 3120 * v254;
                                v256 = *(unsigned __int8 *)(v255 + 3016) - 8;
                                if ( v256 > 9 )
                                {
                                  v248 = -0.01;
                                }
                                else if ( ((0x307u >> v256) & 1) != 0 )
                                {
                                  if ( v245 >= (float)((float)((float)*(int *)(v255 + 3060) * 2.1)
                                                     * (float)((float)*(int *)(v255 + 3060) * 2.1)) )
                                  {
                                    v248 = -0.01;
                                  }
                                  else
                                  {
                                    v268 = 1.0
                                         / (float)(sqrtf(
                                                     (float)((float)(v240 * v240) + (float)(v241 * v241))
                                                   + (float)(v243 * v243))
                                                 + 10.0);
                                    v248 = v268 * 2.5;
                                    if ( v268 > 1.0 )
                                      v248 = 2.5;
                                  }
                                }
                                else
                                {
                                  v248 = -0.01;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  v248 = -0.01;
                }
              }
              else
              {
                v246 = sqrtf((float)((float)(v240 * v240) + (float)(v241 * v241)) + (float)(v243 * v243));
                v247 = *v239;
                v7 = v238;
                v248 = (float)(10.0 / (float)(v246 + 1.0))
                     + (float)((float)((float)((float)(*(float *)(*((_DWORD *)v1 + 318) + 104) * v247)
                                             + (float)(*(float *)(*((_DWORD *)v1 + 318) + 108) * *v242))
                                     + (float)(*(float *)(*((_DWORD *)v1 + 318) + 112) * *v244))
                             * 0.1);
              }
              v233 = v478;
              v236 = *v476;
              if ( *v476 == *((_DWORD *)v1 + 383) )
                v248 = v248 * 1.5;
              if ( v236 == v7 )
              {
                v236 = v7;
                v248 = v248 + v248;
              }
            }
            else
            {
              v248 = -0.01;
            }
            v269 = v474;
            ++v233;
            if ( v248 > v232 )
            {
              v232 = v248;
              v269 = v236;
            }
            v474 = v269;
          }
          while ( v233 < *((_DWORD *)v1 + 5760) );
        }
      }
      if ( v474 < 0 )
      {
        *((_DWORD *)v1 + 383) = -1;
        v16 = v472;
        if ( *((_DWORD *)v1 + 5511) != 1 )
          *((_DWORD *)v1 + 5511) = 0;
      }
      else
      {
        v16 = v472;
        *((_DWORD *)v1 + 383) = v474;
        *((_DWORD *)v1 + 5511) = 2;
      }
LABEL_421:
      v270 = v16 == 1;
      if ( v16 == 1 )
        v270 = *((_DWORD *)v1 + 10) == 0;
      if ( v270 )
      {
        v271 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)v1 + 340)] - *((_QWORD *)v1 + 171));
        v272 = (float)(v271 / 100000.0) < 0.0;
        if ( (float)(v271 / 100000.0) >= 0.0 )
        {
          v271 = *((float *)v1 + 383);
          v272 = v271 < 0.0;
        }
        if ( !v272 && *(_DWORD *)(cur_mission + 8) > SLODWORD(v271) )
        {
          v273 = (_DWORD *)(24240 * (LOBYTE(v271) & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((LODWORD(v271) >> 2) & 0x3FFFFFFC)));
          if ( v273[1] )
          {
            if ( Agent::is_enemy(v1, v273) )
              Agent::auto_select_weapon_mode(v1);
          }
        }
      }
      result = 0;
      *((_DWORD *)v1 + 370) = 0;
      return result;
    case 6:
      Agent::get_shoot_speed(v1);
      v47 = (int)v1;
      v48 = Agent::select_nearest_cached_enemy(v1);
      v49 = cur_mission;
      if ( v48 < 0 )
      {
        v51 = 250000.0;
      }
      else
      {
        v50 = (float *)(24240 * (v48 & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v48 >> 2) & 0x3FFFFFFC)));
        v51 = (float)((float)((float)(v50[16] - *((float *)v1 + 16)) * (float)(v50[16] - *((float *)v1 + 16)))
                    + (float)((float)(v50[17] - *((float *)v1 + 17)) * (float)(v50[17] - *((float *)v1 + 17))))
            + (float)((float)(v50[18] - *((float *)v1 + 18)) * (float)(v50[18] - *((float *)v1 + 18)));
      }
      v146 = *((_DWORD *)v1 + 383);
      if ( v146 < 0 )
      {
        v148 = 250000.0;
      }
      else if ( *(_DWORD *)(cur_mission + 8) <= v146 )
      {
        v148 = 250000.0;
      }
      else
      {
        v147 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v147 + 4) )
          v148 = (float)((float)((float)(*(float *)(v147 + 64) - *((float *)v1 + 16))
                               * (float)(*(float *)(v147 + 64) - *((float *)v1 + 16)))
                       + (float)((float)(*(float *)(v147 + 68) - *((float *)v1 + 17))
                               * (float)(*(float *)(v147 + 68) - *((float *)v1 + 17))))
               + (float)((float)(*(float *)(v147 + 72) - *((float *)v1 + 18))
                       * (float)(*(float *)(v147 + 72) - *((float *)v1 + 18)));
        else
          v148 = 250000.0;
      }
      if ( v51 < 64.0 && v148 > (float)((float)(v51 + v51) + (float)(v51 + v51)) )
      {
        v146 = v48;
        *((_DWORD *)v1 + 383) = v48;
        v49 = cur_mission;
      }
      v196 = v146 <= 0;
      if ( v146 >= 0 )
        v196 = *(_DWORD *)(v49 + 8) <= v146;
      if ( !v196
        && (v197 = 24240 * (v146 & 0xF) + *(_DWORD *)(*(_DWORD *)(v49 + 24) + (((unsigned int)v146 >> 2) & 0x3FFFFFFC)),
            *(_DWORD *)(v197 + 4))
        && *(_DWORD *)(v197 + 48) == 1
        || (Agent::fill_agent_cache(v1), *((int *)v1 + 5760) < 1)
        || (v198 = Agent::select_ranged_target(v1), v198 < 0) )
      {
        v198 = *((_DWORD *)v1 + 383);
        if ( v198 != -1 )
          goto LABEL_264;
        v198 = *((_DWORD *)v1 + 352);
      }
      else
      {
        *((_DWORD *)v1 + 352) = v198;
      }
      *((_DWORD *)v1 + 383) = v198;
LABEL_264:
      if ( *((_DWORD *)v1 + 68) == -1 )
      {
LABEL_265:
        result = 0;
        *((_DWORD *)v1 + 348) = 0;
        return result;
      }
      if ( *(_DWORD *)(24240 * (v198 & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v198 >> 2) & 0x3FFFFFFC))
                     + 48) == 1 )
      {
        *((_DWORD *)v1 + 5511) = 34;
        v200 = *(_DWORD *)(v477 + 4280 * v3 + 4);
        if ( v200 != 3 )
        {
          if ( (unsigned int)(v200 - 1) > 1 )
          {
            v305 = (((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            if ( (float)((float)(v305 % 0x3DC9) / 15817.0) < 0.5 )
            {
              v306 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC));
              v307 = *(float *)(v306 + 64) - *(float *)(v47 + 64);
              v308 = *(float *)(v306 + 68) - *(float *)(v47 + 68);
              v309 = sqrtf((float)(v307 * v307) + (float)(v308 * v308));
              v310 = (float *)(v306 + 68);
              v311 = (float *)(v306 + 64);
              if ( v309 <= 0.0 )
              {
                v312 = 1.0;
                v313 = 0.0;
              }
              else
              {
                v312 = v308 / v309;
                v313 = v307 / v309;
              }
              v1 = (Agent *)v47;
              v360 = (float)(v313 * -13.0) + (float)((float)(v312 * -20.0) + *v310);
              *(float *)&v502 = (float)(v312 * 13.0) + (float)((float)(v313 * -20.0) + *v311);
              *((float *)&v502 + 1) = v360;
              v361 = *(float *)(v47 + 72);
              v501 = 1092616192;
              v503 = v361 + 100.0;
              Agent::select_and_set_destination(v47, &v502, (float *)&v501);
            }
          }
          else
          {
            v201 = (float)(((((unsigned int)&loc_269EC0
                            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                            + 3) >> 16)
                          & 0x7FFF)
                         % 0x3DC9)
                 / 15817.0;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            if ( v201 < 0.2 )
            {
              Agent::get_formation_pos((int)v1, (int)v505);
              v504 = 0x40000000;
              v202 = *((_DWORD *)v1 + 273);
              if ( off_7B8FDC )
              {
                if ( v202 > 0xFA )
                  v202 = 250;
              }
              else if ( v202 > 7 )
              {
                v202 = 7;
              }
              v333 = *((_DWORD *)v1 + 274);
              if ( v333 < 0 )
              {
                v334 = *((_DWORD *)v1 + 162);
                v333 = 0;
                if ( v334 >= 0 )
                  v333 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v334 + 716);
              }
              v335 = *(_DWORD *)(cur_mission + 16 * v202 + 41620) + 4280 * v333;
              v336 = *(float **)(v335 + 128);
              v534 = 7;
              Agent::select_and_set_destination_with_limit(v47, v505, (float *)&v504, v336);
              v337 = (_QWORD *)(v335 + 112);
              v1 = (Agent *)v47;
              v338 = v337[1];
              *(_QWORD *)(v47 + 1300) = *v337;
              *(_QWORD *)(v47 + 1308) = v338;
            }
          }
        }
      }
      else
      {
        *((_DWORD *)v1 + 383) = -1;
        *((_DWORD *)v1 + 348) = 0;
      }
      *((_DWORD *)v1 + 5510) |= 0x20u;
      *((_DWORD *)v1 + 332) = 1069547520;
      Agent::get_ammo_info((Agent *)v497, (int)v1, -1, &v500, &v499, &v498);
      v16 = 1;
      if ( v500 > 0 )
        goto LABEL_301;
      v203 = *((_DWORD *)v1 + 344);
      goto LABEL_695;
    case 7:
      if ( *((_DWORD *)v1 + 68) == -1 )
        goto LABEL_265;
      v52 = Agent::select_agent(v1, 4134, 150.0);
      *((_DWORD *)v1 + 383) = v52;
      if ( v52 == -1 )
      {
        v52 = *((_DWORD *)v1 + 352);
        *((_DWORD *)v1 + 383) = v52;
      }
      v53 = 24240 * (v52 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v52 >> 2) & 0x3FFFFFFC));
      v54 = *(float *)(v53 + 64) - *((float *)v1 + 16);
      v55 = *(float *)(v53 + 68) - *((float *)v1 + 17);
      v56 = sqrtf((float)(v54 * v54) + (float)(v55 * v55));
      v57 = v56;
      if ( v56 <= 0.0 )
      {
        v58 = 1.0;
        v59 = 0.0;
      }
      else
      {
        v58 = v55 / v56;
        v59 = v54 / v56;
      }
      v149 = (float)(v59 * *((float *)v1 + 4)) + (float)(v58 * *((float *)v1 + 5));
      if ( v56 < 10.0
        && (*(_DWORD *)(24240 * (*((_DWORD *)v1 + 383) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC))
                      + 272) == -1
         || (v150 = (float)(((((unsigned int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3) >> 16)
                           & 0x7FFF)
                          % 0x3DC9)
                  / 15817.0,
             vc_rand_seed = (int)&loc_269EC0
                          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                          + 3,
             v150 < 0.2))
        || v56 < 2.0 && *((float *)v1 + 172) < 1.0 )
      {
        v151 = *((_DWORD *)v1 + 351) - 4;
        if ( v151 >= 5 )
        {
          *((_DWORD *)v1 + 351) = 8;
          v154 = (char *)v1 + 23140;
        }
        else
        {
          *((_DWORD *)v1 + 351) = 8;
          v152 = v151 & 0x1F;
          v153 = ((6u >> (v151 & 0x1F)) & 1) == 0;
          v154 = (char *)v1 + 23140;
          if ( ((6u >> v152) & 1) == 0 )
          {
            v152 = 4;
            v153 = *((_BYTE *)v1 + 23140) == 0;
          }
          if ( v153 )
            goto LABEL_245;
        }
        *v154 = 0;
        Agent::auto_select_weapon_mode(v1);
        v152 = *((_DWORD *)v1 + 351) - 4;
        if ( v152 > 0xA )
        {
          v187 = 5.0;
          goto LABEL_278;
        }
LABEL_245:
        v187 = flt_3A2C20[v152];
LABEL_278:
        v16 = 1;
        v204 = (((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        *((float *)v1 + 348) = v187 * (float)((float)((float)((float)(v204 % 0x3DC9) / 15817.0) * 0.5) + 0.75);
        goto LABEL_301;
      }
      if ( v149 >= 0.3 )
        goto LABEL_207;
      v168 = *((_DWORD *)v1 + 5903);
      v169 = v168 == 3;
      if ( v168 == 3 )
        v169 = v56 < 10.0;
      if ( !v169 )
      {
LABEL_207:
        v170 = *((_DWORD *)v1 + 383);
        *((_DWORD *)v1 + 382) = v170;
        Agent::set_ai_move_target_agent(v1, v170);
        if ( *(_DWORD *)(v477 + 4280 * v3 + 4) != 3 )
        {
          if ( *((float *)v1 + 172) <= 2.0
            || (v171 = *((_DWORD *)v1 + 383),
                *(_DWORD *)(24240 * (v171 & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v171 >> 2) & 0x3FFFFFFC))
                          + 272) != -1)
            || v57 >= 11.0 )
          {
            v172 = 0;
            v173 = 0;
            if ( (*((_DWORD *)v1 + 220) & 0xFFFFFFFE) == 0x84 )
              v173 = (*((_DWORD *)v1 + 221) & 0xFFFFFFFE) == 132;
            if ( *((_DWORD *)v1 + 220) == 476 )
              v172 = *((_DWORD *)v1 + 221) == 476;
            if ( !v173 && !v172
              || *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 318) + 696) + 72) + 200) <= 0.1
              || v149 <= 0.2 )
            {
              if ( *((_DWORD *)v1 + 358) != 1
                || (v330 = (((unsigned int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3) >> 16)
                         & 0x7FFF,
                    vc_rand_seed = (int)&loc_269EC0
                                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 3,
                    (float)((float)(v330 % 0x3DC9) / 15817.0) < 0.5) )
              {
                *((_DWORD *)v1 + 358) = 1;
                Agent::set_ai_move_target_agent(v1, *((_DWORD *)v1 + 383));
              }
              goto LABEL_528;
            }
            v171 = *((_DWORD *)v1 + 383);
          }
          Agent::set_ai_move_target_agent(v1, v171);
          *((_DWORD *)v1 + 358) = 0;
        }
LABEL_528:
        v331 = (int *)((char *)v1 + 22040);
        v332 = *((_DWORD *)v1 + 5510);
        *((_DWORD *)v1 + 5510) = v332 | 0x20;
        if ( (v332 & 2) != 0 )
        {
          if ( (*v331 = v332 | 0xA0, v57 < 20.0) && v149 > 0.6 || v149 > 0.8 )
            *v331 = v332 | 0x2A0;
        }
        *((_DWORD *)v1 + 5511) = 2;
        goto LABEL_587;
      }
      v301 = *((_DWORD *)v1 + 351) - 4;
      if ( v301 >= 5 )
      {
        *((_DWORD *)v1 + 351) = 8;
        v304 = (char *)v1 + 23140;
      }
      else
      {
        *((_DWORD *)v1 + 351) = 8;
        v302 = v301 & 0x1F;
        v303 = ((6u >> (v301 & 0x1F)) & 1) == 0;
        v304 = (char *)v1 + 23140;
        if ( ((6u >> v302) & 1) == 0 )
        {
          v302 = 4;
          v303 = *((_BYTE *)v1 + 23140) == 0;
        }
        if ( v303 )
          goto LABEL_564;
      }
      *v304 = 0;
      Agent::auto_select_weapon_mode(v1);
      v302 = *((_DWORD *)v1 + 351) - 4;
      if ( v302 > 0xA )
      {
        v359 = 5.0;
        goto LABEL_586;
      }
LABEL_564:
      v359 = flt_3A2C20[v302];
LABEL_586:
      v372 = (((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((float *)v1 + 348) = v359 * (float)((float)((float)((float)(v372 % 0x3DC9) / 15817.0) * 0.5) + 0.75);
LABEL_587:
      v15 = 0;
      v16 = 1;
      goto LABEL_301;
    case 8:
      v60 = *((_DWORD *)v1 + 68);
      if ( v60 == -1 )
        goto LABEL_265;
      if ( *(_DWORD *)(v477 + 4280 * v3 + 4) == 3 )
        goto LABEL_281;
      if ( (*((_BYTE *)v1 + 22040) & 1) != 0 )
      {
        v61 = *(_DWORD *)(cur_mission + 24);
        v62 = v60 & 0xF;
        v63 = v60 >> 4;
        if ( *(float *)(24240 * (*((_DWORD *)v1 + 68) & 0xF) + *(_DWORD *)(v61 + 4 * (*((_DWORD *)v1 + 68) >> 4)) + 688) >= 1.0 )
        {
          v64 = *((_DWORD *)v1 + 329);
          v65 = *((_DWORD *)v1 + 330);
          v66 = v64 == v65;
          if ( v64 != v65 )
            v66 = v64 == 0;
          if ( v66 )
          {
LABEL_281:
            v16 = 1;
            if ( *((_BYTE *)v1 + 22032) )
            {
              v492 = 1112014848;
              Agent::select_and_set_destination((int)v1, (__int64 *)v1 + 8, (float *)&v492);
            }
            v15 = 1;
            goto LABEL_301;
          }
        }
      }
      else
      {
        v63 = v60 >> 4;
        v61 = *(_DWORD *)(cur_mission + 24);
        v62 = v60 & 0xF;
      }
      v188 = *((float *)v1 + 4);
      v189 = *((float *)v1 + 5);
      v190 = *((float *)v1 + 6);
      v191 = *((float *)v1 + 16);
      if ( *(float *)(24240 * v62 + *(_DWORD *)(v61 + 4 * v63) + 688) <= 2.0 )
      {
        v193 = v494;
        v205 = *((float *)v1 + 17);
        v195 = &v493;
        v206 = *((float *)v1 + 18);
        v493 = 1092616192;
        v494[0] = (float)(v188 * 20.0) + v191;
        v494[1] = (float)(v189 * 20.0) + v205;
        v494[2] = (float)(v190 * 20.0) + v206;
      }
      else
      {
        v192 = *((float *)v1 + 17);
        v193 = v496;
        v194 = *((float *)v1 + 18);
        v195 = &v495;
        v495 = 1092616192;
        v496[0] = (float)(v188 * 25.0) + v191;
        v496[1] = (float)(v189 * 25.0) + v192;
        v496[2] = (float)(v190 * 25.0) + v194;
      }
      Agent::select_and_set_destination((int)v1, (__int64 *)v193, (float *)v195);
      goto LABEL_281;
    case 9:
      Agent::get_formation_pos((int)v1, (int)&v490);
      v67 = v491;
      v68 = (__int64 *)((char *)v1 + 1412);
      v69 = -1;
      *(_QWORD *)((char *)v1 + 1412) = v490;
      *(_QWORD *)((char *)v1 + 1420) = v67;
      v70 = *((_DWORD *)v1 + 304);
      if ( v70 >= 0 )
      {
        v71 = (char *)v1 + 8 * v70;
        v72 = *((_DWORD *)v71 + 281);
        v73 = v72 < 0;
        if ( v72 >= 0 )
        {
          v69 = *((_DWORD *)v71 + 281);
          v73 = v69 < 0;
        }
        if ( !v73 && *((_DWORD *)v1 + v70 + 309) )
          v69 += (*(_DWORD *)(item_kinds + 3120 * v69 + 3016) >> 29) & 1;
      }
      v74 = sqrtf(
              (float)((float)((float)(*(float *)&v490 - *((float *)v1 + 16))
                            * (float)(*(float *)&v490 - *((float *)v1 + 16)))
                    + (float)((float)(*((float *)&v490 + 1) - *((float *)v1 + 17))
                            * (float)(*((float *)&v490 + 1) - *((float *)v1 + 17))))
            + (float)((float)(*(float *)&v491 - *((float *)v1 + 18)) * (float)(*(float *)&v491 - *((float *)v1 + 18))));
      if ( v69 >= 0
        && (v75 = *(unsigned __int8 *)(item_kinds + 3120 * v69 + 3016) - 8, v75 <= 9)
        && ((0x307u >> v75) & 1) != 0 )
      {
        v76 = *((_DWORD *)v1 + 383);
        if ( v76 < 0
          || *(_DWORD *)(cur_mission + 8) <= v76
          || (v77 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v77 + 4))
          || *(_DWORD *)(v77 + 48) != 1
          || (v78 = 1,
              v79 = (float)(((((unsigned int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3) >> 16)
                           & 0x7FFF)
                          % 0x3DC9)
                  / 15817.0,
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3,
              v79 < 0.2) )
        {
          *((_DWORD *)v1 + 383) = Agent::select_ranged_target(v1);
          v78 = 1;
        }
      }
      else
      {
        v105 = *((_DWORD *)v1 + 383);
        if ( v105 < 0
          || *(_DWORD *)(cur_mission + 8) <= v105
          || (v106 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v106 + 4))
          || *(_DWORD *)(v106 + 48) != 1
          || (v78 = 0,
              v107 = (float)(((((unsigned int)&loc_269EC0
                              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                              + 3) >> 16)
                            & 0x7FFF)
                           % 0x3DC9)
                   / 15817.0,
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3,
              v107 < 0.2) )
        {
          v78 = 0;
          *((_DWORD *)v1 + 383) = Agent::select_melee_target(v1);
        }
      }
      if ( *((int *)v1 + 383) < 0 )
      {
        v109 = 1000.0;
      }
      else
      {
        v108 = (float *)(24240 * (*((_DWORD *)v1 + 383) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)));
        v109 = sqrtf(
                 (float)((float)((float)(v108[16] - *((float *)v1 + 16)) * (float)(v108[16] - *((float *)v1 + 16)))
                       + (float)((float)(v108[17] - *((float *)v1 + 17)) * (float)(v108[17] - *((float *)v1 + 17))))
               + (float)((float)(v108[18] - *((float *)v1 + 18)) * (float)(v108[18] - *((float *)v1 + 18))));
      }
      if ( !v78 )
      {
        v155 = *((_DWORD *)v1 + 383);
        if ( v155 >= 0 && v74 < 7.0 && v109 < 4.0 )
        {
          v156 = 0;
          v157 = 0;
          if ( (*((_DWORD *)v1 + 220) & 0xFFFFFFFE) == 0x84 )
            v157 = (*((_DWORD *)v1 + 221) & 0xFFFFFFFE) == 132;
          if ( *((_DWORD *)v1 + 220) == 476 )
            v156 = *((_DWORD *)v1 + 221) == 476;
          if ( !v157 && !v156
            || *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 318) + 696) + 72) + 200) <= 0.1
            || *(_DWORD *)(cur_mission + 8) > v155
            && (v158 = 24240 * (*((_DWORD *)v1 + 383) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v1 + 383) >> 2) & 0x3FFFFFFC)),
                *(_DWORD *)(v158 + 4))
            && *(int *)(v158 + 272) < 0 )
          {
            Agent::set_ai_move_target_agent(v1, v155);
            goto LABEL_587;
          }
        }
      }
      v489 = 1045220557;
      v159 = *((_DWORD *)v1 + 273);
      if ( off_7B8FDC )
      {
        if ( v159 > 0xFA )
          v159 = 250;
      }
      else if ( v159 > 7 )
      {
        v159 = 7;
      }
      v160 = *((_DWORD *)v1 + 274);
      if ( v160 < 0 )
      {
        v161 = *((_DWORD *)v1 + 162);
        v160 = 0;
        if ( v161 >= 0 )
          v160 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v161 + 716);
      }
      v162 = (int)v1;
      v163 = *(_DWORD *)(cur_mission + 16 * v159 + 41620) + 4280 * v160;
      v164 = *(float **)(v163 + 128);
      v534 = 7;
      Agent::select_and_set_destination_with_limit(v162, v68, (float *)&v489, v164);
      v165 = (_QWORD *)(v163 + 112);
      v1 = (Agent *)v162;
      v166 = v165[1];
      *(_QWORD *)(v162 + 1300) = *v165;
      *(_QWORD *)(v162 + 1308) = v166;
      *(_DWORD *)(v162 + 22040) |= 0x20u;
      if ( *(int *)(v162 + 272) < 0 )
        v167 = 1075838976;
      else
        v167 = 1080033280;
      *(_DWORD *)(v162 + 1328) = v167;
      v16 = 1;
      goto LABEL_301;
    case 0xA:
    case 0xC:
      goto LABEL_301;
    case 0xB:
      if ( *(int *)(cur_mission + 120) < 0
        || (v80 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                      + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))),
            sqrtf(
              (float)((float)((float)(*((float *)v1 + 16) - v80[16]) * (float)(*((float *)v1 + 16) - v80[16]))
                    + (float)((float)(*((float *)v1 + 17) - v80[17]) * (float)(*((float *)v1 + 17) - v80[17])))
            + (float)((float)(*((float *)v1 + 18) - v80[18]) * (float)(*((float *)v1 + 18) - v80[18]))) >= 1.2)
        || (v81 = *(_DWORD *)(cur_mission + 120), *((_DWORD *)v1 + 2) == v81) )
      {
        v16 = 0;
        *((_DWORD *)v1 + 5511) = 0;
        v15 = 0;
        *((_DWORD *)v1 + 383) = -1;
      }
      else
      {
        *((_DWORD *)v1 + 383) = v81;
        *((_DWORD *)v1 + 5511) = 2;
LABEL_300:
        v16 = 0;
      }
      goto LABEL_301;
    case 0xD:
      v16 = 0;
      *((_DWORD *)v1 + 5511) = 0;
      *((_DWORD *)v1 + 383) = -1;
      *((_DWORD *)v1 + 332) = 1077936128;
      v82 = (float)(((((unsigned int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3) >> 16)
                   & 0x7FFF)
                  % 0x3DC9)
          / 15817.0;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( v82 < 0.0005 || v7 >= 0 )
      {
        v83 = *((float *)v1 + 5);
        v84 = *((float *)v1 + 4);
        v85 = *((float *)v1 + 6);
        v86 = v488;
        v87 = *((float *)v1 + 16);
        v88 = &v487;
        v89 = *((float *)v1 + 17);
        v90 = *((float *)v1 + 18);
        v487 = 1097859072;
        v488[0] = (float)(v84 * 10.0) + v87;
        v488[1] = (float)(v83 * 10.0) + v89;
        v488[2] = (float)(v85 * 10.0) + v90;
        goto LABEL_133;
      }
      v15 = 0;
      goto LABEL_301;
    case 0xE:
      v16 = 0;
      *((_DWORD *)v1 + 5511) = 0;
      *((_DWORD *)v1 + 383) = -1;
      *((_DWORD *)v1 + 332) = 1077936128;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v91 = vc_rand_seed;
      if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.05 )
      {
        v15 = 0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( (float)((float)(((((unsigned int)&loc_269EC0
                              + v91 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                              + 3) >> 16)
                            & 0x7FFF)
                           % 0x3DC9)
                   / 15817.0) < 0.01 )
        {
          v121 = *((float *)v1 + 16);
          v122 = *((float *)v1 + 17);
          v16 = 0;
          v123 = *((float *)v1 + 18);
          v124 = v121 - *(float *)(cur_mission + 49560);
          v125 = *(float *)(cur_mission + 49568) - v121;
          v126 = &flt_61494;
          v127 = v124 < v125;
          v88 = &v482;
          if ( v124 >= v125 )
            v126 = &flt_61498;
          v128 = *v126;
          v129 = !v127;
          if ( v128 >= (float)(v122 - *(float *)(cur_mission + 49564)) )
            v129 = 2;
          if ( (float)v129 >= (float)(*(float *)(cur_mission + 49572) - v122) )
            v129 = 3;
          v130 = (float *)((char *)&unk_3A35D8 + 4 * v129);
          v131 = (float *)((char *)&unk_3A35C8 + 4 * v129);
          v86 = v483;
          v132 = *v131;
          v133 = *v130 * 25.0;
          v482 = 1084227584;
          v483[0] = v121 + v133;
          v483[1] = (float)(v132 * 25.0) + v122;
          v483[2] = v123 + 0.0;
LABEL_133:
          Agent::select_and_set_destination((int)v1, (__int64 *)v86, (float *)v88);
          v15 = 0;
        }
      }
      else
      {
        v92 = *((float *)v1 + 5);
        v93 = *((float *)v1 + 4);
        v94 = *((float *)v1 + 6);
        v95 = *((float *)v1 + 16);
        v96 = *((float *)v1 + 17);
        v97 = *((float *)v1 + 18);
        v484 = 1097859072;
        *(float *)&v485 = (float)(v93 * 20.0) + v95;
        *((float *)&v485 + 1) = (float)(v92 * 20.0) + v96;
        v486 = (float)(v94 * 20.0) + v97;
        Agent::select_and_set_destination((int)v1, &v485, (float *)&v484);
        v15 = 0;
      }
      goto LABEL_301;
    case 0xF:
      *((_DWORD *)v1 + 383) = -1;
      v98 = *(_QWORD *)((char *)v1 + 1292);
      *((_QWORD *)v1 + 2758) = *(_QWORD *)((char *)v1 + 1284);
      *((_QWORD *)v1 + 2759) = v98;
      *((_DWORD *)v1 + 5511) = 1;
      goto LABEL_300;
    default:
      goto LABEL_300;
  }
}
