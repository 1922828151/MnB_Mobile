/*
 * func-name: _ZN5Agent14do_ai_movementEv
 * func-address: 0x65324
 * export-type: decompile
 * callers: 0x6c204
 * callees: 0x50ec0, 0x51040, 0x5113c, 0x513d0, 0x516b8, 0x51b8c, 0x51cac, 0x51de4, 0x55468, 0x559d8, 0x5a490, 0x5a688, 0x5b0ac, 0x5ba50, 0x5bfb0, 0x5d5f0, 0x5ea50, 0x64d20, 0x64fbc, 0x6bc68, 0x6bdb0, 0x6ddb0, 0xaebb4, 0xaf574, 0xff188, 0x1d56c4, 0x352e0c, 0x3a1134
 */

float __fastcall Agent::do_ai_movement(Agent *this)
{
  float result; // r0
  _BOOL4 *v3; // r10
  int v4; // r0
  int v5; // r0
  float v6; // s16
  float v7; // s20
  float v8; // s18
  float v9; // s22
  float v10; // s24
  float v11; // s26
  float v12; // r5
  int v13; // r7
  unsigned int v14; // r2
  int v15; // r1
  __int64 v16; // d17
  int ai_face; // r0
  int v18; // r6
  int v19; // r7
  int v20; // r5
  int v21; // r0
  int v22; // r4
  float *v23; // r1
  float v24; // r5
  float v25; // r0
  float v26; // s2
  float v27; // s16
  float v28; // s18
  float *v29; // r0
  int v30; // r0
  float v31; // s18
  int v32; // r3
  float v33; // s16
  float v34; // s26
  int v35; // r1
  int v36; // r7
  __int16 v37; // r0
  unsigned int v38; // r1
  int v39; // r2
  int v40; // r6
  int v41; // r6
  int v42; // r7
  int v43; // r4
  _BOOL4 v44; // r0
  float *v45; // r0
  unsigned int v46; // r1
  float v47; // s0
  float v48; // s2
  float v49; // s28
  float v50; // s24
  float v51; // s22
  float v52; // r0
  float v53; // s20
  float v54; // s22
  float v55; // s24
  float v56; // s28
  float v57; // s0
  float v58; // s2
  float v59; // s1
  float v60; // s3
  float v61; // s12
  float v62; // s4
  float v63; // s6
  float v64; // s3
  float v65; // s8
  float v66; // s0
  float v67; // s10
  float v68; // s4
  float v69; // s6
  float v70; // s12
  float v71; // s1
  float v72; // s5
  float v73; // s7
  float v74; // s3
  float v75; // s9
  float v76; // s11
  int v77; // r5
  int v78; // r6
  float v79; // s30
  float v80; // s17
  float v81; // s30
  float v82; // s17
  float v83; // s19
  float v84; // s2
  float *v85; // r0
  float *v86; // r5
  float *v87; // r0
  float v88; // s2
  float v89; // s4
  float v90; // s6
  float v91; // s4
  float v92; // s2
  unsigned int v93; // r1
  float v94; // s4
  float v95; // s6
  float v96; // r6
  float v97; // r5
  int v98; // r7
  float v99; // s4
  float v100; // s2
  float v101; // s0
  float v102; // s6
  float v103; // s2
  int v104; // r4
  _BOOL4 v105; // r7
  _BOOL4 v106; // r6
  float *v107; // r7
  float v108; // s4
  float v109; // s30
  float v110; // s17
  float v111; // s19
  float v112; // s4
  float v113; // s0
  float v114; // s2
  float v115; // s6
  float v116; // s4
  int v117; // r5
  __int64 v118; // d17
  float *v119; // r2
  float v120; // s0
  unsigned int v121; // r9
  char *v122; // r10
  int v123; // r0
  int v124; // r1
  unsigned int v125; // r0
  int v126; // r2
  bool v127; // zf
  int v128; // r4
  float *v129; // r0
  float v130; // s2
  float v131; // s12
  float v132; // s4
  float v133; // s3
  float v134; // s0
  float v135; // s6
  float *v136; // r0
  float v137; // s14
  float v138; // s10
  float v139; // s1
  float v140; // s12
  float v141; // s3
  float *v142; // r0
  float *v143; // r5
  float v144; // s0
  float v145; // s2
  unsigned int v146; // r1
  float v147; // s2
  float v148; // s30
  float *v149; // r0
  float v150; // s0
  float v151; // s4
  float v152; // s2
  float v153; // s0
  float v154; // s0
  float v155; // s0
  float v156; // s16
  float v157; // r0
  float v158; // s2
  float v159; // s22
  float v160; // s4
  float v161; // s0
  float v162; // s6
  float v163; // s20
  float v164; // s2
  float *v165; // r0
  float v166; // s24
  float shoot_speed; // r9
  int v168; // r0
  float v169; // s2
  float v170; // s4
  int v171; // r1
  __int16 v172; // r5
  int v173; // r7
  int v174; // r2
  int v175; // r1
  float v176; // s30
  float v177; // s0
  float v178; // s17
  float v179; // s2
  float v180; // s0
  float v181; // s4
  float v182; // s2
  __int64 v183; // d17
  float *v184; // r2
  float v185; // s19
  int v186; // r0
  float v187; // r0
  float *v188; // r7
  float v189; // s0
  float v190; // s2
  float v191; // s4
  signed int v192; // r4
  int v193; // s6
  float v194; // s10
  float v195; // s5
  float v196; // s6
  float v197; // s2
  float v198; // s0
  float v199; // s12
  float *v200; // r4
  float *v201; // r5
  float *v202; // r11
  float v203; // s30
  float v204; // r0
  float v205; // s2
  float v206; // s19
  float v207; // s17
  float v208; // s21
  float v209; // s25
  float v210; // r0
  float v211; // s4
  float v212; // s2
  float v213; // s2
  float v214; // s0
  float v215; // r0
  float v216; // s0
  float v217; // s19
  float v218; // s28
  float v219; // s17
  float v220; // s30
  float v221; // s21
  int v222; // r1
  bool v223; // cc
  __int16 v224; // r4
  int v225; // r6
  _DWORD *v226; // r1
  int v227; // r0
  int v228; // r0
  bool v229; // zf
  float v230; // s0
  float v231; // s2
  float v232; // s4
  float v233; // s19
  float v234; // s23
  float v235; // s26
  float v236; // s17
  float v237; // r0
  float v238; // s0
  float v239; // s2
  float v240; // s16
  float v241; // s18
  float v242; // r0
  float v243; // s0
  float v244; // s2
  float v245; // s16
  float v246; // s18
  float v247; // s28
  float v248; // s26
  float v249; // s4
  float v250; // s21
  int v251; // r0
  _DWORD *v252; // r1
  float v253; // s23
  float v254; // s30
  float v255; // s18
  float v256; // s28
  float v257; // r0
  float v258; // s16
  float v259; // s23
  float v260; // s30
  float v261; // s0
  float v262; // s2
  float v263; // r0
  float v264; // s16
  float v265; // s18
  int v266; // r1
  unsigned int *v267; // r4
  unsigned int v268; // r1
  float v269; // s26
  int *v270; // r2
  int v271; // r3
  _DWORD *v272; // r11
  float v273; // s0
  int *v274; // r7
  float v275; // s16
  float v276; // r0
  float v277; // s2
  float v278; // s0
  float v279; // r10
  float *v280; // r9
  float v281; // s0
  float *v282; // r7
  float v283; // r0
  Agent *v284; // r1
  float v285; // s4
  int *v286; // r0
  int v287; // r1
  _DWORD *v288; // r0
  int v289; // r1
  float v290; // s4
  char v291; // r2
  float v292; // s2
  float v293; // s2
  char *v294; // r1
  float v295; // s2
  int *v296; // r0
  int v297; // r1
  unsigned int v298; // r1
  float v299; // s28
  float v300; // r0
  float v301; // s0
  float v302; // s2
  float *v303; // r4
  unsigned int v304; // r0
  __int16 v305; // r7
  int v306; // r6
  float *v307; // r5
  float v308; // s26
  float v309; // s28
  float v310; // s18
  float v311; // s17
  float v312; // s30
  float v313; // r11
  int v314; // r0
  int v315; // r10
  char *v316; // r1
  int v317; // r1
  _BOOL4 v318; // r4
  char *v319; // r0
  int v320; // r0
  int v321; // r2
  int v322; // r1
  int v323; // r0
  int v324; // r1
  unsigned int v325; // r4
  float v326; // s0
  int v327; // r9
  int v328; // r0
  float v329; // s0
  int v330; // r2
  float v331; // s2
  unsigned int v332; // r9
  float *v333; // r1
  float v334; // s20
  float v335; // s22
  float v336; // s24
  float v337; // s28
  float v338; // s12
  float v339; // s6
  float v340; // s8
  float v341; // s2
  float v342; // r0
  int v343; // r1
  float v344; // s4
  float v345; // s17
  float v346; // s22
  float v347; // s28
  int v348; // r2
  int v349; // r1
  char *v350; // r3
  int v351; // r3
  int v352; // r2
  float v353; // s20
  char v354; // r1
  int v355; // r0
  int v356; // r5
  int is_friend; // r0
  bool v358; // zf
  float v359; // s0
  float v360; // s2
  float v361; // s4
  int v362; // r1
  int v363; // r2
  int v364; // r1
  unsigned int v365; // r2
  unsigned int v366; // kr04_4
  __int64 v367; // r4
  float v368; // s21
  float v369; // s19
  __int16 v370; // r12
  float v371; // s26
  unsigned int v372; // r1
  float v373; // s4
  float v374; // s28
  int v375; // r3
  int v376; // r7
  int v377; // r6
  __int16 v378; // r4
  int v379; // r5
  int v380; // r7
  int v381; // r5
  int v382; // r1
  int v383; // r2
  _DWORD *v384; // r11
  int v385; // r0
  int v386; // r1
  int v387; // r4
  float v388; // r0
  float v389; // s0
  int v390; // r0
  float *v391; // r4
  float *v392; // r7
  float v393; // s24
  float v394; // s19
  float v395; // s30
  float v396; // s21
  float v397; // r6
  float v398; // s0
  float v399; // s23
  float v400; // s2
  float v401; // s28
  __int16 v402; // r5
  float v403; // s30
  int v404; // r0
  int v405; // r1
  float v406; // s26
  int v407; // r3
  int v408; // r7
  int v409; // r2
  int v410; // r7
  __int16 v411; // r12
  int v412; // r7
  int v413; // r2
  unsigned int v414; // lr
  int v415; // r2
  int v416; // r4
  unsigned int v417; // r9
  _BOOL4 v418; // r4
  _BOOL4 v419; // r5
  int v420; // r4
  _BOOL4 v421; // r6
  _BOOL4 v422; // r5
  int v423; // r9
  unsigned int v424; // r3
  float v425; // s0
  unsigned int v426; // r0
  signed int v427; // s0
  int v428; // r1
  int v429; // r0
  int v430; // r2
  int v431; // r1
  bool v432; // zf
  signed int v433; // r3
  int v434; // r0
  float v435; // s0
  int v436; // r0
  int v437; // r0
  _DWORD *v438; // r10
  _QWORD *v439; // r9
  int v440; // r1
  int v441; // r0
  int *v442; // r1
  int v443; // t1
  int v444; // r0
  __int16 v445; // r6
  _BOOL4 v446; // r4
  int v447; // r1
  int v448; // r0
  int v449; // r0
  int v450; // r0
  unsigned int v451; // r6
  int *v452; // r7
  unsigned int v453; // r5
  int v454; // r0
  int v455; // r0
  int v456; // r0
  bool v457; // zf
  int v458; // r0
  float *v459; // r6
  float v460; // s22
  float v461; // s24
  float v462; // r0
  float v463; // s2
  float v464; // s0
  unsigned int v465; // r0
  int v466; // r2
  __int16 v467; // r1
  unsigned int v468; // r2
  int v469; // r0
  int v470; // r2
  float v471; // s2
  float v472; // s4
  float v473; // s6
  int v474; // r0
  float v475; // s18
  float v476; // s20
  float v477; // r0
  float v478; // s0
  float v479; // r0
  bool v480; // fzf
  bool v481; // fnf
  int v482; // r0
  int v483; // r2
  float v484; // s2
  float v485; // s6
  float v486; // s4
  float v487; // s0
  int v488; // r2
  int v489; // r3
  int v490; // r0
  unsigned int v491; // r3
  int v492; // r0
  int *v493; // r0
  int v494; // r1
  bool v495; // zf
  int v496; // r1
  int v497; // r0
  int *v498; // r1
  int v499; // t1
  int v500; // r0
  float v501; // s24
  int v502; // r1
  float v503; // s30
  float v504; // s17
  unsigned int v505; // r1
  int v506; // r0
  int v507; // r1
  int v508; // r4
  float v509; // r0
  float v510; // s0
  int v511; // r0
  int v512; // r1
  float *v513; // r0
  float v514; // s0
  int v515; // r0
  int v516; // r0
  float v517; // s4
  float v518; // s0
  float v519; // s2
  float v520; // s0
  int v521; // r4
  bool v522; // zf
  int v523; // r9
  int v524; // r7
  float v525; // s0
  int v526; // r0
  int v527; // r1
  unsigned int v528; // r0
  unsigned int v529; // r0
  int v530; // r1
  unsigned int v531; // r0
  int v532; // r0
  unsigned int v533; // r1
  int v534; // r0
  rglBody_part *v535; // r2
  rglBody_part **v536; // r3
  int v537; // r7
  int v538; // r0
  unsigned int v539; // kr0C_4
  int v540; // r0
  unsigned int v541; // r2
  bool v542; // zf
  signed int v543; // r7
  float v544; // s0
  float v545; // s2
  int v546; // r0
  bool v547; // zf
  unsigned int v548; // r0
  int v549; // r5
  int v550; // r2
  int v551; // r6
  int v552; // r0
  int v553; // r0
  unsigned int v554; // r0
  int v555; // r1
  int v556; // r0
  int v557; // r2
  bool v558; // cc
  int v559; // r2
  int v560; // r3
  unsigned int v561; // r0
  _QWORD *v562; // r5
  __int64 v563; // r0
  float v564; // s20
  float v565; // s22
  int v566; // s18
  float v567; // s24
  float v568; // r5
  float v569; // s16
  float v570; // r0
  float v571; // s6
  float v572; // r0
  float v573; // s0
  float v574; // s2
  float v575; // s4
  float v576; // r5
  float v577; // s0
  float v578; // s2
  float v579; // s0
  float *v580; // [sp+20h] [bp-8210h]
  float *v581; // [sp+24h] [bp-820Ch]
  float *v582; // [sp+28h] [bp-8208h]
  int v583; // [sp+2Ch] [bp-8204h]
  int v584; // [sp+30h] [bp-8200h]
  float *v585; // [sp+34h] [bp-81FCh]
  unsigned __int8 *v586; // [sp+3Ch] [bp-81F4h]
  float *v587; // [sp+40h] [bp-81F0h]
  float *v588; // [sp+44h] [bp-81ECh]
  unsigned int v589; // [sp+44h] [bp-81ECh]
  float *v590; // [sp+48h] [bp-81E8h]
  float *v591; // [sp+4Ch] [bp-81E4h]
  _DWORD *v592; // [sp+4Ch] [bp-81E4h]
  _BOOL4 v593; // [sp+50h] [bp-81E0h]
  int *v594; // [sp+54h] [bp-81DCh]
  _BYTE *v595; // [sp+58h] [bp-81D8h]
  __int16 v596; // [sp+58h] [bp-81D8h]
  _BOOL4 v597; // [sp+58h] [bp-81D8h]
  int v598; // [sp+5Ch] [bp-81D4h]
  int v599; // [sp+60h] [bp-81D0h]
  float *v600; // [sp+64h] [bp-81CCh]
  unsigned int v601; // [sp+68h] [bp-81C8h]
  int v602; // [sp+68h] [bp-81C8h]
  int *v603; // [sp+68h] [bp-81C8h]
  int v604; // [sp+6Ch] [bp-81C4h]
  unsigned int v605; // [sp+6Ch] [bp-81C4h]
  void *v606; // [sp+70h] [bp-81C0h]
  int *v607; // [sp+70h] [bp-81C0h]
  float *v608; // [sp+74h] [bp-81BCh]
  int v609; // [sp+74h] [bp-81BCh]
  int v610; // [sp+74h] [bp-81BCh]
  float v611; // [sp+78h] [bp-81B8h] BYREF
  float v612; // [sp+7Ch] [bp-81B4h]
  char v613[4]; // [sp+88h] [bp-81A8h] BYREF
  char v614[4]; // [sp+8Ch] [bp-81A4h] BYREF
  bool v615[18]; // [sp+90h] [bp-81A0h] BYREF
  bool v616; // [sp+A2h] [bp-818Eh] BYREF
  bool v617; // [sp+A3h] [bp-818Dh] BYREF
  int v618; // [sp+A4h] [bp-818Ch] BYREF
  int v619; // [sp+A8h] [bp-8188h] BYREF
  int v620; // [sp+ACh] [bp-8184h] BYREF
  _DWORD v621[4]; // [sp+B0h] [bp-8180h] BYREF
  int v622; // [sp+C0h] [bp-8170h]
  int v623; // [sp+C4h] [bp-816Ch]
  int *v624; // [sp+C8h] [bp-8168h]
  char *v625; // [sp+D0h] [bp-8160h] BYREF
  unsigned int v626; // [sp+D4h] [bp-815Ch]
  int v627; // [sp+D8h] [bp-8158h]
  int v628; // [sp+DCh] [bp-8154h]
  _DWORD v629[8136]; // [sp+E0h] [bp-8150h]
  _DWORD v630[8]; // [sp+80E0h] [bp-150h] BYREF
  _QWORD v631[2]; // [sp+8108h] [bp-128h] BYREF
  _QWORD v632[2]; // [sp+8118h] [bp-118h] BYREF
  _DWORD v633[13]; // [sp+8128h] [bp-108h] BYREF
  __int64 v634; // [sp+815Ch] [bp-D4h]
  __int64 v635; // [sp+8164h] [bp-CCh]
  float v636; // [sp+816Ch] [bp-C4h]
  float v637; // [sp+8170h] [bp-C0h]
  float v638; // [sp+8174h] [bp-BCh]
  float v639; // [sp+817Ch] [bp-B4h]
  float v640; // [sp+8180h] [bp-B0h]
  float v641; // [sp+8184h] [bp-ACh]
  int v642; // [sp+81ACh] [bp-84h]
  float v643; // [sp+81B4h] [bp-7Ch] BYREF
  int v644; // [sp+81B8h] [bp-78h] BYREF
  char v645; // [sp+81BFh] [bp-71h] BYREF
  int v646; // [sp+81C0h] [bp-70h] BYREF
  int v647; // [sp+81C4h] [bp-6Ch] BYREF

  result = *((float *)this + 201);
  if ( result == 0.0 )
    return result;
  v608 = (float *)((char *)this + 64);
  v3 = (_BOOL4 *)((char *)this + 22020);
  if ( *((_DWORD *)this + 5505) )
  {
    if ( (*((_BYTE *)this + 22040) & 2) != 0 )
    {
      v4 = *((_DWORD *)this + 382);
      if ( v4 >= 0 && *(_DWORD *)(cur_mission + 8) > v4 )
      {
        v5 = 24240 * (*((_DWORD *)this + 382) & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 382) >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v5 + 4) )
        {
          v6 = *(float *)(v5 + 64);
          v7 = *(float *)(v5 + 68);
          v8 = *(float *)(v5 + 72);
          v9 = *((float *)this + 323);
          v10 = *((float *)this + 321);
          v11 = *((float *)this + 322);
          v12 = sqrtf(
                  (float)((float)((float)(v6 - *((float *)this + 16)) * (float)(v6 - *((float *)this + 16)))
                        + (float)((float)(v7 - *((float *)this + 17)) * (float)(v7 - *((float *)this + 17))))
                + (float)((float)(v8 - *((float *)this + 18)) * (float)(v8 - *((float *)this + 18))));
          if ( sqrtf(
                 (float)((float)((float)(v6 - v10) * (float)(v6 - v10)) + (float)((float)(v7 - v11) * (float)(v7 - v11)))
               + (float)((float)(v8 - v9) * (float)(v8 - v9))) > (float)((float)(v12 * 0.1) + 3.0) )
          {
            v13 = *((_DWORD *)this + 329);
            if ( v13 != Agent::get_ai_face((Agent *)(24240 * (*((_DWORD *)this + 382) & 0xF)
                                                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                               + ((*((_DWORD *)this + 382) >> 2) & 0x3FFFFFFC)))) )
            {
              v14 = *((_DWORD *)this + 382);
              v15 = (v14 >> 2) & 0x3FFFFFFC;
              LOWORD(v14) = v14 & 0xF;
              v16 = *(_QWORD *)(24240 * (__int16)v14 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v15) + 72);
              *(_QWORD *)((char *)this + 1284) = *(_QWORD *)(24240 * (__int16)v14
                                                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v15)
                                                           + 64);
              *(_QWORD *)((char *)this + 1292) = v16;
              *((_DWORD *)this + 329) = Agent::get_ai_face((Agent *)(24240 * (__int16)v14
                                                                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v15)));
LABEL_22:
              *((_DWORD *)this + 331) = 1;
              *v3 = 0;
              goto LABEL_23;
            }
          }
        }
      }
    }
    if ( *v3 )
    {
      ai_face = Agent::get_ai_face(this);
      v18 = ai_face;
      if ( ai_face )
      {
        v19 = *(_DWORD *)(ai_face + 68);
        v20 = 0;
        while ( v20 < v19 )
        {
          v21 = v18 + 4 * v20++;
          v22 = *(_DWORD *)(v21 + 52);
          if ( (float)((float)((float)(*(float *)(*(_DWORD *)(v18 + 4 * (v20 % v19) + 52) + 4) - *(float *)(v22 + 4))
                             * (float)(*((float *)this + 17) - *(float *)(v22 + 8)))
                     - (float)((float)(*(float *)(*(_DWORD *)(v18 + 4 * (v20 % v19) + 52) + 8) - *(float *)(v22 + 8))
                             * (float)(*((float *)this + 16) - *(float *)(v22 + 4)))) < 0.0 )
          {
            if ( v18 == *((_DWORD *)this + 385) )
            {
              *((_DWORD *)this + 5506) = 0;
            }
            else
            {
              *((_DWORD *)this + 331) = 1;
              *v3 = 0;
            }
            break;
          }
        }
      }
      v23 = (float *)((char *)this + 16 * *((_DWORD *)this + 5506));
      v24 = (float)((float)(v23[1409] - *((float *)this + 16)) * (float)(v23[1409] - *((float *)this + 16)))
          + (float)((float)(v23[1410] - *((float *)this + 17)) * (float)(v23[1410] - *((float *)this + 17)));
      v25 = sqrtf(v24);
      v26 = *((float *)this + 332);
      if ( v26 < 1.0 )
        v26 = 1.0;
      if ( v25 < v26 )
      {
        v27 = *((float *)this + 18);
        v28 = *((float *)this + 4 * *((_DWORD *)this + 5506) + 1411);
        if ( (float)(v28 - v27) > (float)(sqrtf(v24) + 1.5) )
          goto LABEL_22;
      }
    }
  }
LABEL_23:
  v645 = 0;
  v643 = 0.0;
  v644 = -1;
  v29 = *(float **)(*(_DWORD *)cur_mission + 88);
  if ( v29 )
    rglTerrain_map::get_height_at(v29, *((float *)this + 16), *((float *)this + 17), &v643, &v644);
  v30 = *((_DWORD *)this + 201);
  if ( v30 && *(_DWORD *)(v30 + 4) != v644 )
    v645 = 1;
  if ( *v3 )
  {
    Agent::process_ai_path(this, (const bool *)&v645);
    if ( *v3 )
      goto LABEL_43;
  }
  v31 = *((float *)this + 16);
  v32 = *((_DWORD *)this + 5510);
  v33 = *((float *)this + 17);
  v34 = *((float *)this + 18);
  if ( v32 )
  {
    if ( (v32 & 2) != 0
      && (v35 = *((_DWORD *)this + 382), v35 >= 0)
      && *(_DWORD *)(cur_mission + 8) > v35
      && (v36 = *(_DWORD *)(cur_mission + 24),
          v37 = v35 & 0xF,
          v38 = (unsigned int)v35 >> 4,
          v39 = *(_DWORD *)(v36 + 4 * v38),
          v40 = 24240 * v37 + v39,
          *(_DWORD *)(v40 + 4)) )
    {
      v41 = *(_DWORD *)(v40 + 272);
      if ( v41 < 0 )
        v42 = 24240 * v37 + v39;
      else
        v42 = 24240 * (v41 & 0xF) + *(_DWORD *)(v36 + (((unsigned int)v41 >> 2) & 0x3FFFFFFC));
      v96 = *(float *)(v42 + 684);
      v97 = *(float *)(v42 + 688);
      v98 = 24240 * v37 + v39;
      v99 = v96;
      v100 = v97;
      if ( *(_DWORD *)(v98 + 1272) )
      {
        v100 = (float)((float)(v96 * *(float *)(v98 + 136)) + (float)(v97 * *(float *)(v98 + 152)))
             + (float)(*(float *)(v98 + 168) * 0.0);
        v99 = (float)((float)(v96 * *(float *)(v98 + 132)) + (float)(v97 * *(float *)(v98 + 148)))
            + (float)(*(float *)(v98 + 164) * 0.0);
        v101 = (float)((float)((float)(v96 * *(float *)(v98 + 140)) + (float)(v97 * *(float *)(v98 + 156)))
                     + (float)(*(float *)(v98 + 172) * 0.0))
             * 0.8;
      }
      else
      {
        v101 = 0.0;
      }
      v102 = v100 * 0.8;
      v103 = *(float *)(v98 + 72);
      v33 = v102 + *(float *)(v98 + 68);
      v31 = (float)(v99 * 0.8) + *(float *)(v98 + 64);
      if ( (v32 & 0x80) != 0 )
      {
        v104 = *((_DWORD *)this + 220);
        v105 = 0;
        v106 = 0;
        if ( (v104 & 0xFFFFFFFE) == 0x84 )
          v106 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
        if ( v104 == 476 )
          v105 = *((_DWORD *)this + 221) == 476;
        if ( v106 || v105 )
        {
          v107 = &flt_661D8;
          if ( *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1 )
            v107 = &flt_661DC;
          v108 = *v107;
        }
        else
        {
          v108 = 0.4;
        }
        v115 = -1.0;
        if ( (unsigned int)(v104 - 275) <= 0xA && ((1 << (v104 - 19)) & 0x423) != 0 )
          v115 = 1.0;
        v116 = v108 * v115;
        v33 = v33 - (float)(*((float *)this + 4) * v116);
        v31 = v31 + (float)(v116 * *((float *)this + 5));
      }
      v117 = 24240 * v37 + v39;
      v34 = v101 + v103;
      v118 = *(_QWORD *)(v117 + 72);
      *(_QWORD *)((char *)this + 1284) = *(_QWORD *)(v117 + 64);
      *(_QWORD *)((char *)this + 1292) = v118;
      *((_DWORD *)this + 329) = Agent::get_ai_face((Agent *)(24240 * v37
                                                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v38)));
    }
    else if ( (v32 & 1) != 0 )
    {
      v34 = *((float *)this + 323);
      v33 = *((float *)this + 322);
      v31 = *((float *)this + 321);
    }
  }
  if ( *((_DWORD *)this + 331) )
  {
    v43 = *((_DWORD *)this + 329);
    if ( v43 != Agent::get_ai_face(this) )
    {
      v44 = Agent::compute_path(this);
      *v3 = v44;
      *((_DWORD *)this + 331) = 0;
      if ( v44 )
      {
        Agent::process_ai_path(this, (const bool *)&v645);
        if ( *v3 )
        {
LABEL_43:
          v45 = (float *)((char *)this + 16 * *((_DWORD *)this + 5506));
          v34 = v45[1411];
          v33 = v45[1410];
          v31 = v45[1409];
        }
      }
    }
  }
  if ( *((_DWORD *)this + 10) || *((int *)this + 68) >= 0 )
  {
    v46 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v47 = (float)((float)((HIWORD(v46) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.1;
    v48 = 0.85;
  }
  else
  {
    v46 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v47 = (float)((float)((HIWORD(v46) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.1;
    v48 = 0.88;
  }
  vc_rand_seed = v46;
  *((float *)this + 5521) = *((float *)this + 5521) * (float)(v47 + v48);
  v49 = v31 - *((float *)this + 16);
  v50 = v33 - *((float *)this + 17);
  v51 = v34 - *((float *)this + 18);
  v52 = sqrtf((float)((float)(v49 * v49) + (float)(v50 * v50)) + (float)(v51 * v51));
  v53 = v52;
  if ( v52 <= 1.0e-10 )
  {
    v56 = 0.0;
    v55 = 1.0;
    v54 = 0.0;
  }
  else
  {
    v54 = v51 * (float)(1.0 / v52);
    v55 = v50 * (float)(1.0 / v52);
    v56 = v49 * (float)(1.0 / v52);
  }
  if ( (*((_DWORD *)this + 73) & 1) == 0 || v52 <= 0.1 || v645 )
    goto LABEL_159;
  v633[1] = -1;
  v633[2] = 8;
  v633[3] = -1;
  v633[4] = 100000000;
  v633[5] = 100000000;
  v633[6] = -100000000;
  v633[7] = -100000000;
  v634 = 0;
  LODWORD(v635) = 0;
  memset(&v633[8], 0, 16);
  v633[0] = off_3D1938;
  if ( *((_DWORD *)this + 10) || *((_DWORD *)this + 68) != -1 )
  {
    v57 = 2.0;
    v58 = 0.5;
  }
  else
  {
    v57 = 1.0;
    v58 = 0.3;
  }
  if ( v57 < v52 )
  {
    v57 = v52;
    if ( v52 > 5.0 )
      v57 = 5.0;
  }
  v59 = *((float *)this + 16);
  v60 = *((float *)this + 17);
  v61 = *((float *)this + 18);
  v62 = (float)(v55 * v58) + v60;
  v63 = (float)(v55 * v57) + v60;
  v64 = (float)(v54 * v57) + v61;
  v65 = (float)((float)(v56 * v58) + v59) + 0.0;
  v66 = (float)(v59 + (float)(v56 * v57)) + 0.0;
  v67 = v62 + 0.0;
  v68 = v63 + 0.0;
  v69 = v64 + 1.3;
  v70 = (float)((float)(v54 * v58) + v61) + 1.3;
  v636 = v65;
  v71 = v66;
  v637 = v67;
  v72 = v68;
  v73 = v69;
  v638 = v70;
  v74 = v66;
  v642 = 1048576000;
  v75 = v68;
  v639 = v66;
  v76 = v69;
  v640 = v68;
  v641 = v69;
  if ( v65 < v66 )
    v71 = v65;
  if ( v67 < v68 )
    v72 = v67;
  if ( v70 < v69 )
    v73 = v70;
  if ( v65 > v66 )
    v74 = v65;
  *(float *)&v633[9] = v71 + -0.25;
  if ( v67 > v68 )
    v75 = v67;
  *(float *)&v633[10] = v72 + -0.25;
  if ( v70 > v69 )
    v76 = v70;
  *(float *)&v633[11] = v73 + -0.25;
  v632[0] = *(_QWORD *)&v633[9];
  v632[1] = *(_QWORD *)&v633[11];
  *(float *)&v634 = v74 + 0.25;
  *((float *)&v634 + 1) = v75 + 0.25;
  *(float *)&v635 = v76 + 0.25;
  v631[0] = v634;
  v631[1] = v635;
  rglScene_map::get_body_parts_near_box(*(_DWORD *)cur_mission);
  if ( v628 < 1 )
    goto LABEL_112;
  v77 = 0;
  while ( 1 )
  {
    v78 = v629[v77];
    if ( rgl_intersect_bodies(v633, v78, 1, v630) )
      break;
    if ( ++v77 >= v628 )
      goto LABEL_112;
  }
  v79 = *(float *)v630;
  v80 = *(float *)&v630[1];
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v78 + 8))(v78) == 2 )
  {
    v81 = *(float *)(*(int (__fastcall **)(int))(*(_DWORD *)v78 + 48))(v78);
    v82 = *(float *)(*(int (__fastcall **)(int))(*(_DWORD *)v78 + 44))(v78);
    v83 = *(float *)((*(int (__fastcall **)(int))(*(_DWORD *)v78 + 48))(v78) + 4);
    v84 = v83 - *(float *)((*(int (__fastcall **)(int))(*(_DWORD *)v78 + 44))(v78) + 4);
    v85 = &flt_66138;
    if ( !*((_DWORD *)this + 5991) )
      v85 = &flt_6613C;
    if ( (float)((float)(v81 - v82) + v84) >= *v85 )
      goto LABEL_112;
    v86 = (float *)(*(int (__fastcall **)(int))(*(_DWORD *)v78 + 44))(v78);
    v87 = (float *)(*(int (__fastcall **)(int))(*(_DWORD *)v78 + 48))(v78);
    v88 = (float)((float)(v86[1] + v87[1]) * 0.5) - *((float *)this + 17);
    v89 = (float)((float)(*v86 + *v87) * 0.5) - *((float *)this + 16);
    v90 = (float)(v89 * v89) + (float)(v88 * v88);
    v91 = (float)(v56 * v88) - (float)(v55 * v89);
    v92 = fabsf(50.0 - v90);
    v93 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( v91 <= 0.0 )
    {
      v94 = (float)((HIWORD(v93) & 0x7FFF) % 0x3DC9u) / 15817.0;
      v95 = 1.5;
    }
    else
    {
      v94 = (float)((HIWORD(v93) & 0x7FFF) % 0x3DC9u) / 15817.0;
      v95 = -1.5;
    }
    v119 = (float *)((char *)this + 22084);
    v120 = (float)((float)((float)(v92 * v95) * 0.02) - *((float *)this + 5521)) * (float)((float)(v94 * 0.5) + 0.5);
  }
  else
  {
    if ( (float)((float)(v55 * v79) - (float)(v56 * v80)) <= 0.0
      || *((_DWORD *)this + 5991)
      && (v109 = *(float *)(*(int (__fastcall **)(int))(*(_DWORD *)v78 + 48))(v78),
          v110 = *(float *)(*(int (__fastcall **)(int))(*(_DWORD *)v78 + 44))(v78),
          v111 = *(float *)((*(int (__fastcall **)(int))(*(_DWORD *)v78 + 48))(v78) + 4),
          (float)((float)(v109 - v110)
                + (float)(v111 - *(float *)((*(int (__fastcall **)(int))(*(_DWORD *)v78 + 44))(v78) + 4))) >= 8.0) )
    {
      v93 = (unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3;
      v112 = 0.7;
      v113 = 0.5;
      v114 = (float)((float)((HIWORD(v93) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.5;
    }
    else
    {
      v93 = (unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3;
      v112 = -0.7;
      v113 = 0.5;
      v114 = (float)((float)((HIWORD(v93) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.5;
    }
    v119 = (float *)((char *)this + 22084);
    v120 = (float)(v112 - *((float *)this + 5521)) * (float)(v114 + v113);
  }
  vc_rand_seed = v93;
  *v119 = *v119 + v120;
LABEL_112:
  if ( *((int *)this + 68) >= 0 )
  {
    v625 = 0;
    v626 = 0;
    v627 = 0;
    rglScene_map::get_entities_near_box(*(_DWORD *)cur_mission, v632, v631, &v625);
    v121 = v626;
    v606 = v625;
    if ( (unsigned int)v625 < v626 )
    {
      v122 = v625;
      do
      {
        v123 = *(_DWORD *)v122;
        v124 = *(_DWORD *)(*(_DWORD *)v122 + 152);
        if ( v124 )
        {
          if ( *(_DWORD *)(v123 + 16) == 11 )
          {
            v125 = *(_DWORD *)(v123 + 12);
            if ( v125 != *((_DWORD *)this + 2) )
            {
              v126 = *((_DWORD *)this + 68);
              v127 = v125 == v126;
              if ( v125 != v126 )
                v127 = v125 == *((_DWORD *)this + 69);
              if ( !v127 )
              {
                v128 = 24240 * (v125 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v125 >> 2) & 0x3FFFFFFC));
                if ( *(_DWORD *)(v128 + 40) == 1 )
                {
                  if ( rgl_intersect_bodies(v633, v124, 1, v630) )
                  {
                    v129 = (float *)*((_DWORD *)this + 318);
                    v130 = v129[26];
                    v131 = v129[23] * 0.0099998;
                    v132 = v129[27];
                    v133 = v129[22] * 0.0099998;
                    v134 = v129[28];
                    v135 = v129[24] * 0.0099998;
                    v136 = *(float **)(v128 + 1272);
                    v137 = v136[28];
                    v138 = (float)(v132 * 0.99995) - v131;
                    v139 = v136[26];
                    v140 = (float)(v130 * 0.99995) - v133;
                    v141 = v136[27];
                    v142 = &flt_667A4;
                    if ( fabsf(
                           (float)((float)(v139 * v140) + (float)(v141 * v138))
                         + (float)(v137 * (float)((float)(v134 * 0.99995) - v135))) < fabsf(
                                                                                        (float)((float)(v130 * v139)
                                                                                              + (float)(v132 * v141))
                                                                                      + (float)(v134 * v137)) )
                      v142 = &flt_667A8;
                    *((float *)this + 5521) = *((float *)this + 5521) + *v142;
                  }
                }
              }
            }
          }
        }
        v122 += 4;
      }
      while ( (unsigned int)v122 < v121 );
    }
    if ( v606 )
      operator delete(v606);
  }
  v3 = (_BOOL4 *)((char *)this + 22020);
  if ( sqrtf(
         (float)((float)(*((float *)this + 5892) * *((float *)this + 5892))
               + (float)(*((float *)this + 5893) * *((float *)this + 5893)))
       + (float)(*((float *)this + 5894) * *((float *)this + 5894))) >= 0.3 )
    goto LABEL_144;
  if ( *((int *)this + 68) >= 0 )
  {
    if ( *((float *)this + 5520) > 0.9 )
    {
      v143 = (float *)((char *)this + 23044);
      v144 = *((float *)this + 5761);
      if ( v144 < -0.95 && (*(_BYTE *)(cur_mission + 49556) & 1) == 0 )
      {
        if ( *(_DWORD *)(*(_DWORD *)cur_mission + 88) )
        {
          if ( *v608 > (float)(*(float *)(cur_mission + 49560) + 5.0)
            && *v608 < (float)(*(float *)(cur_mission + 49568) + -5.0) )
          {
            v145 = *((float *)this + 17);
            if ( v145 > (float)(*(float *)(cur_mission + 49564) + 5.0)
              && v145 < (float)(*(float *)(cur_mission + 49572) + -5.0) )
            {
              v146 = *((_DWORD *)this + 273);
              if ( off_7B8FDC )
              {
                if ( v146 > 0xFA )
                  v146 = 250;
              }
              else if ( v146 > 7 )
              {
                v146 = 7;
              }
              v488 = *((_DWORD *)this + 274);
              if ( v488 < 0 )
              {
                v489 = *((_DWORD *)this + 162);
                v488 = 0;
                if ( v489 >= 0 )
                  v488 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v489 + 716);
              }
              if ( *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v146 + 41620) + 4280 * v488 + 8) != 1 )
                *((_DWORD *)this + 351) = 3;
            }
          }
        }
      }
      goto LABEL_653;
    }
    goto LABEL_144;
  }
  if ( *((_DWORD *)this + 10) )
  {
LABEL_144:
    v143 = (float *)((char *)this + 23044);
    v144 = *((float *)this + 5761);
    goto LABEL_145;
  }
  v143 = (float *)((char *)this + 23044);
  v144 = *((float *)this + 5761);
  if ( (*((_BYTE *)this + 22128) & 1) != 0 )
  {
LABEL_653:
    v147 = -0.03;
    goto LABEL_146;
  }
LABEL_145:
  v147 = 0.2;
LABEL_146:
  v148 = v144 + v147;
  *v143 = v144 + v147;
  if ( (float)(v144 + v147) >= -1.0 )
  {
    if ( v148 > 1.0 )
    {
      *v143 = 1.0;
      goto LABEL_159;
    }
    if ( v148 >= -0.1 )
      goto LABEL_159;
  }
  else
  {
    v148 = -1.0;
    *v143 = -1.0;
  }
  if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5960)] - *((_QWORD *)this + 2981))
             / 100000.0) >= 0.0 )
  {
    *((_DWORD *)this + 5505) = 0;
    *((_DWORD *)this + 331) = 1;
    *v143 = 1.0;
    *((_QWORD *)this + 2981) = (_QWORD)&unk_5B8D80 + *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5960)];
  }
  else
  {
    v149 = (float *)((char *)this + 22084);
    v150 = (float)(0.3 - v148)
         * (float)((float)((float)((((unsigned int)(vc_rand_seed
                                                  * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                                  + 2531011) >> 16)
                                  & 0x7FFF)
                                 % 0x3DC9)
                         / 15817.0)
                 + 0.5);
    v151 = *((float *)this + 5521);
    vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
    v152 = *((float *)this + 5521);
    if ( v151 < 0.0 )
      v153 = v152 - v150;
    else
      v153 = v152 + v150;
    *v149 = v153;
    v154 = (float)((((unsigned int)(vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                  + 2531011) >> 16)
                  & 0x7FFF)
                 % 0x3DC9)
         / 15817.0;
    vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
    if ( v154 < 0.01 )
      *v149 = -*v149;
  }
LABEL_159:
  v155 = *((float *)this + 5521);
  if ( v155 >= -0.03 && v155 <= 0.03 )
  {
    v163 = *((float *)this + 16);
    v159 = *((float *)this + 17);
    v161 = *((float *)this + 18);
  }
  else
  {
    v156 = sinf(*((float *)this + 5521));
    v157 = cosf(v155);
    v158 = v53 * v54;
    v159 = *((float *)this + 17);
    v160 = v53 * (float)((float)(v56 * v156) + (float)(v55 * v157));
    v161 = *((float *)this + 18);
    v162 = v53 * (float)((float)(v56 * v157) - (float)(v55 * v156));
    v163 = *((float *)this + 16);
    v34 = v158 + v161;
    v33 = v159 + v160;
    v31 = v163 + v162;
  }
  if ( *((_DWORD *)this + 10) )
  {
    v164 = 1.5;
  }
  else
  {
    v165 = &flt_66AF4;
    if ( *((_DWORD *)this + 68) == -1 )
      v165 = &flt_66AF8;
    v164 = *v165;
  }
  v166 = v161 + v164;
  shoot_speed = Agent::get_shoot_speed(this);
  v168 = *((_DWORD *)this + 5511);
  v595 = (char *)this + 22044;
  if ( (v168 & 1) != 0 )
  {
    v169 = *((float *)this + 5517) - v159;
    v170 = *((float *)this + 5518) - v166;
    *((float *)this + 334) = *((float *)this + 5516) - v163;
    *((float *)this + 335) = v169;
    *((float *)this + 336) = v170;
    goto LABEL_196;
  }
  if ( (v168 & 2) != 0 )
  {
    v171 = *((_DWORD *)this + 383);
    if ( v171 >= 0 && *(_DWORD *)(cur_mission + 8) > v171 )
    {
      v172 = v171 & 0xF;
      v173 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v171 >> 2) & 0x3FFFFFFC));
      v174 = 24240 * (*((_DWORD *)this + 383) & 0xF) + v173;
      if ( *(_DWORD *)(v174 + 4) )
      {
        v175 = *(_DWORD *)(v174 + 272);
        v176 = *(float *)(v174 + 68);
        v177 = *(float *)(v174 + 72);
        v178 = *(float *)(v174 + 64);
        if ( *(_DWORD *)(v174 + 40) )
        {
          v179 = 1.3;
        }
        else
        {
          v184 = &flt_66AF4;
          if ( v175 == -1 )
            v184 = &flt_66AF8;
          v179 = *v184 + -0.2;
        }
        v185 = v177 + v179;
        if ( v175 >= 0 || *(_DWORD *)(24240 * v172 + v173 + 23192) )
        {
          v186 = *((_DWORD *)this + 5511) & 0x20;
          if ( !v186 )
          {
LABEL_195:
            *((float *)this + 334) = v178 - v163;
            *((float *)this + 335) = v176 - v159;
            *((float *)this + 336) = v185 - v166;
            goto LABEL_196;
          }
          v185 = v185 + (float)((float)(*((_DWORD *)this + 5782) & 1) * -0.8);
        }
        else
        {
          v186 = *((_DWORD *)this + 5511) & 0x20;
        }
        if ( v186 && shoot_speed > 0.1 )
        {
          v187 = sqrtf(
                   (float)((float)((float)(v178 - *((float *)this + 16)) * (float)(v178 - *((float *)this + 16)))
                         + (float)((float)(v176 - *((float *)this + 17)) * (float)(v176 - *((float *)this + 17))))
                 + (float)((float)(v185 - *((float *)this + 18)) * (float)(v185 - *((float *)this + 18))));
          v188 = (float *)(24240 * v172 + v173);
          v189 = v188[5892];
          v190 = v188[5893];
          v191 = v188[5894];
          v192 = ((((unsigned int)&loc_269EC0
                  + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                  + 3) >> 16)
                & 0x7FFF)
               % 0x3DC9;
          v193 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)this + 162) + 712);
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v194 = 40.0 - (float)*(int *)(*(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)this + 162) + 712);
          v195 = 1.0;
          if ( (float)((float)((float)v193 * 0.02) + 0.6) < 1.0 )
            v195 = (float)((float)v193 * 0.02) + 0.6;
          v196 = (float)(v187 / shoot_speed) * v195;
          v197 = v190 * v196;
          v198 = v189 * v196;
          if ( v194 < 0.0 )
            v194 = 0.0;
          v199 = (float)((float)((float)((float)v192 / 15817.0) + -0.5) * 0.01) * v194;
          v185 = v185 + (float)((float)(v191 * v196) * (float)(v199 + 1.0));
          v176 = v176 + (float)(v197 * (float)(v199 + 1.0));
          v178 = v178 + (float)(v198 * (float)(v199 + 1.0));
        }
        goto LABEL_195;
      }
    }
  }
  v180 = v33 - *((float *)this + 17);
  v181 = v31 - *((float *)this + 16);
  v182 = v34 - *((float *)this + 18);
  *((float *)this + 334) = v181;
  *((float *)this + 335) = v180;
  *((float *)this + 336) = v182;
  if ( sqrtf((float)((float)(v181 * v181) + (float)(v180 * v180)) + (float)(v182 * v182)) < 0.001 )
  {
    v183 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 167) = *((_QWORD *)this + 2);
    *((_QWORD *)this + 168) = v183;
  }
LABEL_196:
  v200 = (float *)((char *)this + 1340);
  v201 = (float *)((char *)this + 1336);
  v202 = (float *)((char *)this + 1344);
  v203 = *((float *)this + 336);
  v204 = sqrtf(
           (float)(v203 * v203)
         + (float)((float)(*((float *)this + 334) * *((float *)this + 334))
                 + (float)(*((float *)this + 335) * *((float *)this + 335))));
  if ( v204 <= 1.0e-10 )
  {
    v205 = 0.0;
    *v201 = 0.0;
    *v200 = 1.0;
  }
  else
  {
    *v201 = (float)(1.0 / v204) * *v201;
    *v200 = (float)(1.0 / v204) * *v200;
    v205 = (float)(1.0 / v204) * *v202;
  }
  *v202 = v205;
  if ( (*v595 & 0x20) != 0 )
  {
    v206 = 0.0;
    v207 = (float)(((((unsigned int)&loc_269EC0
                    + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                    + 3) >> 16)
                  & 0x7FFF)
                 % 0x3DC9)
         / 15817.0;
    v208 = (float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712)
                 * -0.005)
         + 0.2;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v209 = v204 * 5.1;
    v210 = powf(shoot_speed, 1.95);
    v211 = v203 / (float)(shoot_speed * shoot_speed);
    if ( v208 > 0.0 )
      v206 = v208;
    v212 = v209 / v210;
    if ( v203 <= 0.0 )
    {
      v213 = v212 + (float)(v211 * 0.2);
      if ( v213 < 0.0 )
        v213 = 0.0;
    }
    else
    {
      v213 = v212 + v211;
    }
    if ( v213 > 1.0 )
      v213 = 1.0;
    v214 = *v202 + (float)((float)((float)((float)(v207 + -0.5) * v206) + 1.0) * v213);
    *v202 = v214;
    v215 = sqrtf((float)((float)(*v201 * *v201) + (float)(*v200 * *v200)) + (float)(v214 * v214));
    if ( v215 <= 1.0e-10 )
    {
      v216 = 0.0;
      *v201 = 0.0;
      *v200 = 1.0;
    }
    else
    {
      *v201 = (float)(1.0 / v215) * *v201;
      *v200 = (float)(1.0 / v215) * *v200;
      v216 = (float)(1.0 / v215) * *v202;
    }
    *v202 = v216;
  }
  v217 = *((float *)this + 17);
  v218 = v33 - v217;
  v219 = *((float *)this + 16);
  v220 = v31 - v219;
  v221 = *((float *)this + 18);
  v590 = (float *)((char *)this + 1340);
  v604 = 0;
  *((float *)this + 5523) = v33 - v217;
  *((float *)this + 5522) = v31 - v219;
  if ( !*(_BYTE *)(cur_mission + 49600) && !*((_DWORD *)this + 10) && (*v595 & 2) != 0 && *((_DWORD *)this + 5778) != 4 )
  {
    v222 = *((_DWORD *)this + 383);
    v223 = v222 <= 0;
    if ( v222 >= 0 )
      v223 = *(_DWORD *)(cur_mission + 8) <= v222;
    if ( !v223 )
    {
      v224 = v222 & 0xF;
      v225 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v222 >> 2) & 0x3FFFFFFC));
      v226 = (_DWORD *)(24240 * (*((_DWORD *)this + 383) & 0xF) + v225);
      if ( v226[1] )
      {
        if ( Agent::is_enemy(this, v226) )
        {
          v227 = *(_DWORD *)(24240 * v224 + v225 + 48);
          if ( v227 != 1 )
            v227 = 0;
          v604 = v227;
        }
      }
    }
  }
  v228 = *((_DWORD *)this + 68);
  v607 = (int *)((char *)this + 272);
  v229 = v228 == -1;
  if ( v228 == -1 )
    v229 = *((_DWORD *)this + 10) == 0;
  if ( !v229 )
  {
    v230 = v34;
    v231 = v33;
    v232 = v31;
    if ( *v3 )
    {
      v230 = *((float *)this + 323);
      v231 = *((float *)this + 322);
      v232 = *((float *)this + 321);
    }
    v233 = v231 - v217;
    v234 = v34 - v221;
    v235 = v232 - v219;
    v236 = v230 - v221;
    v237 = sqrtf((float)(v236 * v236) + (float)((float)(v233 * v233) + (float)(v235 * v235)));
    if ( *v3 )
    {
      v238 = 3.0;
      v239 = 2.0;
    }
    else
    {
      v249 = *((float *)this + 332);
      v239 = v249 * 0.8;
      v238 = v249 * 1.2;
    }
    v250 = v237;
    v252 = (_DWORD *)((char *)this + 22128);
    v251 = *((_DWORD *)this + 5532);
    if ( (!v251 || v250 <= v239) && (v251 || v250 <= v238) )
    {
      v261 = 0.0;
      *((_DWORD *)this + 5520) = 0;
      *v252 = 0;
      goto LABEL_310;
    }
    *v252 = 1;
    sqrtf((float)((float)(v220 * v220) + (float)(v218 * v218)) + (float)(v234 * v234));
    v253 = *((float *)this + 5);
    v254 = *((float *)this + 4);
    v255 = v31 - *((float *)this + 16);
    v256 = v33 - *((float *)this + 17);
    v257 = sqrtf((float)(v254 * v254) + (float)(v253 * v253));
    v258 = 1.0;
    if ( v257 <= 0.0 )
    {
      v260 = 0.0;
      v259 = 1.0;
    }
    else
    {
      v259 = v253 / v257;
      v260 = v254 / v257;
    }
    v276 = sqrtf((float)(v255 * v255) + (float)(v256 * v256));
    if ( v276 <= 0.0 )
    {
      v278 = 0.0;
      v277 = 1.0;
    }
    else
    {
      v277 = v256 / v276;
      v278 = v255 / v276;
    }
    v279 = atan2f(-(float)((float)(v259 * v278) - (float)(v260 * v277)), (float)(v260 * v278) + (float)(v259 * v277));
    v280 = (float *)((char *)this + 23132);
    v281 = v250 * 0.68;
    if ( (float)(v250 * 0.68) >= 1.0 )
    {
      if ( v281 >= *v280 )
        v281 = *v280;
      v258 = v281;
    }
    v282 = (float *)((char *)this + 22080);
    *((float *)this + 5520) = v258;
    v283 = sqrtf(
             (float)((float)(*((float *)this + 325) * *((float *)this + 325))
                   + (float)(*((float *)this + 326) * *((float *)this + 326)))
           + (float)(*((float *)this + 327) * *((float *)this + 327)));
    v261 = *((float *)this + 5520);
    if ( v283 > v261
      && (float)((float)((float)(v235 * *((float *)this + 325)) + (float)(v233 * *((float *)this + 326)))
               + (float)(v236 * *((float *)this + 327))) > 0.1 )
    {
      v261 = v283 + (float)(v261 * 0.5);
      *v282 = v261;
    }
    v284 = this;
    if ( *v607 != -1 )
      v284 = (Agent *)(24240 * (*v607 & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v607 >> 2) & 0x3FFFFFFC)));
    v285 = v279 - *((float *)v284 + 5906);
    if ( v285 <= 0.1 || v279 <= 0.1 )
    {
      if ( v285 >= -0.1 || v279 >= -0.1 )
        goto LABEL_292;
      v286 = (int *)((char *)this + 22180);
      v287 = *((_DWORD *)this + 5545) | 0x40;
    }
    else
    {
      v286 = (int *)((char *)this + 22180);
      v287 = *((_DWORD *)this + 5545) | 0x80;
    }
    *v286 = v287;
LABEL_292:
    v288 = (_DWORD *)((char *)this + 22132);
    v289 = *((_DWORD *)this + 5533);
    if ( (!v289 || v279 <= 0.1) && (v289 || v279 <= 0.2) )
    {
      v291 = 0;
      if ( v289 )
        LOBYTE(v289) = 1;
      else
        v291 = 1;
      if ( ((unsigned __int8)v289 & (v279 < -0.1)) == 0 && ((unsigned __int8)v291 & (v279 < -0.2)) != 1 )
      {
        *v288 = 0;
LABEL_306:
        if ( v261 >= 1.2 )
        {
          v293 = *v280;
          if ( v261 > *v280 )
          {
            *v282 = v293;
            v261 = v293;
          }
        }
        else
        {
          v261 = 1.2;
          *v282 = 1.2;
        }
LABEL_310:
        v294 = (char *)this + 272;
        if ( *((_DWORD *)this + 10) )
          v294 = (char *)this + 8;
        v295 = *(float *)(24240 * (*(_WORD *)v294 & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)v294 >> 2) & 0x3FFFFFFC))
                        + 688);
        if ( v295 >= (float)(v261 + -0.2) )
        {
          if ( v295 <= (float)(v261 + 0.2) )
          {
            v275 = 0.0;
            goto LABEL_338;
          }
          if ( (*((_BYTE *)this + 22041) & 2) != 0 )
          {
            v275 = 0.0;
            goto LABEL_338;
          }
          v296 = (int *)((char *)this + 22180);
          v275 = 0.0;
          v297 = *((_DWORD *)this + 5545) | 0x20;
        }
        else
        {
          v296 = (int *)((char *)this + 22180);
          v275 = 0.0;
          v297 = *((_DWORD *)this + 5545) | 0x10;
        }
        goto LABEL_337;
      }
      v290 = 0.6;
    }
    else
    {
      v290 = -0.6;
    }
    v292 = (float)(v279 * v290) + 0.9;
    *v288 = 1;
    if ( v292 < 0.0 )
      v292 = 0.0;
    v261 = v292 * v261;
    *v282 = v261;
    goto LABEL_306;
  }
  v240 = *v201;
  v241 = *((float *)this + 335);
  v242 = sqrtf((float)(v240 * v240) + (float)(v241 * v241));
  if ( v242 <= 0.0 )
  {
    v243 = 1.0;
    v244 = 0.0;
  }
  else
  {
    v243 = v241 / v242;
    v244 = v240 / v242;
  }
  v245 = (float)(v220 * v244) + (float)(v218 * v243);
  v246 = (float)(v220 * v243) - (float)(v218 * v244);
  if ( *v3 )
  {
    v247 = 0.2;
    v248 = 0.1;
  }
  else
  {
    v262 = *((float *)this + 332);
    v248 = v262 * 0.6;
    v247 = v262 * 0.9;
  }
  v263 = sqrtf((float)(v246 * v246) + (float)(v245 * v245));
  if ( v263 <= 0.0 )
  {
    v264 = 1.0;
    v265 = 0.0;
  }
  else
  {
    v264 = v245 / v263;
    v265 = v246 / v263;
  }
  v267 = (unsigned int *)((char *)this + 22128);
  v266 = *((_DWORD *)this + 5532);
  if ( ((v266 & 1) == 0 || v263 <= v248) && ((v266 & 1) != 0 || v263 <= v247) )
  {
    if ( v604 == 1
      && (*((_BYTE *)this + 22040) & 2) != 0
      && *((_DWORD *)this + 382) == *((_DWORD *)this + 383)
      && v263 < v248
      && ((v272 = (_DWORD *)((char *)this + 1496),
           v273 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 372)] - *((_QWORD *)this + 187))
                / 100000.0,
           v273 < 3.0)
       || v273 > 20.0) )
    {
      v622 = 0;
      v623 = 0;
      v624 = 0;
      v620 = 1065353216;
      rglProximity_map_point<Agent *>::begin_search(cur_mission + 353800, v608, &v620, v621);
      v274 = v624;
      if ( v624 )
      {
        while ( 1 )
        {
          v356 = v274[1];
          if ( (Agent *)v356 != this && !*(_DWORD *)(v356 + 40) )
          {
            is_friend = Agent::is_friend(this, (const Agent *)v274[1]);
            v358 = is_friend == 1;
            if ( is_friend == 1 )
              v358 = *(_DWORD *)(v356 + 272) == -1;
            if ( v358 )
            {
              v359 = *(float *)(v356 + 64) - *((float *)this + 16);
              v360 = *(float *)(v356 + 68) - *((float *)this + 17);
              v361 = *(float *)(v356 + 72) - *((float *)this + 18);
              if ( (float)((float)((float)(v359 * v359) + (float)(v360 * v360)) + (float)(v361 * v361)) <= 1.0
                && (float)((float)(v359 * *((float *)this + 4)) + (float)(v360 * *((float *)this + 5))) < -0.2 )
              {
                break;
              }
            }
          }
          v354 = 1;
          if ( v274 )
          {
            v274 = (int *)*v274;
            v354 = 0;
            v624 = v274;
            if ( v274 )
              continue;
          }
          v355 = v622;
          do
          {
            if ( (v354 & 1) == 0 )
            {
              if ( v355 == v621[2] )
              {
                if ( v623 == v621[3] )
                  goto LABEL_424;
                v622 = v621[0];
                v623 = *(_DWORD *)((_BYTE *)&loc_5662C + cur_mission) & (v623 + 1);
                v355 = v621[0];
              }
              else
              {
                v355 = *(_DWORD *)((_BYTE *)&loc_56628 + cur_mission) & (v355 + 1);
                v622 = v355;
              }
            }
            v274 = *(int **)(*(_DWORD *)(*(_DWORD *)((char *)&loc_56624 + cur_mission) + 4 * v355) + 4 * v623);
            v354 = 0;
            v624 = v274;
          }
          while ( !v274 );
        }
      }
      else
      {
LABEL_424:
        *((_DWORD *)this + 5545) |= 2u;
        v367 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 372)];
        if ( (float)((float)(v367 - *(_QWORD *)v272) / 100000.0) > 20.0 )
        {
          *v272 = v367;
          *((_DWORD *)this + 375) = HIDWORD(v367);
        }
      }
      v275 = 0.0;
      *((_DWORD *)this + 5532) = 0;
    }
    else
    {
      v275 = 0.0;
      *v267 = 0;
    }
    v202 = (float *)((char *)this + 1344);
  }
  else
  {
    if ( ((v266 & 2) == 0 || v264 <= 0.35) && ((v266 & 2) != 0 || v264 <= 0.45) )
    {
      if ( ((v266 & 4) == 0 || v264 >= -0.35) && ((v266 & 4) != 0 || v264 >= -0.45) )
      {
        v269 = 0.0;
        v268 = v266 & 0xFFFFFFF9;
        *v267 = v268;
      }
      else
      {
        v268 = v266 | 4;
        *v267 = v268;
        v269 = -1.0;
        *((_DWORD *)this + 5545) |= 2u;
      }
    }
    else
    {
      v268 = v266 | 2;
      *v267 = v268;
      v269 = 1.0;
      *((_DWORD *)this + 5545) |= 1u;
      v270 = &rgl_cur_msec[2 * *((_DWORD *)this + 372)];
      v271 = *v270;
      *((_DWORD *)this + 375) = v270[1];
      *((_DWORD *)this + 374) = v271;
    }
    if ( ((v268 & 8) == 0 || v265 <= 0.35) && ((v268 & 8) != 0 || v265 <= 0.45) )
    {
      if ( ((v268 & 0x10) == 0 || v265 >= -0.35) && ((v268 & 0x10) != 0 || v265 >= -0.45) )
      {
        v299 = 0.0;
        v298 = v268 & 0xFFFFFFE7;
        *v267 = v298;
      }
      else
      {
        v298 = v268 | 0x10;
        *v267 = v298;
        v299 = -1.0;
        *((_DWORD *)this + 5545) |= 8u;
      }
    }
    else
    {
      v298 = v268 | 8;
      *v267 = v298;
      v299 = 1.0;
      *((_DWORD *)this + 5545) |= 4u;
    }
    *v267 = v298 | 1;
    v300 = sqrtf((float)(v269 * v269) + (float)(v299 * v299));
    if ( v300 <= 0.0 )
    {
      v301 = 1.0;
      v302 = 0.0;
    }
    else
    {
      v301 = v269 / v300;
      v302 = v299 / v300;
    }
    v275 = (float)(v265 * v301) - (float)(v264 * v302);
  }
  if ( (*((_BYTE *)this + 22040) & 0x20) == 0 || *((float *)this + 5783) <= 2.6 )
  {
    v296 = (int *)((char *)this + 22180);
    v297 = *((_DWORD *)this + 5545) | 0x100;
LABEL_337:
    *v296 = v297;
  }
LABEL_338:
  if ( v604 != 1 )
  {
    v600 = v202;
    if ( (dword_3D9564 & 0x1E00) != 0 && (dword_3D9564 & 0x3E000) == 0 )
      *((_DWORD *)this + 5547) |= 0x20000u;
    *((_DWORD *)this + 5534) = 0;
    goto LABEL_859;
  }
  v303 = v202;
  v304 = *((_DWORD *)this + 383);
  v594 = (int *)((char *)this + 1532);
  v305 = v304 & 0xF;
  v306 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v304 >> 2) & 0x3FFFFFFC));
  v307 = (float *)(24240 * (v304 & 0xF) + v306);
  v308 = v307[16] - *((float *)this + 16);
  v309 = v307[17] - *((float *)this + 17);
  v310 = sqrtf((float)(v308 * v308) + (float)(v309 * v309));
  if ( v310 <= 0.0 )
  {
    v311 = 1.0;
    v312 = 0.0;
  }
  else
  {
    v311 = v309 / v310;
    v312 = v308 / v310;
  }
  v587 = v307 + 16;
  v588 = v307 + 17;
  v313 = sqrtf(
           (float)((float)((float)(v307[16] - *((float *)this + 16)) * (float)(v307[16] - *((float *)this + 16)))
                 + (float)((float)(v307[17] - *((float *)this + 17)) * (float)(v307[17] - *((float *)this + 17))))
         + (float)((float)(v307[18] - *((float *)this + 18)) * (float)(v307[18] - *((float *)this + 18))));
  v314 = *((_DWORD *)this + 304);
  v315 = -1;
  if ( v314 < 0 )
  {
    v605 = *((_DWORD *)this + 304);
  }
  else
  {
    v316 = (char *)this + 8 * v314;
    v605 = *((_DWORD *)v316 + 281);
    if ( (v605 & 0x80000000) == 0 )
    {
      v315 = *((_DWORD *)v316 + 281);
      v605 = *((_DWORD *)v316 + 282);
      if ( v315 >= 0 )
      {
        if ( *((_DWORD *)this + v314 + 309) )
          v315 += (*(_DWORD *)(item_kinds + 3120 * v315 + 3016) >> 29) & 1;
      }
    }
  }
  v317 = *((_DWORD *)this + 305);
  v600 = v303;
  v318 = 0;
  if ( v317 >= 0 )
  {
    v319 = (char *)this + 8 * v317;
    if ( *((int *)v319 + 281) >= 0 && !*((_DWORD *)this + 308) )
    {
      v320 = *((_DWORD *)v319 + 281);
      if ( v320 >= 0 )
      {
        if ( *((_DWORD *)this + v317 + 309) && (*(_BYTE *)(item_kinds + 3120 * v320 + 3019) & 0x20) != 0 )
          ++v320;
        v318 = *(unsigned __int8 *)(item_kinds + 3120 * v320 + 3016) == 7;
      }
    }
  }
  v321 = -1;
  v322 = 24240 * v305 + v306;
  v323 = *(_DWORD *)(v322 + 1216);
  if ( v323 < 0 )
  {
    v593 = v318;
  }
  else
  {
    v593 = v318;
    if ( *(int *)(v322 + 8 * v323 + 1124) >= 0 )
    {
      v324 = 24240 * v305 + v306;
      v321 = *(_DWORD *)(v324 + 8 * v323 + 1124);
      if ( v321 >= 0 )
      {
        if ( *(_DWORD *)(v324 + 4 * v323 + 1236) )
          v321 += (*(_DWORD *)(item_kinds + 3120 * v321 + 3016) >> 29) & 1;
      }
    }
  }
  v598 = v321;
  v591 = v307 + 18;
  if ( v315 != -1 )
  {
    v586 = (unsigned __int8 *)(item_kinds + 3120 * v315 + 3016);
    v325 = *v586 - 8;
    v601 = *v586;
    if ( v325 <= 9 && ((0x307u >> v325) & 1) != 0 )
    {
      v609 = v306;
      v326 = Agent::get_shoot_speed(this);
      v327 = *((_DWORD *)this + 68);
      v328 = 100;
      v589 = v325;
      v329 = v326 + v326;
      if ( v327 >= 0 )
        v329 = v329 * 0.9;
      if ( v315 < 0 )
      {
LABEL_432:
        v368 = 1.0;
        v369 = v313;
        v370 = v305;
        v371 = 1.0;
        v372 = *((_DWORD *)this + 273);
        v373 = 1.0;
        if ( (float)((float)(v328 * v328) * 0.0001) < 1.0 )
          v373 = (float)(v328 * v328) * 0.0001;
        v374 = v329 * v373;
        if ( (float)(v310 + (float)((float)(*v591 - *((float *)this + 18)) * 0.7)) > 1.0 )
          v371 = v310 + (float)((float)(*v591 - *((float *)this + 18)) * 0.7);
        if ( off_7B8FDC )
        {
          v375 = *((_DWORD *)this + 273);
          if ( v372 > 0xFA )
            v375 = 250;
        }
        else
        {
          v375 = *((_DWORD *)this + 273);
          if ( v372 > 7 )
            v375 = 7;
        }
        v376 = *((_DWORD *)this + 274);
        if ( v376 < 0 )
        {
          v377 = *((_DWORD *)this + 162);
          v376 = 0;
          if ( v377 >= 0 )
            v376 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v377 + 716);
        }
        v378 = v370;
        v379 = *(_DWORD *)(cur_mission + 16 * v375 + 41620) + 4280 * v376;
        v380 = *(_DWORD *)(v379 + 176);
        if ( v380 >= 0 )
        {
          v381 = *((_DWORD *)this + 273);
          if ( v372 > 7 )
            v381 = 7;
          if ( v372 > 0xFA )
            v372 = 250;
          if ( !off_7B8FDC )
            v372 = v381;
          v382 = *(_DWORD *)(cur_mission + 16 * v372 + 41620);
          do
          {
            v383 = v380;
            v380 = *(_DWORD *)(v382 + 4280 * v380 + 176);
          }
          while ( v380 >= 0 );
          v379 = v382 + 4280 * v383;
        }
        v384 = (_DWORD *)((char *)this + 22136);
        switch ( *((_DWORD *)this + 5534) )
        {
          case 0:
            if ( v601 <= 0x11 && ((unsigned int)"e" & (1 << v601)) != 0 )
            {
              v385 = 0;
              if ( v315 >= 0 )
              {
                v386 = item_kinds + 3120 * v315;
                v387 = *(_DWORD *)(v386 + 3084);
                if ( v387 )
                {
                  if ( (v605 & 0xFF000000) == 0x2A000000 )
                  {
                    v388 = floorf((float)v387 * 0.13);
                    v389 = (float)((float)v387 * 0.13) - v388;
                    v390 = (int)v388;
                    if ( v389 > 0.5 )
                      ++v390;
                    if ( v390 < 1 )
                      v390 = 1;
                    v385 = v390 + v387;
                  }
                  else
                  {
                    v385 = *(_DWORD *)(v386 + 3084);
                  }
                }
              }
              if ( v385 == (unsigned __int8)v605 )
              {
                v490 = rgl_cur_msec[2 * *((_DWORD *)this + 5524)];
                *((_DWORD *)this + 5527) = rgl_cur_msec[2 * *((_DWORD *)this + 5524) + 1];
                *((_DWORD *)this + 5526) = v490;
                *v384 = 4;
                goto LABEL_859;
              }
            }
            if ( v371 >= v374 )
              goto LABEL_789;
            v491 = (((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            if ( (float)((float)(v491 % 0x3DC9) / 15817.0) < (float)((float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                                                           + 4040
                                                                                           * *((_DWORD *)this + 162)
                                                                                           + 712)
                                                                           * 0.2)
                                                                   + 0.2)
              && (*(_DWORD *)(v379 + 16)
               || sqrtf(
                    (float)(*((float *)this + 171) * *((float *)this + 171))
                  + (float)(*((float *)this + 172) * *((float *)this + 172))) < 0.1) )
            {
              v492 = Agent::ai_target_clear(this, *((_DWORD *)this + 383), (unsigned int *)&v619);
              *((_DWORD *)this + 5536) = v492;
              if ( v492 )
              {
                if ( v492 == 3 )
                {
                  *v384 = 8;
                }
                else if ( v492 == 1 )
                {
                  *v384 = 1;
                  v517 = (float)(v310 + 70.0) / 100.0;
                  v518 = (float)((float)(((((unsigned int)&loc_269EC0
                                          + vc_rand_seed
                                          * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                          + 3) >> 16)
                                        & 0x7FFF)
                                       % 0x3DC9)
                               / 15817.0)
                       + 2.5;
                  v519 = 0.7;
                  vc_rand_seed = (int)&loc_269EC0
                               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                               + 3;
                  if ( v517 >= 0.7 )
                  {
                    if ( v517 >= 1.2 )
                      v517 = 1.2;
                    v519 = v517;
                  }
                  v520 = (float)((float)(v518 * v519) * 35.0)
                       / (float)(*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                           + 4040 * *((_DWORD *)this + 162)
                                           + 712)
                               + 35);
                  if ( v601 == 10 )
                    v520 = v520 * 0.5;
                  *((_QWORD *)this + 2763) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)]
                                           - (int)(float)(v520 * -100000.0);
                }
                else
                {
                  *((_DWORD *)this + 357) = 2;
                }
              }
              else
              {
                v516 = Agent::select_ranged_target(this);
                if ( v516 < 0 )
LABEL_789:
                  *v384 = 7;
                else
                  *v594 = v516;
              }
            }
            goto LABEL_859;
          case 1:
            v445 = v370;
            v446 = 0;
            *((_DWORD *)this + 5547) |= 0x1000u;
            if ( !*(_DWORD *)(v379 + 16) )
              v446 = sqrtf(
                       (float)(*((float *)this + 171) * *((float *)this + 171))
                     + (float)(*((float *)this + 172) * *((float *)this + 172))) >= 0.1;
            v447 = *v607;
            if ( *v607 == -1 && v310 < 2.0 )
            {
              v448 = 24240 * v445 + v609;
              if ( *(_DWORD *)(v448 + 272) == -1
                || sqrtf(
                     (float)((float)(*(float *)(v448 + 23568) * *(float *)(v448 + 23568))
                           + (float)(*(float *)(v448 + 23572) * *(float *)(v448 + 23572)))
                   + (float)(*(float *)(v448 + 23576) * *(float *)(v448 + 23576))) < 1.5 )
              {
                *((_DWORD *)this + 348) = 0;
                *v384 = 3;
                v449 = rgl_cur_msec[2 * *((_DWORD *)this + 5524)];
                *((_DWORD *)this + 5527) = rgl_cur_msec[2 * *((_DWORD *)this + 5524) + 1];
                *((_DWORD *)this + 5526) = v449;
              }
              v447 = *v607;
            }
            v450 = *((_DWORD *)this + 5524);
            if ( v447 == -1 && v589 < 2 )
            {
              v451 = *((_DWORD *)this + 5526);
              v452 = &rgl_cur_msec[2 * v450];
              v453 = *((_DWORD *)this + 5527);
              if ( (float)((float)(__int64)(*(_QWORD *)v452 - __PAIR64__(v453, v451)) / 100000.0) > -0.7 )
                *((_DWORD *)this + 5545) &= 0xFFFFFFF0;
            }
            else
            {
              v453 = *((_DWORD *)this + 5527);
              v451 = *((_DWORD *)this + 5526);
              v452 = &rgl_cur_msec[2 * v450];
            }
            if ( (float)((float)(__int64)(*(_QWORD *)v452 - __PAIR64__(v453, v451)) / 100000.0) <= 0.0 )
              goto LABEL_687;
            if ( Agent::ai_target_clear(this, *((_DWORD *)this + 383), (unsigned int *)&v618) == 1 )
            {
              *((_QWORD *)this + 2763) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)] + 30000LL;
              *v384 = 3;
LABEL_687:
              if ( !v446 )
                goto LABEL_859;
            }
            *((_DWORD *)this + 5547) |= 0x20000u;
            goto LABEL_858;
          case 3:
            if ( v327 == -1 && v310 < 2.5 )
            {
              v454 = 24240 * v370 + v609;
              if ( *(_DWORD *)(v454 + 272) == -1
                || sqrtf(
                     (float)((float)(*(float *)(v454 + 23568) * *(float *)(v454 + 23568))
                           + (float)(*(float *)(v454 + 23572) * *(float *)(v454 + 23572)))
                   + (float)(*(float *)(v454 + 23576) * *(float *)(v454 + 23576))) < 1.0 )
              {
                *((_DWORD *)this + 348) = 0;
                *v384 = 0;
              }
              v327 = *v607;
            }
            if ( v327 == -1 && v589 <= 1 )
              *((_DWORD *)this + 5545) &= 0xFFFFFFF0;
            if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)]
                                        - *((_QWORD *)this + 2763))
                       / 100000.0) >= 0.0 )
              *v384 = 0;
            if ( v315 >= 0 && dword_4513D0 != 0 && v601 == 9 && v371 < v374 )
              goto LABEL_779;
            goto LABEL_859;
          case 4:
            if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)]
                                        - *((_QWORD *)this + 2763))
                       / 100000.0) < 1.0 )
              *((_DWORD *)this + 5547) |= 0x1000u;
            if ( v327 == -1 )
            {
              v455 = 24240 * v370 + v609;
              if ( *(_DWORD *)(v455 + 272) == -1
                || (float)((float)((float)(*(float *)(v455 + 23568) * *(float *)(v455 + 23568))
                                 + (float)(*(float *)(v455 + 23572) * *(float *)(v455 + 23572)))
                         + (float)(*(float *)(v455 + 23576) * *(float *)(v455 + 23576))) < 2.25 )
              {
                v456 = *((_DWORD *)this + 318);
                v457 = v456 == 0;
                if ( v456 )
                  v457 = *(_DWORD *)(v456 + 696) == 0;
                if ( !v457 )
                {
                  v458 = 24240 * v370 + v609;
                  v459 = (float *)(v458 + 23568);
                  v460 = *(float *)(v458 + 23572);
                  v461 = *(float *)(v458 + 23568);
                  v462 = sqrtf((float)(v461 * v461) + (float)(v460 * v460));
                  if ( v462 <= 0.0 )
                  {
                    v464 = 0.0;
                    v463 = 1.0;
                  }
                  else
                  {
                    v463 = v460 / v462;
                    v464 = v461 / v462;
                  }
                  v501 = (float)(v312 * v464) + (float)(v311 * v463);
                  if ( v501 < -0.5 )
                  {
                    v502 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72);
                    v503 = *(float *)(v502 + 232);
                    v504 = *(float *)(v502 + 348);
                    if ( (float)((float)(1.0 - v503) * v504) > (float)(-0.5
                                                                     - (float)((float)(v369
                                                                                     / (float)(sqrtf(
                                                                                                 (float)((float)(*v459 * *v459) + (float)(*(float *)(24240 * v378 + v609 + 23572) * *(float *)(24240 * v378 + v609 + 23572)))
                                                                                               + (float)(*(float *)(24240 * v378 + v609 + 23576) * *(float *)(24240 * v378 + v609 + 23576)))
                                                                                             + 0.1))
                                                                             / v501)) )
                    {
                      *((_DWORD *)this + 348) = 0;
                      *v384 = 0;
                      *((_BYTE *)this + 1396) = 1;
                    }
                  }
                }
              }
              v327 = *v607;
            }
            if ( v327 >= 0 && (v586[6] & 0x10) != 0 )
            {
              v505 = *((_DWORD *)this + 5545) & 0xFFFFFFEF;
              *((_DWORD *)this + 5545) = v505;
              if ( *(float *)(24240 * (v327 & 0xF)
                            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v327 >> 2) & 0x3FFFFFFC))
                            + 688) > 0.0 )
                *((_DWORD *)this + 5545) = v505 | 0x20;
            }
            if ( v327 == -1
              && ((*((_DWORD *)v586 + 1) & 0x4000) != 0 || !dword_4513D4 && (unsigned __int8)*(_DWORD *)v586 == 9) )
            {
              *((_DWORD *)this + 5545) &= 0xFFFFFFF0;
            }
            v506 = 0;
            if ( v315 >= 0 )
            {
              v507 = item_kinds + 3120 * v315;
              v508 = *(_DWORD *)(v507 + 3084);
              if ( v508 )
              {
                if ( (v605 & 0xFF000000) == 0x2A000000 )
                {
                  v509 = floorf((float)v508 * 0.13);
                  v510 = (float)((float)v508 * 0.13) - v509;
                  v511 = (int)v509;
                  if ( v510 > 0.5 )
                    ++v511;
                  if ( v511 < 1 )
                    v511 = 1;
                  v506 = v511 + v508;
                }
                else
                {
                  v506 = *(_DWORD *)(v507 + 3084);
                }
              }
            }
            if ( v506 != (unsigned __int8)v605 )
              *v384 = 0;
            if ( *((_DWORD *)this + 220) == -1
              && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)]
                                        - *((_QWORD *)this + 2763))
                       / 100000.0) > 1.0 )
            {
              *v384 = 0;
            }
            if ( v315 < 0 || dword_4513D0 == 0 || v601 != 9 || v371 >= v374 )
              goto LABEL_859;
LABEL_779:
            v532 = *(_DWORD *)(item_kinds + 3120 * v315 + 3072);
            if ( !v532 )
              v532 = 99;
            if ( v532 <= 69 && v310 > 40.0
              || v532 <= 74 && v310 > 55.0
              || v532 <= 79 && v310 > 70.0
              || v532 <= 89 && v310 > 82.0 )
            {
              goto LABEL_789;
            }
            goto LABEL_859;
          case 7:
            if ( v598 != -1 && v593 )
            {
              v465 = *(unsigned __int8 *)(item_kinds + 3120 * v598 + 3016) - 8;
              if ( v465 <= 9 && ((0x307u >> v465) & 1) != 0 )
              {
                *((_DWORD *)this + 5547) |= 0x20000u;
                if ( (*(_DWORD *)v595 & 0x22) == 0x22 )
                {
                  v466 = *v594;
                  if ( *v594 >= 0 && *(_DWORD *)(cur_mission + 8) > v466 )
                  {
                    v467 = v466 & 0xF;
                    v468 = (unsigned int)v466 >> 4;
                    if ( *(_DWORD *)(24240 * v467 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v468) + 4) )
                    {
                      *(_DWORD *)v595 &= ~0x20u;
                      v469 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v468);
                      v470 = 24240 * v467 + v469;
                      v471 = *(float *)(v470 + 68);
                      v472 = *(float *)(v470 + 72);
                      if ( *(_DWORD *)(v470 + 40) )
                      {
                        v473 = 1.3;
                      }
                      else
                      {
                        v512 = *(_DWORD *)(24240 * v467 + v469 + 272);
                        v513 = &flt_6A88C;
                        if ( v512 == -1 )
                          v513 = &flt_6A890;
                        v473 = *v513 + -0.2;
                      }
                      *((float *)this + 334) = *(float *)(v470 + 64) - v163;
                      *v590 = v471 - v159;
                      *v600 = (float)(v472 + v473) - v166;
                    }
                  }
                }
              }
            }
            if ( v371 >= v374 )
              goto LABEL_859;
            v514 = (float)(((((unsigned int)&loc_269EC0
                            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                            + 3) >> 16)
                          & 0x7FFF)
                         % 0x3DC9)
                 / 15817.0;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            if ( v514 < 0.03 )
            {
              v515 = Agent::select_ranged_target(this);
              if ( v515 < 0 )
                goto LABEL_859;
              *v594 = v515;
              goto LABEL_858;
            }
            v533 = *((_DWORD *)this + 383);
            v534 = *((_DWORD *)this + 5760);
            v535 = 0;
            if ( v534 < 1 )
              goto LABEL_810;
            v536 = (rglBody_part **)((char *)this + 22316);
            v537 = 0;
            break;
          case 8:
            v474 = 24240 * (*((_DWORD *)this + 383) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 383) >> 2) & 0x3FFFFFFC));
            v475 = *(float *)(v474 + 64) - *((float *)this + 16);
            v476 = *(float *)(v474 + 68) - *((float *)this + 17);
            v477 = sqrtf((float)(v475 * v475) + (float)(v476 * v476));
            if ( v477 <= 0.0 )
            {
              v478 = 0.0;
            }
            else
            {
              v368 = v476 / v477;
              v478 = v475 / v477;
            }
            if ( *((_DWORD *)this + 68) == -1
              || *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                          + 688) > 0.5 )
            {
              goto LABEL_858;
            }
            v482 = *((_DWORD *)this + 318);
            v483 = 128;
            v484 = *(float *)(v482 + 104);
            v485 = *(float *)(v482 + 108);
            v486 = (float)(v478 * v484) + (float)(v368 * v485);
            v487 = (float)(v368 * v484) - (float)(v478 * v485);
            v480 = v487 == 0.3;
            v481 = v487 < 0.3;
            if ( v486 > 0.0 )
              v483 = 64;
            *((_DWORD *)this + 5545) |= v483;
            goto LABEL_634;
          default:
            goto LABEL_859;
        }
        while ( *(v536 - 6) != (rglBody_part *)v533 )
        {
          ++v537;
          v536 += 12;
          v535 = 0;
          if ( v537 >= v534 )
            goto LABEL_810;
        }
        v535 = 0;
        if ( v537 != -1 )
          v535 = *v536;
LABEL_810:
        if ( !Agent::agent_is_visible(this, v533, v535) )
          goto LABEL_859;
        goto LABEL_858;
      }
      v330 = *(_DWORD *)(item_kinds + 3120 * v315 + 3016);
      if ( (unsigned __int8)v330 != 8 )
      {
        if ( (unsigned __int8)v330 == 0xA )
        {
          v329 = v329 * 0.65;
          goto LABEL_430;
        }
        if ( (unsigned int)(unsigned __int8)v330 - 16 > 1 )
        {
LABEL_430:
          v328 = *(_DWORD *)(item_kinds + 3120 * v315 + 3072);
          if ( !v328 )
            v328 = 99;
          goto LABEL_432;
        }
        v331 = 0.55;
      }
      else
      {
        v331 = 0.9;
      }
      v329 = v329 * v331;
      goto LABEL_430;
    }
  }
  v610 = v306;
  v602 = dword_451144;
  v332 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v596 = v305;
  v333 = (float *)(24240 * v305 + v306);
  vc_rand_seed = v332;
  v334 = *((float *)this + 4);
  v335 = v333[4];
  v336 = v333[5];
  v337 = *((float *)this + 5);
  vc_rand_seed = (int)&loc_269EC0 + v332 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v582 = v333 + 5890;
  v581 = v333 + 5888;
  v580 = v333 + 5889;
  v585 = (float *)((char *)this + 23560);
  v338 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.2) + 1.0;
  v339 = (float)(v338 * *((float *)this + 5890)) + *((float *)this + 18);
  v340 = (float)((float)(v338 * v333[5889]) + *v588)
       - (float)((float)(v338 * *((float *)this + 5889)) + *((float *)this + 17));
  v341 = (float)((float)(v333[5888] * v338) + *v587)
       - (float)((float)(v338 * *((float *)this + 5888)) + *((float *)this + 16));
  v342 = sqrtf(
           (float)((float)(v341 * v341) + (float)(v340 * v340))
         + (float)((float)((float)((float)(v338 * v333[5890]) + *v591) - v339)
                 * (float)((float)((float)(v338 * v333[5890]) + *v591) - v339)));
  v343 = v315;
  if ( v315 < 0 )
    v343 = 0;
  v583 = v343;
  v344 = -(float)(v311 * v336);
  v345 = (float)(v312 * v334) + (float)(v311 * v337);
  v346 = v344 - (float)(v312 * v335);
  v347 = (float)((float)((float)(v602 + 1) * 0.15)
               * (float)((float)((float)((HIWORD(v332) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5))
       + 0.9;
  if ( v343 )
  {
    v348 = *((_DWORD *)this + 305);
    v349 = -1;
    if ( v348 >= 0 )
    {
      v350 = (char *)this + 8 * v348;
      if ( *((int *)v350 + 281) >= 0 && !*((_DWORD *)this + 308) )
      {
        v349 = *((_DWORD *)v350 + 281);
        if ( v349 >= 0 )
        {
          if ( *((_DWORD *)this + v348 + 309) )
            v349 += (*(_DWORD *)(item_kinds + 3120 * v349 + 3016) >> 29) & 1;
        }
      }
    }
    v351 = *(unsigned __int8 *)(item_kinds + 3120 * v315 + 3016);
    v352 = 3;
    switch ( *(_BYTE *)(item_kinds + 3120 * v315 + 3016) )
    {
      case 8:
        break;
      case 9:
        v352 = 4;
        break;
      case 0xA:
        v352 = 5;
        break;
      case 0x10:
      case 0x11:
        v352 = 6;
        break;
      default:
        v352 = 2;
        if ( v351 != 4 )
        {
          v352 = 0;
          if ( v351 != 2 )
            v352 = (unsigned int)v349 >> 31;
        }
        break;
    }
    v362 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 4 * v352;
    v363 = 100;
    v353 = *(float *)(v362 + 664);
    if ( v315 >= 0 )
    {
      v363 = 0;
      v364 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
      if ( v364 )
      {
        v365 = HIBYTE(v605);
        if ( HIBYTE(v605) > 0xCu )
        {
          v366 = v365 - 13;
          v363 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
          switch ( v366 )
          {
            case 0u:
              v363 = v364 + 3;
              break;
            case 1u:
            case 2u:
            case 3u:
              break;
            case 4u:
              v363 = v364 + 1;
              break;
            case 5u:
              v363 = v364 - 2;
              break;
            case 6u:
              goto LABEL_423;
            default:
              v363 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
              break;
          }
        }
        else if ( v365 == 3 )
        {
LABEL_423:
          v363 = v364 - 3;
        }
        else
        {
          v363 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
        }
      }
    }
    v347 = v347 * (float)(100.0 / (float)v363);
  }
  else
  {
    v353 = 50.0;
  }
  v584 = item_kinds;
  if ( *((_DWORD *)this + 5534) == 3 )
  {
    v391 = (float *)((char *)this + 23556);
    v392 = (float *)((char *)this + 23552);
    if ( *((_DWORD *)this + 5797) == 1 )
      v347 = v347 * 0.5;
  }
  else
  {
    v391 = (float *)((char *)this + 23556);
    v392 = (float *)((char *)this + 23552);
  }
  v393 = v342;
  v603 = (int *)((char *)this + 22136);
  v394 = (float)(v347 * *v580) + *v588;
  v395 = (float)(v347 * *v581) + *v587;
  v396 = (float)(v347 * *v582) + *v591;
  v397 = sqrtf(
           (float)((float)((float)(v395 - *((float *)this + 16)) * (float)(v395 - *((float *)this + 16)))
                 + (float)((float)(v394 - *((float *)this + 17)) * (float)(v394 - *((float *)this + 17))))
         + (float)((float)(v396 - *((float *)this + 18)) * (float)(v396 - *((float *)this + 18))));
  v398 = sqrtf((float)((float)(*v392 * *v392) + (float)(*v391 * *v391)) + (float)(*v585 * *v585));
  v399 = v347 * v398;
  if ( *((int *)this + 68) >= 0
    && (v400 = v395 - (float)((float)(v347 * *v392) + *((float *)this + 16)),
        v398 = v397 + (float)(v399 * -0.5),
        sqrtf(
          (float)((float)(v400 * v400)
                + (float)((float)(v394 - (float)((float)(v347 * *v391) + *((float *)this + 17)))
                        * (float)(v394 - (float)((float)(v347 * *v391) + *((float *)this + 17)))))
        + (float)((float)(v396 - (float)((float)(v347 * *v585) + *((float *)this + 18)))
                * (float)(v396 - (float)((float)(v347 * *v585) + *((float *)this + 18))))) >= v398) )
  {
    v398 = 0.2;
    v401 = sqrtf(
             (float)((float)((float)(*v587 - *((float *)this + 16)) * (float)(*v587 - *((float *)this + 16)))
                   + (float)((float)(*v588 - *((float *)this + 17)) * (float)(*v588 - *((float *)this + 17))))
           + (float)((float)(*v591 - *((float *)this + 18)) * (float)(*v591 - *((float *)this + 18))))
         + 0.2;
  }
  else
  {
    v401 = v397 - v399;
  }
  v402 = v596;
  if ( v315 == -1 )
  {
    v403 = 2.5;
  }
  else
  {
    v398 = (float)*(int *)(item_kinds + 3120 * v315 + 3080) * 0.01;
    v403 = v398 + 1.1;
  }
  v404 = *v607;
  if ( *v607 >= 0 )
    v398 = -0.3;
  v405 = *(_DWORD *)(24240 * v596 + v610 + 272);
  if ( *v607 >= 0 )
    v403 = v403 + v398;
  if ( v405 >= 0 )
    v403 = v403 + 0.7;
  if ( v598 == -1 )
    v406 = 3.25;
  else
    v406 = (float)((float)((float)*(int *)(item_kinds + 3120 * v598 + 3080) * 0.01) + 1.9) * 1.3;
  v407 = -1;
  v408 = 24240 * v596 + v610;
  v409 = *(_DWORD *)(v408 + 1220);
  if ( v409 >= 0 && *(int *)(v408 + 8 * v409 + 1124) >= 0 )
  {
    v410 = 24240 * v596 + v610;
    if ( !*(_DWORD *)(v410 + 1232) )
    {
      v407 = *(_DWORD *)(v410 + 8 * v409 + 1124);
      if ( v407 >= 0 )
      {
        if ( *(_DWORD *)(24240 * v596 + v610 + 4 * v409 + 1236) )
          v407 += (*(_DWORD *)(item_kinds + 3120 * v407 + 3016) >> 29) & 1;
      }
    }
  }
  v599 = v315;
  v597 = 0;
  if ( v346 > 0.0 )
    v597 = v401 < v406;
  v411 = v402;
  v412 = v584 + 3120 * v583;
  v413 = *(_DWORD *)(v412 + 3016);
  v592 = (_DWORD *)(v412 + 3016);
  v414 = v413 & 0x80000000;
  if ( v413 >= 0 )
  {
    v415 = 0;
  }
  else
  {
    v415 = 0;
    if ( v345 > 0.2 )
    {
      v415 = 0;
      if ( v404 >= 0 && *(_DWORD *)(cur_mission + 8) > v404 )
      {
        v416 = 24240 * (*v607 & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v607 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v416 + 4) )
        {
          if ( *(_DWORD *)(v416 + 832) == 557 && v393 < 25.0 )
          {
            v415 = *((_DWORD *)this + 200);
            if ( v415 != 1 )
              v415 = 0;
          }
        }
      }
    }
  }
  v417 = *((_DWORD *)this + 220);
  v418 = 0;
  v419 = 0;
  if ( (v417 & 0xFFFFFFFE) == 0x84 )
    v419 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
  if ( v417 == 476 )
    v418 = *((_DWORD *)this + 221) == 476;
  v420 = v419 || v418;
  v421 = 0;
  v422 = 0;
  if ( v420 == 1 )
    v422 = *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1
        && v345 > 0.4
        && (v405 & v404) >= 0;
  if ( v407 >= 0 )
    v421 = *(unsigned __int8 *)(item_kinds + 3120 * v407 + 3016) == 7;
  if ( *v603 > 1 )
  {
    v384 = (_DWORD *)((char *)this + 22136);
    switch ( *v603 )
    {
      case 2:
        *((_DWORD *)this + 5547) |= 0x20000u;
        if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)] - *((_QWORD *)this + 2765))
                   / 100000.0) > 0.0 )
          *v603 = 0;
        if ( *(_DWORD *)(24240 * v411 + v610 + 23188) )
          goto LABEL_859;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.9 )
          goto LABEL_859;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.4 )
          goto LABEL_858;
        *((_QWORD *)this + 2763) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)] + 20000LL;
        *v603 = 3;
        goto LABEL_859;
      case 3:
        v425 = (float)(((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                     % 0x3DC9)
             / 15817.0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( v425 < 0.02 && *v607 == -1 && (*(_BYTE *)(cur_mission + 49556) & 1) == 0 )
        {
          v616 = 1;
          v426 = *((_DWORD *)this + 11);
          if ( dword_27321F4 <= v426 )
          {
            v646 = -1;
          }
          else
          {
            v646 = *(_DWORD *)(dword_27321E8 + 736 * v426 + 704);
            if ( v646 >= 0 )
              Agent::make_voice_sound(this, &v616, &v646, 0);
          }
        }
        if ( (dword_3D9564 & 0x1E00) != 0 )
        {
          *((_DWORD *)this + 5547) |= dword_3D9564 & 0x1E00;
        }
        else
        {
          switch ( Agent::get_attack_dir(this, 0) )
          {
            case 0:
              v493 = (int *)((char *)this + 22188);
              v494 = *((_DWORD *)this + 5547) | 0x1000;
              goto LABEL_735;
            case 1:
              v493 = (int *)((char *)this + 22188);
              v494 = *((_DWORD *)this + 5547) | 0x400;
              goto LABEL_735;
            case 2:
              v493 = (int *)((char *)this + 22188);
              v494 = *((_DWORD *)this + 5547) | 0x200;
              goto LABEL_735;
            case 3:
              v493 = (int *)((char *)this + 22188);
              v494 = *((_DWORD *)this + 5547) | 0x800;
LABEL_735:
              *v493 = v494;
              break;
            default:
              break;
          }
        }
        v521 = *((_DWORD *)this + 5797);
        v522 = v521 == 4;
        if ( v521 != 4 )
          v522 = v521 == 7;
        if ( v522 )
          goto LABEL_854;
        v523 = rgl_cur_msec[2 * *((_DWORD *)this + 5524)];
        v524 = rgl_cur_msec[2 * *((_DWORD *)this + 5524) + 1];
        v525 = (float)(__int64)(__PAIR64__(v524, v523) - *((_QWORD *)this + 2763)) / 100000.0;
        if ( v525 <= 0.0 || v521 != 1 )
          goto LABEL_854;
        if ( v401 < v403 )
        {
          v526 = 100;
          if ( v315 >= 0 )
          {
            v527 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
            v526 = 0;
            if ( v527 )
            {
              v528 = HIBYTE(v605);
              if ( HIBYTE(v605) > 0xCu )
              {
                v539 = v528 - 13;
                v526 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
                switch ( v539 )
                {
                  case 0u:
                    v526 = v527 + 3;
                    break;
                  case 1u:
                  case 2u:
                  case 3u:
                    break;
                  case 4u:
                    v526 = v527 + 1;
                    break;
                  case 5u:
                    v526 = v527 - 2;
                    break;
                  case 6u:
                    goto LABEL_823;
                  default:
                    v526 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
                    break;
                }
              }
              else if ( v528 == 3 )
              {
LABEL_823:
                v526 = v527 - 3;
              }
              else
              {
                v526 = *(_DWORD *)(item_kinds + 3120 * v315 + 3056);
              }
            }
          }
          *((_QWORD *)this + 2763) = __PAIR64__(v524, v523)
                                   - (int)(float)((float)((float)(100.0 / (float)v526)
                                                        * (float)((float)((float)((float)dword_451144 * 0.25) + 0.6)
                                                                + (float)(4.9
                                                                        / (float)(*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                                                            + 4040
                                                                                            * *((_DWORD *)this + 162)
                                                                                            + 712)
                                                                                + 40))))
                                                * -100000.0);
          v540 = 4;
          goto LABEL_853;
        }
        if ( v525 > 8.0 || v401 > (float)(v403 * 4.0) )
        {
          *((_DWORD *)this + 5547) |= 0x20000u;
          goto LABEL_852;
        }
        goto LABEL_854;
      case 4:
        if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)] - *((_QWORD *)this + 2763))
                   / 100000.0) > 0.0 )
          goto LABEL_852;
        if ( v417 <= 0xDF )
        {
          if ( v417 == 128 )
            goto LABEL_852;
          goto LABEL_840;
        }
        if ( v417 > 0x1DC )
        {
          if ( v417 - 477 <= 0xF && ((1 << (v417 + 35)) & 0x8411) != 0 )
            goto LABEL_852;
        }
        else
        {
          if ( v417 <= 0xE4 )
          {
            if ( v417 == 224 )
              goto LABEL_852;
            goto LABEL_840;
          }
          if ( v417 <= 0xE9 )
          {
            if ( v417 == 229 )
              goto LABEL_852;
            goto LABEL_840;
          }
          if ( v417 > 0x134 )
          {
            v538 = 309;
            goto LABEL_831;
          }
          if ( v417 <= 0xEE )
          {
            if ( v417 == 234 )
              goto LABEL_852;
            goto LABEL_840;
          }
          if ( v417 <= 0xF3 )
          {
            if ( v417 == 239 )
              goto LABEL_852;
            goto LABEL_840;
          }
          if ( v417 <= 0xFD )
          {
            if ( v417 == 244 )
              goto LABEL_852;
            goto LABEL_840;
          }
          if ( v417 <= 0x102 )
          {
            if ( v417 == 254 )
              goto LABEL_852;
            goto LABEL_840;
          }
          if ( v417 >> 4 > 0x12 )
          {
            if ( v417 == 304 )
              goto LABEL_852;
          }
          else
          {
            if ( v417 >> 3 <= 0x20 )
            {
              v538 = 259;
LABEL_831:
              if ( v417 == v538 )
                goto LABEL_852;
              goto LABEL_840;
            }
            if ( v417 > 0x10C )
            {
              if ( v417 - 269 <= 0x1E && ((1 << (v417 - 13)) & 0x42108421) != 0 )
                goto LABEL_852;
            }
            else if ( v417 == 264 )
            {
              goto LABEL_852;
            }
          }
        }
LABEL_840:
        if ( v421 && *(_DWORD *)(24240 * v411 + v610 + 23192) && v346 > 0.0 )
        {
          v544 = (float)(((((unsigned int)&loc_269EC0
                          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                          + 3) >> 16)
                        & 0x7FFF)
                       % 0x3DC9)
               / 15817.0;
          v545 = 0.03;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
        }
        else
        {
          if ( v598 < 0 )
            goto LABEL_854;
          v541 = *(unsigned __int8 *)(item_kinds + 3120 * v598 + 3016) - 2;
          v542 = v541 <= 2 && !v421;
          if ( v541 <= 2 && !v421 )
            v542 = v346 > 0.0;
          if ( !v542 )
            goto LABEL_854;
          memset(v615, 0, 12);
          if ( !Mission::check_parry(cur_mission, (char *)this + 8, v594, 0, v615, v615, (char *)this + 392, v613, v614) )
          {
            if ( v353 > 100.0 )
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3;
            goto LABEL_854;
          }
          v543 = ((((unsigned int)&loc_269EC0
                  + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                  + 3) >> 16)
                & 0x7FFF)
               % 0x3DC9;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v544 = (float)v543 / 15817.0;
          v545 = (float)(v353 * 0.0005) * (float)(4.0 - (float)dword_451144);
        }
        if ( v544 >= v545 )
          goto LABEL_854;
LABEL_852:
        v540 = 0;
LABEL_853:
        *v603 = v540;
LABEL_854:
        if ( (*((_DWORD *)this + 213) & 0xFF0u) >= 0x50
          && (v546 = *((_DWORD *)this + 208), v546 >= 0)
          && (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v546 + 153) & 4) != 0
          || (*((_DWORD *)this + 225) & 0xFF0u) >= 0x50 )
        {
LABEL_858:
          *v384 = 0;
          goto LABEL_859;
        }
        goto LABEL_859;
      case 7:
        *((_DWORD *)this + 5547) |= 0x20000u;
        if ( (v598 == -1 || (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * v598 + 3016) - 2 <= 2)
          && !*(_DWORD *)(24240 * v411 + v610 + 23188) )
        {
          v427 = ((((unsigned int)&loc_269EC0
                  + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                  + 3) >> 16)
                & 0x7FFF)
               % 0x3DC9;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v428 = rgl_cur_msec[2 * *((_DWORD *)this + 5528)];
          *((_DWORD *)this + 5531) = rgl_cur_msec[2 * *((_DWORD *)this + 5528) + 1];
          *((_DWORD *)this + 5530) = v428;
          if ( (float)((float)v427 / 15817.0) >= 0.4 )
          {
            v429 = 0;
          }
          else
          {
            *((_QWORD *)this + 2763) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5524)] + 20000LL;
            v429 = 3;
          }
          *v603 = v429;
        }
        v479 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)] - *((_QWORD *)this + 2765));
        v480 = (float)(v479 / 100000.0) == 0.0;
        v481 = (float)(v479 / 100000.0) < 0.0;
LABEL_634:
        if ( !v481 && !v480 )
          goto LABEL_858;
        goto LABEL_859;
      default:
        goto LABEL_858;
    }
  }
  v423 = !v593;
  if ( v598 == -1 || v423 )
  {
LABEL_547:
    if ( v393 < 2.8
      && *(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712) >= 20 )
    {
      if ( !v593 )
        v415 |= v315 != -1;
      if ( !(v415 | v422) )
        *((_DWORD *)this + 5547) |= 0x20000u;
    }
    goto LABEL_554;
  }
  if ( v414 )
  {
    v424 = *(unsigned __int8 *)(item_kinds + 3120 * v598 + 3016) - 8;
    if ( v424 > 9 || (((0x307u >> v424) & 1) == 0 || v422) | v415 )
      goto LABEL_547;
  }
  else if ( v422 | v415 )
  {
    goto LABEL_547;
  }
  *((_DWORD *)this + 5547) |= 0x20000u;
LABEL_554:
  if ( (*((_DWORD *)this + 213) & 0xFF0u) >= 0x50
    && (v430 = *((_DWORD *)this + 208), v430 >= 0)
    && (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v430 + 153) & 4) != 0
    || (*((_DWORD *)this + 225) & 0xFF0u) >= 0x50 )
  {
    v431 = *((_DWORD *)this + 10);
    v432 = v431 == 0;
    if ( !v431 )
      v432 = v404 == -1;
    if ( v432 )
      *((_DWORD *)this + 5545) = *((_DWORD *)this + 5545) & 0xFFFFFFFC | 2;
    if ( v593 )
    {
      v433 = ((((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF)
           % 0x3DC9;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((_QWORD *)this + 2765) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)]
                               - (int)(float)((float)((float)((float)((float)v433 / 15817.0)
                                                            + (float)((float)v433 / 15817.0))
                                                    + 1.3)
                                            * -100000.0);
      *v603 = 7;
    }
    goto LABEL_859;
  }
  v434 = 0;
  if ( !v422 && v401 < v403 )
  {
    v435 = (float)(((((unsigned int)&loc_269EC0
                    + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                    + 3) >> 16)
                  & 0x7FFF)
                 % 0x3DC9)
         / 15817.0;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( v435 < (float)((float)(v353 * 0.004) + 0.5) || *v607 >= 0 )
    {
      v436 = rgl_cur_msec[2 * *((_DWORD *)this + 5524)];
      *((_DWORD *)this + 5527) = rgl_cur_msec[2 * *((_DWORD *)this + 5524) + 1];
      *((_DWORD *)this + 5526) = v436;
      v437 = 3;
LABEL_569:
      *v603 = v437;
      goto LABEL_859;
    }
  }
  if ( v598 == -1 )
    v434 = 1;
  if ( !(v434 | v422 | v423) )
  {
    if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * v598 + 3016) - 2 > 2 )
      goto LABEL_751;
    v438 = (_DWORD *)((char *)this + 22112);
    v439 = (_QWORD *)((char *)this + 22120);
    if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)] - *((_QWORD *)this + 2765))
               / 100000.0) > 0.0 )
    {
      v440 = 24240 * v411 + v610;
      v443 = *(_DWORD *)(v440 + 23188);
      v442 = (int *)(v440 + 23188);
      v441 = v443;
      if ( v443 == 1 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v444 = vc_rand_seed;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < (float)((float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712) * -0.01)
                                                                                           + 0.3) )
        {
          if ( v597 )
          {
LABEL_747:
            v529 = (unsigned int)&loc_269EC0
                 + v444 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                 + 3;
            v530 = (int)(float)((float)((float)((float)((float)((HIWORD(v529) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                              + (float)((float)((HIWORD(v529) & 0x7FFF) % 0x3DC9u) / 15817.0))
                                      + 1.3)
                              * -100000.0);
LABEL_806:
            vc_rand_seed = v529;
            *v439 = *(_QWORD *)&rgl_cur_msec[2 * *v438] - v530;
            v437 = 7;
            goto LABEL_569;
          }
          goto LABEL_673;
        }
        v441 = *v442;
      }
      if ( v441 == 2 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v444 = vc_rand_seed;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < (float)((float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712) * 0.05)
                                                                                           + 0.5)
          && v597 )
        {
          goto LABEL_747;
        }
      }
    }
  }
LABEL_673:
  v495 = v598 == -1;
  if ( v598 == -1 )
    v495 = v599 == -1;
  if ( v495 )
  {
    v438 = (_DWORD *)((char *)this + 22112);
    v439 = (_QWORD *)((char *)this + 22120);
    if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)] - *((_QWORD *)this + 2765))
               / 100000.0) > 0.0
      && v346 > 0.0 )
    {
      v496 = 24240 * v411 + v610;
      v499 = *(_DWORD *)(v496 + 23188);
      v498 = (int *)(v496 + 23188);
      v497 = v499;
      if ( v499 == 1 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v500 = vc_rand_seed;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < (float)((float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712) * 0.01)
                                                                                           + 0.5) )
        {
          if ( v393 < v406 )
          {
LABEL_805:
            v529 = (unsigned int)&loc_269EC0
                 + v500 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                 + 3;
            v530 = (int)(float)((float)((float)((float)((float)((HIWORD(v529) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                              + (float)((float)((HIWORD(v529) & 0x7FFF) % 0x3DC9u) / 15817.0))
                                      + 1.3)
                              * -100000.0);
            goto LABEL_806;
          }
          goto LABEL_751;
        }
        v497 = *v498;
      }
      if ( v497 == 2 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v500 = vc_rand_seed;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < (float)((float)((float)*(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712) * 0.05)
                                                                                           + 0.5) )
          goto LABEL_805;
      }
    }
  }
LABEL_751:
  if ( !v593
    && !v422
    && (unsigned int)(unsigned __int8)*v592 - 2 <= 2
    && (*v592 & 0x4000) == 0
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)] - *((_QWORD *)this + 2765))
             / 100000.0) > 0.0
    && v598 != -1
    && (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * v598 + 3016) - 2 <= 2 )
  {
    if ( *(_DWORD *)(24240 * v411 + v610 + 23188) )
    {
      if ( v597 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < (float)((float)(v353 * 0.01) + 0.1) )
        {
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          *((_QWORD *)this + 2765) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5528)]
                                   - (int)(float)((float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF)
                                                                                % 0x3DC9u)
                                                                        / 15817.0)
                                                                * 0.5)
                                                        + 0.6)
                                                * -100000.0);
          v437 = 2;
          goto LABEL_569;
        }
      }
    }
  }
  if ( v310 < 15.0 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < 0.005
      && *v607 == -1
      && (*(_BYTE *)(cur_mission + 49556) & 1) == 0 )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.2
        || (*(_BYTE *)(cur_mission + 49556) & 1) != 0 )
      {
        v531 = *((_DWORD *)this + 11);
        if ( v531 != 1 )
        {
          v617 = 1;
          if ( dword_27321F4 <= v531 )
          {
            v647 = -1;
          }
          else
          {
            v647 = *(_DWORD *)(dword_27321E8 + 736 * v531 + 704);
            if ( v647 >= 0 )
              Agent::make_voice_sound(this, &v617, &v647, 0);
          }
        }
      }
    }
  }
LABEL_859:
  v547 = dword_4513C8 == 0;
  if ( dword_4513C8 )
    v547 = *((_BYTE *)this + 1520) == 0;
  if ( v547 )
    goto LABEL_901;
  v548 = *((_DWORD *)this + 273);
  if ( off_7B8FDC )
  {
    if ( v548 > 0xFA )
      v548 = 250;
  }
  else if ( v548 > 7 )
  {
    v548 = 7;
  }
  v549 = *((_DWORD *)this + 274);
  if ( v549 < 0 )
  {
    v550 = *((_DWORD *)this + 162);
    v549 = 0;
    if ( v550 >= 0 )
      v549 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v550 + 716);
  }
  v551 = *(_DWORD *)(cur_mission + 16 * v548 + 41620);
  Agent::get_formation_pos((int)this, (int)&v611);
  if ( *((_DWORD *)this + 68) != -1 )
    goto LABEL_896;
  v552 = *((_DWORD *)this + 201);
  if ( !v552 )
    goto LABEL_896;
  if ( *(_DWORD *)(v552 + 4) != v644 )
    goto LABEL_896;
  if ( *((float *)this + 5513) != 0.0 )
    goto LABEL_896;
  v553 = *(_DWORD *)(v551 + 4280 * v549 + 4);
  if ( v553 != 1 && (v553 != 2 || *(_DWORD *)(v551 + 4280 * v549 + 92) == *((_DWORD *)this + 2)) )
    goto LABEL_896;
  if ( (*((_BYTE *)this + 22180) & 0xF) != 0 )
    goto LABEL_896;
  if ( (float)((float)((float)(v611 - *((float *)this + 16)) * (float)(v611 - *((float *)this + 16)))
             + (float)((float)(v612 - *((float *)this + 17)) * (float)(v612 - *((float *)this + 17)))) >= 10.0 )
    goto LABEL_896;
  v554 = *((_DWORD *)this + 351);
  if ( v554 > 9 )
    goto LABEL_896;
  if ( ((1 << v554) & 0x203) == 0 )
    goto LABEL_896;
  v555 = *((_DWORD *)this + 304);
  if ( v555 < 0 )
    goto LABEL_896;
  v556 = (int)this + 8 * v555;
  v557 = *(_DWORD *)(v556 + 1124);
  v558 = v557 < 0;
  if ( v557 >= 0 )
  {
    v556 = *(_DWORD *)(v556 + 1124);
    v558 = v556 < 0;
  }
  if ( v558 )
    goto LABEL_896;
  v559 = *((_DWORD *)this + v555 + 309);
  v560 = v556;
  if ( v559 )
    v560 = ((*(_DWORD *)(item_kinds + 3120 * v556 + 3016) >> 29) & 1) + v556;
  if ( (*(_BYTE *)(item_kinds + 3120 * v560 + 3022) & 2) != 0 )
    goto LABEL_920;
  if ( v559 )
    v556 += (*(_DWORD *)(item_kinds + 3120 * v556 + 3016) >> 29) & 1;
  v561 = *(unsigned __int8 *)(item_kinds + 3120 * v556 + 3016);
  if ( v561 <= 0x11 && ((unsigned int)"e" & (1 << v561)) != 0 )
  {
LABEL_920:
    if ( !*((_BYTE *)this + 296) )
    {
      v562 = (_QWORD *)((char *)this + 1512);
      if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 376)] - *((_QWORD *)this + 189))
                 / 100000.0) >= 0.0 )
      {
LABEL_899:
        dword_3D9558 |= 0x20000000u;
        *v562 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 376)] + 200000LL;
      }
    }
  }
  else
  {
LABEL_896:
    v563 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 376)];
    if ( !*((_BYTE *)this + 296) )
    {
      *((_QWORD *)this + 189) = v563 + 200000;
      goto LABEL_901;
    }
    v562 = (_QWORD *)((char *)this + 1512);
    if ( (float)((float)(v563 - *((_QWORD *)this + 189)) / 100000.0) >= 0.0 && (*((_BYTE *)this + 22180) & 0xF) == 0 )
      goto LABEL_899;
  }
LABEL_901:
  v564 = *v600;
  v565 = *v590;
  v566 = *((_DWORD *)this + 337);
  v567 = *((float *)this + 334);
  if ( (v275 >= -0.001 || v275 >= 0.001)
    && (*((_BYTE *)this + 22180) & 0xF) != 0
    && ((dword_3D9564 | *((_DWORD *)this + 5547)) & 0x1E00) == 0
    && *((_DWORD *)this + 5534) != 4 )
  {
    v568 = asinf(v275);
    v569 = sinf(COERCE_FLOAT(LODWORD(v568) ^ 0x80000000));
    v570 = cosf(v568);
    v571 = v565 * v569;
    v565 = (float)(v567 * v569) + (float)(v565 * v570);
    v567 = (float)(v567 * v570) - v571;
  }
  v572 = sqrtf((float)(v564 * v564) + (float)((float)(v565 * v565) + (float)(v567 * v567)));
  if ( v572 <= 1.0e-10 )
  {
    v575 = 0.0;
    v574 = 1.0;
    v573 = 0.0;
  }
  else
  {
    v573 = v564 * (float)(1.0 / v572);
    v574 = v565 * (float)(1.0 / v572);
    v575 = v567 * (float)(1.0 / v572);
  }
  *((float *)this + 5538) = v575;
  *((float *)this + 5539) = v574;
  *((float *)this + 5540) = v573;
  *((_DWORD *)this + 5541) = v566;
  v576 = atan2f(COERCE_FLOAT(LODWORD(v575) ^ 0x80000000), v574);
  v577 = (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)this + 5543)))
       + (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)this + 5543)));
  v578 = fabsf(*((float *)this + 5537) - v576);
  if ( v577 < 0.0 )
    v577 = 0.0;
  v579 = (float)(flt_3D93DC * v578) + (float)(*((float *)this + 5542) * v577);
  if ( v579 > 1.0 )
    v579 = 1.0;
  *((float *)this + 5542) = v579;
  result = (float)qword_7B18C0;
  *((float *)this + 5543) = (float)qword_7B18C0 / 100000.0;
  *((float *)this + 5537) = v576;
  return result;
}
