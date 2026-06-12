/*
 * func-name: _ZNK9Item_kind17get_holster_frameER15rglMatrix_frameRiS2_
 * func-address: 0x72bcc
 * export-type: decompile
 * callers: 0x7100c, 0x9f46c, 0xa12c4, 0xea480, 0xea630
 * callees: none
 */

int __fastcall Item_kind::get_holster_frame(int result, float *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r4
  unsigned int v5; // lr
  unsigned int v6; // r12
  unsigned int v7; // r9
  float v8; // s8
  float v9; // s1
  float v10; // s5
  float v11; // s14
  float v12; // s13
  float v13; // s18
  float v14; // s3
  float v15; // s6
  float v16; // s5
  float v17; // s4
  float v18; // s12
  float v19; // s9
  float v20; // s8
  float v21; // s13
  float v22; // s16
  float v23; // s1
  float v24; // s3
  float v25; // s9
  float v26; // s0
  float v27; // s7
  float v28; // s15
  float v29; // s6
  float v30; // s28
  float v31; // s24
  float v32; // s8
  float v33; // s10
  float v34; // s12
  float v35; // s4
  float v36; // s13
  float v37; // s1
  float v38; // s7
  float v39; // s2
  float v40; // s11
  float v41; // s24
  float v42; // s15
  float v43; // s10
  float v44; // s12
  float v45; // s0
  float v46; // s3
  float v47; // s4
  unsigned int v48; // r10
  _BOOL4 v49; // r4
  float v50; // s4
  float v51; // s1
  float v52; // s10
  float v53; // s6
  float v54; // s14
  float v55; // s7
  float v56; // s9
  float v57; // s2
  float v58; // s16
  float v59; // s12
  float v60; // s28
  float v61; // s4
  float v62; // s3
  float v63; // s8
  float v64; // s11
  float v65; // s0
  float v66; // s1
  float v67; // s5
  float v68; // s10
  float v69; // s14
  float v70; // s12
  float v71; // s6
  float v72; // s24
  float v73; // s0
  float v74; // s4
  float v75; // s2
  float v76; // s6
  float v77; // s8
  float v78; // s6
  float v79; // s8
  float v80; // s10
  float v81; // s0
  float v82; // s2
  float v83; // s4
  float v84; // s6
  unsigned int v85; // r8
  float v86; // s4
  float v87; // s1
  float v88; // s10
  float v89; // s6
  float v90; // s7
  float v91; // s14
  float v92; // s9
  float v93; // s11
  float v94; // s2
  float v95; // s4
  float v96; // s8
  float v97; // s6
  float v98; // s3
  float v99; // s5
  float v100; // s13
  float v101; // s11
  float v102; // s15
  float v103; // s16
  float v104; // s20
  float v105; // s28
  float v106; // s24
  float v107; // s12
  float v108; // s9
  float v109; // s2
  float v110; // s11
  float v111; // s8
  float v112; // s1
  float v113; // s7
  float v114; // s18
  float v115; // s22
  float v116; // s14
  float v117; // s0
  float v118; // s10
  float v119; // s3
  int v120; // r6
  int v121; // r4
  int v122; // r7
  float v123; // s4
  float v124; // s1
  float v125; // s10
  float v126; // s6
  float v127; // s14
  float v128; // s7
  float v129; // s9
  float v130; // s2
  float v131; // s16
  float v132; // s28
  float v133; // s3
  float v134; // s8
  float v135; // s11
  float v136; // s15
  float v137; // s24
  float v138; // s20
  float v139; // s5
  float v140; // s16
  int v141; // r4
  float v142; // s0
  float v143; // s12
  float v144; // s4
  float v145; // s1
  float v146; // s10
  float v147; // s6
  float v148; // s7
  float v149; // s14
  float v150; // s11
  float v151; // s2
  float v152; // s9
  float v153; // s8
  float v154; // s3
  float v155; // s5
  int v156; // r6
  int v157; // r4
  int v158; // r7
  float v159; // s4
  float v160; // s3
  float v161; // s8
  float v162; // s6
  float v163; // s7
  float v164; // s12
  float v165; // s9
  float v166; // s15
  float v167; // s2
  float v168; // s20
  float v169; // s7
  float v170; // s10
  float v171; // s28
  float v172; // s5
  float v173; // s4
  float v174; // s14
  float v175; // s11
  float v176; // s16
  float v177; // s0
  float v178; // s8
  float v179; // s9
  float v180; // s14
  float v181; // s3
  float v182; // s11
  float v183; // s12
  float v184; // s10
  float v185; // s1
  float v186; // s10
  int v187; // r4
  int v188; // r5
  int v189; // r4
  unsigned int v190; // r6
  float v191; // s5
  float v192; // s14
  float v193; // s13
  float v194; // s8
  float v195; // s1
  float v196; // s3
  float v197; // s6
  float v198; // s18
  float v199; // s5
  float v200; // s12
  float v201; // s4
  float v202; // s9
  float v203; // s8
  float v204; // s13
  float v205; // s16
  float v206; // s1
  float v207; // s3
  float v208; // s0
  float v209; // s9
  float v210; // s7
  float v211; // s15
  float v212; // s6
  float v213; // s28
  float v214; // s24
  float v215; // s8
  float v216; // s10
  float v217; // s12
  float v218; // s4
  float v219; // s13
  float v220; // s1
  float v221; // s7
  float v222; // s2
  float v223; // s11
  float v224; // s24
  float v225; // s15
  float v226; // s10
  float v227; // s12
  float v228; // s0
  float v229; // s3
  float v230; // s4
  float v231; // s4
  float v232; // s6
  float v233; // s4
  float v234; // s6
  float v235; // s13
  float v236; // s11
  float v237; // s16
  float v238; // s15
  float v239; // s20
  float v240; // s28
  float v241; // s10
  float v242; // s1
  float v243; // s24
  float v244; // s26
  float v245; // s18
  float v246; // s20
  int v247; // r7
  int v248; // r4
  float v249; // s0
  float v250; // s4
  float v251; // s2
  float v252; // s14
  float v253; // s1
  float v254; // s10
  float v255; // s6
  float v256; // s8
  float v257; // s4
  float v258; // s2
  float v259; // s3
  float v260; // s13
  float v261; // s7
  float v262; // s12
  float v263; // s0
  float v264; // s14
  float v265; // s1
  float v266; // s2
  float v267; // s4
  float v268; // s14
  float v269; // s12
  float v270; // s1
  float v271; // s5
  float v272; // s10
  float v273; // s12
  int v274; // r4
  int v275; // r6
  int v276; // r7
  int v277; // r4
  int v278; // r4
  int v279; // r6
  int v280; // r7
  float v281; // s4
  float v282; // s2
  float v283; // s14
  float v284; // s9
  float v285; // s5
  float v286; // s11
  float v287; // s6
  float v288; // s26
  float v289; // s13
  float v290; // s1
  float v291; // s10
  float v292; // s14
  float v293; // s7
  float v294; // s12
  float v295; // s4
  float v296; // s5
  float v297; // s3
  float v298; // s2
  float v299; // s8
  float v300; // s6
  float v301; // s1
  float v302; // s14
  float v303; // s12
  float v304; // s0
  float v305; // s4
  float v306; // s2
  float v307; // s8
  float v308; // s2
  float v309; // s7
  float v310; // s14
  float v311; // s5
  float v312; // s11
  float v313; // s4
  float v314; // s2
  float v315; // s0
  float v316; // s4
  float v317; // s12
  float v318; // s14
  float v319; // s1
  float v320; // s5
  float v321; // s10
  float v322; // s12
  int v323; // r4
  int v324; // r4
  int v325; // r7
  int v326; // r6
  int v327; // r4
  float v328; // s4
  float v329; // s6
  float v330; // s12
  float v331; // s14
  float v332; // s15
  float v333; // s8
  float v334; // s11
  float v335; // s5
  float v336; // s30
  float v337; // s26
  float v338; // s6
  float v339; // s4
  float v340; // s3
  float v341; // s7
  float v342; // s1
  float v343; // s18
  float v344; // s10
  float v345; // s11
  float v346; // s28
  float v347; // s3
  float v348; // s5
  float v349; // s14
  float v350; // s7
  float v351; // s8
  float v352; // s13
  float v353; // s24
  float v354; // s9
  float v355; // s6
  float v356; // s0
  float v357; // s4
  float v358; // s6
  float v359; // s5
  float v360; // s14
  float v361; // s10
  float v362; // s4
  float v363; // s2
  float v364; // s6
  int v365; // r5
  int v366; // r6
  float v367; // s4
  float v368; // s1
  float v369; // s10
  float v370; // s6
  float v371; // s14
  float v372; // s7
  float v373; // s9
  float v374; // s2
  float v375; // s16
  float v376; // s28
  float v377; // s4
  float v378; // s3
  float v379; // s8
  float v380; // s11
  float v381; // s12
  float v382; // s1
  float v383; // s5
  float v384; // s14
  float v385; // s0
  float v386; // s10
  float v387; // s4
  float v388; // s1
  float v389; // s10
  float v390; // s6
  float v391; // s14
  float v392; // s7
  float v393; // s9
  float v394; // s2
  float v395; // s16
  float v396; // s12
  float v397; // s28
  float v398; // s4
  float v399; // s3
  float v400; // s8
  float v401; // s11
  float v402; // s0
  float v403; // s1
  float v404; // s5
  float v405; // s10
  float v406; // s14
  float v407; // s12
  float v408; // s6
  float v409; // s24
  int v410; // r5
  int v411; // r6
  float v412; // s4
  float v413; // s2
  float v414; // s5
  float v415; // s1
  float v416; // s7
  float v417; // s11
  float v418; // s15
  float v419; // s0
  float v420; // s2
  float v421; // s10
  float v422; // s8
  float v423; // s12
  float v424; // s14
  float v425; // s1
  float v426; // s3
  float v427; // s6
  int v428; // r0
  float v429; // s0
  float v430; // s6
  float v431; // s4
  float v432; // s2
  float v433; // s5
  float v434; // s14
  float v435; // s10
  float v436; // s12
  float v437; // s12
  float v438; // s3
  float v439; // s5
  float v440; // s7
  float v441; // s9
  float v442; // s14
  float v443; // s4
  float v444; // s0
  float v445; // s1
  float v446; // s3
  float v447; // s7
  float v448; // s13
  float v449; // s6
  float v450; // s14
  float v451; // s4
  float v452; // s8
  float v453; // s6
  float v454; // s5
  float v455; // s14
  float v456; // s10

  *a4 = 0;
  *a2 = 1.0;
  a2[1] = 0.0;
  a2[2] = 0.0;
  a2[4] = 0.0;
  a2[5] = 1.0;
  a2[6] = 0.0;
  a2[8] = 0.0;
  a2[9] = 0.0;
  a2[10] = 1.0;
  a2[12] = 0.0;
  a2[13] = 0.0;
  a2[14] = 0.0;
  v4 = *(_DWORD *)(result + 3028);
  v5 = *(_DWORD *)(result + 3024) & 0xF0000000;
  *a3 = -1;
  v6 = v4 & 7;
  v7 = (v5 >> 29) | (8 * v6);
  if ( !v7 )
  {
    result = v5 ^ 0x10000000 | v6;
    if ( !result )
    {
      *a4 = 1;
      *a3 = 0;
      result = 1036831949;
      a2[12] = 0.24;
      a2[13] = 0.1;
      a2[14] = 0.1;
      v8 = a2[8];
      v9 = a2[9];
      v10 = a2[10];
      v11 = a2[1];
      v12 = v10 * 0.99951;
      v13 = v10 * 0.031411;
      v14 = a2[2];
      v15 = a2[4];
      v16 = a2[6];
      v17 = (float)(v11 * 0.031411) - (float)(v9 * 0.99951);
      v18 = (float)(*a2 * 0.031411) - (float)(v8 * 0.99951);
      v19 = v8 * 0.031411;
      v20 = (float)(v14 * 0.031411) - v12;
      v21 = a2[5];
      v22 = v9 * 0.031411;
      v23 = (float)(*a2 * 0.99951) + v19;
      v24 = (float)(v14 * 0.99951) + v13;
      v25 = (float)(v21 * -0.5885) - (float)(v17 * -0.8085);
      v26 = (float)(v15 * -0.5885) - (float)(v18 * -0.8085);
      v27 = (float)(v11 * 0.99951) + v22;
      v28 = v15 * -0.8085;
      v29 = (float)(v16 * -0.5885) - (float)(v20 * -0.8085);
      v30 = v20 * -0.5885;
      v31 = v27 * 0.99281;
      v32 = (float)(v18 * -0.5885) + v28;
      v33 = (float)(v23 * 0.99281) - (float)(v26 * 0.11971);
      v34 = (float)(v17 * -0.5885) + (float)(v21 * -0.8085);
      v35 = v30 + (float)(v16 * -0.8085);
      v36 = v23 * 0.11971;
      v37 = v27 * 0.11971;
      v38 = (float)(v24 * 0.99281) - (float)(v29 * 0.11971);
      v39 = v31 - (float)(v25 * 0.11971);
      v40 = v33 * -0.19867;
      v41 = v33 * 0.98007;
      v42 = v34 * 0.98007;
      v43 = v34 * -0.19867;
      v44 = (float)(v26 * 0.99281) + v36;
      v45 = (float)(v29 * 0.99281) + (float)(v24 * 0.11971);
      v46 = (float)(v35 * 0.98007) - (float)(v38 * -0.19867);
      a2[4] = v44;
      a2[5] = (float)(v25 * 0.99281) + v37;
      v47 = (float)(v35 * -0.19867) + (float)(v38 * 0.98007);
      a2[6] = v45;
      *a2 = (float)(v32 * 0.98007) - v40;
      a2[1] = v42 - (float)(v39 * -0.19867);
      a2[2] = v46;
      a2[8] = (float)(v32 * -0.19867) + v41;
      a2[9] = v43 + (float)(v39 * 0.98007);
LABEL_4:
      a2[10] = v47;
      return result;
    }
    return result;
  }
  v48 = (v5 >> 28) | (16 * v6);
  v49 = v48 > 2;
  if ( v6 >> 28 )
    v49 = 0;
  if ( !v49 )
  {
    if ( v5 ^ 0x20000000 | v6 )
      return result;
    *a4 = 1;
    *a3 = 0;
    a2[12] = 0.21;
    a2[13] = 0.12;
    a2[14] = 0.14;
    result += 3080;
    v50 = a2[8];
    v51 = a2[9];
    v52 = a2[10];
    v53 = v50 * 0.99211;
    v54 = a2[2];
    v55 = a2[1];
    v56 = v50 * 0.12533;
    v57 = a2[4];
    v58 = a2[6];
    v59 = v52 * 0.12533;
    v60 = v54 * 0.99211;
    v61 = (float)(v54 * 0.12533) - (float)(v52 * 0.99211);
    v62 = (float)(v55 * 0.12533) - (float)(v51 * 0.99211);
    v63 = (float)(*a2 * 0.12533) - v53;
    v64 = a2[5];
    v65 = (float)(*a2 * 0.99211) + v56;
    v66 = (float)(v55 * 0.99211) + (float)(v51 * 0.12533);
    v67 = (float)(v61 * 0.5403) + (float)(v58 * 0.84147);
    v68 = (float)(v62 * 0.5403) + (float)(v64 * 0.84147);
    v69 = (float)(v63 * 0.5403) + (float)(v57 * 0.84147);
    v70 = v60 + v59;
    v71 = v65 * -0.19867;
    v72 = v65 * -0.98007;
    v73 = (float)(v57 * 0.5403) - (float)(v63 * 0.84147);
    v74 = (float)(v58 * 0.5403) - (float)(v61 * 0.84147);
    v75 = (float)(v64 * 0.5403) - (float)(v62 * 0.84147);
    a2[4] = v73;
    a2[5] = v75;
    a2[6] = v74;
    *a2 = (float)(v69 * -0.98007) - v71;
    a2[1] = (float)(v68 * -0.98007) - (float)(v66 * -0.19867);
    a2[2] = (float)(v67 * -0.98007) - (float)(v70 * -0.19867);
    a2[8] = (float)(v69 * -0.19867) + v72;
    a2[9] = (float)(v68 * -0.19867) + (float)(v66 * -0.98007);
    a2[10] = (float)(v67 * -0.19867) + (float)(v70 * -0.98007);
    v76 = (float)*(int *)result * 0.01;
    v77 = -0.3;
LABEL_10:
    v78 = v76 + v77;
    v79 = 0.12;
    v80 = 0.14;
    v81 = v73 * v78;
    v82 = v75 * v78;
    v83 = v78 * v74;
    v84 = 0.21;
    goto LABEL_11;
  }
  v85 = (v5 >> 30) | (4 * v6);
  if ( !(v85 | (v6 >> 30)) )
  {
    result = v5 ^ 0x30000000 | v6;
    if ( result )
      return result;
    result = 1025758986;
    *a4 = 7;
    *a3 = 0;
    a2[12] = 0.04;
    a2[13] = 0.25;
    a2[14] = 0.15;
    v86 = a2[8];
    v87 = a2[9];
    v88 = a2[10];
    v89 = v86 * 0.15643;
    v90 = a2[1];
    v91 = a2[2];
    v92 = v86 * 0.98769;
    v93 = *a2;
    v94 = a2[4];
    v95 = (float)(v91 * 0.98769) - (float)(v88 * 0.15643);
    v96 = (float)(*a2 * 0.98769) - v89;
    v97 = -0.59847;
    v98 = (float)(v90 * 0.98769) - (float)(v87 * 0.15643);
    v99 = -0.80114;
LABEL_15:
    v100 = v93 * 0.15643;
    v101 = a2[5];
    v102 = v94 * v97;
    v103 = a2[6];
    v104 = v96 * v99;
    v105 = v91 * 0.15643;
    v106 = v101 * v97;
    v107 = v100 + v92;
    v108 = v94 * v99;
    v109 = v101 * v99;
    v110 = v96 * v97;
    v111 = -0.049979;
    v112 = (float)(v90 * 0.15643) + (float)(v87 * 0.98769);
    v113 = v98 * v97;
    v114 = v103 * v97;
    v115 = v95 * v99;
    v116 = v104 + v102;
    v117 = (float)(v98 * v99) + v106;
    v118 = v105 + (float)(v88 * 0.98769);
    v119 = v103 * v99;
LABEL_25:
    v139 = v115 + v114;
    v140 = 0.99875;
LABEL_66:
    v246 = v118 * v111;
    v186 = (float)(v139 * v111) + (float)(v118 * v140);
    a2[4] = v108 - v110;
    a2[5] = v109 - v113;
    a2[6] = v119 - (float)(v95 * v97);
    *a2 = (float)(v116 * v140) - (float)(v107 * v111);
    a2[1] = (float)(v117 * v140) - (float)(v112 * v111);
    a2[2] = (float)(v139 * v140) - v246;
    a2[8] = (float)(v116 * v111) + (float)(v107 * v140);
    a2[9] = (float)(v117 * v111) + (float)(v112 * v140);
LABEL_67:
    a2[10] = v186;
    return result;
  }
  v120 = 1;
  v121 = 0;
  if ( !(v6 >> 28) )
    v120 = v6 >> 28;
  v122 = 1;
  if ( v48 > 4 )
    v121 = 1;
  if ( v6 >> 28 )
    v121 = v120;
  if ( !v121 )
  {
    result = v5 ^ 0x40000000 | v6;
    if ( result )
      return result;
    result = -1121724662;
    *a4 = 8;
    *a3 = 0;
    a2[12] = -0.04;
    a2[13] = 0.25;
    a2[14] = 0.15;
    v123 = a2[8];
    v124 = a2[9];
    v125 = a2[10];
    v126 = v123 * 0.15643;
    v127 = a2[2];
    v128 = a2[1];
    v129 = v123 * -0.98769;
    v130 = a2[4];
    v131 = a2[6];
    v132 = v127 * 0.15643;
    v95 = (float)(v127 * -0.98769) - (float)(v125 * 0.15643);
    v133 = (float)(v128 * -0.98769) - (float)(v124 * 0.15643);
    v134 = (float)(*a2 * -0.98769) - v126;
    v97 = -0.59847;
    v135 = a2[5];
    v136 = v130 * -0.59847;
    v137 = v135 * -0.59847;
    v112 = (float)(v128 * 0.15643) + (float)(v124 * -0.98769);
    v114 = v131 * -0.59847;
    v138 = v134 * -0.80114;
    v107 = (float)(*a2 * 0.15643) + v129;
    v108 = v130 * -0.80114;
    v109 = v135 * -0.80114;
    v113 = v133 * -0.59847;
    v110 = v134 * -0.59847;
    v111 = 0.049979;
    v115 = v95 * -0.80114;
    v116 = v138 + v136;
    v117 = (float)(v133 * -0.80114) + v137;
    v118 = v132 + (float)(v125 * -0.98769);
    v119 = v131 * -0.80114;
    goto LABEL_25;
  }
  v141 = 0;
  if ( !(v6 >> 29) )
    v122 = v6 >> 29;
  if ( v7 > 2 )
    v141 = 1;
  if ( v6 >> 29 )
    v141 = v122;
  if ( !v141 )
  {
    result = v5 ^ 0x50000000 | v6;
    if ( result )
      return result;
    v142 = 0.99211;
    *a4 = 4;
    result = 0;
    *a3 = 0;
    v143 = 0.12533;
    a2[12] = -0.21;
    a2[13] = 0.15;
    a2[14] = 0.0;
    v144 = a2[8];
    v145 = a2[9];
    v146 = a2[10];
    v147 = v144 * 0.99211;
    v148 = a2[1];
    v149 = a2[2];
    v150 = *a2;
    v151 = a2[4];
    v152 = v144 * 0.12533;
    v95 = (float)(v149 * 0.12533) - (float)(v146 * 0.99211);
    v153 = (float)(*a2 * 0.12533) - v147;
    v97 = -0.59847;
    v154 = (float)(v148 * 0.12533) - (float)(v145 * 0.99211);
    v155 = -0.80114;
LABEL_65:
    v235 = v150 * v142;
    v236 = a2[5];
    v237 = a2[6];
    v238 = v151 * v97;
    v239 = v153 * v155;
    v240 = v149 * v142;
    v241 = v146 * v143;
    v242 = v145 * v143;
    v243 = v236 * v97;
    v244 = v154 * v155;
    v245 = v237 * v97;
    v107 = v235 + v152;
    v108 = v151 * v155;
    v112 = (float)(v148 * v142) + v242;
    v109 = v236 * v155;
    v113 = v154 * v97;
    v119 = v237 * v155;
    v140 = 0.98007;
    v110 = v153 * v97;
    v111 = -0.19867;
    v116 = v239 + v238;
    v117 = v244 + v243;
    v118 = v240 + v241;
    v139 = (float)(v95 * v155) + v245;
    goto LABEL_66;
  }
  v156 = 1;
  v157 = 0;
  if ( !(v6 >> 28) )
    v156 = v6 >> 28;
  v158 = 1;
  if ( v48 > 6 )
    v157 = 1;
  if ( v6 >> 28 )
    v157 = v156;
  if ( !v157 )
  {
    result = v5 ^ 0x60000000 | v6;
    if ( result )
      return result;
    result = -1119040307;
    *a4 = 4;
    *a3 = 0;
    a2[12] = -0.05;
    a2[13] = 0.03;
    a2[14] = -0.19;
    v159 = a2[8];
    v160 = a2[9];
    v161 = a2[10];
    v162 = v159 * 0.15643;
    v163 = a2[1];
    v164 = a2[2];
    v165 = v159 * 0.98769;
    v166 = v163 * 0.98769;
    v167 = a2[4];
    v168 = v163 * 0.15643;
    v169 = a2[6];
    v170 = v161 * 0.98769;
    v171 = v164 * 0.15643;
    v172 = v166 - (float)(v160 * 0.15643);
    v173 = (float)(v164 * 0.98769) - (float)(v161 * 0.15643);
    v174 = (float)(*a2 * 0.98769) - v162;
    v175 = a2[5];
    v176 = v174 * 0.4536;
    v177 = (float)(*a2 * 0.15643) + v165;
    v178 = v168 + (float)(v160 * 0.98769);
    v179 = v174 * 0.89121;
    v180 = v175 * 0.4536;
    v181 = (float)(v172 * 0.4536) + (float)(v175 * 0.89121);
    v182 = (float)(v173 * 0.4536) + (float)(v169 * 0.89121);
    v183 = v176 + (float)(v167 * 0.89121);
    v184 = v171 + v170;
    v185 = (float)-v182 - (float)(v184 * -0.000000087423);
    a2[4] = (float)(v167 * 0.4536) - v179;
    a2[5] = v180 - (float)(v172 * 0.89121);
    v186 = (float)(v182 * -0.000000087423) - v184;
    a2[6] = (float)(v169 * 0.4536) - (float)(v173 * 0.89121);
    *a2 = (float)-v183 - (float)(v177 * -0.000000087423);
    a2[1] = (float)-v181 - (float)(v178 * -0.000000087423);
    a2[2] = v185;
    a2[8] = (float)(v183 * -0.000000087423) - v177;
    a2[9] = (float)(v181 * -0.000000087423) - v178;
    goto LABEL_67;
  }
  v187 = 0;
  if ( !(v6 >> 29) )
    v158 = v6 >> 29;
  if ( v7 > 0x10 )
    v187 = 1;
  if ( v6 >> 29 )
    v187 = v158;
  if ( v187 )
  {
    result = v5 ^ 0x20000000 | v6 ^ 2;
    if ( result )
      return result;
    result = 1028443341;
    *a4 = 2;
    *a3 = 0;
    v142 = -0.80902;
    a2[12] = 0.05;
    a2[13] = 0.19;
    a2[14] = 0.24;
    v231 = a2[8];
    v145 = a2[9];
    v146 = a2[10];
    v232 = v231 * -0.80902;
    v143 = -0.58779;
    v148 = a2[1];
    v149 = a2[2];
    v152 = v231 * -0.58779;
    v150 = *a2;
    v151 = a2[4];
    v95 = (float)(v149 * -0.58779) - (float)(v146 * -0.80902);
    v153 = (float)(*a2 * -0.58779) - v232;
    v97 = 0.97385;
    v154 = (float)(v148 * -0.58779) - (float)(v145 * -0.80902);
    v155 = -0.2272;
    goto LABEL_65;
  }
  v188 = 1;
  v189 = 0;
  if ( !(v6 >> 28) )
    v188 = v6 >> 28;
  if ( v48 > 0x20 )
    v189 = 1;
  if ( v6 >> 28 )
    v189 = v188;
  if ( v189 )
  {
    result = v5 ^ 0x10000000 | v6 ^ 2;
    if ( result )
      return result;
    v142 = -0.99211;
    *a4 = 1;
    *a3 = 0;
    result = 1047233823;
    a2[12] = 0.23;
    a2[13] = 0.15;
    a2[14] = 0.23;
    v233 = a2[8];
    v145 = a2[9];
    v146 = a2[10];
    v234 = v233 * -0.99211;
    v143 = 0.12533;
    v148 = a2[1];
    v149 = a2[2];
    v152 = v233 * 0.12533;
    v150 = *a2;
    v151 = a2[4];
    v95 = (float)(v149 * 0.12533) - (float)(v146 * -0.99211);
    v153 = (float)(*a2 * 0.12533) - v234;
    v97 = 0.99749;
    v154 = (float)(v148 * 0.12533) - (float)(v145 * -0.99211);
    v155 = 0.070737;
    goto LABEL_65;
  }
  v190 = (v5 >> 31) | (2 * v6);
  if ( !(v190 | (v6 >> 31)) )
  {
    result = v5 ^ 0x70000000 | v6;
    if ( result )
      return result;
    *a4 = 4;
    result = 0;
    *a3 = 0;
    a2[12] = -0.23;
    a2[13] = 0.05;
    a2[14] = 0.0;
    v191 = a2[10];
    v192 = a2[1];
    v193 = v191 * 0.99211;
    v194 = a2[8];
    v195 = a2[9];
    v196 = a2[2];
    v197 = a2[4];
    v198 = v191 * 0.12533;
    v199 = a2[6];
    v200 = (float)(*a2 * 0.12533) - (float)(v194 * 0.99211);
    v201 = (float)(v192 * 0.12533) - (float)(v195 * 0.99211);
    v202 = v194 * 0.12533;
    v203 = (float)(v196 * 0.12533) - v193;
    v204 = a2[5];
    v205 = v195 * 0.12533;
    v206 = (float)(*a2 * 0.99211) + v202;
    v207 = (float)(v196 * 0.99211) + v198;
    v208 = (float)(v200 * 0.87758) + (float)(v197 * 0.47943);
    v209 = (float)(v201 * 0.87758) + (float)(v204 * 0.47943);
    v210 = (float)(v192 * 0.99211) + v205;
    v211 = v197 * 0.87758;
    v212 = (float)(v203 * 0.87758) + (float)(v199 * 0.47943);
    v213 = v203 * 0.47943;
    v214 = v210 * 0.99875;
    v215 = v211 - (float)(v200 * 0.47943);
    v216 = (float)(v208 * -0.049979) + (float)(v206 * 0.99875);
    v217 = (float)(v204 * 0.87758) - (float)(v201 * 0.47943);
    v218 = (float)(v199 * 0.87758) - v213;
    v219 = v206 * -0.049979;
    v220 = v210 * -0.049979;
    v221 = (float)(v212 * -0.049979) + (float)(v207 * 0.99875);
    v222 = (float)(v209 * -0.049979) + v214;
    v223 = v216 * 0.98007;
    v224 = v216 * 0.19867;
    v225 = v217 * 0.19867;
    v226 = v217 * 0.98007;
    v227 = (float)(v208 * 0.99875) - v219;
    v228 = (float)(v212 * 0.99875) - (float)(v207 * -0.049979);
    v229 = (float)(v221 * 0.98007) - (float)(v218 * 0.19867);
    *a2 = v227;
    a2[1] = (float)(v209 * 0.99875) - v220;
    v230 = (float)(v221 * 0.19867) + (float)(v218 * 0.98007);
    a2[2] = v228;
    a2[8] = v223 - (float)(v215 * 0.19867);
    a2[9] = (float)(v222 * 0.98007) - v225;
    a2[10] = v229;
    a2[4] = (float)(v215 * 0.98007) + v224;
    a2[5] = v226 + (float)(v222 * 0.19867);
    goto LABEL_81;
  }
  v247 = 1;
  if ( v190 > 2 )
  {
    result = v5 ^ 0x80000000 | v6 ^ 1;
    if ( result )
      return result;
    result = -1116355953;
    *a4 = 0;
    *a3 = 8;
    a2[12] = -0.06;
    a2[13] = 0.18;
    a2[14] = -0.2;
    v257 = a2[1];
    v258 = a2[2];
    v259 = a2[8];
    v260 = v258 * -0.98769;
    v261 = a2[9];
    v262 = a2[10];
    v263 = (float)(v257 * -0.98769) - (float)(v261 * 0.15643);
    v264 = (float)(v257 * 0.15643) + (float)(v261 * -0.98769);
    v265 = (float)(v258 * 0.15643) + (float)(v262 * -0.98769);
    v266 = (float)(*a2 * -0.98769) - (float)(v259 * 0.15643);
    v267 = v260 - (float)(v262 * 0.15643);
    a2[8] = (float)(*a2 * 0.15643) + (float)(v259 * -0.98769);
    a2[9] = v264;
    a2[10] = v265;
    v268 = a2[5];
    v269 = a2[4];
    v270 = a2[6];
    v271 = v269 * -0.000000043711;
    v272 = (float)(v266 * -0.000000043711) + v269;
    v273 = (float)(v267 * -0.000000043711) + v270;
    v230 = (float)(v270 * -0.000000043711) - v267;
    *a2 = v272;
    a2[1] = (float)(v263 * -0.000000043711) + v268;
    a2[2] = v273;
    a2[4] = v271 - v266;
    a2[5] = (float)(v268 * -0.000000043711) - v263;
LABEL_81:
    a2[6] = v230;
    return result;
  }
  v248 = 0;
  if ( !(v6 >> 28) )
    v247 = v6 >> 28;
  if ( v48 > 8 )
    v248 = 1;
  if ( v6 >> 28 )
    v248 = v247;
  if ( !v248 )
  {
    result = v5 ^ 0x80000000 | v6;
    if ( result )
      return result;
    result = -1119040307;
    *a4 = 5;
    *a3 = 8;
    v249 = 0.36812;
    a2[12] = -0.05;
    a2[13] = 0.02;
    a2[14] = -0.17;
    v250 = a2[1];
    v251 = a2[2];
    v252 = *a2;
    v253 = a2[4];
    v254 = a2[5];
    v255 = a2[6];
    v256 = 0.92978;
    goto LABEL_161;
  }
  v274 = 1;
  v275 = 0;
  if ( !(v6 >> 28) )
    v274 = v6 >> 28;
  v276 = 1;
  if ( v48 > 0x16 )
    v275 = 1;
  if ( v6 >> 28 )
    v275 = v274;
  if ( v275 )
  {
    result = v5 ^ 0x70000000 | v6 ^ 1;
    if ( !result )
    {
      result = 5;
      *a4 = 5;
      *a3 = 8;
      v299 = a2[1];
      v300 = a2[2];
      v301 = a2[4];
      v302 = a2[5];
      v303 = a2[6];
      v304 = (float)(v301 * 0.84433) - (float)(*a2 * 0.53583);
      v305 = (float)(v302 * 0.84433) - (float)(v299 * 0.53583);
      v306 = (float)(v303 * 0.84433) - (float)(v300 * 0.53583);
      *a2 = (float)(*a2 * 0.84433) + (float)(v301 * 0.53583);
      a2[1] = (float)(v299 * 0.84433) + (float)(v302 * 0.53583);
      a2[2] = (float)(v300 * 0.84433) + (float)(v303 * 0.53583);
      a2[4] = v304;
      a2[5] = v305;
      a2[6] = v306;
      a2[12] = -0.19 - (float)(v304 * 0.67);
      a2[13] = 0.29 - (float)(v305 * 0.67);
      a2[14] = -0.17 - (float)(v306 * 0.67);
    }
    return result;
  }
  v277 = 0;
  if ( !(v6 >> 29) )
    v276 = v6 >> 29;
  if ( v7 > 0xA )
    v277 = 1;
  if ( v6 >> 29 )
    v277 = v276;
  if ( !v277 )
  {
    v278 = 1;
    v279 = 0;
    if ( !(v6 >> 29) )
      v278 = v6 >> 29;
    v280 = 1;
    if ( v7 > 4 )
      v279 = 1;
    if ( v6 >> 29 )
      v279 = v278;
    if ( !v279 )
    {
      result = v5 ^ 0x90000000 | v6;
      if ( !result )
      {
        result = -1110651699;
        *a4 = 9;
        *a3 = 4;
        a2[12] = -0.1;
        a2[13] = 0.0;
        a2[14] = 0.05;
        v281 = a2[1];
        v282 = a2[2];
        v283 = a2[8];
        v284 = a2[9];
        v285 = a2[10];
        v286 = v283 * -0.000000043711;
        v287 = a2[4];
        v288 = v285 * -0.000000043711;
        v289 = a2[6];
        v290 = (float)(v281 * -0.000000043711) + v284;
        v291 = (float)(*a2 * -0.000000043711) + v283;
        v292 = (float)(v282 * -0.000000043711) + v285;
        v293 = a2[5];
        v294 = v286 - *a2;
        v295 = (float)(v284 * -0.000000043711) - v281;
        v296 = (float)(v291 * 0.58779) + (float)(v287 * 0.80902);
        v297 = (float)(v292 * 0.58779) + (float)(v289 * 0.80902);
        v298 = v288 - v282;
        a2[4] = (float)(v287 * 0.58779) - (float)(v291 * 0.80902);
        a2[5] = (float)(v293 * 0.58779) - (float)(v290 * 0.80902);
        a2[6] = (float)(v289 * 0.58779) - (float)(v292 * 0.80902);
        *a2 = (float)(v296 * 0.995) - (float)(v294 * -0.099833);
        a2[1] = (float)((float)((float)(v290 * 0.58779) + (float)(v293 * 0.80902)) * 0.995) - (float)(v295 * -0.099833);
        a2[2] = (float)(v297 * 0.995) - (float)(v298 * -0.099833);
        a2[8] = (float)(v296 * -0.099833) + (float)(v294 * 0.995);
        a2[9] = (float)((float)((float)(v290 * 0.58779) + (float)(v293 * 0.80902)) * -0.099833) + (float)(v295 * 0.995);
        a2[10] = (float)(v297 * -0.099833) + (float)(v298 * 0.995);
      }
      return result;
    }
    v323 = 0;
    if ( !(v6 >> 28) )
      v280 = v6 >> 28;
    if ( v48 > 0x14 )
      v323 = 1;
    if ( v6 >> 28 )
      v323 = v280;
    if ( v323 )
    {
      if ( v5 ^ 0x50000000 | v6 ^ 1 )
        return result;
      *a4 = 6;
      *a3 = 8;
      a2[12] = 0.19;
      a2[13] = 0.34;
      a2[14] = -0.155;
      result += 3080;
      v330 = a2[1];
      v331 = a2[6];
      v332 = a2[5];
      v333 = a2[2];
      v334 = a2[4];
      v335 = a2[9];
      v336 = v331 * 0.84433;
      v337 = v335 * 0.98769;
      v338 = (float)(*a2 * 0.84433) + (float)(v334 * -0.53583);
      v339 = (float)(v333 * 0.84433) + (float)(v331 * -0.53583);
      v340 = a2[8];
      v341 = (float)(v330 * 0.84433) + (float)(v332 * -0.53583);
      v342 = a2[10];
      v343 = v340 * 0.98769;
      v344 = (float)(v334 * 0.84433) - (float)(*a2 * -0.53583);
      v345 = v340 * 0.15643;
      v346 = v341 * 0.15643;
      v347 = v335 * 0.15643;
      v348 = v341 * 0.98769;
      v349 = (float)(v332 * 0.84433) - (float)(v330 * -0.53583);
      v350 = (float)(v339 * 0.15643) - (float)(v342 * 0.98769);
      v351 = v336 - (float)(v333 * -0.53583);
      v352 = (float)((float)(v338 * 0.15643) - v343) * 0.995;
      v353 = (float)((float)(v338 * 0.15643) - v343) * 0.099833;
      v354 = (float)(v346 - v337) * 0.099833;
      a2[8] = (float)(v338 * 0.98769) + v345;
      v355 = (float)(v339 * 0.98769) + (float)(v342 * 0.15643);
      v356 = (float)(v344 * 0.995) - v353;
      v357 = (float)(v351 * 0.995) - (float)(v350 * 0.099833);
      a2[9] = v348 + v347;
      a2[10] = v355;
      *a2 = v352 + (float)(v344 * 0.099833);
      a2[1] = (float)((float)(v346 - v337) * 0.995) + (float)(v349 * 0.099833);
      a2[2] = (float)(v350 * 0.995) + (float)(v351 * 0.099833);
      a2[4] = v356;
      a2[5] = (float)(v349 * 0.995) - v354;
      a2[6] = v357;
      v79 = 0.34;
      v358 = (float)((float)*(int *)result * 0.01) + 0.5;
      v80 = -0.155;
      v81 = v356 * v358;
      v82 = (float)((float)(v349 * 0.995) - v354) * v358;
      v83 = v358 * v357;
      v84 = 0.19;
    }
    else
    {
      v324 = 1;
      v325 = 0;
      if ( !(v6 >> 30) )
        v324 = v6 >> 30;
      v326 = 1;
      if ( v85 > 4 )
        v325 = 1;
      if ( v6 >> 30 )
        v325 = v324;
      if ( v325 )
      {
        result = v5 ^ 0x40000000 | v6 ^ 1;
        if ( !result )
        {
          *a4 = 3;
          *a3 = 0;
          result = -1110651699;
          a2[12] = 0.18;
          a2[13] = -0.1;
          a2[14] = -0.1;
          v359 = a2[8];
          v360 = a2[9];
          v361 = a2[10];
          v362 = a2[1];
          v363 = a2[2];
          v364 = (float)(*a2 * 0.80902) + (float)(v359 * -0.58779);
          *a2 = (float)(*a2 * -0.58779) - (float)(v359 * 0.80902);
          a2[1] = (float)(v362 * -0.58779) - (float)(v360 * 0.80902);
          a2[2] = (float)(v363 * -0.58779) - (float)(v361 * 0.80902);
          a2[8] = v364;
          a2[9] = (float)(v362 * 0.80902) + (float)(v360 * -0.58779);
          a2[10] = (float)(v363 * 0.80902) + (float)(v361 * -0.58779);
        }
        return result;
      }
      v327 = 0;
      if ( !(v6 >> 28) )
        v326 = v6 >> 28;
      if ( v48 > 0xA )
        v327 = 1;
      if ( v6 >> 28 )
        v327 = v326;
      if ( !v327 )
      {
        result = v5 ^ 0xA0000000 | v6;
        if ( result )
          return result;
        result = -1114678231;
        *a4 = 7;
        *a3 = 0;
        a2[12] = -0.07;
        a2[13] = 0.25;
        a2[14] = 0.15;
        v328 = a2[8];
        v87 = a2[9];
        v88 = a2[10];
        v329 = v328 * 0.15643;
        v90 = a2[1];
        v91 = a2[2];
        v92 = v328 * 0.98769;
        v93 = *a2;
        v94 = a2[4];
        v95 = (float)(v91 * 0.98769) - (float)(v88 * 0.15643);
        v96 = (float)(*a2 * 0.98769) - v329;
        v97 = -0.99749;
        v98 = (float)(v90 * 0.98769) - (float)(v87 * 0.15643);
        v99 = 0.070737;
        goto LABEL_15;
      }
      v365 = 1;
      v366 = 0;
      if ( !(v6 >> 30) )
        v365 = v6 >> 30;
      if ( v85 > 2 )
        v366 = 1;
      if ( v6 >> 30 )
        v366 = v365;
      if ( !v366 )
      {
        result = v5 ^ 0xB0000000 | v6;
        if ( !result )
        {
          result = 1048911544;
          *a4 = 10;
          *a3 = 0;
          a2[12] = 0.26;
          a2[13] = 0.03;
          a2[14] = -0.1;
          v367 = a2[8];
          v368 = a2[9];
          v369 = a2[10];
          v370 = v367 * -0.30902;
          v371 = a2[2];
          v372 = a2[1];
          v373 = v367 * 0.95106;
          v374 = a2[4];
          v375 = a2[6];
          v376 = v371 * -0.30902;
          v377 = (float)(v371 * 0.95106) + (float)(v369 * -0.30902);
          v378 = (float)(v372 * 0.95106) + (float)(v368 * -0.30902);
          v379 = (float)(*a2 * 0.95106) + v370;
          v380 = a2[5];
          v381 = (float)(*a2 * -0.30902) - v373;
          v382 = (float)(v372 * -0.30902) - (float)(v368 * 0.95106);
          v383 = (float)(v377 * -0.2474) + (float)(v375 * 0.96891);
          v384 = (float)(v374 * 0.96891) + (float)(v379 * -0.2474);
          v385 = (float)(v380 * 0.96891) + (float)(v378 * -0.2474);
          v386 = v376 - (float)(v369 * 0.95106);
          a2[8] = (float)(v379 * 0.96891) - (float)(v374 * -0.2474);
          a2[9] = (float)(v378 * 0.96891) - (float)(v380 * -0.2474);
          a2[10] = (float)(v377 * 0.96891) - (float)(v375 * -0.2474);
          *a2 = (float)(v381 * 0.66131) + (float)(v384 * -0.75011);
          a2[1] = (float)(v382 * 0.66131) + (float)(v385 * -0.75011);
          a2[2] = (float)(v383 * -0.75011) + (float)(v386 * 0.66131);
          a2[4] = (float)(v384 * 0.66131) - (float)(v381 * -0.75011);
          a2[5] = (float)(v385 * 0.66131) - (float)(v382 * -0.75011);
          a2[6] = (float)(v383 * 0.66131) - (float)(v386 * -0.75011);
        }
        return result;
      }
      if ( !v6 )
      {
        if ( v5 != 0xC0000000 )
          return result;
        *a4 = 1;
        *a3 = 0;
        a2[12] = 0.21;
        a2[13] = 0.12;
        a2[14] = 0.14;
        result += 3080;
        v387 = a2[8];
        v388 = a2[9];
        v389 = a2[10];
        v390 = v387 * 0.99211;
        v391 = a2[2];
        v392 = a2[1];
        v393 = v387 * 0.12533;
        v394 = a2[4];
        v395 = a2[6];
        v396 = v389 * 0.12533;
        v397 = v391 * 0.99211;
        v398 = (float)(v391 * 0.12533) - (float)(v389 * 0.99211);
        v399 = (float)(v392 * 0.12533) - (float)(v388 * 0.99211);
        v400 = (float)(*a2 * 0.12533) - v390;
        v401 = a2[5];
        v402 = (float)(*a2 * 0.99211) + v393;
        v403 = (float)(v392 * 0.99211) + (float)(v388 * 0.12533);
        v404 = (float)(v398 * 0.5403) + (float)(v395 * 0.84147);
        v405 = (float)(v399 * 0.5403) + (float)(v401 * 0.84147);
        v406 = (float)(v400 * 0.5403) + (float)(v394 * 0.84147);
        v407 = v397 + v396;
        v408 = v402 * -0.19867;
        v409 = v402 * -0.98007;
        v73 = (float)(v394 * 0.5403) - (float)(v400 * 0.84147);
        v74 = (float)(v395 * 0.5403) - (float)(v398 * 0.84147);
        v75 = (float)(v401 * 0.5403) - (float)(v399 * 0.84147);
        a2[4] = v73;
        a2[5] = v75;
        a2[6] = v74;
        *a2 = (float)(v406 * -0.98007) - v408;
        a2[1] = (float)(v405 * -0.98007) - (float)(v403 * -0.19867);
        a2[2] = (float)(v404 * -0.98007) - (float)(v407 * -0.19867);
        a2[8] = (float)(v406 * -0.19867) + v409;
        a2[9] = (float)(v405 * -0.19867) + (float)(v403 * -0.98007);
        a2[10] = (float)(v404 * -0.19867) + (float)(v407 * -0.98007);
        v76 = (float)*(int *)result * 0.01;
        v77 = -0.1;
        goto LABEL_10;
      }
      v410 = 1;
      v411 = 0;
      if ( !(v6 >> 28) )
        v410 = v6 >> 28;
      if ( v48 > 0x10 )
        v411 = 1;
      if ( v6 >> 28 )
        v411 = v410;
      if ( v411 )
      {
        v428 = v6 ^ 1;
        if ( v5 ^ 0x10000000 | v6 ^ 1 )
        {
          if ( v5 ^ 0x20000000 | v428 )
          {
            result = v5 ^ 0x30000000 | v428;
            if ( result )
              return result;
            result = -1100920914;
            *a4 = 0;
            *a3 = 8;
            v429 = -1.0;
            a2[12] = -0.22;
            a2[13] = -0.06;
            a2[14] = -0.2;
            v430 = *a2;
            v431 = a2[1];
            v432 = a2[2];
            v433 = a2[8];
            v434 = a2[9];
            v435 = a2[10];
            v436 = 0.0031415;
          }
          else
          {
            result = -1102934180;
            *a4 = 0;
            *a3 = 8;
            v429 = -0.98769;
            a2[12] = -0.19;
            a2[13] = 0.04;
            a2[14] = -0.18;
            v430 = *a2;
            v431 = a2[1];
            v432 = a2[2];
            v433 = a2[8];
            v434 = a2[9];
            v435 = a2[10];
            v436 = -0.15643;
          }
          v445 = v430 * v436;
          v446 = v434 * v429;
          v447 = v431 * v436;
          v448 = v430 * v429;
          v449 = v434 * v436;
          v450 = v431 * v429;
          v451 = v448 - (float)(v433 * v436);
          v452 = v450 - v449;
          v453 = (float)(v432 * v429) - (float)(v435 * v436);
          a2[8] = v445 + (float)(v433 * v429);
          a2[9] = v447 + v446;
          a2[10] = (float)(v432 * v436) + (float)(v435 * v429);
          v454 = a2[4];
          v455 = a2[5];
          v456 = a2[6];
          v444 = (float)(v456 * 0.45399) - (float)(v453 * 0.89101);
          *a2 = (float)(v451 * 0.45399) + (float)(v454 * 0.89101);
          a2[1] = (float)(v452 * 0.45399) + (float)(v455 * 0.89101);
          a2[2] = (float)(v453 * 0.45399) + (float)(v456 * 0.89101);
          a2[4] = (float)(v454 * 0.45399) - (float)(v451 * 0.89101);
          a2[5] = (float)(v455 * 0.45399) - (float)(v452 * 0.89101);
LABEL_165:
          a2[6] = v444;
          return result;
        }
        result = -1102934180;
        *a4 = 5;
        *a3 = 8;
        v249 = -0.53583;
        a2[12] = -0.19;
        a2[13] = 0.29;
        a2[14] = -0.17;
        v250 = a2[1];
        v251 = a2[2];
        v252 = *a2;
        v253 = a2[4];
        v254 = a2[5];
        v255 = a2[6];
        v256 = -0.84433;
LABEL_161:
        v437 = v253 * v249;
        v438 = v252 * v256;
        v439 = v254 * v249;
        v440 = v250 * v256;
        v441 = v255 * v249;
        v442 = v252 * v249;
        v443 = v250 * v249;
        v444 = (float)(v255 * v256) - (float)(v251 * v249);
        *a2 = v438 + v437;
        a2[1] = v440 + v439;
        a2[2] = (float)(v251 * v256) + v441;
        a2[4] = (float)(v253 * v256) - v442;
        a2[5] = (float)(v254 * v256) - v443;
        goto LABEL_165;
      }
      if ( v5 | v6 ^ 1 )
        return result;
      *a4 = 5;
      *a3 = 8;
      a2[12] = -0.19;
      a2[13] = 0.29;
      a2[14] = -0.17;
      result += 3080;
      v412 = a2[1];
      v413 = a2[2];
      v414 = v413 * 0.53583;
      v415 = a2[4];
      v416 = a2[5];
      v417 = a2[6];
      v418 = v413 * 0.84433;
      v419 = (float)(v415 * 0.84433) - (float)(*a2 * 0.53583);
      v420 = (float)(v416 * 0.84433) - (float)(v412 * 0.53583);
      v421 = (float)(v412 * 0.84433) + (float)(v416 * 0.53583);
      v422 = (float)(*a2 * 0.84433) + (float)(v415 * 0.53583);
      v423 = v418 + (float)(v417 * 0.53583);
      a2[4] = v419;
      a2[5] = v420;
      a2[6] = (float)(v417 * 0.84433) - v414;
      v424 = a2[8];
      v425 = a2[9];
      v426 = a2[10];
      *a2 = (float)-v422 - (float)(v424 * -0.000000087423);
      a2[1] = (float)-v421 - (float)(v425 * -0.000000087423);
      a2[2] = (float)-v423 - (float)(v426 * -0.000000087423);
      a2[8] = (float)(v422 * -0.000000087423) - v424;
      a2[9] = (float)(v421 * -0.000000087423) - v425;
      a2[10] = (float)(v423 * -0.000000087423) - v426;
      v80 = -0.17;
      v427 = (float)((float)*(int *)result * 0.01) + -0.3;
      v79 = 0.29;
      v81 = v419 * v427;
      v82 = v420 * v427;
      v83 = v427 * (float)((float)(v417 * 0.84433) - v414);
      v84 = -0.19;
    }
LABEL_11:
    a2[12] = v84 - v81;
    a2[13] = v79 - v82;
    a2[14] = v80 - v83;
    return result;
  }
  result = v5 ^ 0x60000000 | v6 ^ 1;
  if ( !result )
  {
    result = -1119040307;
    *a4 = 6;
    *a3 = 8;
    a2[12] = -0.05;
    a2[13] = 0.0;
    a2[14] = -0.19;
    v307 = a2[1];
    v308 = a2[2];
    v309 = v308 * -0.53583;
    v310 = a2[4];
    v311 = a2[5];
    v312 = a2[6];
    v313 = v308 * 0.84433;
    v314 = (float)(*a2 * 0.84433) + (float)(v310 * -0.53583);
    v315 = (float)(v307 * 0.84433) + (float)(v311 * -0.53583);
    v316 = v313 + (float)(v312 * -0.53583);
    a2[4] = (float)(v310 * 0.84433) - (float)(*a2 * -0.53583);
    a2[5] = (float)(v311 * 0.84433) - (float)(v307 * -0.53583);
    a2[6] = (float)(v312 * 0.84433) - v309;
    v317 = a2[8];
    v318 = a2[9];
    v319 = a2[10];
    v320 = v317 * -0.000000043711;
    v321 = (float)(v314 * -0.000000043711) + v317;
    v322 = (float)(v316 * -0.000000043711) + v319;
    v47 = (float)(v319 * -0.000000043711) - v316;
    *a2 = v321;
    a2[1] = (float)(v315 * -0.000000043711) + v318;
    a2[2] = v322;
    a2[8] = v320 - v314;
    a2[9] = (float)(v318 * -0.000000043711) - v315;
    goto LABEL_4;
  }
  return result;
}
