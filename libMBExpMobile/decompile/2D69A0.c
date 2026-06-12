/*
 * func-name: _ZN15Tactical_window13update_cameraEf
 * func-address: 0x2d69a0
 * export-type: decompile
 * callers: 0x2c0464, 0x2c3f78
 * callees: 0x50ec0, 0x510dc, 0x51100, 0x5113c, 0x516b8, 0x51b44, 0x51cac, 0x51de4, 0x57fc0, 0x5cd20, 0x6e824, 0x88afc, 0xa903c, 0xae52c, 0xae7f8, 0x107d64, 0x1d56c4, 0x2086e0, 0x2b4598, 0x2e3330, 0x2e38d8
 */

int *__fastcall Tactical_window::update_camera(Tactical_window *this, float a2)
{
  Tactical_window *v2; // r10
  float v3; // s18
  __int64 v4; // d16
  __int64 v5; // d17
  float *v6; // r8
  __int64 v7; // d21
  __int64 v8; // d18
  __int64 v9; // d19
  __int64 v10; // d17
  float *v11; // r11
  float *v12; // r2
  float v13; // s16
  __int64 v14; // r2
  float v15; // s22
  float v16; // s20
  float v17; // s24
  float v18; // r0
  float v19; // s8
  float v20; // s6
  float v21; // s2
  float v22; // r1
  float v23; // s10
  float v24; // s4
  float v25; // s8
  float v26; // s6
  float v27; // s20
  float v28; // s24
  float v29; // s2
  float *v30; // r1
  float v31; // s0
  float v32; // s4
  float v33; // s2
  int next_camera_attachable_agent; // r7
  bool v35; // cc
  Agent *v36; // r0
  int v37; // r0
  Agent *v38; // r0
  int v39; // r0
  Agent *v40; // r0
  int v41; // r0
  int v42; // r0
  float v43; // s0
  int v44; // r3
  int v45; // r3
  unsigned int v46; // r1
  float v47; // s0
  int v48; // r3
  int v49; // r6
  bool v50; // zf
  float v51; // s0
  int v52; // r0
  int v53; // r3
  rglMat3 *v54; // r6
  __int64 v55; // d16
  __int64 v56; // d17
  __int64 v57; // d18
  __int64 v58; // d19
  __int64 v59; // d23
  __int64 v60; // d20
  __int64 v61; // d21
  float v62; // s10
  float v63; // s12
  float v64; // s0
  float v65; // s2
  float v66; // s4
  float v67; // r4
  float v68; // s20
  float v69; // r0
  float v70; // s3
  float v71; // s14
  float v72; // s10
  float v73; // s8
  float v74; // s2
  float v75; // s5
  float v76; // s1
  float v77; // s6
  float v78; // r4
  float v79; // s20
  float v80; // r0
  float *v81; // r2
  float v82; // s0
  float v83; // s6
  float v84; // s14
  float v85; // s5
  float v86; // s4
  float v87; // s7
  float v88; // s9
  float v89; // s20
  float v90; // s8
  float v91; // s12
  float v92; // s10
  float v93; // s2
  float v94; // s0
  int *v95; // r8
  int *v96; // r5
  float *v97; // r9
  float v98; // s6
  float v99; // s4
  float v100; // s0
  int v101; // r0
  int v102; // r0
  float v103; // s22
  float v104; // s0
  float *v105; // r6
  unsigned int v106; // r11
  int v107; // r9
  int v108; // r0
  unsigned int v109; // r1
  __int16 v110; // r0
  int v111; // r2
  int v112; // r3
  _BOOL4 v113; // r3
  _BOOL4 v114; // r0
  _BOOL4 v115; // r2
  float v116; // s10
  float v117; // s12
  float v118; // s0
  float v119; // s2
  float v120; // s4
  float v121; // r4
  float v122; // s18
  float v123; // r0
  float v124; // s3
  float v125; // s14
  float v126; // s10
  float v127; // s8
  float v128; // s2
  float v129; // s5
  float v130; // s1
  float v131; // s6
  float v132; // r4
  float v133; // s18
  float v134; // r0
  float v135; // s14
  float v136; // s8
  float v137; // s4
  float v138; // s7
  float v139; // s2
  float v140; // s10
  float v141; // s0
  float v142; // s0
  _BOOL4 v143; // r0
  _BOOL4 v144; // r2
  _BOOL4 v145; // r0
  _BOOL4 v146; // r2
  _BOOL4 v147; // r0
  _BOOL4 v148; // r2
  int v149; // r0
  int v150; // r1
  int v151; // r8
  int v152; // r0
  unsigned int v153; // r0
  unsigned int v154; // r0
  unsigned int v155; // r1
  int v156; // r9
  float *v157; // r5
  int v158; // r5
  int v159; // r4
  int v160; // r0
  int v161; // r1
  _QWORD *v162; // r0
  __int64 v163; // d16
  __int64 v164; // d17
  __int64 v165; // d18
  __int64 v166; // d19
  __int64 v167; // d20
  __int64 v168; // d21
  __int64 v169; // d23
  _QWORD *v170; // r1
  _QWORD *v171; // r1
  _QWORD *v172; // r1
  int v173; // r6
  __int64 v174; // d16
  __int64 v175; // d17
  unsigned __int64 v176; // d18
  unsigned __int64 v177; // d19
  __int64 v178; // d20
  __int64 v179; // d21
  __int64 v180; // d23
  _QWORD *v181; // r0
  unsigned __int64 *v182; // r0
  _QWORD *v183; // r0
  _QWORD *v184; // r0
  int v185; // r7
  float *v186; // r6
  float v187; // s4
  float *v188; // r6
  float v189; // s0
  float v190; // s4
  int v191; // r7
  int v192; // r7
  unsigned int v193; // r6
  float v194; // s2
  int v195; // r7
  float v196; // s2
  int v197; // r3
  int v198; // r7
  float v199; // s4
  float v200; // s0
  float v201; // s2
  int v202; // r2
  int v203; // r3
  bool v204; // zf
  float v205; // s6
  float v206; // s10
  float v207; // s0
  float v208; // s4
  float v209; // s2
  _BOOL4 v210; // r3
  int v211; // r7
  bool v212; // cc
  bool v213; // zf
  Tactical_window *v214; // r6
  float v215; // r5
  float v216; // r4
  float v217; // s0
  float *v218; // r1
  float *v219; // r5
  float *v220; // r0
  float v221; // s7
  float v222; // s10
  float v223; // s14
  float v224; // s9
  float v225; // s1
  float v226; // s0
  float v227; // s2
  float v228; // s4
  float v229; // s6
  float v230; // s8
  int v231; // r0
  float v232; // r5
  float v233; // r4
  float v234; // s0
  float v235; // s1
  float v236; // s10
  float v237; // s7
  float v238; // s6
  float v239; // s14
  float v240; // s3
  float v241; // s9
  float v242; // r4
  float v243; // s20
  float v244; // r0
  float v245; // s4
  float v246; // s10
  float v247; // s8
  float v248; // s2
  float v249; // s0
  __int64 v250; // d17
  float *v251; // r0
  float v252; // s10
  float v253; // s20
  float v254; // s2
  float v255; // s0
  float v256; // s4
  float v257; // s8
  float v258; // s6
  float v259; // s12
  float v260; // s28
  float v261; // s26
  float v262; // s24
  float v263; // s17
  float v264; // s30
  float v265; // s19
  __int64 v266; // d17
  __int64 v267; // kr00_8
  float v268; // s2
  float v269; // s10
  float v270; // s6
  float v271; // s12
  float v272; // s0
  float v273; // s27
  float v274; // s29
  float v275; // s31
  float v276; // r0
  float v277; // s24
  float v278; // s26
  float v279; // s28
  float v280; // s19
  float v281; // s30
  float v282; // s17
  unsigned __int32 v283; // r1
  float *v284; // r2
  float *v285; // r3
  _BOOL4 v286; // r0
  _BOOL4 v287; // r0
  _BOOL4 v288; // r0
  _BOOL4 v289; // r0
  _BOOL4 v290; // r0
  _BOOL4 v291; // r0
  _BOOL4 v292; // r0
  int v293; // r0
  int v294; // r0
  bool v295; // zf
  float v296; // s2
  float v297; // s0
  __int64 v298; // d17
  __int64 v299; // d17
  int v300; // r0
  float *v301; // r4
  float v302; // s18
  int v303; // r0
  float v304; // s18
  float v305; // r4
  float v306; // r0
  unsigned int v307; // s4
  unsigned int v308; // s2
  float v309; // s0
  __int64 v310; // d17
  __int64 v311; // d17
  __int64 v312; // d17
  unsigned __int64 v313; // kr08_8
  float *v314; // r0
  float v315; // s5
  float v316; // s3
  float v317; // s10
  float v318; // s2
  float v319; // s0
  float v320; // s4
  float v321; // s0
  float v322; // s2
  float v323; // s4
  float v324; // s18
  float v325; // s4
  float v326; // s0
  float *v327; // r1
  __int64 v328; // d17
  int v329; // r2
  float v330; // s4
  float v331; // s0
  int v332; // r0
  __int64 v333; // d17
  int v334; // r1
  __int64 v335; // d16
  __int64 v336; // d17
  float v337; // s20
  __int64 v338; // d18
  __int64 v339; // d19
  __int64 v340; // d20
  __int64 v341; // d21
  __int64 v342; // d23
  float v343; // s22
  float v344; // r0
  float v345; // s6
  __int64 v347; // d23
  __int64 v348; // d20
  __int64 v349; // d21
  __int64 v350; // d18
  __int64 v351; // d19
  __int64 v352; // d16
  __int64 v353; // d17
  int v354; // r9
  float *v355; // r7
  int v356; // r5
  int v357; // r4
  int v358; // r0
  int v359; // r1
  _QWORD *v360; // r0
  __int64 v361; // d16
  __int64 v362; // d17
  __int64 v363; // d18
  __int64 v364; // d19
  __int64 v365; // d20
  __int64 v366; // d21
  __int64 v367; // d23
  _QWORD *v368; // r1
  _QWORD *v369; // r1
  _QWORD *v370; // r1
  int v371; // r6
  __int64 v372; // d16
  __int64 v373; // d17
  unsigned __int64 v374; // d18
  unsigned __int64 v375; // d19
  __int64 v376; // d20
  __int64 v377; // d21
  __int64 v378; // d23
  _QWORD *v379; // r0
  unsigned __int64 *v380; // r0
  _QWORD *v381; // r0
  _QWORD *v382; // r0
  __int64 v383; // d16
  __int64 v384; // d17
  __int64 v385; // d18
  __int64 v386; // d19
  __int64 v387; // d23
  __int64 v388; // d20
  __int64 v389; // d21
  float v390; // s2
  float v391; // s8
  float v392; // s10
  float v393; // s6
  float v394; // s12
  float v395; // s4
  float v396; // s0
  int v397; // r5
  int v398; // r6
  int v399; // r7
  int v400; // r5
  float v401; // s29
  __int64 v402; // kr10_8
  int v403; // r6
  float v404; // s27
  float *v405; // r4
  float v406; // s0
  float v407; // s2
  float v408; // s0
  float v409; // s2
  float v410; // s4
  float v411; // s0
  int v412; // r1
  float *v413; // r4
  float *v414; // r5
  float v415; // s22
  float v416; // s20
  float v417; // s26
  float *v418; // r6
  float v419; // s24
  float v420; // s30
  float v421; // s28
  int v422; // s17
  float v423; // r0
  float v424; // s0
  float v425; // s1
  float v426; // s4
  float v427; // s2
  float v428; // s10
  float v429; // s8
  float v430; // s10
  float v431; // s12
  float v432; // s2
  float v433; // s4
  float v434; // s0
  float v435; // r4
  float v436; // r5
  float v437; // r0
  float v438; // s14
  float v439; // s3
  float v440; // s12
  float v441; // s8
  float v442; // s10
  float v443; // s4
  float v444; // r4
  float v445; // r5
  float v446; // r0
  float v447; // s8
  float v448; // s12
  float v449; // s6
  float v450; // s4
  float v451; // s1
  float v452; // s3
  float v453; // s5
  float v454; // s7
  float v455; // s14
  float v456; // s12
  float *v457; // [sp+18h] [bp-18288h]
  float *v458; // [sp+1Ch] [bp-18284h]
  float *v459; // [sp+20h] [bp-18280h]
  float *v460; // [sp+24h] [bp-1827Ch]
  float *v461; // [sp+28h] [bp-18278h]
  float *v462; // [sp+2Ch] [bp-18274h]
  float *v463; // [sp+30h] [bp-18270h]
  float *v464; // [sp+30h] [bp-18270h]
  float *v465; // [sp+34h] [bp-1826Ch]
  float *v466; // [sp+3Ch] [bp-18264h]
  float *v467; // [sp+40h] [bp-18260h]
  float *v468; // [sp+40h] [bp-18260h]
  float *v469; // [sp+44h] [bp-1825Ch]
  rglMat3 *v470; // [sp+48h] [bp-18258h]
  _QWORD v471[4]; // [sp+50h] [bp-18250h] BYREF
  unsigned __int64 v472; // [sp+70h] [bp-18230h]
  unsigned __int64 v473; // [sp+78h] [bp-18228h]
  __int64 v474; // [sp+80h] [bp-18220h]
  __int64 v475; // [sp+88h] [bp-18218h]
  int v476; // [sp+94h] [bp-1820Ch] BYREF
  rglBody_part *v477[8154]; // [sp+98h] [bp-18208h] BYREF
  _DWORD v478[8]; // [sp+8098h] [bp-10208h] BYREF
  __int64 v479; // [sp+80B8h] [bp-101E8h]
  __int64 v480; // [sp+80C0h] [bp-101E0h]
  int v481; // [sp+80CCh] [bp-101D4h]
  int v482; // [sp+80D0h] [bp-101D0h]
  int v483; // [sp+80D4h] [bp-101CCh]
  __int64 v484; // [sp+80DCh] [bp-101C4h]
  __int64 v485; // [sp+80E4h] [bp-101BCh]
  __int64 v486; // [sp+80ECh] [bp-101B4h]
  __int64 v487; // [sp+80F4h] [bp-101ACh]
  __int64 v488; // [sp+80FCh] [bp-101A4h]
  __int64 v489; // [sp+8104h] [bp-1019Ch]
  __int64 v490; // [sp+810Ch] [bp-10194h]
  __int64 v491; // [sp+8114h] [bp-1018Ch]
  int v492; // [sp+811Ch] [bp-10184h]
  __int64 v493; // [sp+8120h] [bp-10180h] BYREF
  __int64 v494; // [sp+8128h] [bp-10178h]
  _QWORD v495[2]; // [sp+8130h] [bp-10170h] BYREF
  _QWORD v496[8]; // [sp+8140h] [bp-10160h] BYREF
  int v497; // [sp+8180h] [bp-10120h] BYREF
  int v498; // [sp+8188h] [bp-10118h] BYREF
  int v499; // [sp+8190h] [bp-10110h] BYREF
  int v500; // [sp+8198h] [bp-10108h] BYREF
  _QWORD v501[8]; // [sp+81A0h] [bp-10100h] BYREF
  int v502; // [sp+81E4h] [bp-100BCh] BYREF
  int v503; // [sp+81E8h] [bp-100B8h] BYREF
  float v504; // [sp+81ECh] [bp-100B4h]
  __int64 v505; // [sp+81F0h] [bp-100B0h]
  __int64 v506; // [sp+81F8h] [bp-100A8h]
  __int64 v507; // [sp+8200h] [bp-100A0h]
  __int64 v508; // [sp+8208h] [bp-10098h]
  __int64 v509; // [sp+8210h] [bp-10090h]
  __int64 v510; // [sp+8218h] [bp-10088h]
  __int64 v511; // [sp+8220h] [bp-10080h] BYREF
  __int64 v512; // [sp+8228h] [bp-10078h]
  int v513; // [sp+8234h] [bp-1006Ch] BYREF
  __int64 v514; // [sp+8238h] [bp-10068h] BYREF
  __int64 v515; // [sp+8240h] [bp-10060h]
  __int64 v516; // [sp+8248h] [bp-10058h]
  __int64 v517; // [sp+8250h] [bp-10050h]
  unsigned __int64 v518; // [sp+8258h] [bp-10048h]
  unsigned __int64 v519; // [sp+8260h] [bp-10040h]
  __int64 v520; // [sp+8268h] [bp-10038h]
  __int64 v521; // [sp+8270h] [bp-10030h]

  v2 = this;
  v3 = rgl_dt;
  v462 = (float *)((char *)this + 1044);
  v4 = *(_QWORD *)((char *)this + 1044);
  v5 = *(_QWORD *)((char *)this + 1052);
  v6 = (float *)((char *)this + 1060);
  v7 = *(_QWORD *)((char *)this + 1084);
  v8 = *(_QWORD *)((char *)this + 1060);
  v9 = *(_QWORD *)((char *)this + 1068);
  if ( !*(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
    v3 = a2;
  v511 = *(_QWORD *)((char *)this + 1076);
  v512 = v7;
  v509 = v8;
  v510 = v9;
  v507 = v4;
  v508 = v5;
  v10 = *(_QWORD *)((char *)this + 1036);
  v505 = *(_QWORD *)((char *)this + 1028);
  v506 = v10;
  v470 = (Tactical_window *)((char *)this + 1028);
  *((_DWORD *)this + 257) = 1065353216;
  *((_DWORD *)this + 258) = 0;
  v469 = (float *)((char *)this + 1032);
  *((_DWORD *)this + 259) = 0;
  v465 = (float *)((char *)this + 1036);
  *((_DWORD *)this + 261) = 0;
  *((_DWORD *)this + 262) = 1065353216;
  v461 = (float *)((char *)this + 1048);
  *((_DWORD *)this + 263) = 0;
  v460 = (float *)((char *)this + 1052);
  *((_DWORD *)this + 265) = 0;
  *((_DWORD *)this + 266) = 0;
  *((_DWORD *)this + 267) = 1065353216;
  v11 = (float *)((char *)this + 1068);
  *((_DWORD *)this + 269) = 0;
  *((_DWORD *)this + 270) = 0;
  v459 = (float *)((char *)this + 1080);
  *((_DWORD *)this + 271) = 0;
  v466 = (float *)((char *)this + 1064);
  v457 = (float *)((char *)this + 1076);
  v458 = (float *)((char *)this + 1084);
  v504 = *((float *)this + 282);
  v12 = &flt_2D6E8C;
  if ( dword_4511E8 )
    v12 = &flt_2D6E90;
  v13 = *v12;
  if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
  {
    LODWORD(v14) = *(_DWORD *)(cur_game + 103528);
    HIDWORD(v14) = *(unsigned __int32 *)((char *)&stru_19468.st_value + cur_game);
    if ( (float)((float)(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_19458.st_size + cur_game)] - v14) / 100000.0) < 0.0 )
    {
      v15 = *((float *)&v511 + 1) - *(float *)((char *)&stru_19448.st_size + cur_game);
      v16 = *(float *)&v511 - *(float *)((char *)&stru_19448.st_value + cur_game);
      v17 = *(float *)&v512 - *(float *)(&stru_19448.st_info + cur_game);
      v18 = sqrtf((float)((float)(v16 * v16) + (float)(v15 * v15)) + (float)(v17 * v17));
      if ( v18 <= 1.0e-10 )
      {
        v21 = 0.0;
        v20 = 1.0;
        v19 = 0.0;
      }
      else
      {
        v19 = v17 * (float)(1.0 / v18);
        v20 = v15 * (float)(1.0 / v18);
        v21 = v16 * (float)(1.0 / v18);
      }
      v22 = v20;
      v23 = (float)(1.0 - v3) * v18;
      v24 = v23 * v19;
      v25 = *(float *)((char *)&stru_19448.st_size + cur_game);
      v26 = v23 * v20;
      v27 = v24 + *(float *)(&stru_19448.st_info + cur_game);
      v28 = (float)(v23 * v21) + *(float *)((char *)&stru_19448.st_value + cur_game);
      v29 = atan2f(v21, COERCE_FLOAT(LODWORD(v22) ^ 0x80000000));
      v30 = (float *)((char *)v2 + 1092);
      v31 = *((float *)v2 + 273);
      if ( v31 <= 3.1416 )
      {
        if ( v31 >= -3.1416 )
        {
LABEL_15:
          if ( v29 <= 6.2832 )
          {
            if ( v29 < 0.0 )
              v29 = v29 + 6.2832;
          }
          else
          {
            v29 = v29 + -6.2832;
          }
          v33 = v29 - v31;
          v11 = (float *)((char *)v2 + 1068);
          if ( v33 > 3.1416 )
            v33 = -(float)(6.2832 - v33);
          if ( v33 < -3.1416 )
            v33 = v33 + 6.2832;
          *v30 = v31 + (float)(v3 * v33);
          *(float *)&v511 = v28;
          *((float *)&v511 + 1) = v26 + v25;
          *(float *)&v512 = v27;
          goto LABEL_24;
        }
        v32 = 6.2832;
      }
      else
      {
        v32 = -6.2832;
      }
      v31 = v31 + v32;
      *v30 = v31;
      goto LABEL_15;
    }
  }
LABEL_24:
  next_camera_attachable_agent = *(_DWORD *)(cur_mission + 120);
  if ( !*(_BYTE *)(cur_mission + 47369) )
  {
    *((_DWORD *)v2 + 287) = -1;
    goto LABEL_61;
  }
  v35 = next_camera_attachable_agent <= 0;
  if ( next_camera_attachable_agent >= 0 )
    v35 = *(_DWORD *)(cur_mission + 8) <= next_camera_attachable_agent;
  if ( v35
    || (v36 = (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))),
        !*((_DWORD *)v36 + 1))
    || Agent::camera_attachable(v36) != 1 )
  {
    v37 = *((_DWORD *)v2 + 290);
    if ( v37 >= 0 && *(_DWORD *)(cur_mission + 8) > v37 )
    {
      v38 = (Agent *)(24240 * (*((_DWORD *)v2 + 290) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v2 + 290) >> 2) & 0x3FFFFFFC)));
      if ( *((_DWORD *)v38 + 1) )
      {
        if ( Agent::camera_attachable(v38) == 1 )
        {
          next_camera_attachable_agent = *((_DWORD *)v2 + 290);
          goto LABEL_61;
        }
      }
    }
    v39 = *((_DWORD *)v2 + 288);
    if ( v39 >= 0 && *(_DWORD *)(cur_mission + 8) > v39 )
    {
      v40 = (Agent *)(24240 * (*((_DWORD *)v2 + 288) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v2 + 288) >> 2) & 0x3FFFFFFC)));
      if ( *((_DWORD *)v40 + 1) )
      {
        if ( Agent::camera_attachable(v40) == 1 )
        {
          next_camera_attachable_agent = *((_DWORD *)v2 + 288);
          goto LABEL_61;
        }
      }
    }
    v41 = *((_DWORD *)v2 + 287);
    if ( v41 == -1 )
    {
      v41 = network_manager[0];
      *((_DWORD *)v2 + 287) = network_manager[0];
      *((_DWORD *)v2 + 288) = -1;
    }
    if ( (unsigned int)(v41 - 1) >= 3 )
    {
      next_camera_attachable_agent = -1;
      if ( v41 || *((int *)v2 + 288) < 0 )
        goto LABEL_55;
      v503 = 1;
      next_camera_attachable_agent = Tactical_window::find_next_camera_attachable_agent(v2, &v503);
    }
    else
    {
      v502 = 1;
      next_camera_attachable_agent = Tactical_window::find_next_camera_attachable_agent(v2, &v502);
    }
    if ( next_camera_attachable_agent >= 0 && *(_DWORD *)(cur_mission + 8) > next_camera_attachable_agent )
    {
      v42 = ((unsigned int)next_camera_attachable_agent >> 2) & 0x3FFFFFFC;
      if ( *(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v42)
                     + 4) )
      {
        if ( Agent::camera_attachable((Agent *)(24240 * (next_camera_attachable_agent & 0xF)
                                              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v42))) == 1
          && *((_DWORD *)v2 + 287) )
        {
          goto LABEL_61;
        }
      }
    }
LABEL_55:
    if ( *(float *)&v512 > 9999.9 )
    {
      *v457 = 0.1;
      *v459 = 0.1;
      *v458 = 10.1;
      v511 = 0x3DCCCCCD3DCCCCCDLL;
      LODWORD(v512) = 1092721050;
    }
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v511, (float *)&v514, v477);
    if ( *(float *)&v514 < 9999.0 )
    {
      v43 = *(float *)&v514 + 0.5;
      if ( *(float *)&v512 > (float)(*(float *)&v514 + 0.5) )
        v43 = *(float *)&v512;
      *(float *)&v512 = v43;
    }
    goto LABEL_61;
  }
  next_camera_attachable_agent = *(_DWORD *)(cur_mission + 120);
  *((_DWORD *)v2 + 287) = -1;
LABEL_61:
  if ( *((_DWORD *)v2 + 288) == next_camera_attachable_agent )
    goto LABEL_79;
  if ( next_camera_attachable_agent < 0 )
    goto LABEL_77;
  if ( *(_DWORD *)(cur_mission + 8) > next_camera_attachable_agent )
  {
    v44 = 24240 * (next_camera_attachable_agent & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4));
    if ( *(_DWORD *)(v44 + 4) )
    {
      if ( *(int *)(v44 + 272) >= 0 )
      {
        *((_DWORD *)v2 + 280) = 1036831949;
        v45 = *(_DWORD *)(cur_mission + 24);
        v46 = *(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF)
                        + *(_DWORD *)(v45 + 4 * ((unsigned int)next_camera_attachable_agent >> 4))
                        + 272);
        v47 = (float)(*(float *)(24240 * (v46 & 0xF) + *(_DWORD *)(v45 + ((v46 >> 2) & 0x3FFFFFFC)) + 632) * 1.35) + 1.0;
LABEL_76:
        *((float *)v2 + 281) = v47;
        goto LABEL_79;
      }
    }
  }
  if ( *(_DWORD *)(cur_mission + 8) > next_camera_attachable_agent )
  {
    v48 = 24240 * (next_camera_attachable_agent & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4));
    v49 = *(_DWORD *)(v48 + 4);
    v50 = v49 == 0;
    if ( v49 )
      v50 = *(_BYTE *)(v48 + 296) == 0;
    if ( !v50 )
    {
      *((_DWORD *)v2 + 280) = 0;
      v51 = 1.1;
      v52 = 24240 * (next_camera_attachable_agent & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4));
LABEL_75:
      v47 = *(float *)(v52 + 632) * v51;
      goto LABEL_76;
    }
  }
  if ( *(_DWORD *)(cur_mission + 8) <= next_camera_attachable_agent )
  {
LABEL_77:
    *((_DWORD *)v2 + 280) = 0;
  }
  else
  {
    v53 = *(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4))
                    + 4);
    *((_DWORD *)v2 + 280) = 0;
    if ( v53 )
    {
      v51 = 1.6;
      v52 = 24240 * (next_camera_attachable_agent & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4));
      goto LABEL_75;
    }
  }
  *((_DWORD *)v2 + 281) = 1070386381;
LABEL_79:
  *((_DWORD *)v2 + 288) = next_camera_attachable_agent;
  if ( next_camera_attachable_agent >= 0 )
    *((_DWORD *)v2 + 289) = next_camera_attachable_agent;
  *((_DWORD *)v2 + 290) = -1;
  if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) || !*((_DWORD *)v2 + 287) )
  {
    v62 = (float)(*v466 * -0.000000043711) - *v461;
    v63 = (float)(*v11 * -0.000000043711) - *v460;
    v64 = (float)(*v462 * -0.000000043711) + *v6;
    v65 = (float)(*v461 * -0.000000043711) + *v466;
    v66 = (float)(*v460 * -0.000000043711) + *v11;
    *v6 = (float)(*v6 * -0.000000043711) - *v462;
    *v466 = v62;
    *v11 = v63;
    *v462 = v64;
    *v461 = v65;
    *v460 = v66;
    v67 = *((float *)v2 + 273);
    v68 = sinf(v67);
    v69 = cosf(v67);
    v70 = *v466;
    v71 = v69 * *v469;
    v72 = v68 * *v469;
    v73 = *v11;
    v74 = (float)(v68 * *(float *)v470) + (float)(v69 * *v6);
    v75 = v69 * *v465;
    v76 = v68 * *v11;
    v77 = v68 * *v465;
    *(float *)v470 = (float)(v69 * *(float *)v470) - (float)(v68 * *v6);
    *v469 = v71 - (float)(v68 * v70);
    *v465 = v75 - v76;
    *v6 = v74;
    *v466 = v72 + (float)(v69 * v70);
    *v11 = v77 + (float)(v69 * v73);
    v78 = *((float *)v2 + 274);
    v79 = sinf(v78);
    v80 = cosf(v78);
    v81 = v6;
    v82 = v79 * *v461;
    v83 = v79 * *v462;
    v84 = v79 * *v460;
    v85 = v79 * *v6;
    v86 = v80 * *v461;
    v87 = v79 * *v466;
    v88 = v79 * *v11;
    v89 = 1.0;
    v90 = (float)(v80 * *v466) - v82;
    v91 = (float)(v80 * *v11) - v84;
    v92 = (float)(v80 * *v462) + v85;
    v93 = (float)(v80 * *v460) + v88;
    v94 = (float)(v3 * -5.0) + 1.0;
    *v6 = (float)(v80 * *v6) - v83;
    v95 = (int *)((char *)v2 + 1236);
    *v466 = v90;
    v96 = (int *)((char *)v2 + 1232);
    *v11 = v91;
    *v462 = v92;
    *v461 = v86 + v87;
    v97 = (float *)((char *)v2 + 1240);
    *v460 = v93;
    v98 = v94 * *((float *)v2 + 308);
    *((float *)v2 + 308) = v98;
    v99 = v94 * *((float *)v2 + 309);
    *((float *)v2 + 309) = v99;
    v100 = v94 * *((float *)v2 + 310);
    *((float *)v2 + 310) = v100;
    if ( v98 >= -10.0 )
    {
      if ( v98 <= 10.0 )
        goto LABEL_90;
      v101 = 1092616192;
    }
    else
    {
      v101 = -1054867456;
    }
    *v96 = v101;
LABEL_90:
    if ( v99 >= -10.0 )
    {
      if ( v99 <= 20.0 )
        goto LABEL_95;
      v102 = 1101004800;
    }
    else
    {
      v102 = -1054867456;
    }
    *v95 = v102;
LABEL_95:
    v467 = v81;
    if ( v100 >= -10.0 )
    {
      if ( v100 > 10.0 )
        *v97 = 10.0;
    }
    else
    {
      *v97 = -10.0;
    }
    if ( byte_3EA91C )
      goto LABEL_298;
    v103 = *(float *)(cur_game + 103308);
    if ( !*(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
    {
      if ( (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)v2 + 44))(v2) )
        goto LABEL_298;
    }
    v104 = v103 * 25.0;
    if ( rgl_keys[0] )
    {
      if ( !dword_44FEA8 )
      {
        *(float *)(cur_game + 103308) = *(float *)(cur_game + 103308) * 2.5;
        if ( rgl_keys[0] )
        {
          if ( !dword_44FEA8 )
          {
            *(float *)(cur_game + 103308) = *(float *)(cur_game + 103308) * 0.4;
            if ( rgl_keys[0] )
            {
              if ( !dword_44FEA8 )
                *(_DWORD *)(cur_game + 103308) = 1065353216;
            }
          }
        }
      }
      goto LABEL_232;
    }
    v114 = 0;
    if ( game_keys[0] >= 0 && !rgl_keys[game_keys[0]] )
      v114 = rgl_keys[game_keys[0] + 256] != 0;
    if ( dword_7B9724 < 0 )
    {
      if ( v114 )
        goto LABEL_226;
    }
    else
    {
      v115 = 0;
      if ( !rgl_keys[dword_7B9724] )
        v115 = rgl_keys[dword_7B9724 + 256] != 0;
      if ( v115 || v114 )
        goto LABEL_226;
    }
    v143 = 0;
    if ( dword_7B9728 >= 0 && !rgl_keys[dword_7B9728] )
      v143 = rgl_keys[dword_7B9728 + 256] != 0;
    if ( dword_7B972C < 0 )
    {
      if ( v143 )
        goto LABEL_226;
    }
    else
    {
      v144 = 0;
      if ( !rgl_keys[dword_7B972C] )
        v144 = rgl_keys[dword_7B972C + 256] != 0;
      if ( v144 || v143 )
        goto LABEL_226;
    }
    v145 = 0;
    if ( dword_7B9730 >= 0 && !rgl_keys[dword_7B9730] )
      v145 = rgl_keys[dword_7B9730 + 256] != 0;
    if ( dword_7B9734 < 0 )
    {
      if ( v145 )
        goto LABEL_226;
    }
    else
    {
      v146 = 0;
      if ( !rgl_keys[dword_7B9734] )
        v146 = rgl_keys[dword_7B9734 + 256] != 0;
      if ( v146 || v145 )
        goto LABEL_226;
    }
    v147 = 0;
    if ( dword_7B9738 >= 0 && !rgl_keys[dword_7B9738] )
      v147 = rgl_keys[dword_7B9738 + 256] != 0;
    if ( dword_7B973C >= 0 )
    {
      v148 = 0;
      if ( !rgl_keys[dword_7B973C] )
        v148 = rgl_keys[dword_7B973C + 256] != 0;
      if ( v148 || v147 )
        goto LABEL_226;
LABEL_222:
      if ( (dword_44FB2C || !dword_44FF2C) && (dword_44FB24 || !dword_44FF24) )
        goto LABEL_232;
      goto LABEL_226;
    }
    if ( !v147 )
      goto LABEL_222;
LABEL_226:
    v283 = rgl_cur_msec[0];
    v284 = (float *)(cur_game + 103308);
    if ( (signed __int32)(LODWORD(rgl_cur_msec[0]) - *(unsigned __int32 *)((char *)&stru_19388.st_size + cur_game)) <= 34999 )
    {
      v285 = &flt_2D8D64;
      if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
        v285 = &flt_2D8D68;
      v89 = *v285;
      if ( (float)(*v284 + *v284) < *v285 )
        v89 = *v284 + *v284;
    }
    *v284 = v89;
    *(unsigned __int32 *)((char *)&stru_19388.st_size + cur_game) = v283;
LABEL_232:
    v286 = 0;
    if ( game_keys[0] >= 0 )
      v286 = rgl_keys[game_keys[0]] != 0;
    if ( dword_7B9724 < 0 )
    {
      if ( !v286 )
        goto LABEL_239;
    }
    else if ( !v286 && rgl_keys[dword_7B9724] == 0 )
    {
LABEL_239:
      v287 = 0;
      if ( dword_7B9728 >= 0 )
        v287 = rgl_keys[dword_7B9728] != 0;
      if ( dword_7B972C < 0 )
      {
        if ( !v287 )
          goto LABEL_246;
      }
      else if ( !v287 && rgl_keys[dword_7B972C] == 0 )
      {
LABEL_246:
        v288 = 0;
        if ( dword_7B9730 >= 0 )
          v288 = rgl_keys[dword_7B9730] != 0;
        if ( dword_7B9734 < 0 )
        {
          if ( !v288 )
            goto LABEL_253;
        }
        else if ( !v288 && rgl_keys[dword_7B9734] == 0 )
        {
LABEL_253:
          v289 = 0;
          if ( dword_7B9738 >= 0 )
            v289 = rgl_keys[dword_7B9738] != 0;
          if ( dword_7B973C < 0 )
          {
            if ( !v289 )
              goto LABEL_260;
          }
          else if ( !v289 && rgl_keys[dword_7B973C] == 0 )
          {
LABEL_260:
            if ( *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
            {
              if ( dword_44FB2C )
                *v97 = (float)(v3 * (float)(v104 * 0.7)) + *v97;
              if ( dword_44FB24 && !rgl_keys[0] )
                *v97 = *v97 + (float)(v3 * (float)(v104 * -0.7));
            }
            v290 = 0;
            if ( game_keys[0] >= 0 )
              v290 = rgl_keys[game_keys[0]] != 0;
            if ( dword_7B9724 < 0 )
            {
              if ( v290 )
                goto LABEL_297;
            }
            else if ( v290 || rgl_keys[dword_7B9724] != 0 )
            {
              goto LABEL_297;
            }
            v291 = 0;
            if ( dword_7B9728 >= 0 )
              v291 = rgl_keys[dword_7B9728] != 0;
            if ( dword_7B972C < 0 )
            {
              if ( v291 )
                goto LABEL_297;
            }
            else if ( v291 || rgl_keys[dword_7B972C] != 0 )
            {
              goto LABEL_297;
            }
            v292 = 0;
            if ( dword_7B9730 >= 0 )
              v292 = rgl_keys[dword_7B9730] != 0;
            if ( dword_7B9734 < 0 )
            {
              if ( v292 )
                goto LABEL_297;
            }
            else if ( v292 || rgl_keys[dword_7B9734] != 0 )
            {
              goto LABEL_297;
            }
            v293 = 0;
            if ( dword_7B9738 >= 0 )
              v293 = rgl_keys[dword_7B9738] != 0;
            if ( dword_7B973C < 0 )
            {
              if ( !dword_44FB2C )
              {
                v294 = v293 ^ 1;
LABEL_291:
                if ( v294 == 1 )
                {
                  v295 = dword_44FB24 == 0;
                  if ( !dword_44FB24 )
                    v295 = *((_BYTE *)v2 + 1280) == 0;
                  if ( v295 )
                  {
                    *v96 = 0;
                    *v95 = 0;
                    *v97 = 0.0;
                  }
                }
              }
            }
            else if ( !dword_44FB2C )
            {
              v294 = (rgl_keys[dword_7B973C] == 0) & ~v293;
              goto LABEL_291;
            }
LABEL_297:
            v296 = (float)(v3 * (float)(*v97 * *v461))
                 + (float)((float)((float)(v3 * (float)(*(float *)v96 * *v469)) + *((float *)&v511 + 1))
                         - (float)(v3 * (float)(*(float *)v95 * *v466)));
            v297 = (float)(v3 * (float)(*v97 * *v460))
                 + (float)((float)((float)(v3 * (float)(*(float *)v96 * *v465)) + *(float *)&v512)
                         - (float)(v3 * (float)(*(float *)v95 * *v11)));
            *(float *)&v511 = (float)(v3 * (float)(*v462 * *v97))
                            + (float)((float)((float)(v3 * (float)(*(float *)v470 * *(float *)v96)) + *(float *)&v511)
                                    - (float)(v3 * (float)(*v467 * *(float *)v95)));
            *((float *)&v511 + 1) = v296;
            *(float *)&v512 = v297;
LABEL_298:
            v54 = v470;
            v298 = v512;
            *(_QWORD *)((char *)v2 + 1076) = v511;
            *(_QWORD *)((char *)v2 + 1084) = v298;
            v299 = v512;
            v300 = cur_game + 103604;
            v6 = v467;
            *(_QWORD *)(cur_game + 103604) = v511;
            *(_QWORD *)(v300 + 8) = v299;
            goto LABEL_299;
          }
          *(float *)v96 = (float)(v3 * (float)(v104 * 0.7)) + *(float *)v96;
          goto LABEL_260;
        }
        *(float *)v96 = *(float *)v96 + (float)(v3 * (float)(v104 * -0.7));
        goto LABEL_253;
      }
      *(float *)v95 = *(float *)v95 - (float)(v3 * v104);
      goto LABEL_246;
    }
    *(float *)v95 = (float)(v3 * v104) + *(float *)v95;
    goto LABEL_239;
  }
  if ( *(_DWORD *)(cur_mission + 50156) )
  {
    Mission::tick_mission_cam((Mission *)v501, (float *)cur_mission);
    v54 = v470;
    v55 = v501[4];
    v56 = v501[5];
    v57 = v501[2];
    v58 = v501[3];
    v59 = v501[7];
    v60 = v501[0];
    v61 = v501[1];
    *((_QWORD *)v470 + 6) = v501[6];
    *((_QWORD *)v470 + 7) = v59;
    *((_QWORD *)v470 + 4) = v55;
    *((_QWORD *)v470 + 5) = v56;
    *((_QWORD *)v470 + 2) = v57;
    *((_QWORD *)v470 + 3) = v58;
    *(_QWORD *)v470 = v60;
    *((_QWORD *)v470 + 1) = v61;
    goto LABEL_299;
  }
  if ( next_camera_attachable_agent < 0 )
    goto LABEL_132;
  if ( *(_DWORD *)(cur_mission + 8) <= next_camera_attachable_agent )
  {
LABEL_116:
    if ( *(_DWORD *)(cur_mission + 8) > next_camera_attachable_agent )
    {
      v109 = (unsigned int)next_camera_attachable_agent >> 4;
      v110 = next_camera_attachable_agent & 0xF;
      v111 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4));
      v112 = 24240 * (next_camera_attachable_agent & 0xF) + v111;
      if ( *(_DWORD *)(v112 + 4) )
      {
        *(_DWORD *)(v112 + 284) = 1;
        if ( !byte_3EA91C )
        {
          v113 = 0;
          if ( dword_7B97C0 >= 0 )
            v113 = rgl_keys[dword_7B97C0] != 0;
          if ( dword_7B97C4 < 0 )
          {
            if ( !v113 )
              goto LABEL_192;
          }
          else if ( !v113 && rgl_keys[dword_7B97C4] == 0 )
          {
            goto LABEL_192;
          }
          if ( *(unsigned __int32 *)((char *)&stru_140B8.st_name + cur_game) != 3
            || next_camera_attachable_agent == *(_DWORD *)(cur_mission + 120) )
          {
            v185 = *(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v109)
                             + 272);
            v186 = &flt_2D8674;
            if ( v185 >= 0 )
              v186 = &flt_2D8678;
            v187 = *v186;
            v188 = &flt_2D867C;
            if ( v185 >= 0 )
              v188 = &flt_2D8680;
            v189 = *((float *)v2 + 281) + (float)(v3 * (float)((float)(v187 - *((float *)v2 + 281)) * 3.0));
            v190 = *v188;
            *((float *)v2 + 281) = v189;
            *((float *)v2 + 280) = *((float *)v2 + 280)
                                 + (float)(v3 * (float)((float)(v190 - *((float *)v2 + 280)) * 3.0));
            goto LABEL_199;
          }
        }
LABEL_192:
        v191 = 24240 * (next_camera_attachable_agent & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v109);
        if ( *(int *)(v191 + 272) < 0 )
        {
          v195 = *(unsigned __int8 *)(v191 + 296);
          *((float *)v2 + 280) = *((float *)v2 + 280) + (float)(v3 * (float)(0.0 - *((float *)v2 + 280)));
          if ( v195 )
            v196 = 1.1;
          else
            v196 = 1.6;
          v194 = *(float *)(24240 * v110 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v109) + 632) * v196;
        }
        else
        {
          *((float *)v2 + 280) = *((float *)v2 + 280) + (float)(v3 * (float)(0.1 - *((float *)v2 + 280)));
          v192 = *(_DWORD *)(cur_mission + 24);
          v193 = *(_DWORD *)(24240 * v110 + *(_DWORD *)(v192 + 4 * v109) + 272);
          v194 = (float)(*(float *)(24240 * (v193 & 0xF) + *(_DWORD *)(v192 + ((v193 >> 2) & 0x3FFFFFFC)) + 632) * 1.35)
               + 1.0;
        }
        v189 = *((float *)v2 + 281) + (float)((float)(v3 * (float)(v194 - *((float *)v2 + 281))) * 1.5);
        *((float *)v2 + 281) = v189;
LABEL_199:
        v197 = 24240 * v110 + v111;
        v198 = *(_DWORD *)(v197 + 1272);
        if ( v198 )
        {
          v199 = *(float *)(v198 + 136);
          v200 = (float)((float)(*(float *)(v197 + 72) + *(float *)(v197 + 676)) + *(float *)(v197 + 88)) + v189;
          v201 = *(float *)(v198 + 140);
          if ( *(_DWORD *)(v197 + 23968) )
            goto LABEL_205;
          v202 = 24240 * v110 + v111;
          v203 = *(_DWORD *)(v202 + 832);
          v204 = v203 == 140;
          if ( v203 != 140 )
            v204 = *(_DWORD *)(v202 + 836) == 140;
          if ( v204 )
          {
LABEL_205:
            v199 = *((float *)v2 + 253) + (float)(v3 * (float)((float)(v199 - *((float *)v2 + 253)) * 5.0));
            v201 = *((float *)v2 + 254) + (float)(v3 * (float)((float)(v201 - *((float *)v2 + 254)) * 5.0));
            v200 = *((float *)v2 + 255) + (float)(v3 * (float)((float)(v200 - *((float *)v2 + 255)) * 5.0));
          }
          *((float *)v2 + 253) = v199;
          *((float *)v2 + 254) = v201;
          *((float *)v2 + 255) = v200;
        }
        v205 = (float)(*v460 * -0.000000043711) + *v11;
        v206 = (float)(*v466 * -0.000000043711) - *v461;
        v207 = (float)(*v462 * -0.000000043711) + *v6;
        v208 = (float)(*v11 * -0.000000043711) - *v460;
        v209 = (float)(*v461 * -0.000000043711) + *v466;
        *v6 = (float)(*v6 * -0.000000043711) - *v462;
        *v466 = v206;
        *v11 = v208;
        v210 = 1;
        *v462 = v207;
        *v461 = v209;
        *v460 = v205;
        v211 = *(_DWORD *)(cur_mission + 120);
        v212 = v211 <= 0;
        if ( v211 >= 0 )
          v212 = *(_DWORD *)(cur_mission + 8) <= v211;
        if ( !v212 )
          v210 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                       + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                           + 4) == 0;
        v213 = network_manager[0] == 3;
        if ( network_manager[0] == 3 )
          v213 = v210;
        if ( v213 )
        {
          v231 = 24240 * v110 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v109);
          v232 = *(float *)(v231 + 24196) + *(float *)(v231 + 116);
          v233 = sinf(v232);
          v234 = cosf(v232);
          v235 = v234 * *(float *)v470;
          v218 = v465;
          v219 = v466;
          v220 = v469;
          v236 = v234 * *v6;
          v237 = v234 * *v466;
          v214 = v2;
          v238 = v233 * *v11;
          v239 = v234 * *v465;
          v240 = v233 * *v466;
          v241 = v234 * *v469;
          v226 = (float)(v233 * *v465) + (float)(v234 * *v11);
          v227 = (float)(v233 * *v469) + v237;
          v228 = (float)(v233 * *(float *)v470) + v236;
          *(float *)v470 = v235 - (float)(v233 * *v6);
          v229 = v239 - v238;
          v230 = v241 - v240;
        }
        else
        {
          v214 = v2;
          v215 = *((float *)v2 + 273);
          v216 = sinf(v215);
          v217 = cosf(v215);
          v218 = v465;
          v219 = v466;
          v220 = v469;
          v221 = v217 * *v466;
          v222 = v217 * *v6;
          v223 = v217 * *v465;
          v224 = v217 * *v469;
          v225 = (float)(v217 * *(float *)v470) - (float)(v216 * *v6);
          v226 = (float)(v216 * *v465) + (float)(v217 * *v11);
          v227 = (float)(v216 * *v469) + v221;
          v228 = (float)(v216 * *(float *)v470) + v222;
          v229 = v223 - (float)(v216 * *v11);
          v230 = v224 - (float)(v216 * *v466);
          *(float *)v470 = v225;
        }
        *v220 = v230;
        *v218 = v229;
        *v6 = v228;
        *v219 = v227;
        *v11 = v226;
        v242 = *((float *)v214 + 274);
        v469 = v220;
        v466 = v219;
        v465 = v218;
        v243 = sinf(v242);
        v244 = cosf(v242);
        v2 = v214;
        v245 = (float)(v244 * *v219) - (float)(v243 * *v461);
        v246 = (float)(v244 * *v11) - (float)(v243 * *v460);
        v247 = (float)(v244 * *v462) + (float)(v243 * *v6);
        v248 = (float)(v244 * *v461) + (float)(v243 * *v219);
        v249 = (float)(v244 * *v460) + (float)(v243 * *v11);
        *v6 = (float)(v244 * *v6) - (float)(v243 * *v462);
        *v219 = v245;
        *v11 = v246;
        *v462 = v247;
        *v461 = v248;
        *v460 = v249;
        rglMat3::ortogonalize(v470);
        v250 = *(_QWORD *)((char *)v214 + 1020);
        v251 = (float *)((char *)v214 + 1076);
        *(_QWORD *)((char *)v214 + 1076) = *(_QWORD *)((char *)v214 + 1012);
        *(_QWORD *)((char *)v214 + 1084) = v250;
        v252 = *v460;
        v253 = *((float *)v214 + 280) + *(float *)&dword_7B9110;
        v254 = *v461;
        v255 = 1.5;
        v256 = *v6;
        v257 = *v462;
        v258 = *v219;
        v259 = *v11;
        v260 = *v6 * v253;
        v261 = v253 * *v219;
        v262 = v253 * *v11;
        v54 = v470;
        if ( v253 < 1.5 )
          v255 = *((float *)v2 + 280) + *(float *)&dword_7B9110;
        v263 = (float)(v255 * (float)(*v461 * 0.37)) + (float)(v261 + *v459);
        v264 = (float)(v255 * (float)(*v462 * 0.37)) + (float)(v260 + *((float *)v2 + 269));
        v265 = (float)(v255 * (float)(*v460 * 0.37)) + (float)(v262 + *v458);
        *v251 = v264;
        *v459 = v263;
        *v458 = v265;
        if ( !*(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) )
        {
          v266 = *(_QWORD *)((char *)v2 + 1084);
          v495[0] = *(_QWORD *)v251;
          v495[1] = v266;
          v267 = v495[0];
          v268 = v255 * (float)(v254 * 0.25);
          v269 = v255 * (float)(v252 * 0.25);
          v270 = v263 - (float)((float)(v253 * 1.25) * v258);
          v271 = v265 - (float)((float)(v253 * 1.25) * v259);
          v272 = (float)(v264 - (float)((float)(v253 * 1.25) * v256)) - (float)(v255 * (float)(v257 * 0.25));
          v273 = v272 - *(float *)v495;
          *(float *)&v493 = v272;
          v274 = (float)(v270 - v268) - *((float *)v495 + 1);
          *((float *)&v493 + 1) = v270 - v268;
          v275 = (float)(v271 - v269) - *(float *)&v266;
          *(float *)&v494 = v271 - v269;
          v276 = sqrtf((float)((float)(v273 * v273) + (float)(v274 * v274)) + (float)(v275 * v275));
          v277 = v265 - v262;
          v278 = v263 - v261;
          v279 = v264 - v260;
          if ( v276 <= 1.0e-10 )
          {
            v282 = 0.0;
            v281 = 1.0;
            v464 = v11;
            v468 = v6;
            v280 = 0.0;
          }
          else
          {
            v464 = v11;
            v468 = v6;
            v280 = v275 * (float)(1.0 / v276);
            v281 = v274 * (float)(1.0 / v276);
            v282 = v273 * (float)(1.0 / v276);
          }
          v478[1] = -1;
          v478[2] = 8;
          v478[3] = -1;
          v478[4] = 100000000;
          v478[5] = 100000000;
          v478[6] = -100000000;
          v478[7] = -100000000;
          v397 = 0;
          v481 = 0;
          v482 = 0;
          v483 = 0;
          v479 = 0;
          v480 = 0;
          v478[0] = off_3D1938;
          v492 = 925353388;
          v488 = v493;
          v489 = v494;
          *(float *)&v490 = *(float *)&v267 - (float)(v282 * 0.4);
          *((float *)&v490 + 1) = *((float *)&v267 + 1) - (float)(v281 * 0.4);
          *(float *)&v491 = *(float *)&v266 - (float)(v280 * 0.4);
          v484 = v493;
          v485 = v494;
          v486 = v490;
          v487 = v491;
          v398 = *(_DWORD *)cur_mission;
          rglScene_map::get_grid_points_on_ray(*(_DWORD *)cur_mission, (float *)v495, (float *)&v493, &v514, &v513);
          v399 = v513;
          v476 = 0;
          if ( v513 >= 1 )
          {
            v400 = -(int)&v514;
            do
            {
              rglGrid_node::merge_body_parts_with_exclusion(
                *(_DWORD *)(*(_DWORD *)(v398 + 40) + 4 * *(_DWORD *)-v400) + 36 * *(_DWORD *)(4 - v400),
                (int)&loc_318114,
                v477,
                &v476);
              v400 -= 8;
              --v399;
            }
            while ( v399 );
            v397 = v476;
          }
          if ( v397 >= 1 )
          {
            v401 = 10000000.0;
            v402 = v493;
            v403 = 0;
            v404 = *(float *)&v494;
            do
            {
              v405 = (float *)v477[v403];
              if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v405 + 8))(v405) == 2 )
              {
                if ( rgl_intersect_bodies((int)v405, (int)v478, 1, (int)&v514) )
                {
                  v406 = (float)((float)(v282 * v405[49]) + (float)(v281 * v405[50])) + (float)(v280 * v405[51]);
                  if ( v406 > 0.0
                    && (float)((float)((float)((float)(*(float *)&v516 - *(float *)&v402)
                                             * (float)(*(float *)&v516 - *(float *)&v402))
                                     + (float)((float)(*((float *)&v516 + 1) - *((float *)&v402 + 1))
                                             * (float)(*((float *)&v516 + 1) - *((float *)&v402 + 1))))
                             + (float)((float)(*(float *)&v517 - v404) * (float)(*(float *)&v517 - v404))) < v401 )
                  {
                    v407 = 0.1;
                    if ( v406 > 0.1 )
                      v407 = (float)((float)(v282 * v405[49]) + (float)(v281 * v405[50])) + (float)(v280 * v405[51]);
                    v401 = (float)((float)((float)(*(float *)&v516 - *(float *)&v402)
                                         * (float)(*(float *)&v516 - *(float *)&v402))
                                 + (float)((float)(*((float *)&v516 + 1) - *((float *)&v402 + 1))
                                         * (float)(*((float *)&v516 + 1) - *((float *)&v402 + 1))))
                         + (float)((float)(*(float *)&v517 - v404) * (float)(*(float *)&v517 - v404));
                    v253 = sqrtf(v401) - (float)((float)((float)(v13 * 2.5) / v407) + 0.6);
                    if ( v253 < 0.25 )
                      v253 = 0.25;
                  }
                }
              }
              ++v403;
            }
            while ( v403 < v397 );
          }
          v6 = v468;
          v11 = v464;
          v54 = v470;
          v408 = *((float *)v2 + 304) + (float)(v3 * (float)((float)(v253 - *((float *)v2 + 304)) * 11.0));
          *((float *)v2 + 304) = v408;
          v409 = v279 + (float)(*v468 * v408);
          v410 = v278 + (float)(*v466 * v408);
          v411 = v277 + (float)(*v464 * v408);
          *v457 = v409;
          *v459 = v410;
          *v458 = v411;
        }
        goto LABEL_299;
      }
    }
LABEL_132:
    v116 = (float)(*v466 * -0.000000043711) - *v461;
    v117 = (float)(*v11 * -0.000000043711) - *v460;
    v118 = (float)(*v462 * -0.000000043711) + *v6;
    v119 = (float)(*v461 * -0.000000043711) + *v466;
    v120 = (float)(*v460 * -0.000000043711) + *v11;
    *v6 = (float)(*v6 * -0.000000043711) - *v462;
    *v466 = v116;
    *v11 = v117;
    *v462 = v118;
    *v461 = v119;
    *v460 = v120;
    v121 = *((float *)v2 + 273);
    v122 = sinf(v121);
    v123 = cosf(v121);
    v124 = *v466;
    v125 = v123 * *v469;
    v126 = v122 * *v469;
    v127 = *v11;
    v128 = (float)(v122 * *(float *)v470) + (float)(v123 * *v6);
    v129 = v123 * *v465;
    v130 = v122 * *v11;
    v131 = v122 * *v465;
    *(float *)v470 = (float)(v123 * *(float *)v470) - (float)(v122 * *v6);
    *v469 = v125 - (float)(v122 * v124);
    *v465 = v129 - v130;
    *v6 = v128;
    *v466 = v126 + (float)(v123 * v124);
    *v11 = v131 + (float)(v123 * v127);
    v132 = *((float *)v2 + 274);
    v133 = sinf(v132);
    v134 = cosf(v132);
    v135 = v133 * *v6;
    v136 = v134 * *v462;
    v137 = v134 * *v461;
    v138 = v133 * *v466;
    v139 = (float)(v134 * *v466) - (float)(v133 * *v461);
    v140 = (float)(v134 * *v11) - (float)(v133 * *v460);
    v141 = (float)(v134 * *v460) + (float)(v133 * *v11);
    *v6 = (float)(v134 * *v6) - (float)(v133 * *v462);
    *v466 = v139;
    *v11 = v140;
    *v462 = v136 + v135;
    *v461 = v137 + v138;
    *v460 = v141;
    v54 = v470;
    v142 = (float)(*(float *)(cur_mission + 49564) + *(float *)(cur_mission + 49572)) * 0.5;
    *v457 = (float)(*(float *)(cur_mission + 49560) + *(float *)(cur_mission + 49568)) * 0.5;
    *v459 = v142;
    *v458 = 0.0;
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)v2 + 269, (float *)&v514, v477);
    *v458 = *(float *)&v514 + 10.0;
    goto LABEL_299;
  }
  v105 = v11;
  v106 = (unsigned int)next_camera_attachable_agent >> 4;
  v107 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)next_camera_attachable_agent >> 4));
  if ( !*(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF) + v107 + 4)
    || !*(_DWORD *)(cur_game + 82104)
    || next_camera_attachable_agent != *(_DWORD *)(cur_mission + 120)
    || (v108 = 24240 * (next_camera_attachable_agent & 0xF) + v107, *(_DWORD *)(v108 + 40)) )
  {
    v6 = (float *)((char *)v2 + 1060);
    v11 = v105;
    goto LABEL_116;
  }
  v463 = v105;
  *(_DWORD *)(v108 + 284) = 2;
  v149 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v106);
  v150 = 24240 * (next_camera_attachable_agent & 0xF) + v149;
  v151 = *(_DWORD *)(v150 + 1272);
  if ( !v151 )
  {
    v54 = v470;
    v6 = (float *)((char *)v2 + 1060);
    v347 = v506;
    v11 = v463;
    v348 = v511;
    v349 = v512;
    v350 = v509;
    v351 = v510;
    v352 = v507;
    v353 = v508;
    *(_QWORD *)v470 = v505;
    *((_QWORD *)v470 + 1) = v347;
    *((_QWORD *)v470 + 6) = v348;
    *((_QWORD *)v470 + 7) = v349;
    *((_QWORD *)v470 + 4) = v350;
    *((_QWORD *)v470 + 5) = v351;
    *((_QWORD *)v470 + 2) = v352;
    *((_QWORD *)v470 + 3) = v353;
    goto LABEL_299;
  }
  if ( *(_DWORD *)(cur_game + 82104) && *(int *)(24240 * (next_camera_attachable_agent & 0xF) + v149 + 272) >= 0 )
  {
    v152 = dword_451170;
    if ( dword_451170 == 3 )
      goto LABEL_173;
    if ( dword_451170 == 2 )
    {
      Agent::get_weapon_item(&v500, v150, 0);
      if ( v500 < 0 )
        goto LABEL_173;
      Agent::get_weapon_item(
        &v499,
        24240 * (next_camera_attachable_agent & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v106),
        0);
      v153 = *(unsigned __int8 *)(item_kinds + 3120 * v499 + 3016) - 8;
      if ( v153 > 9 || ((0x307u >> v153) & 1) == 0 )
        goto LABEL_173;
      v152 = dword_451170;
    }
    if ( v152 == 1 )
    {
      Agent::get_weapon_item(
        &v498,
        24240 * (next_camera_attachable_agent & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v106),
        0);
      if ( v498 >= 1 )
      {
        Agent::get_weapon_item(
          &v497,
          24240 * (next_camera_attachable_agent & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v106),
          0);
        v154 = *(unsigned __int8 *)(item_kinds + 3120 * v497 + 3016) - 8;
        if ( v154 <= 9 && ((0x307u >> v154) & 1) != 0 )
        {
LABEL_173:
          v155 = *(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF) + v107 + 272);
          *((float *)v2 + 273) = *((float *)v2 + 273)
                               + (float)(v3
                                       * *(float *)(24240 * (v155 & 0xF)
                                                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                              + ((v155 >> 2) & 0x3FFFFFFC))
                                                  + 23624));
        }
      }
    }
  }
  if ( (*(_BYTE *)(**(_DWORD **)(24240 * (next_camera_attachable_agent & 0xF) + v107 + 928)
                 + 308 * *(_DWORD *)(24240 * (next_camera_attachable_agent & 0xF) + v107 + 832)
                 + 153)
      & 0x20) != 0 )
  {
    v156 = *(_DWORD *)(v151 + 696);
    v157 = (float *)((char *)v2 + 1060);
    if ( !*(_BYTE *)(v156 + 88) )
    {
      if ( *(_DWORD *)(v156 + 112) )
      {
        if ( *(int *)v156 >= 1 )
        {
          v158 = 0;
          v159 = 504;
          do
          {
            v160 = *(_DWORD *)(v156 + 4);
            v161 = *(_DWORD *)(v160 + v159);
            if ( v161 == -1 )
            {
              v162 = (_QWORD *)(v160 + v159);
              v163 = *(_QWORD *)((char *)v162 - 404);
              v164 = *(_QWORD *)((char *)v162 - 396);
              v165 = *(_QWORD *)((char *)v162 - 420);
              v166 = *(_QWORD *)((char *)v162 - 412);
              v167 = *(_QWORD *)((char *)v162 - 436);
              v168 = *(_QWORD *)((char *)v162 - 428);
              v169 = *(_QWORD *)((char *)v162 - 380);
              v170 = (_QWORD *)((char *)v162 - 324);
              *v170 = *(_QWORD *)((char *)v162 - 388);
              v170[1] = v169;
              v171 = (_QWORD *)((char *)v162 - 340);
              *v171 = v163;
              v171[1] = v164;
              v172 = (_QWORD *)((char *)v162 - 356);
              v162 = (_QWORD *)((char *)v162 - 372);
              *v172 = v165;
              v172[1] = v166;
              *v162 = v167;
              v162[1] = v168;
            }
            else
            {
              v173 = v160 + v159;
              rglMatrix_frame::transform_to_parent(
                (float *)&v514,
                (float *)(v160 + 532 * v161 + 132),
                (float *)(v160 + v159 - 436));
              v174 = v514;
              v175 = v515;
              v176 = v518;
              v177 = v519;
              v178 = v516;
              v179 = v517;
              v180 = v521;
              v181 = (_QWORD *)(v173 - 324);
              *v181 = v520;
              v181[1] = v180;
              v182 = (unsigned __int64 *)(v173 - 340);
              *v182 = v176;
              v182[1] = v177;
              v183 = (_QWORD *)(v173 - 356);
              *v183 = v178;
              v183[1] = v179;
              v184 = (_QWORD *)(v173 - 372);
              *v184 = v174;
              v184[1] = v175;
            }
            v159 += 532;
            ++v158;
          }
          while ( v158 < *(_DWORD *)v156 );
        }
        v157 = (float *)((char *)v2 + 1060);
        *(_DWORD *)(v156 + 92) = 0;
        *(_BYTE *)(v156 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v151 + 696));
      }
    }
    rglMatrix_frame::transform_to_parent((float *)v496, (float *)(v151 + 88), (float *)(*(_DWORD *)(v156 + 4) + 4920));
    v54 = v470;
    v383 = v496[4];
    v384 = v496[5];
    v385 = v496[2];
    v386 = v496[3];
    v387 = v496[7];
    v388 = v496[0];
    v389 = v496[1];
    *((_QWORD *)v470 + 6) = v496[6];
    *((_QWORD *)v470 + 7) = v387;
    *((_QWORD *)v470 + 4) = v383;
    *((_QWORD *)v470 + 5) = v384;
    *((_QWORD *)v470 + 2) = v385;
    *((_QWORD *)v470 + 3) = v386;
    *(_QWORD *)v470 = v388;
    *((_QWORD *)v470 + 1) = v389;
    rglMat3::ortogonalize(v470);
    v6 = v157;
    v11 = v463;
    v390 = (float)(*(float *)v470 * -0.000000087423) - *v157;
    v391 = (float)-*v469 - (float)(*v466 * -0.000000087423);
    v392 = (float)-*v465 - (float)(*v463 * -0.000000087423);
    v393 = (float)(*v465 * -0.000000087423) - *v463;
    v394 = (float)(*v469 * -0.000000087423) - *v466;
    *(float *)v470 = (float)-*(float *)v470 - (float)(*v157 * -0.000000087423);
    *v469 = v391;
    *v465 = v392;
    *v157 = v390;
    *v466 = v394;
    *v463 = v393;
    v395 = *v461 * 0.15;
    v396 = *v460 * 0.15;
    *v457 = (float)(*v462 * 0.15) + *v457;
    *v459 = v395 + *v459;
    *v458 = v396 + *v458;
  }
  else
  {
    v354 = *(_DWORD *)(v151 + 696);
    v355 = (float *)((char *)v2 + 1060);
    if ( !*(_BYTE *)(v354 + 88) )
    {
      if ( *(_DWORD *)(v354 + 112) )
      {
        if ( *(int *)v354 >= 1 )
        {
          v356 = 0;
          v357 = 504;
          do
          {
            v358 = *(_DWORD *)(v354 + 4);
            v359 = *(_DWORD *)(v358 + v357);
            if ( v359 == -1 )
            {
              v360 = (_QWORD *)(v358 + v357);
              v361 = *(_QWORD *)((char *)v360 - 404);
              v362 = *(_QWORD *)((char *)v360 - 396);
              v363 = *(_QWORD *)((char *)v360 - 420);
              v364 = *(_QWORD *)((char *)v360 - 412);
              v365 = *(_QWORD *)((char *)v360 - 436);
              v366 = *(_QWORD *)((char *)v360 - 428);
              v367 = *(_QWORD *)((char *)v360 - 380);
              v368 = (_QWORD *)((char *)v360 - 324);
              *v368 = *(_QWORD *)((char *)v360 - 388);
              v368[1] = v367;
              v369 = (_QWORD *)((char *)v360 - 340);
              *v369 = v361;
              v369[1] = v362;
              v370 = (_QWORD *)((char *)v360 - 356);
              v360 = (_QWORD *)((char *)v360 - 372);
              *v370 = v363;
              v370[1] = v364;
              *v360 = v365;
              v360[1] = v366;
            }
            else
            {
              v371 = v358 + v357;
              rglMatrix_frame::transform_to_parent(
                (float *)&v514,
                (float *)(v358 + 532 * v359 + 132),
                (float *)(v358 + v357 - 436));
              v372 = v514;
              v373 = v515;
              v374 = v518;
              v375 = v519;
              v376 = v516;
              v377 = v517;
              v378 = v521;
              v379 = (_QWORD *)(v371 - 324);
              *v379 = v520;
              v379[1] = v378;
              v380 = (unsigned __int64 *)(v371 - 340);
              *v380 = v374;
              v380[1] = v375;
              v381 = (_QWORD *)(v371 - 356);
              *v381 = v376;
              v381[1] = v377;
              v382 = (_QWORD *)(v371 - 372);
              *v382 = v372;
              v382[1] = v373;
            }
            v357 += 532;
            ++v356;
          }
          while ( v356 < *(_DWORD *)v354 );
        }
        v355 = (float *)((char *)v2 + 1060);
        *(_DWORD *)(v354 + 92) = 0;
        *(_BYTE *)(v354 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v151 + 696));
      }
    }
    v412 = *(_DWORD *)(v354 + 4);
    v413 = (float *)((char *)v2 + 1132);
    v414 = (float *)((char *)v2 + 1136);
    v415 = *(float *)(v412 + 4972);
    v416 = *(float *)(v412 + 4968);
    v417 = v415 - *((float *)v2 + 284);
    v418 = (float *)((char *)v2 + 1140);
    v419 = *(float *)(v412 + 4976);
    v420 = v416 - *((float *)v2 + 283);
    v421 = v419 - *((float *)v2 + 285);
    v422 = *(_DWORD *)(v412 + 4980);
    v423 = sqrtf((float)((float)(v420 * v420) + (float)(v417 * v417)) + (float)(v421 * v421));
    if ( v423 <= 1.0 )
    {
      v424 = (float)(v3 * v423) * 200.0;
      if ( v424 >= 0.0 )
      {
        if ( v424 >= 1.0 )
          v424 = 1.0;
      }
      else
      {
        v424 = 0.0;
      }
      v416 = (float)(v420 * v424) + *v413;
      *v413 = v416;
      v415 = (float)(v417 * v424) + *v414;
      *v414 = v415;
      v419 = (float)(v421 * v424) + *v418;
      *v418 = v419;
    }
    else
    {
      *v413 = v416;
      *v414 = v415;
      *v418 = v419;
      *((_DWORD *)v2 + 286) = v422;
    }
    v425 = *(float *)(v151 + 128);
    v11 = v463;
    v426 = (float)(v416 * *(float *)(v151 + 96)) + (float)(v415 * *(float *)(v151 + 112));
    v427 = (float)((float)(v416 * *(float *)(v151 + 92)) + (float)(v415 * *(float *)(v151 + 108)))
         + (float)(v419 * *(float *)(v151 + 124));
    v428 = *(float *)(v151 + 144);
    v429 = *(float *)(v151 + 140);
    *v457 = *(float *)(v151 + 136)
          + (float)((float)((float)(*(float *)(v151 + 88) * v416) + (float)(*(float *)(v151 + 104) * v415))
                  + (float)(*(float *)(v151 + 120) * v419));
    *v459 = v429 + v427;
    *v458 = v428 + (float)(v426 + (float)(v419 * v425));
    v430 = (float)(*v466 * -0.000000043711) - *v461;
    v431 = (float)(*v463 * -0.000000043711) - *v460;
    v432 = (float)(*v462 * -0.000000043711) + *v355;
    v433 = (float)(*v461 * -0.000000043711) + *v466;
    v434 = (float)(*v460 * -0.000000043711) + *v463;
    *v355 = (float)(*v355 * -0.000000043711) - *v462;
    *v466 = v430;
    *v463 = v431;
    *v462 = v432;
    *v461 = v433;
    *v460 = v434;
    v435 = *((float *)v2 + 273);
    v436 = sinf(v435);
    v437 = cosf(v435);
    v438 = *v466;
    v439 = v437 * *v469;
    v440 = v436 * *v469;
    v441 = *v465;
    v442 = *v463;
    v443 = (float)(v436 * *(float *)v470) + (float)(v437 * *v355);
    *(float *)v470 = (float)(v437 * *(float *)v470) - (float)(v436 * *v355);
    *v469 = v439 - (float)(v436 * v438);
    *v465 = (float)(v437 * v441) - (float)(v436 * v442);
    *v355 = v443;
    *v466 = v440 + (float)(v437 * v438);
    *v463 = (float)(v436 * v441) + (float)(v437 * v442);
    v444 = *((float *)v2 + 274);
    v445 = sinf(v444);
    v446 = cosf(v444);
    v447 = v445 * *v466;
    v448 = v446 * *v461;
    v449 = (float)(v446 * *v355) - (float)(v445 * *v462);
    v450 = (float)(v446 * *v462) + (float)(v445 * *v355);
    v451 = v445 * *v460;
    v452 = v446 * *v463;
    v453 = v445 * *v463;
    v454 = v446 * *v460;
    v455 = (float)(v446 * *v466) - (float)(v445 * *v461);
    *v355 = v449;
    v456 = v448 + v447;
    *v466 = v455;
    v54 = v470;
    *v463 = v452 - v451;
    *v462 = v450;
    *v461 = v456;
    *v460 = v454 + v453;
    v6 = v355;
    *v457 = (float)((float)(v450 * 0.15) - (float)(v449 * 0.02)) + *v457;
    *v459 = (float)((float)(v456 * 0.15) - (float)(v455 * 0.02)) + *v459;
    *v458 = (float)((float)((float)(v454 + v453) * 0.15) - (float)((float)(v452 - v451) * 0.02)) + *v458;
  }
LABEL_299:
  v301 = (float *)cur_mission;
  if ( *(_DWORD *)(cur_mission + 50156) )
    goto LABEL_311;
  v302 = *(float *)(cur_mission + 50300);
  if ( v302 <= 0.0 )
    goto LABEL_312;
  v303 = *(_DWORD *)(cur_mission + 50328);
  v304 = (float)((float)(rgl_cur_msec[*(_DWORD *)(cur_mission + 50304)] - *(_QWORD *)(cur_mission + 50312)) / 100000.0)
       / v302;
  if ( v303 >= 1 )
  {
    v305 = atanf((float)(v304 + -0.5) * (float)((float)v303 * 3.1416));
    v306 = atanf((float)((float)*(int *)(cur_mission + 50328) * 3.1416) * 0.5);
    v304 = (float)(v305 / (float)(v306 + v306)) + 0.5;
  }
  if ( v304 >= 1.0 )
  {
    *(_DWORD *)(cur_mission + 50300) = 0;
  }
  else
  {
    *(float *)&v307 = -*(float *)(cur_mission + 50240);
    *(float *)&v308 = -*(float *)(cur_mission + 50244);
    v309 = -*(float *)(cur_mission + 50248);
    *(float *)&v518 = *(float *)&v307;
    HIDWORD(v518) = v308;
    *(float *)&v519 = v309;
    v310 = *(_QWORD *)(cur_mission + 50264);
    v516 = *(_QWORD *)(cur_mission + 50256);
    v517 = v310;
    v311 = *(_QWORD *)(cur_mission + 50232);
    v514 = *(_QWORD *)(cur_mission + 50224);
    v515 = v311;
    v312 = *(_QWORD *)(cur_mission + 50280);
    v520 = *(_QWORD *)(cur_mission + 50272);
    v521 = v312;
    v313 = __PAIR64__(v308, v307);
    if ( *(int *)(cur_mission + 50320) >= 0 )
    {
      v314 = *(float **)(24240 * (*(_DWORD *)(cur_mission + 50320) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                   + ((*(_DWORD *)(cur_mission + 50320) >> 2) & 0x3FFFFFFC))
                       + 1272);
      if ( *(_DWORD *)(cur_mission + 50324) )
      {
        rglMatrix_frame::transform_to_parent((float *)v471, v314 + 22, (float *)&v514);
        v520 = v474;
        v521 = v475;
        v518 = v472;
        v519 = v473;
        v516 = v471[2];
        v517 = v471[3];
        v514 = v471[0];
        v515 = v471[1];
        v313 = v472;
        v309 = *(float *)&v473;
      }
      else
      {
        *(float *)&v520 = v314[34] + *(float *)&v520;
        *((float *)&v520 + 1) = v314[35] + *((float *)&v520 + 1);
        *(float *)&v521 = v314[36] + *(float *)&v521;
      }
    }
    v315 = (float)(1.0 - v304) * *(float *)&v521;
    v54 = v470;
    v316 = v304 * *v458;
    v317 = (float)(v304 * *v459) + (float)((float)(1.0 - v304) * *((float *)&v520 + 1));
    *v457 = (float)(v304 * *v457) + (float)((float)(1.0 - v304) * *(float *)&v520);
    *v459 = v317;
    *v458 = v316 + v315;
    v318 = (float)(v304 * *v466) + (float)((float)(1.0 - v304) * *((float *)&v313 + 1));
    v319 = (float)(v304 * *v11) + (float)((float)(1.0 - v304) * v309);
    *v6 = (float)(v304 * *v6) + (float)((float)(1.0 - v304) * *(float *)&v313);
    *v466 = v318;
    *v11 = v319;
    v320 = (float)(v304 * *v461) + (float)((float)(1.0 - v304) * *((float *)&v516 + 1));
    v321 = (float)(v304 * *v460) + (float)((float)(1.0 - v304) * *(float *)&v517);
    *v462 = (float)(v304 * *v462) + (float)((float)(1.0 - v304) * *(float *)&v516);
    *v461 = v320;
    *v460 = v321;
    v322 = (float)(v304 * *v469) + (float)((float)(1.0 - v304) * *((float *)&v514 + 1));
    v323 = (float)(v304 * *v465) + (float)((float)(1.0 - v304) * *(float *)&v515);
    *(float *)v470 = (float)(v304 * *(float *)v470) + (float)((float)(1.0 - v304) * *(float *)&v514);
    *v469 = v322;
    *v465 = v323;
    v504 = (float)(v304 * v504) + (float)((float)(1.0 - v304) * *(float *)(cur_mission + 50296));
  }
  rglMat3::ortogonalize(v54);
  v301 = (float *)cur_mission;
  if ( *(_DWORD *)(cur_mission + 50156) )
  {
LABEL_311:
    v324 = v504;
  }
  else
  {
LABEL_312:
    v325 = -*v466;
    v326 = -*v11;
    v301[12544] = -*v6;
    v301[12545] = v325;
    v301[12546] = v326;
    v327 = (float *)cur_mission;
    v328 = *(_QWORD *)((char *)v2 + 1052);
    v329 = cur_mission + 50192;
    *(_QWORD *)(cur_mission + 50192) = *(_QWORD *)((char *)v2 + 1044);
    *(_QWORD *)(v329 + 8) = v328;
    v330 = -*v469;
    v331 = -*v465;
    v327[12540] = -*(float *)v54;
    v327[12541] = v330;
    v327[12542] = v331;
    v332 = cur_mission;
    v333 = *(_QWORD *)((char *)v2 + 1084);
    v334 = cur_mission + 50208;
    *(_QWORD *)(cur_mission + 50208) = *(_QWORD *)((char *)v2 + 1076);
    *(_QWORD *)(v334 + 8) = v333;
    v324 = v504;
    *(float *)(v332 + 50292) = v504;
  }
  v335 = *(_QWORD *)v54;
  v336 = *((_QWORD *)v54 + 1);
  v337 = *(float *)&dword_3E6C44;
  v338 = *((_QWORD *)v54 + 4);
  v339 = *((_QWORD *)v54 + 5);
  v340 = *((_QWORD *)v54 + 2);
  v341 = *((_QWORD *)v54 + 3);
  v342 = *((_QWORD *)v54 + 7);
  v343 = flt_3E6C40;
  *(_QWORD *)((char *)v2 + 964) = *((_QWORD *)v54 + 6);
  *(_QWORD *)((char *)v2 + 972) = v342;
  *(_QWORD *)((char *)v2 + 948) = v338;
  *(_QWORD *)((char *)v2 + 956) = v339;
  *(_QWORD *)((char *)v2 + 932) = v340;
  *(_QWORD *)((char *)v2 + 940) = v341;
  *(_QWORD *)((char *)v2 + 916) = v335;
  *(_QWORD *)((char *)v2 + 924) = v336;
  rglCamera::compute_clip_planes((Tactical_window *)((char *)v2 + 716));
  *((float *)v2 + 251) = v324 * 0.017453;
  *((_BYTE *)v2 + 716) = 1;
  *((float *)v2 + 249) = v13;
  *((_DWORD *)v2 + 250) = 1151090688;
  v344 = tanf((float)(v324 * 0.017453) * 0.5);
  v345 = (float)(v343 / v337) * (float)(v13 * v344);
  *((float *)v2 + 245) = -v345;
  *((float *)v2 + 246) = v345;
  *((float *)v2 + 247) = v13 * v344;
  *((float *)v2 + 248) = -(float)(v13 * v344);
  rglCamera::compute_clip_planes((Tactical_window *)((char *)v2 + 716));
  qmemcpy((void *)(*((_DWORD *)v2 + 114) + 840), (char *)v2 + 716, 0x128u);
  return Mission::set_camera_frame(cur_mission, (int)v54);
}
