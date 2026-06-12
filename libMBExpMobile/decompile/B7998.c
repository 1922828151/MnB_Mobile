/*
 * func-name: _ZN14Client_network37network_client_process_received_eventERKiR14Network_bufferRKjS5_RKb
 * func-address: 0xb7998
 * export-type: decompile
 * callers: 0xb6ac4
 * callees: 0x50dac, 0x5104c, 0x512bc, 0x51700, 0x51760, 0x519e8, 0x51c10, 0x51de4, 0x593a8, 0x6ce50, 0x6dc38, 0x753c8, 0x76c44, 0x76c70, 0x7ec08, 0x970e8, 0x9e7ec, 0xa2378, 0xa4910, 0xa8754, 0xb36ac, 0xb6604, 0xb7818, 0xc0f90, 0xc1110, 0xc12f0, 0xc17dc, 0xc20e4, 0xc23fc, 0xc2718, 0xc2b60, 0xc3a04, 0xc3e98, 0xc4030, 0xc4134, 0xc5828, 0xc58dc, 0xc6478, 0xc896c, 0xc8988, 0xc89a8, 0xcd5c4, 0xcd7a0, 0xd31ec, 0xedf44, 0xee774, 0xf4b90, 0xf50f0, 0xf5a68, 0x10198c, 0x121890, 0x122240, 0x1223b8, 0x13ffb4, 0x1400b4, 0x151f74, 0x152a68, 0x153ca4, 0x1543cc, 0x1547fc, 0x1aab3c, 0x1ad754, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20e70c, 0x210340, 0x2139e0, 0x21ada0, 0x229ea0, 0x22a2e0, 0x22b5f4, 0x22be64, 0x24f4d4, 0x34e5e0, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Client_network::network_client_process_received_event(
        Client_network *this,
        int *a2,
        Network_buffer *a3,
        unsigned int *a4,
        const unsigned int *a5,
        const bool *a6)
{
  int v6; // s18
  unsigned int v7; // r12
  int v8; // r3
  int v9; // r7
  unsigned int v10; // r10
  unsigned int v11; // r6
  int v12; // r5
  int v13; // r0
  int v14; // r6
  int v15; // r1
  char v16; // r5
  int v17; // r4
  int v18; // r8
  int v19; // r7
  int v20; // r0
  int v21; // r0
  unsigned int v23; // r11
  int v25; // r9
  int v26; // r2
  int v27; // r0
  float v28; // s0
  int v30; // r0
  unsigned int v31; // r9
  int v32; // r1
  int v33; // r7
  unsigned int v34; // r6
  int v35; // r9
  unsigned int v36; // r3
  unsigned int v37; // r11
  int v38; // r2
  Network_buffer *v39; // r12
  int v40; // r0
  int v41; // r7
  int v42; // r3
  int v43; // r6
  int v44; // r1
  Network_buffer *v45; // r6
  void *v46; // r0
  int v47; // r7
  unsigned int v48; // r11
  unsigned int v49; // r9
  int v50; // r12
  Network_buffer *v51; // lr
  int v52; // r3
  int v53; // r6
  int v54; // r7
  unsigned int v55; // r2
  int v56; // r6
  int v57; // r0
  int v58; // r1
  int v59; // lr
  int v60; // r5
  Network_buffer *v61; // r10
  int v63; // r2
  unsigned int v64; // r6
  char v65; // r7
  int v66; // r0
  int v67; // r3
  int v68; // r1
  int v69; // r2
  int v70; // r0
  int v71; // lr
  char *v72; // r3
  int v73; // r0
  int v74; // r2
  int v75; // r7
  int v76; // r9
  int v77; // r5
  char v78; // r2
  int v79; // r0
  unsigned int v80; // r1
  unsigned int v81; // r3
  int v82; // r2
  _QWORD *v83; // r1
  int v84; // r8
  int v85; // r9
  char *v86; // r4
  _DWORD *v87; // r5
  _DWORD *v88; // r10
  __int64 v89; // d16
  __int64 v90; // d17
  __int64 v91; // d19
  char *v92; // r0
  char *v93; // r0
  int v95; // r8
  __int16 v96; // r0
  int v97; // r7
  unsigned int v98; // r2
  int v99; // lr
  char v100; // r2
  unsigned int v101; // r3
  int v102; // r6
  int v103; // r7
  int v104; // r7
  int v105; // r6
  char *v106; // r1
  int v107; // r1
  int v108; // r1
  int v109; // r10
  int v110; // r0
  int v111; // lr
  int v112; // r12
  int v113; // r6
  int v114; // r2
  Network_buffer *v115; // r8
  int v116; // r9
  int v117; // r0
  int v118; // r4
  unsigned int v119; // r5
  int v120; // r6
  unsigned int v121; // r7
  int v122; // r1
  int v123; // r5
  unsigned int v124; // r1
  __int16 v125; // r0
  int v126; // r2
  int v127; // r3
  _DWORD *v128; // r3
  int v129; // t1
  __int64 v130; // d18
  __int64 v131; // d19
  __int64 v132; // d16
  __int64 v133; // d17
  __int64 v134; // d20
  __int64 v135; // d21
  int *v136; // r7
  int v137; // r3
  int v138; // r5
  int v139; // r10
  int v140; // r8
  int v141; // r3
  _DWORD *v142; // r3
  int v143; // t1
  int v145; // r7
  int v146; // r4
  _QWORD *v147; // r5
  int v148; // r3
  _DWORD *v149; // r3
  int v150; // t1
  int v152; // r7
  int v153; // r4
  int v154; // r3
  _DWORD *v155; // r3
  int v156; // t1
  __int64 v157; // d23
  _QWORD *v158; // r7
  _QWORD *v159; // r3
  int v160; // r0
  __int16 v161; // r1
  unsigned int v162; // r0
  int v163; // r3
  int v165; // r1
  int v166; // r9
  int v167; // r12
  int v168; // r4
  Network_buffer *v169; // r11
  unsigned int v170; // r5
  int v171; // r4
  int v172; // r0
  int v173; // r4
  int v174; // r0
  int v175; // r4
  int v176; // r6
  _DWORD *v177; // r4
  int v178; // r1
  unsigned int v179; // r1
  unsigned int v180; // r0
  int v181; // r4
  __int16 v182; // r5
  unsigned int v184; // r7
  int v185; // r5
  int v186; // r3
  int v187; // r1
  bool v188; // cc
  int v189; // r0
  int v190; // r0
  bool v191; // cc
  __int16 v192; // r5
  int v193; // r6
  int v194; // r4
  int v195; // r1
  float *v196; // r0
  float v197; // s0
  int v198; // r1
  int v199; // r2
  bool v200; // cc
  int v201; // r0
  int v202; // r2
  int v203; // r2
  bool v204; // cc
  _DWORD *v205; // r0
  int v206; // r2
  int v208; // r0
  int v209; // r3
  unsigned int v210; // r7
  int v211; // r1
  char v212; // r7
  int v213; // r6
  int v214; // r2
  int v215; // r3
  bool v216; // cc
  float *v217; // r0
  float v218; // s0
  int v219; // r2
  int v220; // r0
  int v222; // r0
  int v223; // r3
  unsigned int v224; // r7
  int v225; // r1
  char v226; // r7
  int v227; // r6
  int v228; // r2
  int v229; // r3
  bool v230; // cc
  float *v231; // r0
  float v232; // s0
  int v233; // r2
  int v234; // r0
  int v236; // r0
  int v237; // r3
  unsigned int v238; // r7
  int v239; // r1
  char v240; // r7
  int v241; // r6
  int v242; // r2
  int v243; // r3
  bool v244; // cc
  float *v245; // r0
  float v246; // s0
  int v247; // r2
  int v248; // r0
  int v250; // r10
  int v251; // r3
  int v252; // r12
  int v253; // r0
  float v254; // s0
  int v255; // r8
  bool v256; // cc
  Agent *v257; // r0
  int v258; // r4
  int v259; // r0
  bool v260; // cc
  int v261; // r1
  int v262; // r12
  int v263; // r3
  char v264; // r3
  unsigned int v265; // r0
  int v266; // r7
  int v267; // r1
  int v268; // r1
  int v269; // r7
  int v270; // r4
  rglString *v271; // r0
  int v272; // r4
  int v273; // r12
  signed int v274; // r2
  char v275; // r2
  Network_buffer *v276; // r3
  unsigned int v277; // r0
  int v278; // r7
  int v279; // r1
  int v280; // r1
  int v281; // r7
  int v282; // r5
  int v283; // r6
  int v284; // r12
  signed int v285; // r4
  int v286; // r6
  int v287; // r1
  unsigned int v288; // r2
  int v289; // r3
  int v290; // r1
  int v291; // r3
  int v292; // r0
  int v293; // r5
  int v294; // r6
  int v295; // r2
  signed int v296; // r5
  int v297; // r6
  int v298; // r1
  unsigned int v299; // r0
  int v300; // r3
  int v301; // r1
  int v302; // r3
  int v303; // r4
  int v304; // r0
  int v305; // r6
  int v306; // r5
  int v307; // r2
  signed int v308; // r6
  int v309; // r6
  int v310; // r1
  unsigned int v311; // r0
  int v312; // r3
  int v313; // r1
  int v314; // r3
  int v315; // r4
  int v316; // r5
  int v317; // r0
  int v318; // r7
  int v319; // r4
  int v320; // r2
  signed int v321; // r6
  Network_buffer *v322; // r11
  int v323; // r6
  int v324; // r1
  unsigned int v325; // r0
  int v326; // r3
  int v327; // r1
  int v328; // r3
  int v329; // r8
  int v330; // r5
  int v331; // r7
  int v332; // r0
  int v333; // r4
  int v334; // r5
  int v335; // r12
  signed int v336; // r4
  int v337; // r6
  int v338; // r1
  unsigned int v339; // r2
  int v340; // r3
  int v341; // r1
  int v342; // r3
  int v343; // r5
  int v344; // r6
  unsigned int v346; // r4
  int v347; // r0
  int v348; // lr
  int v349; // r1
  int v350; // r0
  unsigned int v351; // r9
  unsigned int v353; // r10
  _QWORD *v354; // r8
  int v355; // r3
  int v356; // r12
  int v357; // r1
  float v358; // s16
  int v360; // r3
  int v361; // r12
  int v362; // r1
  unsigned int v363; // r0
  __int16 v364; // r6
  int v365; // r7
  int v366; // r4
  int v367; // r0
  int v368; // r4
  unsigned int v369; // t1
  int *v370; // r5
  float v371; // s0
  unsigned int v372; // r4
  int v374; // r8
  int v375; // r2
  int v376; // r3
  int v377; // r0
  unsigned int v378; // r1
  int v379; // r3
  int v380; // r5
  unsigned int v381; // r2
  int v382; // r7
  unsigned __int32 v384; // r5
  int v385; // r0
  unsigned int v386; // r7
  int v387; // r11
  int v388; // r1
  int v389; // r2
  int v390; // r9
  int v391; // r1
  int v392; // r7
  int v393; // r0
  unsigned int v394; // r6
  int v395; // r0
  void (__fastcall *v396)(int, int *, char *); // r3
  int v398; // r8
  int v399; // r0
  int v400; // r3
  int v401; // lr
  float v402; // s0
  __int16 v403; // r0
  int v404; // r2
  int v405; // r12
  int v406; // r3
  int v408; // r3
  int v409; // r1
  unsigned int v410; // r2
  int v411; // r7
  int v412; // r1
  int v413; // r7
  unsigned int v414; // r0
  __int16 v415; // r7
  int v416; // r6
  int v417; // r0
  int v418; // r12
  float v419; // s0
  int v420; // r4
  int v421; // r0
  bool v422; // cc
  int v423; // r2
  _DWORD *v424; // r3
  int v425; // r2
  int v427; // r0
  int v428; // r7
  int v429; // r9
  int v430; // r3
  int v431; // r0
  unsigned int v432; // r1
  int v433; // r10
  int v434; // r2
  unsigned int v435; // r7
  int v436; // r6
  Network_buffer *v437; // r1
  int v438; // r4
  int v439; // r5
  Network_buffer *v440; // r8
  int v441; // r7
  char v442; // r5
  int v443; // r1
  int v444; // r12
  char v445; // r2
  int v446; // r3
  int v447; // r6
  unsigned int v448; // r3
  int v450; // r0
  int v451; // r3
  int v452; // r2
  int v453; // r7
  unsigned int v454; // r1
  void *v455; // r0
  int v456; // r2
  unsigned int v457; // lr
  int v458; // r12
  int v459; // r1
  unsigned int v460; // r2
  unsigned int v461; // r1
  int v462; // r3
  int v463; // r5
  unsigned int v464; // r2
  int v465; // r7
  bool v466; // cc
  unsigned int v467; // r2
  int v468; // r7
  char v469; // r5
  unsigned int v470; // r2
  int v471; // r3
  int v472; // r0
  int v473; // r0
  int v474; // r3
  int v475; // r2
  int v476; // r6
  int v477; // r7
  unsigned int v478; // r1
  int v479; // r3
  int v480; // r0
  int v481; // r2
  unsigned int v482; // r10
  unsigned int v483; // r4
  int v484; // r0
  int v485; // r6
  int v486; // r2
  unsigned int v487; // r1
  int v488; // r3
  int v489; // r2
  int v490; // r3
  int v491; // r3
  int v492; // r0
  int v493; // r6
  int v494; // r3
  unsigned int v495; // r1
  int v496; // r2
  int v497; // r2
  int v498; // r3
  int v499; // r0
  int v500; // r12
  int v501; // r3
  unsigned int v502; // r0
  char v503; // r6
  int v504; // r1
  int v505; // r7
  int v506; // r2
  int v507; // r3
  unsigned int v508; // r5
  char v509; // r6
  int v510; // r2
  int v511; // r7
  int v512; // r3
  int v513; // r1
  int v514; // r7
  int v515; // r3
  int v516; // r9
  int v517; // r6
  unsigned int v518; // r2
  Network_buffer *v519; // r0
  char *v520; // r11
  char *v521; // r4
  Network_buffer *v522; // r9
  int v523; // r7
  char *v524; // r5
  int v525; // r1
  signed int v526; // r11
  int v527; // r0
  unsigned int v528; // r4
  char *v529; // r6
  char *v530; // r0
  int v531; // r3
  int v532; // r6
  int v533; // r2
  int v534; // r7
  unsigned int v535; // r3
  unsigned int v536; // r7
  int v537; // r6
  int v538; // r4
  int v539; // r0
  unsigned int v540; // r0
  int v541; // r1
  char v542; // r7
  int v543; // r3
  unsigned int v544; // r2
  int v545; // r1
  int v546; // r0
  int v547; // r2
  unsigned int v548; // r2
  int v549; // r6
  int v550; // r4
  unsigned int v551; // r3
  int v552; // r1
  int v553; // r2
  unsigned int v554; // r3
  int v555; // r3
  int v556; // r0
  unsigned int v557; // r1
  int v558; // r6
  int v559; // r7
  int v560; // r0
  bool v561; // cc
  int v562; // r3
  int v563; // r7
  bool v564; // zf
  float *v565; // r1
  float v566; // s2
  float v567; // s4
  bool v568; // cc
  int v569; // r2
  int v570; // r3
  int v571; // r7
  bool v572; // zf
  int v573; // r4
  float v574; // s10
  unsigned int v575; // s0
  unsigned int v576; // s2
  __int64 v577; // d17
  __int64 v578; // d17
  unsigned int v579; // r3
  int v580; // r7
  int v581; // r6
  int v582; // r2
  unsigned int v583; // r2
  int v584; // r7
  int v585; // r5
  unsigned int v586; // r3
  int v587; // r0
  int v588; // r6
  int v589; // r2
  int v590; // r3
  int v591; // r7
  float v592; // s18
  int v593; // r1
  unsigned int v594; // r2
  int v595; // r7
  int v596; // r5
  unsigned int v597; // r3
  int v598; // r0
  int v599; // r7
  int v600; // r2
  int v601; // r3
  unsigned int v602; // r6
  int v603; // r1
  unsigned int v604; // r2
  int v605; // r7
  int v606; // r6
  unsigned int v607; // r3
  int v608; // r7
  int v609; // r6
  bool v610; // cc
  int v611; // r2
  int v612; // r0
  int v613; // r1
  unsigned int v614; // r0
  int v615; // r3
  int v616; // r5
  unsigned int v617; // r1
  int v618; // r7
  float v619; // s0
  int v620; // r0
  unsigned int v621; // r12
  int v622; // r7
  int v623; // r11
  int v624; // r1
  char v625; // r6
  int v626; // r4
  unsigned int v627; // r5
  unsigned int v628; // r0
  int v629; // r7
  unsigned __int64 v630; // r0
  int v631; // r7
  int v632; // r4
  unsigned int v633; // r3
  int v634; // r5
  int v635; // r0
  int v636; // r0
  char v637; // r1
  int v638; // r5
  int v639; // r3
  int v640; // r2
  unsigned int v641; // r1
  int v642; // s16
  int v643; // r8
  int v644; // r0
  __int64 v645; // kr20_8
  char v646; // r4
  unsigned int v647; // r3
  int v648; // r8
  int v649; // r1
  int v650; // r2
  int v651; // r8
  unsigned int v652; // r3
  char v653; // r3
  unsigned int v654; // r2
  int v655; // r4
  int v656; // r5
  int v657; // r1
  int *v658; // r1
  int v659; // r9
  int v660; // r2
  int v661; // r0
  float v662; // s0
  char v663; // r2
  unsigned int v664; // r7
  int v665; // r6
  int v666; // r3
  int v667; // r0
  int v668; // r2
  int v669; // r3
  int v670; // r3
  int v671; // r1
  unsigned int v672; // r0
  int v673; // r7
  int v674; // r1
  int v675; // r7
  int v676; // r3
  char v677; // r5
  unsigned int v678; // r2
  int v679; // r7
  int v680; // r1
  int v681; // r1
  int v682; // r7
  int v683; // r10
  int v684; // r7
  int v685; // r1
  char v686; // r6
  int v687; // r5
  unsigned int v688; // r4
  unsigned int v689; // r0
  int v690; // r7
  int v691; // r1
  unsigned int v692; // r9
  int v693; // r0
  int v694; // r0
  __int64 v695; // d23
  __int64 v696; // d16
  __int64 v697; // d17
  __int64 v698; // d18
  __int64 v699; // d19
  __int64 v700; // d20
  __int64 v701; // d21
  __int64 v702; // d20
  __int64 v703; // d21
  __int64 v704; // d23
  __int64 v705; // d18
  __int64 v706; // d19
  __int64 v707; // d16
  __int64 v708; // d17
  int v709; // r2
  int v710; // r2
  int v711; // r5
  unsigned int v712; // r0
  int i; // r1
  char *v714; // r0
  const char *v715; // r0
  const rglString *v716; // r4
  const bool *v717; // r3
  const int *v718; // r2
  unsigned int v719; // r3
  int v720; // r7
  int v721; // r4
  int v722; // r0
  int v723; // r0
  int v724; // r2
  int v725; // r1
  int v726; // r0
  int v727; // r2
  int v728; // r2
  int v729; // r0
  int v730; // r7
  int v731; // r2
  int v732; // r8
  char v733; // r5
  int v734; // r4
  unsigned int v735; // r3
  unsigned int v736; // r6
  int v737; // r7
  int v738; // r10
  unsigned int v739; // r7
  int v740; // r6
  char *v741; // r0
  char *v742; // r9
  int v743; // r4
  int v744; // r5
  int v745; // r1
  unsigned int v746; // r9
  unsigned int v747; // r0
  int v748; // r6
  unsigned int v749; // r3
  int v750; // r7
  int v751; // r7
  int v752; // r4
  _DWORD *v753; // r9
  float v754; // s0
  float v755; // s2
  float *v756; // r0
  float v757; // s0
  _BYTE *v758; // r0
  int v759; // r1
  unsigned int v760; // r0
  int v761; // r6
  unsigned int v762; // r3
  int v763; // r7
  __int64 v764; // d16
  __int64 v765; // d17
  __int64 v766; // d20
  __int64 v767; // d21
  __int64 v768; // d23
  int v769; // r2
  __int64 v770; // d18
  __int64 v771; // d19
  _QWORD *v772; // r7
  _QWORD *v773; // r5
  int v774; // r7
  int v775; // r4
  float v776; // s0
  float v777; // s2
  float *v778; // r0
  float v779; // s0
  _BYTE *v780; // r0
  int v781; // r1
  int v782; // r2
  int v783; // r1
  int v784; // r2
  Agent *v785; // r7
  unsigned int v786; // r1
  int v787; // r3
  int v788; // r5
  unsigned int v789; // r2
  int v790; // r7
  unsigned int v791; // r3
  int v792; // r7
  unsigned int v793; // r4
  int v794; // r0
  int v795; // r3
  unsigned int v796; // r8
  Network_buffer *v797; // r12
  const char *v798; // r0
  char *v799; // r4
  float *v800; // r0
  int v801; // r1
  char *v802; // r0
  char *v803; // r4
  unsigned int v804; // r5
  int v805; // r0
  int v806; // r0
  char v807; // r5
  unsigned int v808; // r3
  int v809; // r7
  int v810; // r1
  int v811; // r0
  int v812; // r3
  unsigned int v813; // r5
  unsigned int v814; // r4
  char *v815; // r6
  int v816; // r7
  int v817; // r1
  int v818; // r4
  int v819; // r0
  __int64 v820; // d16
  __int64 v821; // d17
  __int64 v822; // d18
  __int64 v823; // d19
  __int64 v824; // d20
  __int64 v825; // d21
  __int64 v826; // d23
  __int64 v827; // d16
  __int64 v828; // d17
  __int64 v829; // d18
  __int64 v830; // d19
  __int64 v831; // d16
  __int64 v832; // d17
  __int64 v833; // d18
  __int64 v834; // d19
  __int64 v835; // d20
  __int64 v836; // d21
  __int64 v837; // d23
  __int64 v838; // d23
  __int64 v839; // d20
  __int64 v840; // d21
  int v841; // r3
  int v842; // r5
  int v843; // r1
  unsigned int v844; // r2
  int v845; // r7
  int v846; // r0
  int v847; // r1
  int v848; // r2
  int *v849; // r0
  char v850; // r5
  unsigned int v851; // r1
  int v852; // r7
  int v853; // r2
  int v854; // r0
  int v855; // r1
  int v856; // r2
  unsigned int v857; // r10
  Network_buffer *v858; // r4
  double *v859; // r0
  int v860; // r0
  _DWORD *v861; // r5
  int v862; // r6
  int *v863; // r0
  _DWORD *v864; // r1
  int v865; // r2
  unsigned int v866; // r9
  rglString *v867; // r8
  rglString *v868; // r6
  int v869; // r10
  rglString *v870; // r11
  int v871; // r1
  rglString *v872; // r5
  int v873; // r6
  int v874; // r8
  __int64 v875; // d18
  __int64 v876; // d17
  _QWORD *v877; // r0
  __int64 v878; // d18
  __int64 v879; // d17
  _QWORD *v880; // r0
  int v881; // r1
  int v882; // r0
  int v883; // r2
  char v884; // r7
  int v885; // r4
  int v886; // r5
  int v887; // r3
  int v888; // r0
  int v889; // lr
  unsigned int v890; // r4
  Network_buffer *v891; // r6
  char v892; // r4
  int v893; // r5
  int v894; // r0
  int v895; // r2
  int v896; // r7
  Game *v897; // r5
  int v898; // r5
  char v899; // r4
  int v900; // r7
  int v901; // r6
  int v902; // r3
  int v903; // r5
  int v904; // lr
  unsigned int v905; // r8
  unsigned int v906; // r7
  Network_buffer *v907; // r11
  int v908; // r5
  int v909; // r2
  unsigned int v910; // r0
  int v911; // r12
  int v912; // r6
  int v913; // r0
  unsigned int v914; // r1
  const char *v915; // r0
  char *text; // r0
  const char *v917; // r0
  int v918; // r8
  int v919; // r7
  int v920; // r2
  char v921; // r6
  int v922; // r5
  unsigned int v923; // r4
  unsigned int v924; // r1
  int v925; // r7
  unsigned __int64 v926; // kr30_8
  int v927; // r10
  int v928; // r3
  int v929; // r1
  char v930; // r7
  int v931; // r5
  unsigned int v932; // r6
  unsigned int v933; // r4
  int v934; // r3
  Network_player *v935; // r5
  char *v936; // r1
  int v937; // r0
  char *v938; // r1
  int v939; // r0
  char *v940; // r1
  int v941; // r0
  char *v942; // r1
  int v943; // r0
  char *v944; // r0
  Game *v945; // r5
  int v946; // r5
  const char *v947; // r0
  int v949; // [sp+20h] [bp-2868h]
  unsigned __int16 v950; // [sp+24h] [bp-2864h]
  unsigned __int16 v951; // [sp+28h] [bp-2860h]
  int v952; // [sp+28h] [bp-2860h]
  unsigned int v953; // [sp+2Ch] [bp-285Ch]
  int v954; // [sp+2Ch] [bp-285Ch]
  unsigned int v955; // [sp+30h] [bp-2858h]
  int v956; // [sp+30h] [bp-2858h]
  int v957; // [sp+34h] [bp-2854h]
  unsigned __int16 v958; // [sp+34h] [bp-2854h]
  int v959; // [sp+38h] [bp-2850h]
  int v960; // [sp+38h] [bp-2850h]
  int v961; // [sp+3Ch] [bp-284Ch]
  int v962; // [sp+3Ch] [bp-284Ch]
  int v963; // [sp+3Ch] [bp-284Ch]
  int v964; // [sp+40h] [bp-2848h]
  int v965; // [sp+40h] [bp-2848h]
  unsigned int v966; // [sp+40h] [bp-2848h]
  Network_buffer *v967; // [sp+44h] [bp-2844h]
  int v969; // [sp+48h] [bp-2840h]
  int v970; // [sp+48h] [bp-2840h]
  int v971; // [sp+4Ch] [bp-283Ch]
  int v972; // [sp+4Ch] [bp-283Ch]
  int v973; // [sp+4Ch] [bp-283Ch]
  int v974; // [sp+4Ch] [bp-283Ch]
  int v975; // [sp+4Ch] [bp-283Ch]
  int v976; // [sp+4Ch] [bp-283Ch]
  int v977; // [sp+4Ch] [bp-283Ch]
  int v978; // [sp+4Ch] [bp-283Ch]
  int v979; // [sp+4Ch] [bp-283Ch]
  unsigned int v980; // [sp+50h] [bp-2838h]
  unsigned int v981; // [sp+50h] [bp-2838h]
  unsigned int v982; // [sp+50h] [bp-2838h]
  unsigned int v983; // [sp+50h] [bp-2838h]
  unsigned int v984; // [sp+50h] [bp-2838h]
  unsigned int v985; // [sp+50h] [bp-2838h]
  unsigned int v986; // [sp+50h] [bp-2838h]
  unsigned int v987; // [sp+50h] [bp-2838h]
  int v988; // [sp+50h] [bp-2838h]
  unsigned int v989; // [sp+50h] [bp-2838h]
  void *v990; // [sp+54h] [bp-2834h]
  void *v991; // [sp+54h] [bp-2834h]
  void *v992; // [sp+54h] [bp-2834h]
  char *v993; // [sp+54h] [bp-2834h]
  unsigned int v994; // [sp+54h] [bp-2834h]
  unsigned int v995; // [sp+54h] [bp-2834h]
  void *v996; // [sp+54h] [bp-2834h]
  int v997; // [sp+54h] [bp-2834h]
  void *v998; // [sp+54h] [bp-2834h]
  _BYTE *v999; // [sp+54h] [bp-2834h]
  int v1001; // [sp+58h] [bp-2830h]
  unsigned __int16 *v1002; // [sp+58h] [bp-2830h]
  int v1003; // [sp+60h] [bp-2828h] BYREF
  int v1004; // [sp+64h] [bp-2824h] BYREF
  _BYTE v1005[144]; // [sp+68h] [bp-2820h] BYREF
  unsigned __int64 v1006; // [sp+F8h] [bp-2790h] BYREF
  unsigned __int64 v1007; // [sp+100h] [bp-2788h] BYREF
  int v1008; // [sp+10Ch] [bp-277Ch] BYREF
  bool v1009; // [sp+113h] [bp-2775h] BYREF
  int v1010; // [sp+114h] [bp-2774h] BYREF
  _BYTE v1011[147]; // [sp+118h] [bp-2770h] BYREF
  char v1012; // [sp+1ABh] [bp-26DDh] BYREF
  int v1013; // [sp+1ACh] [bp-26DCh] BYREF
  _BYTE v1014[144]; // [sp+1B0h] [bp-26D8h] BYREF
  _BYTE v1015[144]; // [sp+240h] [bp-2648h] BYREF
  _BYTE v1016[144]; // [sp+2D0h] [bp-25B8h] BYREF
  _BYTE v1017[144]; // [sp+360h] [bp-2528h] BYREF
  int v1018; // [sp+3F0h] [bp-2498h]
  int v1019; // [sp+3F4h] [bp-2494h] BYREF
  int v1020[2]; // [sp+3F8h] [bp-2490h] BYREF
  int v1021; // [sp+488h] [bp-2400h] BYREF
  int v1022; // [sp+48Ch] [bp-23FCh] BYREF
  _BYTE v1023[144]; // [sp+490h] [bp-23F8h] BYREF
  int v1024; // [sp+520h] [bp-2368h]
  int v1025; // [sp+524h] [bp-2364h]
  int v1026; // [sp+528h] [bp-2360h]
  int v1027; // [sp+52Ch] [bp-235Ch]
  int v1028; // [sp+530h] [bp-2358h]
  int v1029; // [sp+534h] [bp-2354h]
  int v1030; // [sp+538h] [bp-2350h] BYREF
  int v1031; // [sp+5C8h] [bp-22C0h] BYREF
  _BYTE v1032[144]; // [sp+658h] [bp-2230h] BYREF
  _BYTE v1033[160]; // [sp+6E8h] [bp-21A0h] BYREF
  int v1034; // [sp+788h] [bp-2100h]
  int v1035; // [sp+78Ch] [bp-20FCh]
  void *v1036; // [sp+790h] [bp-20F8h]
  int v1037; // [sp+794h] [bp-20F4h]
  int v1038; // [sp+798h] [bp-20F0h]
  int v1039; // [sp+79Ch] [bp-20ECh]
  int v1040; // [sp+7A0h] [bp-20E8h]
  _BYTE v1041[88]; // [sp+7A8h] [bp-20E0h] BYREF
  _DWORD v1042[42]; // [sp+838h] [bp-2050h] BYREF
  _BYTE v1043[144]; // [sp+8E0h] [bp-1FA8h] BYREF
  _BYTE v1044[144]; // [sp+970h] [bp-1F18h] BYREF
  _BYTE v1045[144]; // [sp+A00h] [bp-1E88h] BYREF
  _BYTE v1046[160]; // [sp+A90h] [bp-1DF8h] BYREF
  int v1047; // [sp+B30h] [bp-1D58h]
  int v1048; // [sp+B34h] [bp-1D54h]
  void *v1049; // [sp+B38h] [bp-1D50h]
  int v1050; // [sp+B3Ch] [bp-1D4Ch]
  int v1051; // [sp+B40h] [bp-1D48h]
  int v1052; // [sp+B44h] [bp-1D44h]
  int v1053; // [sp+B48h] [bp-1D40h]
  _BYTE v1054[148]; // [sp+B50h] [bp-1D38h] BYREF
  int v1055; // [sp+BE4h] [bp-1CA4h] BYREF
  int v1056; // [sp+BE8h] [bp-1CA0h] BYREF
  int v1057; // [sp+BECh] [bp-1C9Ch] BYREF
  _BYTE v1058[16]; // [sp+BF0h] [bp-1C98h] BYREF
  int v1059; // [sp+C84h] [bp-1C04h] BYREF
  _BYTE v1060[144]; // [sp+C88h] [bp-1C00h] BYREF
  _BYTE v1061[144]; // [sp+D18h] [bp-1B70h] BYREF
  _BYTE v1062[88]; // [sp+DA8h] [bp-1AE0h] BYREF
  int v1063; // [sp+E3Ch] [bp-1A4Ch] BYREF
  unsigned __int64 v1064; // [sp+E40h] [bp-1A48h] BYREF
  unsigned __int64 v1065; // [sp+E48h] [bp-1A40h] BYREF
  int v1066; // [sp+E54h] [bp-1A34h] BYREF
  int v1067; // [sp+E58h] [bp-1A30h] BYREF
  int v1068; // [sp+E5Ch] [bp-1A2Ch] BYREF
  int v1069; // [sp+E60h] [bp-1A28h] BYREF
  int v1070; // [sp+E64h] [bp-1A24h] BYREF
  int v1071; // [sp+E68h] [bp-1A20h] BYREF
  int v1072; // [sp+E6Ch] [bp-1A1Ch] BYREF
  int v1073; // [sp+E70h] [bp-1A18h] BYREF
  int v1074; // [sp+E74h] [bp-1A14h] BYREF
  char v1075; // [sp+E7Bh] [bp-1A0Dh] BYREF
  int v1076; // [sp+E7Ch] [bp-1A0Ch] BYREF
  int v1077; // [sp+E80h] [bp-1A08h] BYREF
  int v1078; // [sp+E84h] [bp-1A04h] BYREF
  int v1079; // [sp+E88h] [bp-1A00h] BYREF
  int v1080; // [sp+E8Ch] [bp-19FCh] BYREF
  _QWORD v1081[8]; // [sp+E90h] [bp-19F8h] BYREF
  _BYTE v1082[64]; // [sp+ED0h] [bp-19B8h] BYREF
  _BYTE v1083[64]; // [sp+F10h] [bp-1978h] BYREF
  _QWORD v1084[8]; // [sp+F50h] [bp-1938h] BYREF
  _QWORD v1085[8]; // [sp+F90h] [bp-18F8h] BYREF
  _QWORD v1086[6]; // [sp+FD0h] [bp-18B8h] BYREF
  int v1087; // [sp+1010h] [bp-1878h] BYREF
  int v1088; // [sp+1014h] [bp-1874h] BYREF
  int v1089; // [sp+1018h] [bp-1870h] BYREF
  int v1090; // [sp+101Ch] [bp-186Ch] BYREF
  int v1091; // [sp+1020h] [bp-1868h] BYREF
  int v1092; // [sp+1024h] [bp-1864h] BYREF
  _DWORD v1093[36]; // [sp+1028h] [bp-1860h] BYREF
  int v1094; // [sp+10B8h] [bp-17D0h] BYREF
  int v1095; // [sp+10BCh] [bp-17CCh] BYREF
  int v1096; // [sp+10C0h] [bp-17C8h] BYREF
  int v1097; // [sp+10C4h] [bp-17C4h] BYREF
  int v1098; // [sp+10C8h] [bp-17C0h] BYREF
  int v1099; // [sp+10CCh] [bp-17BCh] BYREF
  int v1100; // [sp+10D0h] [bp-17B8h] BYREF
  int v1101; // [sp+10D4h] [bp-17B4h] BYREF
  int v1102; // [sp+10D8h] [bp-17B0h] BYREF
  int v1103; // [sp+10DCh] [bp-17ACh] BYREF
  int v1104; // [sp+10E0h] [bp-17A8h] BYREF
  int v1105; // [sp+10E4h] [bp-17A4h] BYREF
  int v1106; // [sp+10E8h] [bp-17A0h] BYREF
  int v1107; // [sp+10ECh] [bp-179Ch] BYREF
  int v1108; // [sp+10F0h] [bp-1798h] BYREF
  int v1109; // [sp+10F4h] [bp-1794h] BYREF
  int v1110; // [sp+10F8h] [bp-1790h] BYREF
  int v1111; // [sp+10FCh] [bp-178Ch] BYREF
  int v1112; // [sp+1100h] [bp-1788h] BYREF
  int v1113; // [sp+1104h] [bp-1784h] BYREF
  int v1114; // [sp+1108h] [bp-1780h] BYREF
  int v1115; // [sp+110Ch] [bp-177Ch] BYREF
  int v1116; // [sp+1110h] [bp-1778h] BYREF
  int v1117; // [sp+1114h] [bp-1774h] BYREF
  int v1118; // [sp+1118h] [bp-1770h] BYREF
  int v1119; // [sp+111Ch] [bp-176Ch] BYREF
  int v1120; // [sp+1120h] [bp-1768h] BYREF
  int v1121; // [sp+1124h] [bp-1764h] BYREF
  unsigned __int64 v1122; // [sp+1128h] [bp-1760h] BYREF
  __int64 v1123; // [sp+1130h] [bp-1758h]
  float v1124[4]; // [sp+1138h] [bp-1750h] BYREF
  int v1125; // [sp+1148h] [bp-1740h] BYREF
  unsigned int v1126; // [sp+114Ch] [bp-173Ch] BYREF
  float v1127; // [sp+1150h] [bp-1738h] BYREF
  int v1128; // [sp+1154h] [bp-1734h] BYREF
  _QWORD v1129[2]; // [sp+1158h] [bp-1730h] BYREF
  __int64 v1130; // [sp+1168h] [bp-1720h] BYREF
  float v1131; // [sp+1170h] [bp-1718h]
  __int64 v1132; // [sp+1178h] [bp-1710h] BYREF
  float v1133; // [sp+1180h] [bp-1708h]
  int v1134; // [sp+1188h] [bp-1700h] BYREF
  int v1135; // [sp+118Ch] [bp-16FCh] BYREF
  int v1136; // [sp+1190h] [bp-16F8h] BYREF
  _DWORD v1137[2]; // [sp+1194h] [bp-16F4h] BYREF
  int v1138; // [sp+119Ch] [bp-16ECh] BYREF
  _BYTE v1139[8]; // [sp+11A0h] [bp-16E8h] BYREF
  float v1140; // [sp+11A8h] [bp-16E0h]
  unsigned int v1141; // [sp+11B4h] [bp-16D4h] BYREF
  int v1142; // [sp+11B8h] [bp-16D0h] BYREF
  _DWORD v1143[2]; // [sp+11BCh] [bp-16CCh] BYREF
  int v1144; // [sp+11C4h] [bp-16C4h] BYREF
  int v1145; // [sp+11C8h] [bp-16C0h] BYREF
  float v1146; // [sp+11CCh] [bp-16BCh]
  unsigned int v1147; // [sp+11DCh] [bp-16ACh] BYREF
  int v1148; // [sp+11E0h] [bp-16A8h] BYREF
  _DWORD v1149[2]; // [sp+11E4h] [bp-16A4h] BYREF
  int v1150; // [sp+11ECh] [bp-169Ch] BYREF
  float v1151[4]; // [sp+11F0h] [bp-1698h] BYREF
  unsigned int v1152; // [sp+1204h] [bp-1684h] BYREF
  _DWORD v1153[2]; // [sp+1208h] [bp-1680h] BYREF
  int v1154; // [sp+1210h] [bp-1678h] BYREF
  int v1155; // [sp+1214h] [bp-1674h] BYREF
  int v1156; // [sp+1218h] [bp-1670h] BYREF
  int v1157; // [sp+121Ch] [bp-166Ch] BYREF
  float v1158; // [sp+1220h] [bp-1668h] BYREF
  int v1159; // [sp+1224h] [bp-1664h] BYREF
  int v1160; // [sp+1228h] [bp-1660h] BYREF
  bool v1161; // [sp+122Fh] [bp-1659h] BYREF
  float v1162; // [sp+1230h] [bp-1658h] BYREF
  int v1163; // [sp+1234h] [bp-1654h] BYREF
  int v1164; // [sp+1238h] [bp-1650h] BYREF
  bool v1165; // [sp+123Fh] [bp-1649h] BYREF
  int v1166; // [sp+1240h] [bp-1648h] BYREF
  int v1167; // [sp+1244h] [bp-1644h] BYREF
  float v1168; // [sp+1248h] [bp-1640h] BYREF
  int v1169; // [sp+124Ch] [bp-163Ch] BYREF
  int v1170; // [sp+1250h] [bp-1638h] BYREF
  bool v1171; // [sp+1257h] [bp-1631h] BYREF
  float v1172; // [sp+1258h] [bp-1630h] BYREF
  int v1173; // [sp+125Ch] [bp-162Ch] BYREF
  int v1174; // [sp+1260h] [bp-1628h] BYREF
  bool v1175; // [sp+1267h] [bp-1621h] BYREF
  int v1176; // [sp+1268h] [bp-1620h] BYREF
  int v1177; // [sp+126Ch] [bp-161Ch] BYREF
  __int64 v1178; // [sp+1270h] [bp-1618h] BYREF
  float v1179; // [sp+1278h] [bp-1610h]
  int v1180; // [sp+1284h] [bp-1604h] BYREF
  int v1181; // [sp+1288h] [bp-1600h] BYREF
  int v1182; // [sp+128Ch] [bp-15FCh] BYREF
  __int128 v1183; // [sp+1290h] [bp-15F8h] BYREF
  int v1184; // [sp+12A0h] [bp-15E8h] BYREF
  int v1185; // [sp+12A4h] [bp-15E4h] BYREF
  __int128 v1186; // [sp+12A8h] [bp-15E0h] BYREF
  int v1187; // [sp+12BCh] [bp-15CCh] BYREF
  int v1188; // [sp+12C0h] [bp-15C8h] BYREF
  int v1189; // [sp+12C4h] [bp-15C4h] BYREF
  char v1190; // [sp+12CAh] [bp-15BEh] BYREF
  char v1191; // [sp+12CBh] [bp-15BDh] BYREF
  int v1192; // [sp+12CCh] [bp-15BCh] BYREF
  int v1193; // [sp+12D0h] [bp-15B8h] BYREF
  int v1194; // [sp+12D4h] [bp-15B4h] BYREF
  int v1195; // [sp+12D8h] [bp-15B0h] BYREF
  int v1196; // [sp+12DCh] [bp-15ACh] BYREF
  _BYTE v1197[32]; // [sp+12E0h] [bp-15A8h] BYREF
  _BYTE v1198[64]; // [sp+1320h] [bp-1568h] BYREF
  _QWORD v1199[6]; // [sp+1360h] [bp-1528h] BYREF
  int v1200; // [sp+1390h] [bp-14F8h] BYREF
  _QWORD v1201[6]; // [sp+13A0h] [bp-14E8h] BYREF
  int v1202; // [sp+13D0h] [bp-14B8h] BYREF
  bool v1203; // [sp+13E6h] [bp-14A2h] BYREF
  bool v1204; // [sp+13E7h] [bp-14A1h] BYREF
  int v1205; // [sp+13E8h] [bp-14A0h] BYREF
  int v1206; // [sp+13ECh] [bp-149Ch] BYREF
  __int64 v1207; // [sp+13F0h] [bp-1498h] BYREF
  int v1208; // [sp+13F8h] [bp-1490h]
  int v1209; // [sp+13FCh] [bp-148Ch]
  int v1210; // [sp+1404h] [bp-1484h] BYREF
  _QWORD v1211[2]; // [sp+1408h] [bp-1480h] BYREF
  __int64 v1212; // [sp+1418h] [bp-1470h] BYREF
  __int64 v1213; // [sp+1420h] [bp-1468h]
  int v1214; // [sp+1428h] [bp-1460h] BYREF
  int v1215; // [sp+142Ch] [bp-145Ch] BYREF
  int v1216; // [sp+1430h] [bp-1458h] BYREF
  int v1217; // [sp+1434h] [bp-1454h] BYREF
  bool v1218; // [sp+143Bh] [bp-144Dh] BYREF
  int v1219; // [sp+143Ch] [bp-144Ch] BYREF
  _QWORD v1220[4]; // [sp+1440h] [bp-1448h] BYREF
  int v1221; // [sp+1460h] [bp-1428h] BYREF
  int v1222; // [sp+1464h] [bp-1424h] BYREF
  int v1223; // [sp+1468h] [bp-1420h] BYREF
  int v1224; // [sp+146Ch] [bp-141Ch] BYREF
  _BYTE v1225[144]; // [sp+1470h] [bp-1418h] BYREF
  int v1226; // [sp+1504h] [bp-1384h] BYREF
  _BYTE v1227[147]; // [sp+1508h] [bp-1380h] BYREF
  char v1228; // [sp+159Bh] [bp-12EDh] BYREF
  int v1229; // [sp+159Ch] [bp-12ECh] BYREF
  _BYTE v1230[144]; // [sp+15A0h] [bp-12E8h] BYREF
  _BYTE v1231[144]; // [sp+1630h] [bp-1258h] BYREF
  _BYTE v1232[144]; // [sp+16C0h] [bp-11C8h] BYREF
  _BYTE v1233[144]; // [sp+1750h] [bp-1138h] BYREF
  unsigned __int64 v1234; // [sp+17E0h] [bp-10A8h] BYREF
  unsigned __int64 v1235; // [sp+17E8h] [bp-10A0h] BYREF
  int v1236; // [sp+17F4h] [bp-1094h] BYREF
  int v1237; // [sp+17F8h] [bp-1090h] BYREF
  int v1238; // [sp+17FCh] [bp-108Ch] BYREF
  int v1239; // [sp+1800h] [bp-1088h]
  int v1240; // [sp+1804h] [bp-1084h]
  int v1241; // [sp+180Ch] [bp-107Ch] BYREF
  __int64 v1242; // [sp+1810h] [bp-1078h] BYREF
  __int64 v1243; // [sp+1818h] [bp-1070h]
  __int64 v1244; // [sp+1820h] [bp-1068h]
  __int64 v1245; // [sp+1828h] [bp-1060h]
  __int64 v1246; // [sp+1830h] [bp-1058h]
  __int64 v1247; // [sp+1838h] [bp-1050h]
  int v1248; // [sp+1890h] [bp-FF8h] BYREF
  int v1249; // [sp+1894h] [bp-FF4h] BYREF
  int v1250; // [sp+1898h] [bp-FF0h] BYREF
  int v1251; // [sp+189Ch] [bp-FECh] BYREF
  int v1252; // [sp+18A0h] [bp-FE8h] BYREF
  char v1253[345]; // [sp+18A7h] [bp-FE1h] BYREF
  char v1254[50]; // [sp+1A69h] [bp-E1Fh] BYREF
  char v1255[50]; // [sp+1A9Bh] [bp-DEDh] BYREF
  char v1256[50]; // [sp+1ACDh] [bp-DBBh] BYREF
  char v1257; // [sp+1AFFh] [bp-D89h] BYREF
  char v1258[207]; // [sp+1B31h] [bp-D57h] BYREF
  char v1259[50]; // [sp+1CC1h] [bp-BC7h] BYREF
  char v1260[301]; // [sp+1CF3h] [bp-B95h] BYREF
  char v1261[300]; // [sp+1E20h] [bp-A68h] BYREF
  char v1262[180]; // [sp+1F4Ch] [bp-93Ch] BYREF
  char v1263[256]; // [sp+2078h] [bp-810h] BYREF
  unsigned __int64 v1264; // [sp+2178h] [bp-710h] BYREF
  int v1265; // [sp+2180h] [bp-708h]
  __int128 v1266; // [sp+2184h] [bp-704h]
  int v1267; // [sp+2194h] [bp-6F4h]
  int v1268; // [sp+2198h] [bp-6F0h]
  int v1269; // [sp+220Ch] [bp-67Ch]
  char v1270; // [sp+2210h] [bp-678h]
  int v1271; // [sp+2214h] [bp-674h]
  char v1272; // [sp+2218h] [bp-670h]
  _BYTE v1273[144]; // [sp+221Ch] [bp-66Ch] BYREF
  FILE *v1274; // [sp+22ACh] [bp-5DCh]
  char v1275; // [sp+22B0h] [bp-5D8h]
  char v1276; // [sp+22B1h] [bp-5D7h]
  char v1277; // [sp+22B2h] [bp-5D6h]
  char v1278[390]; // [sp+257Ah] [bp-30Eh] BYREF
  char v1279[50]; // [sp+270Ah] [bp-17Eh] BYREF
  char v1280[332]; // [sp+273Ch] [bp-14Ch] BYREF

  v7 = 0;
  v8 = *((_DWORD *)a3 + 380);
  v9 = v8 + 6;
  v990 = (void *)*((_DWORD *)a3 + 379);
  if ( v8 + 6 <= (int)v990 )
  {
    v11 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
    if ( v11 > 6 )
      v11 = 6;
    v12 = *((_DWORD *)a3 + 378);
    v10 = (unsigned int)(*(_DWORD *)(v12 + 4 * (v8 >> 5)) & (*((_DWORD *)&basic_game + v11 + 7606) << (v8 & 0x1F))) >> (v8 & 0x1F);
    if ( v11 <= 5 )
    {
      v13 = *((_DWORD *)&basic_game + 6 - v11 + 7606);
      v10 = v10 & ~(v13 << v11) | ((*(_DWORD *)(v12 + 4 * (v8 >> 5) + 4) & v13) << v11);
    }
    *((_DWORD *)a3 + 380) = v9;
  }
  else
  {
    v9 = *((_DWORD *)a3 + 380);
    LOWORD(v10) = 0;
  }
  v14 = *a5;
  v15 = v9 + *a5;
  if ( v15 <= (int)v990 )
  {
    v16 = v9 & 0x1F;
    v17 = 32 - (v9 & 0x1F);
    if ( v14 < v17 )
      v17 = *a5;
    v18 = *((_DWORD *)a3 + 378);
    v19 = v9 >> 5;
    v7 = (unsigned int)(*(_DWORD *)(v18 + 4 * v19) & (*((_DWORD *)&basic_game + v17 + 7606) << v16)) >> v16;
    if ( v17 < (unsigned int)v14 )
    {
      v20 = *((_DWORD *)&basic_game + v14 - v17 + 7606);
      v7 = v7 & ~(v20 << v17) | ((*(_DWORD *)(v18 + 4 * v19 + 4) & v20) << v17);
    }
    if ( v14 < 0 && v7 >> (v14 - 1) )
      v7 |= ((_DWORD *)&basic_game - v14)[7606] << v14;
    *((_DWORD *)a3 + 380) = v15;
  }
  else
  {
    v15 = v9;
  }
  v21 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 < v7 )
    return _stack_chk_guard;
  v23 = v21 - v7;
  switch ( (__int16)v10 )
  {
    case 0:
      v35 = v15 + 16;
      v36 = 0;
      v980 = v21 - v7;
      if ( v15 + 16 <= (int)v990 )
      {
        v37 = (unsigned int)a3;
        v536 = 32 - (v15 & 0x1F);
        v537 = *((_DWORD *)a3 + 378);
        if ( v536 > 0x10 )
          v536 = 16;
        v538 = v15 >> 5;
        v15 = (unsigned int)(*(_DWORD *)(v537 + 4 * (v15 >> 5))
                           & (*((_DWORD *)&basic_game + v536 + 7606) << (v15 & 0x1F))) >> (v15 & 0x1F);
        if ( v536 <= 0xF )
        {
          v539 = *((_DWORD *)&basic_game + 16 - v536 + 7606);
          v15 = v15 & ~(v539 << v536) | ((*(_DWORD *)(v537 + 4 * v538 + 4) & v539) << v536);
        }
        *((_DWORD *)a3 + 380) = v35;
      }
      else
      {
        v35 = v15;
        LOWORD(v15) = 0;
        v37 = (unsigned int)a3;
      }
      v1264 = 0;
      v1236 = (unsigned __int16)v15;
      v970 = (unsigned __int16)v15;
      if ( v35 + 64 <= (int)v990 )
      {
        v621 = v37;
        v622 = 0;
        v623 = *(_DWORD *)(v37 + 1512);
        v624 = 0;
        do
        {
          v625 = v35 & 7;
          v626 = 8 - (v35 & 7);
          if ( 64 - v622 < v626 )
            v626 = 64 - v622;
          if ( v626 >= 8 - (v624 & 7) )
            v626 = 8 - (v624 & 7);
          v622 += v626;
          v627 = *(unsigned __int8 *)(v623 + (v35 >> 3));
          v35 += v626;
          v628 = *((unsigned __int8 *)&v1264 + (v624 >> 3))
               & ((*((_DWORD *)&basic_game + v626 + 7606) << (v624 & 7))
                ^ 0xFF)
               | ((v627 & (*((_DWORD *)&basic_game + v626 + 7606) << v625)) >> v625 << (v624 & 7));
          *((_BYTE *)&v1264 + (v624 >> 3)) = *((_BYTE *)&v1264 + (v624 >> 3))
                                           & ~(*((_BYTE *)&basic_game + 4 * v626 + 30424) << (v624 & 7))
                                           | ((v627 & (*((_DWORD *)&basic_game + v626 + 7606) << v625)) >> v625 << (v624 & 7));
          v624 += v626;
          *(_DWORD *)(v621 + 1520) = v35;
        }
        while ( v622 < 64 );
        if ( v624 < 0 && (unsigned __int8)v628 >> ((v624 + 7) & 7) )
        {
          do
          {
            v629 = 8 - (v624 & 7);
            if ( v629 > -v624 )
              v629 = -v624;
            *((_BYTE *)&v1264 + (v624 >> 3)) |= *((_BYTE *)&basic_game + 4 * v629 + 30424) << (v624 & 7);
            v624 += v629;
          }
          while ( v624 < 0 );
        }
        v36 = v1264;
        v37 = v621;
        v540 = HIDWORD(v1264);
      }
      else
      {
        v540 = 0;
      }
      v1235 = __PAIR64__(v540, v36);
      v1264 = 0;
      v977 = 0;
      if ( v35 + 64 <= (int)v990 )
      {
        v683 = *(_DWORD *)(v37 + 1512);
        v684 = 0;
        v685 = 0;
        do
        {
          v686 = v35 & 7;
          v687 = 8 - (v35 & 7);
          if ( 64 - v684 < v687 )
            v687 = 64 - v684;
          if ( v687 >= 8 - (v685 & 7) )
            v687 = 8 - (v685 & 7);
          v684 += v687;
          v688 = *(unsigned __int8 *)(v683 + (v35 >> 3));
          v35 += v687;
          v689 = *((unsigned __int8 *)&v1264 + (v685 >> 3))
               & ((*((_DWORD *)&basic_game + v687 + 7606) << (v685 & 7))
                ^ 0xFF)
               | ((v688 & (*((_DWORD *)&basic_game + v687 + 7606) << v686)) >> v686 << (v685 & 7));
          *((_BYTE *)&v1264 + (v685 >> 3)) = *((_BYTE *)&v1264 + (v685 >> 3))
                                           & ~(*((_BYTE *)&basic_game + 4 * v687 + 30424) << (v685 & 7))
                                           | ((v688 & (*((_DWORD *)&basic_game + v687 + 7606) << v686)) >> v686 << (v685 & 7));
          v685 += v687;
          *(_DWORD *)(v37 + 1520) = v35;
        }
        while ( v684 < 64 );
        if ( v685 < 0 && (unsigned __int8)v689 >> ((v685 + 7) & 7) )
        {
          do
          {
            v690 = 8 - (v685 & 7);
            if ( v690 > -v685 )
              v690 = -v685;
            *((_BYTE *)&v1264 + (v685 >> 3)) |= *((_BYTE *)&basic_game + 4 * v690 + 30424) << (v685 & 7);
            v685 += v690;
          }
          while ( v685 < 0 );
        }
        v630 = v1264;
      }
      else
      {
        v630 = 0;
      }
      v1234 = v630;
      v691 = v35 + 32;
      if ( v35 + 32 <= (int)v990 )
      {
        v791 = 32 - (v35 & 0x1F);
        if ( v791 > 0x20 )
          v791 = 32;
        v792 = *(_DWORD *)(v37 + 1512);
        v793 = (unsigned int)(*(_DWORD *)(v792 + 4 * (v35 >> 5))
                            & (*((_DWORD *)&basic_game + v791 + 7606) << (v35 & 0x1F))) >> (v35 & 0x1F);
        if ( v791 <= 0x1F )
        {
          v794 = *((_DWORD *)&basic_game + 32 - v791 + 7606);
          v793 = v793 & ~(v794 << v791) | ((*(_DWORD *)(v792 + 4 * (v35 >> 5) + 4) & v794) << v791);
        }
        v692 = v980;
        v977 = v793;
        *(_DWORD *)(v37 + 1520) = v691;
      }
      else
      {
        v691 = v35;
        v692 = v980;
      }
      v795 = v691 + 16;
      v796 = 0;
      if ( v691 + 16 <= (int)v990 )
      {
        v842 = v691 & 0x1F;
        v843 = v691 >> 5;
        v844 = 32 - v842;
        v845 = *(_DWORD *)(v37 + 1512);
        if ( (unsigned int)(32 - v842) > 0x10 )
          v844 = 16;
        v797 = (Network_buffer *)v37;
        v37 = (unsigned int)(*(_DWORD *)(v845 + 4 * v843) & (*((_DWORD *)&basic_game + v844 + 7606) << v842)) >> v842;
        if ( v844 <= 0xF )
        {
          v846 = *((_DWORD *)&basic_game + 16 - v844 + 7606);
          v37 = v37 & ~(v846 << v844) | ((*(_DWORD *)(v845 + 4 * v843 + 4) & v846) << v844);
        }
        *((_DWORD *)v797 + 380) = v795;
      }
      else
      {
        v797 = (Network_buffer *)v37;
        v795 = v691;
        LOWORD(v37) = 0;
      }
      v847 = dword_3D9758;
      v848 = dword_3D9758 + v795;
      if ( dword_3D9758 + v795 <= (int)v990 )
      {
        v884 = v795 & 0x1F;
        v885 = 32 - (v795 & 0x1F);
        v886 = *((_DWORD *)v797 + 378);
        if ( dword_3D9758 < v885 )
          v885 = dword_3D9758;
        v887 = v795 >> 5;
        v796 = (unsigned int)(*(_DWORD *)(v886 + 4 * v887) & (*((_DWORD *)&basic_game + v885 + 7606) << v884)) >> v884;
        if ( v885 < (unsigned int)dword_3D9758 )
        {
          v888 = *((_DWORD *)&basic_game + dword_3D9758 - v885 + 7606);
          v796 = v796 & ~(v888 << v885) | ((*(_DWORD *)(v886 + 4 * v887 + 4) & v888) << v885);
        }
        if ( dword_3D9758 < 0 && v796 >> (dword_3D9758 - 1) )
          v796 |= ((_DWORD *)&basic_game - dword_3D9758)[7606] << dword_3D9758;
        *((_DWORD *)v797 + 380) = v848;
        v847 = dword_3D9758;
      }
      else
      {
        v848 = v795;
      }
      v889 = v848 + v847;
      v890 = 0;
      v891 = v797;
      if ( v848 + v847 <= (int)v990 )
      {
        v892 = v848 & 0x1F;
        v893 = *((_DWORD *)v797 + 378);
        v894 = 32 - (v848 & 0x1F);
        v895 = v848 >> 5;
        if ( v847 < v894 )
          v894 = v847;
        v890 = (unsigned int)(*(_DWORD *)(v893 + 4 * v895) & (*((_DWORD *)&basic_game + v894 + 7606) << v892)) >> v892;
        if ( v894 < (unsigned int)v847 )
        {
          v896 = *((_DWORD *)&basic_game + v847 - v894 + 7606);
          v890 = v890 & ~(v896 << v894) | ((*(_DWORD *)(v893 + 4 * v895 + 4) & v896) << v894);
        }
        if ( v847 < 0 && v890 >> (v847 - 1) )
          v890 |= ((_DWORD *)&basic_game - v847)[7606] << v847;
        v891 = v797;
        *((_DWORD *)v797 + 380) = v889;
      }
      Network_buffer::read_string(v891, v1279, 50);
      Network_buffer::read_string(v891, v1278, 400);
      if ( v692 > *a4 )
      {
        dword_1777B0C[0] = v970;
        dword_1777B0C[1] = v977;
        dword_1777B0C[2] = (unsigned __int16)v37;
        dword_1777B0C[3] = v796;
        dword_1777B0C[4] = v890;
        rglString::operator=((int)&unk_7BAD10, v1278);
        LOBYTE(dword_1777B0C[5]) = 1;
        v897 = (Game *)cur_game;
        rglString::rglString((rglString *)v1233, v1279);
        v898 = Game::load_scene_and_check_crc(v897, &v1236, (const rglString *)v1233, &v1235, &v1234);
        rglString::~rglString((rglString *)v1233);
        if ( v898 < 0 )
        {
          if ( v898 == -1 )
          {
            dword_3D9798 = 0;
            dword_3D979C = 0;
            rglString::rglString((rglString *)v1232, v1279);
            rglString::operator=(&unk_3D9814, v1232);
            v915 = (const char *)rglString::char_p((rglString *)v1232);
            rgl_snprintf((char *)&v1264, 0x200u, "%s.sco", v915);
            v1020[0] = 512;
            Basic_game::fill_personal_scenes_filename((Basic_game *)&basic_game, (char *)&v1264, v1020);
            rglString::operator=((int)dword_3D98A4, (char *)&v1264);
            dword_3D9938 = dword_3D9934;
            dword_3D9940 = 0;
            dword_3D994C = dword_3D9948;
            dword_3D9944 = -1082130432;
            byte_3D9954 = 1;
            rglString::~rglString((rglString *)v1232);
            if ( cur_mission && *(_BYTE *)(cur_mission + 47369) )
            {
              rglString::rglString((rglString *)v1231, "ui_downloading_map");
              text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v1231);
              v917 = (const char *)rglString::char_p((rglString *)text);
              rgl_snprintf((char *)&v1264, 0x400u, v917, 0);
              rglString::~rglString((rglString *)v1231);
              v716 = (const rglString *)v1230;
              rglString::rglString((rglString *)v1230, (const char *)&v1264);
              v718 = &v1229;
              v717 = (const bool *)&v1228;
              v1229 = -1;
              v1228 = 0;
              goto LABEL_965;
            }
          }
          else
          {
            rglString::rglString((rglString *)v1227, "Unable to load scene objects!");
            v1226 = -65536;
            post_message_to_screen((const rglString *)v1227, &v1226);
            rglString::~rglString((rglString *)v1227);
            rglString::rglString((rglString *)v1225, v1279);
            v1224 = -65536;
            post_message_to_screen((const rglString *)v1225, &v1224);
            rglString::~rglString((rglString *)v1225);
            LOBYTE(dword_1777B0C[5]) = 0;
            byte_3D9771 = 0;
            dword_3D9790 = 8;
            dword_3D9794 = 0;
          }
        }
        else
        {
          dword_1777B0C[0] = v898;
        }
      }
      return _stack_chk_guard;
    case 1:
      v38 = 0;
      if ( v15 >= (int)v990 )
      {
        v42 = v15;
        v44 = 0;
        v39 = a3;
      }
      else
      {
        v39 = a3;
        v40 = 32 - (v15 & 0x1F);
        v41 = *((_DWORD *)a3 + 378);
        if ( v40 != 1 && (v15 & 0x1F) != 32 )
          v40 = 1;
        v42 = v15 + 1;
        v43 = v15 >> 5;
        v44 = (unsigned int)(*(_DWORD *)(v41 + 4 * (v15 >> 5)) & (*((_DWORD *)&basic_game + v40 + 7606) << (v15 & 0x1F))) >> (v15 & 0x1F);
        if ( !v40 )
          v44 = *(_DWORD *)(v41 + 4 * v43 + 4) & dword_7B8FE4 | v44 & ~dword_7B8FE4;
        *((_DWORD *)v39 + 380) = v42;
      }
      v1223 = v44;
      v541 = v42 + 2;
      if ( v42 + 2 <= (int)v990 )
      {
        v663 = v42 & 0x1F;
        v664 = 32 - (v42 & 0x1F);
        v665 = *((_DWORD *)v39 + 378);
        if ( v664 > 2 )
          v664 = 2;
        v666 = v42 >> 5;
        v38 = (unsigned int)(*(_DWORD *)(v665 + 4 * v666) & (*((_DWORD *)&basic_game + v664 + 7606) << v663)) >> v663;
        if ( v664 <= 1 )
        {
          v667 = *((_DWORD *)&basic_game + 2 - v664 + 7606);
          v38 = v38 & ~(v667 << v664) | ((*(_DWORD *)(v665 + 4 * v666 + 4) & v667) << v664);
        }
        *((_DWORD *)v39 + 380) = v541;
      }
      else
      {
        v541 = v42;
      }
      v1222 = v38;
      v668 = v541 + 3;
      v669 = 0;
      if ( v541 + 3 <= (int)v990 )
      {
        v670 = v541 & 0x1F;
        v671 = v541 >> 5;
        v672 = 32 - v670;
        v673 = *((_DWORD *)v39 + 378);
        if ( (unsigned int)(32 - v670) > 3 )
          v672 = 3;
        v669 = (unsigned int)(*(_DWORD *)(v673 + 4 * v671) & (*((_DWORD *)&basic_game + v672 + 7606) << v670)) >> v670;
        if ( v672 <= 2 )
        {
          v674 = v673 + 4 * v671;
          v675 = *((_DWORD *)&basic_game + 3 - v672 + 7606);
          v669 = v669 & ~(v675 << v672) | ((*(_DWORD *)(v674 + 4) & v675) << v672);
        }
        *((_DWORD *)v39 + 380) = v668;
      }
      v1221 = v669;
      if ( v23 > *a4 )
        Server_network::process_server_settings_change_event((Server_network *)&unk_3D97A8, &v1223, &v1222, &v1221);
      return _stack_chk_guard;
    case 2:
      v45 = a3;
      v981 = v21 - v7;
      v46 = (void *)Network_buffer::read_int(a3, (const int *)algn_3D9754, &dword_3A37D8);
      v47 = *((_DWORD *)a3 + 380);
      v48 = 0;
      v49 = 0;
      v50 = dword_3D9758 + v47;
      v992 = v46;
      if ( dword_3D9758 + v47 <= *((_DWORD *)v45 + 379) )
      {
        v51 = v45;
        v52 = *((_DWORD *)v45 + 378);
        v53 = v47 & 0x1F;
        v54 = v47 >> 5;
        v55 = 32 - v53;
        if ( dword_3D9758 < 32 - v53 )
          v55 = dword_3D9758;
        v49 = (unsigned int)(*(_DWORD *)(v52 + 4 * v54) & (*((_DWORD *)&basic_game + v55 + 7606) << v53)) >> v53;
        if ( v55 < dword_3D9758 )
        {
          v56 = *((_DWORD *)&basic_game + dword_3D9758 - v55 + 7606);
          v49 = v49 & ~(v56 << v55) | ((*(_DWORD *)(v52 + 4 * v54 + 4) & v56) << v55);
        }
        if ( dword_3D9758 < 0 && v49 >> (dword_3D9758 - 1) )
          v49 |= ((_DWORD *)&basic_game - dword_3D9758)[7606] << dword_3D9758;
        v45 = v51;
        *((_DWORD *)v51 + 380) = v50;
      }
      v972 = Network_buffer::read_int(v45, &dword_3A37DC, &dword_3A37E0);
      v57 = Network_buffer::read_int(v45, &dword_3A37E4, &dword_3A37E8);
      v58 = *((_DWORD *)v45 + 380);
      v59 = *((_DWORD *)v45 + 379);
      v60 = v58 + 13;
      if ( v58 + 13 <= v59 )
      {
        v646 = v58 & 0x1F;
        v61 = v45;
        v647 = 32 - (*((_DWORD *)v45 + 380) & 0x1F);
        v648 = *((_DWORD *)v45 + 378);
        if ( v647 > 0xD )
          v647 = 13;
        v649 = v58 >> 5;
        v48 = (unsigned int)(*(_DWORD *)(v648 + 4 * v649) & (*((_DWORD *)&basic_game + v647 + 7606) << v646)) >> v646;
        if ( v647 <= 0xC )
        {
          v650 = *((_DWORD *)&basic_game + 13 - v647 + 7606);
          v48 = v48 & ~(v650 << v647) | ((*(_DWORD *)(v648 + 4 * v649 + 4) & v650) << v647);
        }
        *((_DWORD *)v45 + 380) = v60;
      }
      else
      {
        v61 = v45;
        v60 = *((_DWORD *)v45 + 380);
      }
      v651 = v60 + 13;
      v652 = 0;
      if ( v60 + 13 <= v59 )
      {
        v653 = v60 & 0x1F;
        v654 = 32 - (v60 & 0x1F);
        v655 = *((_DWORD *)v61 + 378);
        if ( v654 > 0xD )
          v654 = 13;
        v656 = v60 >> 5;
        v652 = (unsigned int)(*(_DWORD *)(v655 + 4 * v656) & (*((_DWORD *)&basic_game + v654 + 7606) << v653)) >> v653;
        if ( v654 <= 0xC )
        {
          v657 = *((_DWORD *)&basic_game + 13 - v654 + 7606);
          v652 = v652 & ~(v657 << v654) | ((*(_DWORD *)(v655 + 4 * v656 + 4) & v657) << v654);
        }
        *((_DWORD *)v61 + 380) = v651;
      }
      if ( v981 > *a4 )
      {
        v658 = &multiplayer_data[5 * (_DWORD)v992];
        v658[53] = v972;
        v658[54] = v57;
        v658[55] = v48;
        v658[56] = v652;
        v658[57] = v49;
      }
      return _stack_chk_guard;
    case 3:
      v982 = v21 - v7;
      v964 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      Network_buffer::read_string(a3, v1263, 256);
      v63 = *((_DWORD *)a3 + 380);
      v64 = 0;
      if ( v63 < *((_DWORD *)a3 + 379) )
      {
        v65 = v63 & 0x1F;
        v66 = v63 + 1;
        v67 = 32 - (v63 & 0x1F);
        v68 = *((_DWORD *)a3 + 378);
        if ( v67 != 1 && (v63 & 0x1F) != 32 )
          v67 = 1;
        v69 = v63 >> 5;
        v64 = (unsigned int)(*(_DWORD *)(v68 + 4 * v69) & (*((_DWORD *)&basic_game + v67 + 7606) << v65)) >> v65;
        if ( !v67 )
          v64 = *(_DWORD *)(v68 + 4 * v69 + 4) & dword_7B8FE4 | v64 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v66;
      }
      v70 = Network_buffer::read_int(a3, &dword_3A37EC, &dword_3A37F0);
      v71 = *((_DWORD *)a3 + 380);
      v72 = 0;
      v961 = v70;
      v973 = *((_DWORD *)a3 + 379);
      do
      {
        v73 = 0;
        v1264 = 0;
        if ( v71 + 64 <= v973 )
        {
          v75 = 0;
          v76 = *((_DWORD *)a3 + 378);
          v77 = 0;
          v993 = v72;
          do
          {
            v78 = v71 & 7;
            v79 = 8 - (v71 & 7);
            if ( 64 - v75 < v79 )
              v79 = 64 - v75;
            if ( v79 >= 8 - (v77 & 7) )
              v79 = 8 - (v77 & 7);
            v75 += v79;
            v80 = *(unsigned __int8 *)(v76 + (v71 >> 3));
            v71 += v79;
            v81 = *((unsigned __int8 *)&v1264 + (v77 >> 3))
                & ((*((_DWORD *)&basic_game + v79 + 7606) << (v77 & 7))
                 ^ 0xFF)
                | ((v80 & (*((_DWORD *)&basic_game + v79 + 7606) << v78)) >> v78 << (v77 & 7));
            *((_BYTE *)&v1264 + (v77 >> 3)) = *((_BYTE *)&v1264 + (v77 >> 3))
                                            & ~(*((_BYTE *)&basic_game + 4 * v79 + 30424) << (v77 & 7))
                                            | ((v80 & (*((_DWORD *)&basic_game + v79 + 7606) << v78)) >> v78 << (v77 & 7));
            v77 += v79;
            *((_DWORD *)a3 + 380) = v71;
          }
          while ( v75 < 64 );
          if ( v77 < 0 && (unsigned __int8)v81 >> ((v77 + 7) & 7) )
          {
            do
            {
              v82 = 8 - (v77 & 7);
              if ( v82 > -v77 )
                v82 = -v77;
              *((_BYTE *)&v1264 + (v77 >> 3)) |= *((_BYTE *)&basic_game + 4 * v82 + 30424) << (v77 & 7);
              v77 += v82;
            }
            while ( v77 < 0 );
          }
          v74 = HIDWORD(v1264);
          v73 = v1264;
          v72 = v993;
        }
        else
        {
          v74 = 0;
        }
        LODWORD(v1220[(_DWORD)v72]) = v73;
        v83 = &v1220[(_DWORD)v72++];
        *((_DWORD *)v83 + 1) = v74;
      }
      while ( v72 != &byte_4 );
      v84 = Network_buffer::read_int(a3, (const int *)algn_3D9754, &dword_3A37D8);
      v85 = Network_buffer::read_int(a3, dword_3D975C, &dword_3A37F4);
      if ( v982 > *a4 )
      {
        v86 = (char *)multiplayer_data + v964 * (_DWORD)&stru_101D8;
        v86[62249] = 0;
        v86[62608] = 0;
        *((_DWORD *)v86 + 15563) = -1;
        v86[62256] = 0;
        *((_DWORD *)v86 + 15565) = 2;
        v87 = v86 + 62260;
        *((_DWORD *)v86 + 15566) = -1;
        v88 = v86 + 62264;
        *((_DWORD *)v86 + 15567) = 0;
        *((_DWORD *)v86 + 15568) = 0;
        v86 += 62272;
        *((_DWORD *)v86 + 1) = 0;
        *((_WORD *)v86 + 132) = 0;
        *((_WORD *)v86 + 133) = 0;
        *((_WORD *)v86 + 134) = 0;
        *((_DWORD *)v86 + 56) = 0;
        *((_DWORD *)v86 + 57) = 0;
        *((_DWORD *)v86 + 58) = 0;
        *((_DWORD *)v86 + 60) = 0;
        *((_DWORD *)v86 + 61) = 0;
        *((_DWORD *)v86 + 62) = 0;
        Network_player::reset_bought_item_ids((Network_player *)(v86 - 61976));
        *((_DWORD *)v86 + 22) = *((_DWORD *)v86 + 21);
        *((_DWORD *)v86 - 19) = *((_DWORD *)v86 - 20);
        v1219 = 2;
        Network_player::set_active_state((Network_player *)(v86 - 61976), &v1219);
        rglString::operator=((int)(v86 - 420), v1263);
        *((_DWORD *)v86 - 33) = v64;
        *((_DWORD *)v86 - 32) = v961;
        *v87 = v84;
        *v88 = v85;
        *(_DWORD *)v86 = 1;
        v89 = v1220[0];
        v90 = v1220[1];
        v91 = v1220[3];
        v92 = v86 - 104;
        *(_QWORD *)v92 = v1220[2];
        *((_QWORD *)v92 + 1) = v91;
        v93 = v86 - 120;
        *(_QWORD *)v93 = v89;
        *((_QWORD *)v93 + 1) = v90;
      }
      return _stack_chk_guard;
    case 4:
      v95 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v96 = Network_buffer::read_int(a3, &dword_3A37F8, &dword_3A37FC);
      v97 = *((_DWORD *)a3 + 380);
      LOWORD(v98) = 0;
      v99 = v97 + 13;
      if ( v97 + 13 <= *((_DWORD *)a3 + 379) )
      {
        v100 = v97 & 0x1F;
        v101 = 32 - (v97 & 0x1F);
        v102 = *((_DWORD *)a3 + 378);
        if ( v101 > 0xD )
          v101 = 13;
        v103 = v97 >> 5;
        v98 = (unsigned int)(*(_DWORD *)(v102 + 4 * v103) & (*((_DWORD *)&basic_game + v101 + 7606) << v100)) >> v100;
        if ( v101 <= 0xC )
        {
          v104 = v102 + 4 * v103;
          v105 = *((_DWORD *)&basic_game + 13 - v101 + 7606);
          v98 = v98 & ~(v105 << v101) | ((*(_DWORD *)(v104 + 4) & v105) << v101);
        }
        *((_DWORD *)a3 + 380) = v99;
      }
      if ( v23 > *a4 )
      {
        v106 = (char *)multiplayer_data + v95 * (_DWORD)&stru_101D8;
        *((_WORD *)v106 + 31269) = v96;
        *((_WORD *)v106 + 31270) = v98;
      }
      return _stack_chk_guard;
    case 5:
      v107 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1218 = v23 > *a4;
      Mission::multiplayer_callback_create_agent_from_buffer((Mission *)cur_mission, v107, a3, &v1218, a6);
      return _stack_chk_guard;
    case 6:
      v108 = Network_buffer::read_int(a3, &dword_3A3820, &dword_3A3824);
      v1204 = v23 > *a4;
      Mission::multiplayer_callback_create_missile_from_buffer((Mission *)cur_mission, v108, a3, &v1204, a6);
      return _stack_chk_guard;
    case 7:
      v109 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      v110 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v111 = *((_DWORD *)a3 + 379);
      v112 = v110;
      v113 = *((_DWORD *)a3 + 380);
      v114 = -1;
      if ( v113 >= v111 )
      {
        v115 = a3;
      }
      else
      {
        v115 = a3;
        v116 = v113 + 1;
        v117 = *((_DWORD *)a3 + 378);
        v118 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        if ( v118 != 1 && (*((_DWORD *)a3 + 380) & 0x1F) != 32 )
          v118 = 1;
        v119 = (unsigned int)(*(_DWORD *)(v117 + 4 * (v113 >> 5))
                            & (*((_DWORD *)&basic_game + v118 + 7606) << (v113 & 0x1F))) >> (v113 & 0x1F);
        if ( !v118 )
          v119 = *(_DWORD *)(v117 + 4 * (v113 >> 5) + 4) & dword_7B8FE4 | v119 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v116;
        if ( v119 == 1 )
        {
          v120 = v113 + 15;
          v114 = 0;
          if ( v120 <= v111 )
          {
            v121 = 32 - (v116 & 0x1F);
            if ( v121 > 0xE )
              v121 = 14;
            v114 = (unsigned int)(*(_DWORD *)(v117 + 4 * (v116 >> 5))
                                & (*((_DWORD *)&basic_game + v121 + 7606) << (v116 & 0x1F))) >> (v116 & 0x1F);
            if ( v121 <= 0xD )
            {
              v122 = *((_DWORD *)&basic_game + 14 - v121 + 7606);
              v114 = v114 & ~(v122 << v121) | ((*(_DWORD *)(v117 + 4 * (v116 >> 5) + 4) & v122) << v121);
            }
            *((_DWORD *)v115 + 380) = v120;
          }
        }
      }
      v1203 = v23 > *a4;
      Mission::multiplayer_callback_create_mission_object_from_buffer(
        (Mission *)cur_mission,
        v109,
        v114,
        v112,
        v115,
        &v1203,
        a6);
      return _stack_chk_guard;
    case 8:
      v123 = Network_buffer::read_int(a3, &dword_3A3820, &dword_3A3824);
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1201,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      if ( v23 > *a4 && v123 >= 0 && *(_DWORD *)(cur_mission + 60) > v123 )
      {
        v124 = (unsigned int)v123 >> 4;
        v125 = v123 & 0xF;
        v126 = *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * ((unsigned int)v123 >> 4));
        v127 = 8456 * (v123 & 0xF) + v126;
        if ( *(_DWORD *)(v127 + 4) )
        {
          v129 = *(_DWORD *)(v127 + 28);
          v128 = (_DWORD *)(v127 + 28);
          if ( v129 == 2 )
            goto LABEL_118;
          *v128 = 2;
          v130 = v1201[0];
          v131 = v1201[1];
          v132 = v1201[4];
          v133 = v1201[5];
          v134 = v1201[2];
          v135 = v1201[3];
          v136 = &v1202;
          v137 = 8456 * (v123 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124);
          goto LABEL_117;
        }
      }
      return _stack_chk_guard;
    case 9:
      v138 = Network_buffer::read_int(a3, &dword_3A3820, &dword_3A3824);
      v139 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v140 = Network_buffer::read_int(a3, &dword_3A3848, &dword_3A384C);
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1199,
        (const int *)a3,
        &flt_3A3850,
        &flt_3A3854,
        (const int *)&flt_3A3858,
        &flt_3A383C,
        &flt_3A3840);
      if ( v23 > *a4 && v138 >= 0 && *(_DWORD *)(cur_mission + 60) > v138 )
      {
        v124 = (unsigned int)v138 >> 4;
        v125 = v138 & 0xF;
        v126 = *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * ((unsigned int)v138 >> 4));
        v141 = 8456 * (v138 & 0xF) + v126;
        if ( *(_DWORD *)(v141 + 4) )
        {
          v143 = *(_DWORD *)(v141 + 28);
          v142 = (_DWORD *)(v141 + 28);
          if ( v143 != 3 || *(_DWORD *)(8456 * (v138 & 0xF) + v126 + 36) != v139 )
          {
            *v142 = 3;
            *(_DWORD *)(8456 * (v138 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124) + 36) = v139;
            *(_DWORD *)(8456 * (v138 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124) + 40) = v140;
            v132 = v1199[4];
            v133 = v1199[5];
            v130 = v1199[0];
            v131 = v1199[1];
            v137 = 8456 * (v138 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124);
            v134 = v1199[2];
            v135 = v1199[3];
            v136 = &v1200;
            goto LABEL_117;
          }
          goto LABEL_118;
        }
      }
      return _stack_chk_guard;
    case 10:
      v145 = Network_buffer::read_int(a3, &dword_3A3820, &dword_3A3824);
      v146 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      v147 = v1197;
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1197,
        (const int *)a3,
        &flt_3A385C,
        &flt_3A3860,
        &dword_3A3864,
        &flt_3A383C,
        &flt_3A3840);
      if ( v23 > *a4 && v145 >= 0 && *(_DWORD *)(cur_mission + 60) > v145 )
      {
        v124 = (unsigned int)v145 >> 4;
        v125 = v145 & 0xF;
        v126 = *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * ((unsigned int)v145 >> 4));
        v148 = 8456 * (v145 & 0xF) + v126;
        if ( *(_DWORD *)(v148 + 4) )
        {
          v150 = *(_DWORD *)(v148 + 28);
          v149 = (_DWORD *)(v148 + 28);
          if ( v150 != 4 || *(_DWORD *)(8456 * (v145 & 0xF) + v126 + 32) != v146 )
          {
            *v149 = 4;
            *(_DWORD *)(8456 * (v145 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124) + 32) = v146;
            goto LABEL_116;
          }
          goto LABEL_118;
        }
      }
      return _stack_chk_guard;
    case 11:
      v152 = Network_buffer::read_int(a3, &dword_3A3820, &dword_3A3824);
      v153 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v147 = v1198;
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1198,
        (const int *)a3,
        &flt_3A3850,
        &flt_3A3854,
        (const int *)&flt_3A3858,
        &flt_3A383C,
        &flt_3A3840);
      if ( v23 > *a4 && v152 >= 0 && *(_DWORD *)(cur_mission + 60) > v152 )
      {
        v124 = (unsigned int)v152 >> 4;
        v125 = v152 & 0xF;
        v126 = *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * ((unsigned int)v152 >> 4));
        v154 = 8456 * (v152 & 0xF) + v126;
        if ( *(_DWORD *)(v154 + 4) )
        {
          v156 = *(_DWORD *)(v154 + 28);
          v155 = (_DWORD *)(v154 + 28);
          if ( v156 != 5 || *(_DWORD *)(8456 * (v152 & 0xF) + v126 + 36) != v153 )
          {
            *v155 = 5;
            *(_DWORD *)(8456 * (v152 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124) + 36) = v153;
LABEL_116:
            v132 = v147[4];
            v133 = v147[5];
            v130 = *v147;
            v131 = v147[1];
            v137 = 8456 * v125 + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124);
            v134 = v147[2];
            v135 = v147[3];
            v136 = (int *)(v147 + 6);
LABEL_117:
            v157 = *((_QWORD *)v136 + 1);
            *(_QWORD *)(v137 + 92) = *(_QWORD *)v136;
            *(_QWORD *)(v137 + 100) = v157;
            *(_QWORD *)(v137 + 76) = v132;
            *(_QWORD *)(v137 + 84) = v133;
            v158 = (_QWORD *)(v137 + 60);
            v159 = (_QWORD *)(v137 + 44);
            *v158 = v134;
            v158[1] = v135;
            *v159 = v130;
            v159[1] = v131;
            v126 = *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v124);
          }
LABEL_118:
          Missile::stick_and_remove_missile((Missile *)(8456 * v125 + v126));
        }
      }
      return _stack_chk_guard;
    case 12:
      v160 = Network_buffer::read_int(a3, &dword_3A3820, &dword_3A3824);
      if ( v23 > *a4 && v160 >= 0 && *(_DWORD *)(cur_mission + 60) > v160 )
      {
        v161 = v160 & 0xF;
        v162 = (unsigned int)v160 >> 4;
        v163 = 8456 * v161 + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v162);
        if ( *(_DWORD *)(v163 + 4) )
        {
          *(_DWORD *)(v163 + 28) = 1;
          Missile::stick_and_remove_missile((Missile *)(8456 * v161
                                                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 76) + 4 * v162)));
        }
      }
      return _stack_chk_guard;
    case 13:
      v983 = v21 - v7;
      v994 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1217 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v165 = *((_DWORD *)a3 + 380);
      v166 = 0;
      v167 = *((_DWORD *)a3 + 379);
      v168 = v165 + 5;
      if ( v165 + 5 <= v167 )
      {
        v542 = v165 & 0x1F;
        v169 = a3;
        v543 = *((_DWORD *)a3 + 378);
        v544 = 32 - (v165 & 0x1F);
        if ( v544 > 5 )
          v544 = 5;
        v545 = v165 >> 5;
        v170 = (unsigned int)(*(_DWORD *)(v543 + 4 * v545) & (*((_DWORD *)&basic_game + v544 + 7606) << v542)) >> v542;
        if ( v544 <= 4 )
        {
          v546 = *((_DWORD *)&basic_game + 5 - v544 + 7606);
          v170 = v170 & ~(v546 << v544) | ((*(_DWORD *)(v543 + 4 * v545 + 4) & v546) << v544);
        }
        *((_DWORD *)a3 + 380) = v168;
      }
      else
      {
        v169 = a3;
        v168 = *((_DWORD *)a3 + 380);
        v170 = 0;
      }
      v547 = v168 + 2;
      v976 = v170;
      if ( v168 + 2 <= v167 )
      {
        v631 = v168 & 0x1F;
        v632 = v168 >> 5;
        v633 = 32 - v631;
        v634 = *((_DWORD *)v169 + 378);
        if ( (unsigned int)(32 - v631) > 2 )
          v633 = 2;
        v166 = (unsigned int)(*(_DWORD *)(v634 + 4 * v632) & (*((_DWORD *)&basic_game + v633 + 7606) << v631)) >> v631;
        if ( v633 <= 1 )
        {
          v635 = *((_DWORD *)&basic_game + 2 - v633 + 7606);
          v166 = v166 & ~(v635 << v633) | ((*(_DWORD *)(v634 + 4 * v632 + 4) & v635) << v633);
        }
        *((_DWORD *)v169 + 380) = v547;
      }
      else
      {
        v547 = v168;
      }
      if ( v547 >= v167 )
      {
        v1214 = -10000;
        v1215 = -10000;
        v1216 = -10000;
      }
      else
      {
        v636 = v547 + 1;
        v637 = v547 & 0x1F;
        v638 = 32 - (v547 & 0x1F);
        v639 = *((_DWORD *)v169 + 378);
        if ( v638 != 1 && (v547 & 0x1F) != 32 )
          v638 = 1;
        v640 = v547 >> 5;
        v641 = (unsigned int)(*(_DWORD *)(v639 + 4 * v640) & (*((_DWORD *)&basic_game + v638 + 7606) << v637)) >> v637;
        if ( !v638 )
          v641 = *(_DWORD *)(v639 + 4 * v640 + 4) & dword_7B8FE4 | v641 & ~dword_7B8FE4;
        *((_DWORD *)v169 + 380) = v636;
        v1214 = -10000;
        v1215 = -10000;
        v1216 = -10000;
        if ( v641 )
        {
          v1216 = Network_buffer::read_int(v169, &dword_3A3800, &dword_3A3804);
          v1215 = Network_buffer::read_int(v169, &dword_3A3800, &dword_3A3804);
          v1214 = Network_buffer::read_int(v169, &dword_3A3800, &dword_3A3804);
        }
      }
      v642 = 0;
      v1212 = 0;
      LODWORD(v1213) = 0;
      if ( v166 == 3 )
      {
        v643 = Network_buffer::read_int(v169, &dword_3A3818, &dword_3A381C);
        v1206 = 11;
        Network_buffer::read_vec3(&v1207, (const int *)v169, (const float *)&v1206, &flt_3A3808, &flt_3A380C);
        v645 = v1207;
        v642 = v1208;
        v6 = v1209;
        v644 = Network_buffer::read_int(v169, &dword_3A3810, &dword_3A3814);
      }
      else
      {
        v643 = -1;
        if ( v166 == 2 )
        {
          v644 = Network_buffer::read_int(v169, &dword_3A3810, &dword_3A3814);
          v642 = 0;
          v645 = 0;
        }
        else
        {
          if ( v166 == 1 )
          {
            v1210 = 11;
            Network_buffer::read_vec3(v1211, (const int *)v169, (const float *)&v1210, &flt_3A3808, &flt_3A380C);
            v642 = 0;
            v1212 = v1211[0];
            v1213 = v1211[1];
          }
          v644 = -1;
          v645 = 0;
        }
      }
      if ( v983 > *a4 )
      {
        if ( v166 == 3 )
        {
          v166 = 2;
          if ( dword_451484 < 0 )
          {
            v166 = 3;
            v782 = (v994 >> 2) & 0x3FFFFFFC;
            *(_DWORD *)(24240 * (v994 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v782) + 23492) = v643;
            v783 = 24240 * (v994 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v782);
            *(_QWORD *)(v783 + 23496) = v645;
            *(_DWORD *)(v783 + 23504) = v642;
            *(_DWORD *)(v783 + 23508) = v6;
          }
        }
        v784 = (v994 >> 2) & 0x3FFFFFFC;
        *(_BYTE *)(24240 * (v994 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v784) + 23712) = 0;
        v785 = (Agent *)(24240 * (v994 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v784));
        v1205 = v976;
        Agent::become_dead(v785, &v1217, &v1205, &v1216, &v1215, &v1214, v166, &v1212, v644);
      }
      return _stack_chk_guard;
    case 14:
      v171 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v172 = Network_buffer::read_int(a3, (const int *)algn_3D9754, &dword_3A37D8);
      if ( v23 > *a4 )
        *(int *)((char *)&multiplayer_data[15565] + v171 * (_DWORD)&stru_101D8) = v172;
      return _stack_chk_guard;
    case 15:
      v173 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v174 = Network_buffer::read_int(a3, dword_3D975C, &dword_3A37F4);
      if ( v23 > *a4 )
        *(int *)((char *)&multiplayer_data[15566] + v173 * (_DWORD)&stru_101D8) = v174;
      return _stack_chk_guard;
    case 16:
      v175 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      if ( v23 <= *a4 )
        return _stack_chk_guard;
      v1196 = 0;
      Network_player::set_active_state((Network_player *)&multiplayer_data[16502 * v175 + 74], &v1196);
      v1195 = 1;
      v1194 = dword_7B9428 * (v175 + 1);
      Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v1195, &v1194);
      v1192 = 2 * v175;
      v1193 = 1;
      Client_network::reset_table_data_to_default((Client_network *)&unk_3D9808, &v1193, &v1192);
      v1192 = (2 * v175) | 1;
      v1193 = 1;
      Client_network::reset_table_data_to_default((Client_network *)&unk_3D9808, &v1193, &v1192);
      if ( v175 != dword_7BADA0 || !cur_mission )
        return _stack_chk_guard;
      v176 = *(_DWORD *)(cur_mission + 47352);
      if ( *(_BYTE *)(cur_mission + 47368) )
      {
        v177 = (_DWORD *)(cur_mission + 47360);
        if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * v176] - *(_QWORD *)(cur_mission + 47360)) / 100000.0) >= 0.0 )
          return _stack_chk_guard;
      }
      else
      {
        v177 = (_DWORD *)(cur_mission + 47360);
      }
      *(_BYTE *)(cur_mission + 47368) = 1;
      v693 = rgl_cur_msec[2 * v176 + 1];
      *v177 = rgl_cur_msec[2 * v176];
      v177[1] = v693;
      return _stack_chk_guard;
    case 17:
      v178 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      if ( v23 > *a4 && cur_mission )
      {
        v1191 = 1;
        Mission::delete_mission_object((Mission *)cur_mission, v178, (const bool *)&v1191);
      }
      return _stack_chk_guard;
    case 18:
      v179 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 && cur_mission )
      {
        v1190 = 1;
        Mission::delete_agent((Mission *)cur_mission, v179, (const bool *)&v1190);
      }
      return _stack_chk_guard;
    case 19:
      v180 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 && cur_mission )
      {
        v181 = (v180 >> 2) & 0x3FFFFFFC;
        v182 = v180 & 0xF;
        Agent::fade_out_entity((Agent *)(24240 * (v180 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v181)));
        *(_DWORD *)(24240 * v182 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v181) + 48) = 2;
      }
      return _stack_chk_guard;
    case 20:
      if ( dword_451400 && (v1188 = 0, v1189 = 1, Network_buffer::read_int(a3, &v1189, &v1188)) )
      {
        v184 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
        v185 = Network_buffer::read_int(a3, &dword_3D975C[3], &dword_3A3868);
        v186 = Network_buffer::read_int(a3, &dword_3A386C, &dword_3A3870);
        if ( v23 > *a4 && cur_mission )
          Mission_object::make_sound(
            (Mission_object *)(664 * (v184 & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v184 >> 2) & 0x3FFFFFFC))),
            0,
            v185,
            v186);
      }
      else
      {
        v1187 = Network_buffer::read_int(a3, &dword_3D975C[3], &dword_3A3868);
        v659 = Network_buffer::read_int(a3, &dword_3A386C, &dword_3A3870);
        Network_buffer::read_vec3(&v1186, (const int *)a3, &flt_3A3874, &flt_3A3878, &flt_3A387C);
        v660 = *((_DWORD *)a3 + 380);
        v661 = v660 + 5;
        if ( v660 + 5 <= *((_DWORD *)a3 + 379) )
        {
          v786 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
          v787 = *((_DWORD *)a3 + 378);
          if ( v786 > 5 )
            v786 = 5;
          v788 = v660 >> 5;
          v789 = (unsigned int)(*(_DWORD *)(v787 + 4 * (v660 >> 5))
                              & (*((_DWORD *)&basic_game + v786 + 7606) << (v660 & 0x1F))) >> (v660 & 0x1F);
          if ( v786 <= 4 )
          {
            v790 = *((_DWORD *)&basic_game + 5 - v786 + 7606);
            v789 = v789 & ~(v790 << v786) | ((*(_DWORD *)(v787 + 4 * v788 + 4) & v790) << v786);
          }
          *((_DWORD *)a3 + 380) = v661;
          v662 = (float)((float)v789 * 0.08) + -0.1;
        }
        else
        {
          v662 = 0.0;
        }
        if ( v23 > *a4 && cur_mission )
        {
          v1268 = 0;
          v1264 = 0xFFFFFFFF00000000LL;
          v1185 = 0;
          v1265 = v659;
          v1266 = v1186;
          v1267 = LODWORD(v662);
          Game_sounds::play_sound_code(game_sounds, &v1187, &v1264, &v1185);
        }
      }
      return _stack_chk_guard;
    case 21:
    case 52:
      v25 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1184 = Network_buffer::read_int(a3, &dword_3D975C[3], &dword_3A3868);
      v991 = (void *)Network_buffer::read_int(a3, &dword_3A386C, &dword_3A3870);
      Network_buffer::read_vec3(&v1183, (const int *)a3, &flt_3A3874, &flt_3A3878, &flt_3A387C);
      v26 = *((_DWORD *)a3 + 380);
      v27 = v26 + 5;
      if ( v26 + 5 <= *((_DWORD *)a3 + 379) )
      {
        v461 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v462 = *((_DWORD *)a3 + 378);
        if ( v461 > 5 )
          v461 = 5;
        v463 = v26 >> 5;
        v464 = (unsigned int)(*(_DWORD *)(v462 + 4 * (v26 >> 5))
                            & (*((_DWORD *)&basic_game + v461 + 7606) << (v26 & 0x1F))) >> (v26 & 0x1F);
        if ( v461 <= 4 )
        {
          v465 = *((_DWORD *)&basic_game + 5 - v461 + 7606);
          v464 = v464 & ~(v465 << v461) | ((*(_DWORD *)(v462 + 4 * v463 + 4) & v465) << v461);
        }
        *((_DWORD *)a3 + 380) = v27;
        v28 = (float)((float)v464 * 0.08) + -0.1;
      }
      else
      {
        v28 = 0.0;
      }
      if ( v23 > *a4 && cur_mission )
      {
        v466 = v25 <= 0;
        if ( v25 >= 0 )
          v466 = *(_DWORD *)(cur_mission + 8) <= v25;
        if ( !v466 )
        {
          v467 = (unsigned int)v25 >> 4;
          if ( *(_DWORD *)(24240 * (v25 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v25 >> 4))
                         + 4) )
          {
            v1268 = 0;
            v1264 = 0xFFFFFFFF00000000LL;
            v1265 = (int)v991;
            v1266 = v1183;
            v1267 = LODWORD(v28);
            if ( (unsigned __int16)v10 == 52 )
              v468 = 23948;
            else
              v468 = 23944;
            LODWORD(v1264) = 24240 * (v25 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v467) + v468;
            v725 = *(_DWORD *)(24240 * (v25 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v467) + 648);
            v726 = 0;
            if ( v725 >= 0 && v725 < *(_DWORD *)(cur_game + 82136) )
              v726 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v725 + 612);
            v1182 = v726;
            Game_sounds::play_sound_no(game_sounds, &v1184, &v1264, &v1182);
          }
        }
      }
      return _stack_chk_guard;
    case 22:
      Network_buffer::read_vec3(&v1178, (const int *)a3, &flt_3A3880, &flt_3A3884, &flt_3A3888);
      if ( v23 > *a4 && cur_mission )
      {
        v187 = *(_DWORD *)(cur_mission + 120);
        v188 = v187 <= 0;
        if ( v187 >= 0 )
          v188 = *(_DWORD *)(cur_mission + 8) <= v187;
        if ( !v188 )
        {
          v189 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v189 + 4) )
          {
            *(_DWORD *)(v189 + 292) &= ~1u;
            *(_QWORD *)(v189 + 312) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v189 + 304)] + 60000LL;
            *(float *)(v189 + 23536) = *(float *)&v1178 + *(float *)(v189 + 23536);
            *(float *)(v189 + 23540) = *((float *)&v1178 + 1) + *(float *)(v189 + 23540);
            *(float *)(v189 + 23544) = v1179 + *(float *)(v189 + 23544);
          }
        }
      }
      return _stack_chk_guard;
    case 23:
      v190 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 && cur_mission )
      {
        v191 = v190 <= 0;
        if ( v190 >= 0 )
          v191 = *(_DWORD *)(cur_mission + 8) <= v190;
        if ( !v191 )
        {
          v192 = v190 & 0xF;
          v193 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v190 >> 2) & 0x3FFFFFFC));
          v194 = 24240 * (v190 & 0xF) + v193;
          if ( *(_DWORD *)(v194 + 4) )
          {
            *(_DWORD *)(v194 + 292) &= ~1u;
            v195 = *(_DWORD *)(v194 + 40);
            *(float *)(v194 + 23536) = *(float *)(v194 + 23536) + 0.0;
            *(float *)(v194 + 23540) = *(float *)(v194 + 23540) + 0.0;
            v196 = (float *)(v194 + 23544);
            v197 = *(float *)(v194 + 23544);
            if ( v195 )
            {
              *v196 = v197 + 6.0;
              v1166 = 560;
              v1167 = 0;
              Agent::set_action_channel((Agent *)v194, &v1167, &v1166);
              if ( *(float *)(24240 * v192 + v193 + 72) >= *(float *)(cur_mission + 49592) )
              {
                v1159 = 33;
                v1160 = 33;
                v1158 = 0.1;
                v1161 = 0;
                Agent::make_sound((_DWORD *)v194, &v1161, &v1160, &v1159, &v1158);
              }
              else
              {
                v1163 = 35;
                v1164 = 35;
                v1162 = 0.1;
                v1165 = 0;
                Agent::make_sound((_DWORD *)v194, &v1165, &v1164, &v1163, &v1162);
              }
            }
            else
            {
              *v196 = v197 + 4.5;
              v1176 = 3;
              v1177 = 0;
              Agent::set_action_channel((Agent *)v194, &v1177, &v1176);
              if ( *(float *)(24240 * v192 + v193 + 72) >= *(float *)(cur_mission + 49592) )
              {
                v1169 = 29;
                v1170 = 29;
                v1168 = 0.1;
                v1171 = 0;
                Agent::make_sound((_DWORD *)v194, &v1171, &v1170, &v1169, &v1168);
              }
              else
              {
                v1173 = 31;
                v1174 = 31;
                v1172 = 0.1;
                v1175 = 0;
                Agent::make_sound((_DWORD *)v194, &v1175, &v1174, &v1173, &v1172);
              }
            }
          }
        }
      }
      return _stack_chk_guard;
    case 24:
      Network_buffer::read_vec2((Network_buffer *)v1153, (const int *)a3, &flt_3A388C, &flt_3A3890);
      if ( v23 > *a4 && cur_mission )
      {
        v199 = *(_DWORD *)(cur_mission + 120);
        v200 = v199 <= 0;
        if ( v199 >= 0 )
        {
          v198 = *(_DWORD *)(cur_mission + 8);
          v200 = v198 <= v199;
        }
        if ( !v200 )
        {
          v201 = *(_DWORD *)(cur_mission + 24);
          v202 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
               + *(_DWORD *)(v201 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v202 + 4) )
          {
            v203 = *(_DWORD *)(v202 + 272);
            v204 = v203 <= 0;
            if ( v203 >= 0 )
              v204 = v198 <= v203;
            if ( !v204 )
            {
              v205 = (_DWORD *)(24240 * (v203 & 0xF) + *(_DWORD *)(v201 + (((unsigned int)v203 >> 2) & 0x3FFFFFFC)));
              if ( v205[1] )
              {
                v206 = v1153[1];
                v205[171] = v1153[0];
                v205[172] = v206;
              }
            }
          }
        }
      }
      return _stack_chk_guard;
    case 25:
      v208 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1152 = v208;
      v209 = *((_DWORD *)a3 + 380);
      v210 = 0;
      if ( v209 < *((_DWORD *)a3 + 379) )
      {
        v211 = v209 + 1;
        v212 = v209 & 0x1F;
        v213 = 32 - (v209 & 0x1F);
        v214 = *((_DWORD *)a3 + 378);
        if ( v213 != 1 && (v209 & 0x1F) != 32 )
          v213 = 1;
        v215 = v209 >> 5;
        v210 = (unsigned int)(*(_DWORD *)(v214 + 4 * v215) & (*((_DWORD *)&basic_game + v213 + 7606) << v212)) >> v212;
        if ( !v213 )
          v210 = *(_DWORD *)(v214 + 4 * v215 + 4) & dword_7B8FE4 | v210 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v211;
      }
      if ( v23 > *a4 && cur_mission )
      {
        v216 = v208 <= 0;
        if ( v208 >= 0 )
          v216 = *(_DWORD *)(cur_mission + 8) <= v208;
        if ( !v216
          && *(_DWORD *)(24240 * (v208 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v208 >> 2) & 0x3FFFFFFC))
                       + 4) )
        {
          v1149[1] = 0;
          v1150 = 0;
          Multiplayer_data::get_server_vec3_value(
            (Multiplayer_data *)v1151,
            multiplayer_data,
            &v1150,
            (const int *)&v1152);
          v217 = &flt_B9B88;
          if ( v210 )
            v217 = &flt_B9B8C;
          v218 = *v217;
          v1149[0] = 0;
          v1148 = 0;
          v1151[0] = v218 + v1151[0];
          Multiplayer_data::edit_server_value_without_update(multiplayer_data, v1149, &v1152, &v1148, v1151);
          v219 = 1;
          if ( v210 )
            v219 = -1;
          v220 = 24240 * (v1152 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v1152 >> 2) & 0x3FFFFFFC));
          *(_DWORD *)(v220 + 100) += v219;
        }
      }
      return _stack_chk_guard;
    case 26:
      v222 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1147 = v222;
      v223 = *((_DWORD *)a3 + 380);
      v224 = 0;
      if ( v223 < *((_DWORD *)a3 + 379) )
      {
        v225 = v223 + 1;
        v226 = v223 & 0x1F;
        v227 = 32 - (v223 & 0x1F);
        v228 = *((_DWORD *)a3 + 378);
        if ( v227 != 1 && (v223 & 0x1F) != 32 )
          v227 = 1;
        v229 = v223 >> 5;
        v224 = (unsigned int)(*(_DWORD *)(v228 + 4 * v229) & (*((_DWORD *)&basic_game + v227 + 7606) << v226)) >> v226;
        if ( !v227 )
          v224 = *(_DWORD *)(v228 + 4 * v229 + 4) & dword_7B8FE4 | v224 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v225;
      }
      if ( v23 > *a4 && cur_mission )
      {
        v230 = v222 <= 0;
        if ( v222 >= 0 )
          v230 = *(_DWORD *)(cur_mission + 8) <= v222;
        if ( !v230
          && *(_DWORD *)(24240 * (v222 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v222 >> 2) & 0x3FFFFFFC))
                       + 4) )
        {
          v1143[1] = 0;
          v1144 = 0;
          Multiplayer_data::get_server_vec3_value(
            (Multiplayer_data *)&v1145,
            multiplayer_data,
            &v1144,
            (const int *)&v1147);
          v231 = &flt_B9B88;
          if ( v224 )
            v231 = &flt_B9B8C;
          v232 = *v231;
          v1143[0] = 0;
          v1142 = 0;
          v1146 = v232 + v1146;
          Multiplayer_data::edit_server_value_without_update(multiplayer_data, v1143, &v1147, &v1142, &v1145);
          v233 = 1;
          if ( v224 )
            v233 = -1;
          v234 = 24240 * (v1147 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v1147 >> 2) & 0x3FFFFFFC));
          *(_DWORD *)(v234 + 104) += v233;
        }
      }
      return _stack_chk_guard;
    case 27:
      v236 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1141 = v236;
      v237 = *((_DWORD *)a3 + 380);
      v238 = 0;
      if ( v237 < *((_DWORD *)a3 + 379) )
      {
        v239 = v237 + 1;
        v240 = v237 & 0x1F;
        v241 = 32 - (v237 & 0x1F);
        v242 = *((_DWORD *)a3 + 378);
        if ( v241 != 1 && (v237 & 0x1F) != 32 )
          v241 = 1;
        v243 = v237 >> 5;
        v238 = (unsigned int)(*(_DWORD *)(v242 + 4 * v243) & (*((_DWORD *)&basic_game + v241 + 7606) << v240)) >> v240;
        if ( !v241 )
          v238 = *(_DWORD *)(v242 + 4 * v243 + 4) & dword_7B8FE4 | v238 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v239;
      }
      if ( v23 > *a4 && cur_mission )
      {
        v244 = v236 <= 0;
        if ( v236 >= 0 )
          v244 = *(_DWORD *)(cur_mission + 8) <= v236;
        if ( !v244
          && *(_DWORD *)(24240 * (v236 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v236 >> 2) & 0x3FFFFFFC))
                       + 4) )
        {
          v1137[1] = 0;
          v1138 = 0;
          Multiplayer_data::get_server_vec3_value(
            (Multiplayer_data *)v1139,
            multiplayer_data,
            &v1138,
            (const int *)&v1141);
          v245 = &flt_B9B88;
          if ( v238 )
            v245 = &flt_B9B8C;
          v246 = *v245;
          v1137[0] = 0;
          v1136 = 0;
          v1140 = v246 + v1140;
          Multiplayer_data::edit_server_value_without_update(multiplayer_data, v1137, &v1141, &v1136, v1139);
          v247 = 1;
          if ( v238 )
            v247 = -1;
          v248 = 24240 * (v1141 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v1141 >> 2) & 0x3FFFFFFC));
          *(_DWORD *)(v248 + 108) += v247;
        }
      }
      return _stack_chk_guard;
    case 28:
      v984 = v21 - v7;
      v1135 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v250 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1134 = v250;
      Network_buffer::read_vec3(&v1132, (const int *)a3, &flt_3A3850, &flt_3A3854, &flt_3A3858);
      Network_buffer::read_vec3(&v1130, (const int *)a3, &flt_3A3850, &flt_3A3854, &flt_3A3858);
      v1128 = 8;
      Network_buffer::read_vec3unit((Network_buffer *)v1129, (const int *)a3, (const float *)&v1128, &flt_3A3898);
      v251 = *((_DWORD *)a3 + 380);
      v252 = *((_DWORD *)a3 + 379);
      v253 = v251 + 12;
      if ( v251 + 12 <= v252 )
      {
        v548 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v549 = *((_DWORD *)a3 + 378);
        if ( v548 > 0xC )
          v548 = 12;
        v550 = v251 >> 5;
        v551 = (unsigned int)(*(_DWORD *)(v549 + 4 * (v251 >> 5))
                            & (*((_DWORD *)&basic_game + v548 + 7606) << (v251 & 0x1F))) >> (v251 & 0x1F);
        if ( v548 <= 0xB )
        {
          v552 = *((_DWORD *)&basic_game + 12 - v548 + 7606);
          v551 = v551 & ~(v552 << v548) | ((*(_DWORD *)(v549 + 4 * v550 + 4) & v552) << v548);
        }
        *((_DWORD *)a3 + 380) = v253;
        v254 = (float)((float)v551 * 0.25) + 0.0;
      }
      else
      {
        v254 = 0.0;
        v253 = *((_DWORD *)a3 + 380);
      }
      v553 = v253 + 2;
      v554 = 0;
      v1127 = v254;
      if ( v253 + 2 <= v252 )
      {
        v555 = v253 & 0x1F;
        v556 = v253 >> 5;
        v557 = 32 - v555;
        v558 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v555) > 2 )
          v557 = 2;
        v554 = (unsigned int)(*(_DWORD *)(v558 + 4 * v556) & (*((_DWORD *)&basic_game + v557 + 7606) << v555)) >> v555;
        if ( v557 <= 1 )
        {
          v559 = *((_DWORD *)&basic_game + 2 - v557 + 7606);
          v554 = v554 & ~(v559 << v557) | ((*(_DWORD *)(v558 + 4 * v556 + 4) & v559) << v557);
        }
        *((_DWORD *)a3 + 380) = v553;
      }
      v1126 = v554;
      if ( v984 > *a4 )
      {
        v560 = cur_mission;
        if ( cur_mission )
        {
          v561 = v1135 <= 0;
          if ( v1135 >= 0 )
            v561 = *(_DWORD *)(cur_mission + 8) <= v1135;
          if ( !v561 )
          {
            v562 = 24240 * (v1135 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v1135 >> 4));
            v563 = *(_DWORD *)(v562 + 4);
            v564 = v563 == 0;
            if ( v563 )
              v564 = *(_DWORD *)(v562 + 1272) == 0;
            if ( !v564 )
            {
              v1125 = -1;
              v565 = (float *)(24240 * (v1135 & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v1135 >> 4)));
              v566 = v565[17] + *((float *)&v1132 + 1);
              v567 = v565[18] + v1133;
              v1124[0] = v565[16] + *(float *)&v1132;
              v1124[1] = v566;
              v1124[2] = v567;
              Mission::add_blood_paint(
                cur_mission,
                (int)&v1135,
                (int)&v1125,
                (int)v1124,
                (int)v1129,
                &v1127,
                (int)&v1126);
              v250 = v1134;
              v560 = cur_mission;
            }
          }
          v568 = v250 <= 0;
          if ( v250 >= 0 )
            v568 = *(_DWORD *)(v560 + 8) <= v250;
          if ( !v568 )
          {
            v569 = *(_DWORD *)(*(_DWORD *)(v560 + 24) + (((unsigned int)v250 >> 2) & 0x3FFFFFFC));
            v570 = 24240 * (v250 & 0xF) + v569;
            v571 = *(_DWORD *)(v570 + 4);
            v572 = v571 == 0;
            if ( v571 )
              v572 = *(_DWORD *)(v570 + 1272) == 0;
            if ( !v572 )
            {
              v573 = 24240 * (v250 & 0xF) + v569;
              v574 = *(float *)(v573 + 72);
              *(float *)&v575 = *(float *)(v573 + 64) + *(float *)&v1130;
              *(float *)&v576 = *(float *)(v573 + 68) + *((float *)&v1130 + 1);
              v1121 = -1;
              v1122 = __PAIR64__(v576, v575);
              *(float *)&v1123 = v574 + v1131;
              Mission::add_blood_paint(v560, (int)&v1134, (int)&v1121, (int)&v1122, (int)v1129, &v1127, (int)&v1126);
              v577 = v1123;
              *(_QWORD *)(v573 + 23364) = v1122;
              *(_QWORD *)(v573 + 23372) = v577;
              v578 = v1129[1];
              *(_QWORD *)(v573 + 23380) = v1129[0];
              *(_QWORD *)(v573 + 23388) = v578;
              Agent::create_blood_burst((double *)v573, &v1127);
            }
          }
        }
      }
      return _stack_chk_guard;
    case 29:
      v255 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1120 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1119 = Network_buffer::read_int(a3, &dword_3A3800, &dword_3A3804);
      v1118 = Network_buffer::read_int(a3, &dword_3A3800, &dword_3A3804);
      v1117 = Network_buffer::read_int(a3, &dword_3A3800, &dword_3A3804);
      if ( v23 > *a4 && cur_mission )
      {
        v256 = v255 <= 0;
        if ( v255 >= 0 )
          v256 = *(_DWORD *)(cur_mission + 8) <= v255;
        if ( !v256 )
        {
          v257 = (Agent *)(24240 * (v255 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v255 >> 2) & 0x3FFFFFFC)));
          if ( *((_DWORD *)v257 + 1) )
            Agent::set_horse_agent_id_client(v257, &v1120, &v1119, &v1118, &v1117);
        }
      }
      return _stack_chk_guard;
    case 30:
      v258 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v259 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 && cur_mission )
      {
        v260 = v258 <= 0;
        if ( v258 >= 0 )
          v260 = *(_DWORD *)(cur_mission + 8) <= v258;
        if ( !v260 )
        {
          v261 = 24240 * (v258 & 0xF)
               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v258 >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v261 + 4) )
            *(_DWORD *)(v261 + 276) = v259;
        }
      }
      return _stack_chk_guard;
    case 31:
      v262 = v15 + 17;
      v263 = 0;
      if ( v15 + 17 <= (int)v990 )
      {
        v264 = v15 & 0x1F;
        v265 = 32 - (v15 & 0x1F);
        v266 = *((_DWORD *)a3 + 378);
        if ( v265 > 0x11 )
          v265 = 17;
        v267 = v15 >> 5;
        v263 = (unsigned int)(*(_DWORD *)(v266 + 4 * v267) & (*((_DWORD *)&basic_game + v265 + 7606) << v264)) >> v264;
        if ( v265 <= 0x10 )
        {
          v268 = v266 + 4 * v267;
          v269 = *((_DWORD *)&basic_game + 17 - v265 + 7606);
          v263 = v263 & ~(v269 << v265) | ((*(_DWORD *)(v268 + 4) & v269) << v265);
        }
        *((_DWORD *)a3 + 380) = v262;
      }
      if ( v23 > *a4 )
        *(int *)((char *)&multiplayer_data[15567] + dword_7BADA0 * (_DWORD)&stru_101D8) = v263;
      return _stack_chk_guard;
    case 32:
      v270 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v1116 = v270;
      Network_buffer::read_string(a3, v1262, 300);
      if ( v23 > *a4 && *(int *)((char *)&multiplayer_data[74] + v270 * (_DWORD)&stru_101D8) == 2 )
      {
        rglString::rglString((rglString *)&v1264, v1262);
        Server_network::process_send_message_team_event(
          (Server_network *)&unk_3D97A8,
          &v1116,
          (const rglString *)&v1264);
        v271 = (rglString *)&v1264;
        goto LABEL_966;
      }
      return _stack_chk_guard;
    case 33:
      v272 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v1115 = v272;
      Network_buffer::read_string(a3, v1261, 300);
      if ( v23 > *a4 && *(int *)((char *)&multiplayer_data[74] + v272 * (_DWORD)&stru_101D8) == 2 )
      {
        rglString::rglString((rglString *)&v1264, v1261);
        Server_network::process_send_message_all_event((Server_network *)&unk_3D97A8, &v1115, (const rglString *)&v1264);
        v271 = (rglString *)&v1264;
        goto LABEL_966;
      }
      return _stack_chk_guard;
    case 34:
      v273 = v15 + 7;
      v274 = 0;
      if ( v15 + 7 <= (int)v990 )
      {
        v275 = v15 & 0x1F;
        v276 = a3;
        v277 = 32 - (v15 & 0x1F);
        v278 = *((_DWORD *)a3 + 378);
        if ( v277 > 7 )
          v277 = 7;
        v279 = v15 >> 5;
        v274 = (unsigned int)(*(_DWORD *)(v278 + 4 * v279) & (*((_DWORD *)&basic_game + v277 + 7606) << v275)) >> v275;
        if ( v277 <= 6 )
        {
          v280 = v278 + 4 * v279;
          v281 = *((_DWORD *)&basic_game + 7 - v277 + 7606);
          v274 = v274 & ~(v281 << v277) | ((*(_DWORD *)(v280 + 4) & v281) << v277);
        }
        *((_DWORD *)v276 + 380) = v273;
      }
      if ( v23 > *a4 )
      {
        v282 = -1;
        v283 = cur_game;
        v1242 = 0;
        v1243 = v274;
        v1246 = 0;
        v1247 = 0;
        v1244 = 0;
        v1245 = 0;
        v1249 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v282 = *(_DWORD *)(v283 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v1249,
            &v1242,
            v282);
      }
      return _stack_chk_guard;
    case 35:
      v284 = v15 + 7;
      v285 = 0;
      if ( v15 + 7 <= (int)v990 )
      {
        v286 = v15 & 0x1F;
        v287 = v15 >> 5;
        v288 = 32 - v286;
        v289 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v286) > 7 )
          v288 = 7;
        v285 = (unsigned int)(*(_DWORD *)(v289 + 4 * v287) & (*((_DWORD *)&basic_game + v288 + 7606) << v286)) >> v286;
        if ( v288 <= 6 )
        {
          v290 = v289 + 4 * v287;
          v291 = *((_DWORD *)&basic_game + 7 - v288 + 7606);
          v285 = v285 & ~(v291 << v288) | ((*(_DWORD *)(v290 + 4) & v291) << v288);
        }
        *((_DWORD *)a3 + 380) = v284;
      }
      v1113 = 0x80000000;
      v1114 = 32;
      v292 = Network_buffer::read_int(a3, &v1114, &v1113);
      if ( v23 > *a4 )
      {
        v293 = -1;
        v294 = cur_game;
        v1242 = 0;
        v1243 = v285;
        v1244 = v292;
        v1245 = 0;
        v1246 = 0;
        v1250 = 6;
        v1247 = 0;
        if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v293 = *(_DWORD *)(v294 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v1250,
            &v1242,
            v293);
      }
      return _stack_chk_guard;
    case 36:
      v295 = v15 + 7;
      v296 = 0;
      if ( v15 + 7 <= (int)v990 )
      {
        v297 = v15 & 0x1F;
        v298 = v15 >> 5;
        v299 = 32 - v297;
        v300 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v297) > 7 )
          v299 = 7;
        v296 = (unsigned int)(*(_DWORD *)(v300 + 4 * v298) & (*((_DWORD *)&basic_game + v299 + 7606) << v297)) >> v297;
        if ( v299 <= 6 )
        {
          v301 = v300 + 4 * v298;
          v302 = *((_DWORD *)&basic_game + 7 - v299 + 7606);
          v296 = v296 & ~(v302 << v299) | ((*(_DWORD *)(v301 + 4) & v302) << v299);
        }
        *((_DWORD *)a3 + 380) = v295;
      }
      v1111 = 0x80000000;
      v1112 = 32;
      v303 = Network_buffer::read_int(a3, &v1112, &v1111);
      v1109 = 0x80000000;
      v1110 = 32;
      v304 = Network_buffer::read_int(a3, &v1110, &v1109);
      if ( v23 > *a4 )
      {
        v305 = cur_game;
        v1242 = 0;
        v1243 = v296;
        v306 = -1;
        v1244 = v303;
        v1245 = v304;
        v1246 = 0;
        v1247 = 0;
        v1251 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v306 = *(_DWORD *)(v305 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v1251,
            &v1242,
            v306);
      }
      return _stack_chk_guard;
    case 37:
      v307 = v15 + 7;
      v308 = 0;
      if ( v15 + 7 <= (int)v990 )
      {
        v309 = v15 & 0x1F;
        v310 = v15 >> 5;
        v311 = 32 - v309;
        v312 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v309) > 7 )
          v311 = 7;
        v308 = (unsigned int)(*(_DWORD *)(v312 + 4 * v310) & (*((_DWORD *)&basic_game + v311 + 7606) << v309)) >> v309;
        if ( v311 <= 6 )
        {
          v313 = v312 + 4 * v310;
          v314 = *((_DWORD *)&basic_game + 7 - v311 + 7606);
          v308 = v308 & ~(v314 << v311) | ((*(_DWORD *)(v313 + 4) & v314) << v311);
        }
        *((_DWORD *)a3 + 380) = v307;
      }
      v1107 = 0x80000000;
      v1108 = 32;
      v315 = Network_buffer::read_int(a3, &v1108, &v1107);
      v1105 = 0x80000000;
      v1106 = 32;
      v1103 = 0x80000000;
      v316 = Network_buffer::read_int(a3, &v1106, &v1105);
      v1104 = 32;
      v317 = Network_buffer::read_int(a3, &v1104, &v1103);
      if ( v23 > *a4 )
      {
        v318 = cur_game;
        v1242 = 0;
        v1243 = v308;
        v1244 = v315;
        v319 = -1;
        v1245 = v316;
        v1246 = v317;
        v1252 = 6;
        v1247 = 0;
        if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v319 = *(_DWORD *)(v318 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v1252,
            &v1242,
            v319);
      }
      return _stack_chk_guard;
    case 38:
      v320 = v15 + 7;
      v985 = v21 - v7;
      v321 = 0;
      v322 = a3;
      if ( v15 + 7 <= (int)v990 )
      {
        v323 = v15 & 0x1F;
        v324 = v15 >> 5;
        v325 = 32 - v323;
        v326 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v323) > 7 )
          v325 = 7;
        v321 = (unsigned int)(*(_DWORD *)(v326 + 4 * v324) & (*((_DWORD *)&basic_game + v325 + 7606) << v323)) >> v323;
        if ( v325 <= 6 )
        {
          v327 = v326 + 4 * v324;
          v328 = *((_DWORD *)&basic_game + 7 - v325 + 7606);
          v321 = v321 & ~(v328 << v325) | ((*(_DWORD *)(v327 + 4) & v328) << v325);
        }
        *((_DWORD *)a3 + 380) = v320;
      }
      v1101 = 0x80000000;
      v1102 = 32;
      v329 = Network_buffer::read_int(a3, &v1102, &v1101);
      v1099 = 0x80000000;
      v1100 = 32;
      v330 = Network_buffer::read_int(a3, &v1100, &v1099);
      v1097 = 0x80000000;
      v1098 = 32;
      v1095 = 0x80000000;
      v331 = Network_buffer::read_int(a3, &v1098, &v1097);
      v1096 = 32;
      v332 = Network_buffer::read_int(v322, &v1096, &v1095);
      if ( v985 > *a4 )
      {
        v333 = cur_game;
        v1242 = 0;
        v1243 = v321;
        v1244 = v329;
        v1245 = v330;
        v334 = -1;
        v1246 = v331;
        v1247 = v332;
        v1248 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v334 = *(_DWORD *)(v333 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v1248,
            &v1242,
            v334);
      }
      return _stack_chk_guard;
    case 39:
      v335 = v15 + 7;
      v336 = 0;
      if ( v15 + 7 <= (int)v990 )
      {
        v337 = v15 & 0x1F;
        v338 = v15 >> 5;
        v339 = 32 - v337;
        v340 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v337) > 7 )
          v339 = 7;
        v336 = (unsigned int)(*(_DWORD *)(v340 + 4 * v338) & (*((_DWORD *)&basic_game + v339 + 7606) << v337)) >> v337;
        if ( v339 <= 6 )
        {
          v341 = v340 + 4 * v338;
          v342 = *((_DWORD *)&basic_game + 7 - v339 + 7606);
          v336 = v336 & ~(v342 << v339) | ((*(_DWORD *)(v341 + 4) & v342) << v339);
        }
        *((_DWORD *)a3 + 380) = v335;
      }
      Network_buffer::read_string(a3, v1260, 300);
      if ( v23 > *a4 )
      {
        rglString::operator=((int)&unk_7B4520, v1260);
        v343 = -1;
        v344 = cur_game;
        v1242 = 0;
        v1243 = v336;
        v1246 = 0;
        v1247 = 0;
        v1244 = 0;
        v1245 = 0;
        v1241 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v343 = *(_DWORD *)(v344 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v1241,
            &v1242,
            v343);
      }
      return _stack_chk_guard;
    case 40:
      v1094 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v346 = 0;
      v347 = *((_DWORD *)a3 + 380);
      v348 = *((_DWORD *)a3 + 379);
      v349 = v347 + 5;
      if ( v347 + 5 <= v348 )
      {
        v579 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v580 = *((_DWORD *)a3 + 378);
        if ( v579 > 5 )
          v579 = 5;
        v581 = v347 >> 5;
        v350 = (unsigned int)(*(_DWORD *)(v580 + 4 * (v347 >> 5))
                            & (*((_DWORD *)&basic_game + v579 + 7606) << (v347 & 0x1F))) >> (v347 & 0x1F);
        v986 = v23;
        if ( v579 <= 4 )
        {
          v582 = *((_DWORD *)&basic_game + 5 - v579 + 7606);
          v350 = v350 & ~(v582 << v579) | ((*(_DWORD *)(v580 + 4 * v581 + 4) & v582) << v579);
        }
        *((_DWORD *)a3 + 380) = v349;
      }
      else
      {
        v986 = v23;
        v349 = *((_DWORD *)a3 + 380);
        v350 = 0;
      }
      v676 = v349 + 5;
      if ( v349 + 5 <= v348 )
      {
        v677 = v349 & 0x1F;
        v678 = 32 - (v349 & 0x1F);
        v679 = *((_DWORD *)a3 + 378);
        if ( v678 > 5 )
          v678 = 5;
        v680 = v349 >> 5;
        v346 = (unsigned int)(*(_DWORD *)(v679 + 4 * v680) & (*((_DWORD *)&basic_game + v678 + 7606) << v677)) >> v677;
        if ( v678 <= 4 )
        {
          v681 = v679 + 4 * v680;
          v682 = *((_DWORD *)&basic_game + 5 - v678 + 7606);
          v346 = v346 & ~(v682 << v678) | ((*(_DWORD *)(v681 + 4) & v682) << v678);
        }
        *((_DWORD *)a3 + 380) = v676;
      }
      v1093[35] = 0;
      v1093[0] = -1;
      v1093[1] = -1;
      v1093[2] = 2;
      v1092 = -1;
      v1091 = v350;
      Combat_message::init_combat_message((Combat_message *)v1093, &v1094, &v1092, &v1091);
      for ( ; v346; --v346 )
      {
        v1090 = 32;
        v1089 = 0x80000000;
        v1088 = Network_buffer::read_int(a3, &v1090, &v1089);
        Combat_message::add_message_value((Combat_message *)v1093, &v1088);
      }
      if ( v986 > *a4 )
        Combat_message::display_message((Combat_message *)v1093);
      return _stack_chk_guard;
    case 41:
      if ( v23 > *a4 )
        Mission::clear_scene((Mission *)cur_mission);
      return _stack_chk_guard;
    case 42:
      v1087 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      if ( v23 > *a4 )
        Server_network::item_use_approved((Server_network *)&unk_3D97A8, &v1087);
      return _stack_chk_guard;
    case 43:
      v351 = v21 - v7;
      v353 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      v354 = v1086;
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1086,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      v355 = *((_DWORD *)a3 + 380);
      v356 = *((_DWORD *)a3 + 379);
      v357 = v355 + 17;
      if ( v355 + 17 <= v356 )
      {
        v583 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v584 = *((_DWORD *)a3 + 378);
        if ( v583 > 0x11 )
          v583 = 17;
        v585 = v355 >> 5;
        v586 = (unsigned int)(*(_DWORD *)(v584 + 4 * (v355 >> 5))
                            & (*((_DWORD *)&basic_game + v583 + 7606) << (v355 & 0x1F))) >> (v355 & 0x1F);
        if ( v583 <= 0x10 )
        {
          v587 = *((_DWORD *)&basic_game + 17 - v583 + 7606);
          v586 = v586 & ~(v587 << v583) | ((*(_DWORD *)(v584 + 4 * v585 + 4) & v587) << v583);
        }
        *((_DWORD *)a3 + 380) = v357;
        v358 = (float)((float)v586 * 0.01) + 0.0;
      }
      else
      {
        v358 = 0.0;
        v357 = *((_DWORD *)a3 + 380);
      }
      if ( v357 >= v356 )
      {
        v592 = 0.0;
      }
      else
      {
        v588 = 32 - (v357 & 0x1F);
        if ( v588 != 1 && (v357 & 0x1F) != 32 )
          v588 = 1;
        v589 = *((_DWORD *)a3 + 378);
        v590 = v357 + 1;
        v591 = (unsigned int)(*(_DWORD *)(v589 + 4 * (v357 >> 5))
                            & (*((_DWORD *)&basic_game + v588 + 7606) << (v357 & 0x1F))) >> (v357 & 0x1F);
        if ( !v588 )
          v591 = *(_DWORD *)(v589 + 4 * (v357 >> 5) + 4) & dword_7B8FE4 | v591 & ~dword_7B8FE4;
        v592 = 0.0;
        *((_DWORD *)a3 + 380) = v590;
        if ( v591 >= 1 )
        {
          v593 = v357 + 21;
          if ( v593 <= v356 )
          {
            v747 = 32 - (v590 & 0x1F);
            if ( v747 > 0x14 )
              v747 = 20;
            v748 = v590 >> 5;
            v749 = (unsigned int)(*(_DWORD *)(v589 + 4 * (v590 >> 5))
                                & (*((_DWORD *)&basic_game + v747 + 7606) << (v590 & 0x1F))) >> (v590 & 0x1F);
            if ( v747 <= 0x13 )
            {
              v750 = *((_DWORD *)&basic_game + 20 - v747 + 7606);
              v749 = v749 & ~(v750 << v747) | ((*(_DWORD *)(v589 + 4 * v748 + 4) & v750) << v747);
            }
            *((_DWORD *)a3 + 380) = v593;
            v592 = (float)((float)v749 * 0.01) + -3000.0;
          }
          else
          {
            v592 = 0.0;
          }
        }
      }
      if ( v351 > *a4 )
      {
        v751 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v353 >> 2) & 0x3FFFFFFC));
        v752 = 664 * (v353 & 0xF) + v751;
        Mission_object::tick((Mission_object *)v752, 0.0);
        v753 = (_DWORD *)(v752 + 360);
        if ( *(int *)(v752 + 360) >= 0 )
        {
          v754 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v752 + 368)] - *(_QWORD *)(v752 + 376))
               / 100000.0;
          v755 = *(float *)(v752 + 364);
          if ( v754 < v755 )
          {
            v756 = (float *)(664 * (v353 & 0xF) + v751);
            v757 = (float)(v754 / v755) * v756[97];
            v756[100] = v756[101] + v757;
            v756[98] = v756[98] + v757;
          }
        }
        v758 = (_BYTE *)(v752 + 396);
        v759 = 664 * (v353 & 0xF) + v751;
        if ( v592 == 0.0 )
        {
          *v758 = 0;
          *(_DWORD *)(v759 + 404) = 0;
        }
        else
        {
          *v758 = 1;
          *(_DWORD *)(v759 + 404) = *(_DWORD *)(v759 + 400);
        }
        v819 = 664 * (v353 & 0xF) + v751;
        v820 = *(_QWORD *)(v819 + 56);
        v821 = *(_QWORD *)(v819 + 64);
        v822 = *(_QWORD *)(v819 + 40);
        v823 = *(_QWORD *)(v819 + 48);
        v824 = *(_QWORD *)(v819 + 24);
        v825 = *(_QWORD *)(v819 + 32);
        v826 = *(_QWORD *)(v819 + 80);
        *(_QWORD *)(v819 + 328) = *(_QWORD *)(v819 + 72);
        *(_QWORD *)(v819 + 336) = v826;
        *(_QWORD *)(v819 + 312) = v820;
        *(_QWORD *)(v819 + 320) = v821;
        *(_QWORD *)(v819 + 296) = v822;
        *(_QWORD *)(v819 + 304) = v823;
        *(_QWORD *)(v819 + 280) = v824;
        *(_QWORD *)(v819 + 288) = v825;
        v827 = v1086[0];
        v828 = v1086[1];
        v829 = v1086[2];
        v830 = v1086[3];
        goto LABEL_865;
      }
      return _stack_chk_guard;
    case 44:
      v995 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1085,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      v354 = v1084;
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1084,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      v360 = *((_DWORD *)a3 + 380);
      v361 = *((_DWORD *)a3 + 379);
      v362 = v360 + 17;
      if ( v360 + 17 <= v361 )
      {
        v594 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v595 = *((_DWORD *)a3 + 378);
        if ( v594 > 0x11 )
          v594 = 17;
        v596 = v360 >> 5;
        v597 = (unsigned int)(*(_DWORD *)(v595 + 4 * (v360 >> 5))
                            & (*((_DWORD *)&basic_game + v594 + 7606) << (v360 & 0x1F))) >> (v360 & 0x1F);
        if ( v594 <= 0x10 )
        {
          v598 = *((_DWORD *)&basic_game + 17 - v594 + 7606);
          v597 = v597 & ~(v598 << v594) | ((*(_DWORD *)(v595 + 4 * v596 + 4) & v598) << v594);
        }
        *((_DWORD *)a3 + 380) = v362;
        v358 = (float)((float)v597 * 0.01) + 0.0;
      }
      else
      {
        v358 = 0.0;
        v362 = *((_DWORD *)a3 + 380);
      }
      if ( v362 >= v361 )
      {
        v592 = 0.0;
      }
      else
      {
        v599 = 32 - (v362 & 0x1F);
        if ( v599 != 1 && (v362 & 0x1F) != 32 )
          v599 = 1;
        v600 = *((_DWORD *)a3 + 378);
        v601 = v362 + 1;
        v602 = (unsigned int)(*(_DWORD *)(v600 + 4 * (v362 >> 5))
                            & (*((_DWORD *)&basic_game + v599 + 7606) << (v362 & 0x1F))) >> (v362 & 0x1F);
        if ( !v599 )
          v602 = *(_DWORD *)(v600 + 4 * (v362 >> 5) + 4) & dword_7B8FE4 | v602 & ~dword_7B8FE4;
        v592 = 0.0;
        *((_DWORD *)a3 + 380) = v601;
        if ( v602 )
        {
          v603 = v362 + 21;
          if ( v603 <= v361 )
          {
            v760 = 32 - (v601 & 0x1F);
            if ( v760 > 0x14 )
              v760 = 20;
            v761 = v601 >> 5;
            v762 = (unsigned int)(*(_DWORD *)(v600 + 4 * (v601 >> 5))
                                & (*((_DWORD *)&basic_game + v760 + 7606) << (v601 & 0x1F))) >> (v601 & 0x1F);
            if ( v760 <= 0x13 )
            {
              v763 = *((_DWORD *)&basic_game + 20 - v760 + 7606);
              v762 = v762 & ~(v763 << v760) | ((*(_DWORD *)(v600 + 4 * v761 + 4) & v763) << v760);
            }
            *((_DWORD *)a3 + 380) = v603;
            v592 = (float)((float)v762 * 0.01) + -3000.0;
          }
          else
          {
            v592 = 0.0;
          }
        }
      }
      if ( v23 > *a4 )
      {
        v764 = v1085[4];
        v765 = v1085[5];
        v766 = v1085[2];
        v767 = v1085[3];
        v768 = v1085[7];
        v769 = (v995 >> 2) & 0x3FFFFFFC;
        v770 = v1085[0];
        v771 = v1085[1];
        v772 = (_QWORD *)(664 * (v995 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v769));
        v772[9] = v1085[6];
        v772[10] = v768;
        v772[7] = v764;
        v772[8] = v765;
        v773 = v772 + 5;
        v772 += 3;
        *v773 = v766;
        v773[1] = v767;
        *v772 = v770;
        v772[1] = v771;
        v774 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v769);
        v775 = 664 * (v995 & 0xF) + v774;
        Mission_object::tick((Mission_object *)v775, 0.0);
        v753 = (_DWORD *)(v775 + 360);
        if ( *(int *)(v775 + 360) >= 0 )
        {
          v776 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v775 + 368)] - *(_QWORD *)(v775 + 376))
               / 100000.0;
          v777 = *(float *)(v775 + 364);
          if ( v776 < v777 )
          {
            v778 = (float *)(664 * (v995 & 0xF) + v774);
            v779 = (float)(v776 / v777) * v778[97];
            v778[100] = v778[101] + v779;
            v778[98] = v778[98] + v779;
          }
        }
        v780 = (_BYTE *)(v775 + 396);
        v781 = 664 * (v995 & 0xF) + v774;
        if ( v592 == 0.0 )
        {
          *v780 = 0;
          *(_DWORD *)(v781 + 404) = 0;
        }
        else
        {
          *v780 = 1;
          *(_DWORD *)(v781 + 404) = *(_DWORD *)(v781 + 400);
        }
        v819 = 664 * (v995 & 0xF) + v774;
        v831 = *(_QWORD *)(v819 + 56);
        v832 = *(_QWORD *)(v819 + 64);
        v833 = *(_QWORD *)(v819 + 40);
        v834 = *(_QWORD *)(v819 + 48);
        v835 = *(_QWORD *)(v819 + 24);
        v836 = *(_QWORD *)(v819 + 32);
        v837 = *(_QWORD *)(v819 + 80);
        *(_QWORD *)(v819 + 328) = *(_QWORD *)(v819 + 72);
        *(_QWORD *)(v819 + 336) = v837;
        *(_QWORD *)(v819 + 312) = v831;
        *(_QWORD *)(v819 + 320) = v832;
        *(_QWORD *)(v819 + 296) = v833;
        *(_QWORD *)(v819 + 304) = v834;
        *(_QWORD *)(v819 + 280) = v835;
        *(_QWORD *)(v819 + 288) = v836;
        v827 = v1084[0];
        v828 = v1084[1];
        v829 = v1084[2];
        v830 = v1084[3];
LABEL_865:
        v838 = v354[7];
        v839 = v354[4];
        v840 = v354[5];
        *(_QWORD *)(v819 + 264) = v354[6];
        *(_QWORD *)(v819 + 272) = v838;
        *(_QWORD *)(v819 + 248) = v839;
        *(_QWORD *)(v819 + 256) = v840;
        *(_QWORD *)(v819 + 232) = v829;
        *(_QWORD *)(v819 + 240) = v830;
        *(_QWORD *)(v819 + 216) = v827;
        *(_QWORD *)(v819 + 224) = v828;
        *v753 = 0;
        *(float *)(v819 + 364) = v358;
        v841 = rgl_cur_msec[2 * *(_DWORD *)(v819 + 368)];
        *(_DWORD *)(v819 + 380) = rgl_cur_msec[2 * *(_DWORD *)(v819 + 368) + 1];
        *(_DWORD *)(v819 + 376) = v841;
        *(_DWORD *)(v819 + 384) = 0;
        *(float *)(v819 + 388) = v592;
      }
      return _stack_chk_guard;
    case 45:
      v363 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      if ( v23 > *a4 )
      {
        v364 = v363 & 0xF;
        v365 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v363 >> 2) & 0x3FFFFFFC));
        v366 = 664 * (v363 & 0xF) + v365;
        Mission_object::tick((Mission_object *)v366, 0.0);
        v367 = *(_DWORD *)(v366 + 368);
        if ( *(_BYTE *)(v366 + 396) )
        {
          v369 = *(_DWORD *)(v366 + 376);
          v368 = v366 + 376;
          v370 = &rgl_cur_msec[2 * v367];
          v371 = (float)((float)((float)(__int64)(*(_QWORD *)v370 - __PAIR64__(*(_DWORD *)(v368 + 4), v369)) / 100000.0)
                       / *(float *)(v368 - 12))
               * *(float *)(v368 + 12);
          *(float *)(v368 + 24) = *(float *)(v368 + 28) + v371;
          *(float *)(v368 + 16) = *(float *)(v368 + 16) + v371;
        }
        else
        {
          v368 = v366 + 376;
          v370 = &rgl_cur_msec[2 * v367];
        }
        v694 = 664 * v364 + v365;
        v695 = *(_QWORD *)(v694 + 80);
        v696 = *(_QWORD *)(v694 + 56);
        v697 = *(_QWORD *)(v694 + 64);
        v698 = *(_QWORD *)(v694 + 40);
        v699 = *(_QWORD *)(v694 + 48);
        v700 = *(_QWORD *)(v694 + 24);
        v701 = *(_QWORD *)(v694 + 32);
        *(_QWORD *)(v694 + 328) = *(_QWORD *)(v694 + 72);
        *(_QWORD *)(v694 + 336) = v695;
        *(_QWORD *)(v694 + 312) = v696;
        *(_QWORD *)(v694 + 320) = v697;
        *(_QWORD *)(v694 + 296) = v698;
        *(_QWORD *)(v694 + 304) = v699;
        *(_QWORD *)(v694 + 280) = v700;
        *(_QWORD *)(v694 + 288) = v701;
        v702 = *(_QWORD *)(v694 + 56);
        v703 = *(_QWORD *)(v694 + 64);
        v704 = *(_QWORD *)(v694 + 80);
        v705 = *(_QWORD *)(v694 + 40);
        v706 = *(_QWORD *)(v694 + 48);
        v707 = *(_QWORD *)(v694 + 24);
        v708 = *(_QWORD *)(v694 + 32);
        *(_QWORD *)(v694 + 264) = *(_QWORD *)(v694 + 72);
        *(_QWORD *)(v694 + 272) = v704;
        *(_QWORD *)(v694 + 248) = v702;
        *(_QWORD *)(v694 + 256) = v703;
        *(_QWORD *)(v694 + 232) = v705;
        *(_QWORD *)(v694 + 240) = v706;
        *(_QWORD *)(v694 + 216) = v707;
        *(_QWORD *)(v694 + 224) = v708;
        *(_DWORD *)(v694 + 360) = -1;
        v709 = v370[1];
        *(_DWORD *)v368 = *v370;
        *(_DWORD *)(v368 + 4) = v709;
        *(_DWORD *)(v694 + 384) = 0;
      }
      return _stack_chk_guard;
    case 46:
      v372 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1083,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      if ( v23 > *a4 )
        Mission_object::set_mob_position(
          664 * (v372 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v372 >> 2) & 0x3FFFFFFC)),
          v1083);
      return _stack_chk_guard;
    case 47:
      v374 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1082,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      v375 = *((_DWORD *)a3 + 380);
      v376 = 0;
      v377 = v375 + 17;
      if ( v375 + 17 <= *((_DWORD *)a3 + 379) )
      {
        v378 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v379 = *((_DWORD *)a3 + 378);
        if ( v378 > 0x11 )
          v378 = 17;
        v380 = v375 >> 5;
        v381 = (unsigned int)(*(_DWORD *)(v379 + 4 * (v375 >> 5))
                            & (*((_DWORD *)&basic_game + v378 + 7606) << (v375 & 0x1F))) >> (v375 & 0x1F);
        if ( v378 <= 0x10 )
        {
          v382 = *((_DWORD *)&basic_game + 17 - v378 + 7606);
          v381 = v381 & ~(v382 << v378) | ((*(_DWORD *)(v379 + 4 * v380 + 4) & v382) << v378);
        }
        *((_DWORD *)a3 + 380) = v377;
        v376 = (int)(float)((float)((float)v381 * 0.01) + 0.0);
      }
      if ( v23 > *a4 )
        Mission::add_particle_system_burst(cur_mission, v374, v1082, v376);
      return _stack_chk_guard;
    case 48:
      v384 = Network_buffer::read_int(a3, &dword_3A3828, &dword_3A382C);
      v996 = (void *)Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      Network_buffer::read_matrix_frame(
        (Network_buffer *)v1081,
        (const int *)a3,
        &flt_3A3830,
        &flt_3A3834,
        &dword_3A3838,
        &flt_3A383C,
        &flt_3A3840);
      v1079 = -1000;
      v1080 = 14;
      v385 = Network_buffer::read_int(a3, &v1080, &v1079);
      v386 = v23;
      v387 = v385;
      v1078 = 1;
      v1077 = 0;
      v969 = Network_buffer::read_int(a3, &v1078, &v1077);
      if ( v386 > *a4 )
      {
        v974 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v384 >> 2) & 0x3FFFFFFC));
        v1001 = 664 * (v384 & 0xF) + v974;
        v388 = mob_kinds;
        v389 = *(_DWORD *)(v1001 + 432);
        *(float *)(v1001 + 612) = (float)v387;
        qword_7B2060 = (int)v384;
        qword_7B2068 = 0;
        *(_QWORD *)&dword_7B2590 = v1081[6];
        *(_QWORD *)&flt_7B2598 = v1081[7];
        *(_QWORD *)&dword_7B2580 = v1081[4];
        *(_QWORD *)&dword_7B2588 = v1081[5];
        *(_QWORD *)&dword_7B2570 = v1081[2];
        *(_QWORD *)&dword_7B2578 = v1081[3];
        *(_QWORD *)&dword_7B2560 = v1081[0];
        *(_QWORD *)&dword_7B2568 = v1081[1];
        flt_7B25D0 = (float)(int)v996;
        *(unsigned __int32 *)((char *)&stru_194F8.st_name + cur_game) = v384;
        v390 = v388 + 240 * v389;
        Simple_trigger_list::tick((Simple_trigger_list *)(v390 + 228), -42);
        if ( v387 <= 0 )
        {
          v392 = v1001 + 600;
          v391 = *(_DWORD *)(v1001 + 600);
          v393 = *(_DWORD *)(v391 + 268);
          if ( *(_DWORD *)(v391 + 272) != v393 )
          {
            v394 = 0;
            do
            {
              v395 = *(_DWORD *)(v393 + 4 * v394);
              v396 = *(void (__fastcall **)(int, int *, char *))(*(_DWORD *)v395 + 68);
              v1076 = 2;
              v1075 = 1;
              v396(v395, &v1076, &v1075);
              ++v394;
              v393 = *(_DWORD *)(*(_DWORD *)v392 + 268);
            }
            while ( v394 < (*(_DWORD *)(*(_DWORD *)v392 + 272) - v393) >> 2 );
          }
        }
        if ( (*(_DWORD *)(v390 + 144) & 0x8000) != 0
          && !v969
          && (dword_7BADA0 >= 0
           && v996 == *(void **)((char *)&multiplayer_data[15563] + dword_7BADA0 * (_DWORD)&stru_101D8)
           || flt_1777B24 >= 0.0) )
        {
          flt_1777B24 = *(float *)(v1001 + 612) / *(float *)(664 * (v384 & 0xF) + v974 + 608);
          if ( flt_1777B24 < 0.0 )
            flt_1777B24 = 0.0;
        }
      }
      return _stack_chk_guard;
    case 49:
      if ( v23 > *a4 )
      {
        v1264 = 0xFFFFFFFF00000000LL;
        LODWORD(v1266) = 0;
        *(_QWORD *)((char *)&v1266 + 4) = 0;
        v1267 = 1065353216;
        v1268 = 0;
        v1265 = 1;
        v1073 = 0;
        v1074 = 125;
        Game_sounds::play_sound_code(game_sounds, &v1074, &v1264, &v1073);
      }
      return _stack_chk_guard;
    case 50:
      v1072 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v1071 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 )
        Mission::assign_player_to_agent((Mission *)cur_mission, &v1072, &v1071);
      return _stack_chk_guard;
    case 51:
      v1180 = 0;
      v398 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1181 = 2;
      v399 = Network_buffer::read_int(a3, &v1181, &v1180);
      v400 = *((_DWORD *)a3 + 380);
      v401 = v400 + 10;
      if ( v400 + 10 <= *((_DWORD *)a3 + 379) )
      {
        v604 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v605 = *((_DWORD *)a3 + 378);
        if ( v604 > 0xA )
          v604 = 10;
        v606 = v400 >> 5;
        v607 = (unsigned int)(*(_DWORD *)(v605 + 4 * (v400 >> 5))
                            & (*((_DWORD *)&basic_game + v604 + 7606) << (v400 & 0x1F))) >> (v400 & 0x1F);
        if ( v604 <= 9 )
        {
          v608 = v605 + 4 * v606;
          v609 = *((_DWORD *)&basic_game + 10 - v604 + 7606);
          v607 = v607 & ~(v609 << v604) | ((*(_DWORD *)(v608 + 4) & v609) << v604);
        }
        *((_DWORD *)a3 + 380) = v401;
        v402 = (float)((float)v607 * 0.01) + 0.0;
      }
      else
      {
        v402 = 0.0;
      }
      if ( v23 > *a4 && cur_mission )
      {
        v610 = v398 <= 0;
        if ( v398 >= 0 )
          v610 = *(_DWORD *)(cur_mission + 8) <= v398;
        if ( !v610 )
        {
          v611 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v398 >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(24240 * (v398 & 0xF) + v611 + 4) )
          {
            switch ( v399 )
            {
              case 0:
                v612 = 24240 * (v398 & 0xF) + v611;
                v613 = 23520;
                goto LABEL_794;
              case 1:
                v612 = 24240 * (v398 & 0xF) + v611;
                v613 = 23524;
                goto LABEL_794;
              case 2:
                v612 = 24240 * (v398 & 0xF) + v611;
                v613 = 23528;
                goto LABEL_794;
              case 3:
                v612 = 24240 * (v398 & 0xF) + v611;
                v613 = 23532;
LABEL_794:
                *(float *)(v612 + v613) = v402;
                break;
              default:
                return _stack_chk_guard;
            }
          }
        }
      }
      return _stack_chk_guard;
    case 53:
    case 56:
      v971 = (unsigned __int16)v10;
      Network_buffer::read_string(a3, &v1257, 50);
      v30 = *((_DWORD *)a3 + 380);
      v31 = 0;
      v32 = *((_DWORD *)a3 + 379);
      v33 = v30 + 14;
      if ( v30 + 14 <= v32 )
      {
        v469 = v30 & 0x1F;
        v470 = 32 - (v30 & 0x1F);
        v471 = *((_DWORD *)a3 + 378);
        if ( v470 > 0xE )
          v470 = 14;
        v472 = v30 >> 5;
        v34 = (unsigned int)(*(_DWORD *)(v471 + 4 * v472) & (*((_DWORD *)&basic_game + v470 + 7606) << v469)) >> v469;
        if ( v470 <= 0xD )
        {
          v473 = v471 + 4 * v472;
          v474 = *((_DWORD *)&basic_game + 14 - v470 + 7606);
          v34 = v34 & ~(v474 << v470) | ((*(_DWORD *)(v473 + 4) & v474) << v470);
        }
        *((_DWORD *)a3 + 380) = v33;
      }
      else
      {
        v33 = *((_DWORD *)a3 + 380);
        v34 = 0;
      }
      v475 = v33 + 14;
      v962 = v34;
      if ( v33 + 14 <= v32 )
      {
        v476 = v33 & 0x1F;
        v477 = v33 >> 5;
        v478 = 32 - v476;
        v479 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v476) > 0xE )
          v478 = 14;
        v31 = (unsigned int)(*(_DWORD *)(v479 + 4 * v477) & (*((_DWORD *)&basic_game + v478 + 7606) << v476)) >> v476;
        if ( v478 <= 0xD )
        {
          v480 = *((_DWORD *)&basic_game + 14 - v478 + 7606);
          v31 = v31 & ~(v480 << v478) | ((*(_DWORD *)(v479 + 4 * v477 + 4) & v480) << v478);
        }
        *((_DWORD *)a3 + 380) = v475;
      }
      Network_buffer::read_string(a3, v1256, 50);
      v481 = *((_DWORD *)a3 + 380);
      LOWORD(v482) = 0;
      LOWORD(v483) = 0;
      v484 = v481 + 16;
      if ( v481 + 16 <= *((_DWORD *)a3 + 379) )
      {
        v485 = *((_DWORD *)a3 + 380) & 0x1F;
        v486 = v481 >> 5;
        v487 = 32 - v485;
        v488 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v485) > 0x10 )
          v487 = 16;
        v483 = (unsigned int)(*(_DWORD *)(v488 + 4 * v486) & (*((_DWORD *)&basic_game + v487 + 7606) << v485)) >> v485;
        if ( v487 <= 0xF )
        {
          v489 = v488 + 4 * v486;
          v490 = *((_DWORD *)&basic_game + 16 - v487 + 7606);
          v483 = v483 & ~(v490 << v487) | ((*(_DWORD *)(v489 + 4) & v490) << v487);
        }
        *((_DWORD *)a3 + 380) = v484;
      }
      v950 = v483;
      Network_buffer::read_string(a3, v1255, 50);
      v491 = *((_DWORD *)a3 + 380);
      v492 = v491 + 16;
      if ( v491 + 16 <= *((_DWORD *)a3 + 379) )
      {
        v493 = *((_DWORD *)a3 + 380) & 0x1F;
        v494 = v491 >> 5;
        v495 = 32 - v493;
        v496 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v493) > 0x10 )
          v495 = 16;
        v482 = (unsigned int)(*(_DWORD *)(v496 + 4 * v494) & (*((_DWORD *)&basic_game + v495 + 7606) << v493)) >> v493;
        if ( v495 <= 0xF )
        {
          v497 = v496 + 4 * v494;
          v498 = *((_DWORD *)&basic_game + 16 - v495 + 7606);
          v482 = v482 & ~(v498 << v495) | ((*(_DWORD *)(v497 + 4) & v498) << v495);
        }
        *((_DWORD *)a3 + 380) = v492;
      }
      v951 = v482;
      Network_buffer::read_string(a3, v1254, 50);
      v959 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v499 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      v500 = *((_DWORD *)a3 + 379);
      v501 = *((_DWORD *)a3 + 380);
      v957 = v499;
      v502 = 0;
      if ( v501 >= v500 )
      {
        v504 = *((_DWORD *)a3 + 380);
        v508 = 0;
      }
      else
      {
        v503 = v501 & 0x1F;
        v504 = v501 + 1;
        v505 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v506 = *((_DWORD *)a3 + 378);
        if ( v505 != 1 && (*((_DWORD *)a3 + 380) & 0x1F) != 32 )
          v505 = 1;
        v507 = v501 >> 5;
        v508 = (unsigned int)(*(_DWORD *)(v506 + 4 * v507) & (*((_DWORD *)&basic_game + v505 + 7606) << v503)) >> v503;
        if ( !v505 )
          v508 = *(_DWORD *)(v506 + 4 * v507 + 4) & dword_7B8FE4 | v508 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v504;
      }
      v953 = v508;
      if ( v504 >= v500 )
      {
        v510 = v504;
      }
      else
      {
        v509 = v504 & 0x1F;
        v510 = v504 + 1;
        v511 = 32 - (v504 & 0x1F);
        v512 = *((_DWORD *)a3 + 378);
        if ( v511 != 1 && (v504 & 0x1F) != 32 )
          v511 = 1;
        v513 = v504 >> 5;
        v502 = (unsigned int)(*(_DWORD *)(v512 + 4 * v513) & (*((_DWORD *)&basic_game + v511 + 7606) << v509)) >> v509;
        if ( !v511 )
          v502 = *(_DWORD *)(v512 + 4 * v513 + 4) & dword_7B8FE4 | v502 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v510;
      }
      v955 = v502;
      v966 = v31;
      v987 = v23;
      v999 = 0;
      if ( v510 >= v500 )
      {
        v516 = v510;
        v519 = a3;
        v520 = 0;
      }
      else
      {
        v514 = 32 - (v510 & 0x1F);
        if ( v514 != 1 && (v510 & 0x1F) != 32 )
          v514 = 1;
        v515 = *((_DWORD *)a3 + 378);
        v516 = v510 + 1;
        v517 = v510 >> 5;
        v518 = (unsigned int)(*(_DWORD *)(v515 + 4 * (v510 >> 5))
                            & (*((_DWORD *)&basic_game + v514 + 7606) << (v510 & 0x1F))) >> (v510 & 0x1F);
        if ( !v514 )
          v518 = *(_DWORD *)(v515 + 4 * v517 + 4) & dword_7B8FE4 | v518 & ~dword_7B8FE4;
        v519 = a3;
        v520 = 0;
        *((_DWORD *)a3 + 380) = v516;
        if ( v518 )
        {
          v520 = 0;
          v521 = 0;
          v999 = 0;
          while ( 1 )
          {
            v522 = v519;
            v1055 = 0x80000000;
            v1056 = 32;
            v523 = Network_buffer::read_int(v519, &v1056, &v1055);
            if ( v520 == v521 )
            {
              v524 = 0;
              v525 = 1;
              v526 = v520 - v999;
              v527 = 1;
              if ( v526 >> 2 )
                v527 = v526 >> 2;
              v528 = v527 + (v526 >> 2);
              if ( !(v528 >> 30) )
                v525 = v528 >> 30;
              if ( (v528 < v526 >> 2) | v525 )
                v528 = 0x3FFFFFFF;
              if ( v528 )
              {
                if ( v528 >= 0x40000000 )
                  sub_3890B0();
                v524 = (char *)operator new(4 * v528);
              }
              v529 = &v524[4 * (v526 >> 2)];
              if ( v529 )
                *(_DWORD *)v529 = v523;
              if ( v526 >> 2 )
                memmove(v524, v999, v526);
              if ( v999 )
                operator delete(v999);
              v520 = v529 + 4;
              v521 = &v524[4 * v528];
              v999 = v524;
            }
            else
            {
              v530 = 0;
              if ( v520 )
              {
                *(_DWORD *)v520 = v523;
                v530 = v520;
              }
              v520 = v530 + 4;
            }
            v519 = v522;
            v500 = *((_DWORD *)v522 + 379);
            v531 = *((_DWORD *)v522 + 380);
            if ( v531 >= v500 )
              break;
            v532 = 32 - (*((_DWORD *)v522 + 380) & 0x1F);
            if ( v532 != 1 && (*((_DWORD *)v522 + 380) & 0x1F) != 32 )
              v532 = 1;
            v533 = *((_DWORD *)v522 + 378);
            v534 = v531 >> 5;
            v516 = v531 + 1;
            v535 = (unsigned int)(*(_DWORD *)(v533 + 4 * (v531 >> 5))
                                & (*((_DWORD *)&basic_game + v532 + 7606) << (v531 & 0x1F))) >> (v531 & 0x1F);
            if ( !v532 )
              v535 = *(_DWORD *)(v533 + 4 * v534 + 4) & dword_7B8FE4 | v535 & ~dword_7B8FE4;
            *((_DWORD *)v519 + 380) = v516;
            if ( !v535 )
              goto LABEL_740;
          }
          v516 = *((_DWORD *)v522 + 380);
        }
      }
LABEL_740:
      v727 = v516 + 10;
      v967 = v519;
      if ( v516 + 10 <= v500 )
      {
        v516 += 10;
        *((_DWORD *)v519 + 380) = v727;
      }
      v728 = 0;
      v729 = 0;
      if ( v971 == 53 )
      {
        v728 = 0;
        v1239 = 0;
        v1240 = 0;
        v729 = 0;
        if ( v516 + 64 <= v500 )
        {
          v730 = 0;
          v731 = 0;
          v732 = *((_DWORD *)v967 + 378);
          do
          {
            v733 = v516 & 7;
            v734 = 8 - (v516 & 7);
            if ( 64 - v730 < v734 )
              v734 = 64 - v730;
            if ( v734 >= 8 - (v731 & 7) )
              v734 = 8 - (v731 & 7);
            v730 += v734;
            v735 = *(unsigned __int8 *)(v732 + (v516 >> 3));
            v516 += v734;
            v736 = *((unsigned __int8 *)&v1239 + (v731 >> 3))
                 & ((*((_DWORD *)&basic_game + v734 + 7606) << (v731 & 7))
                  ^ 0xFF)
                 | ((v735 & (*((_DWORD *)&basic_game + v734 + 7606) << v733)) >> v733 << (v731 & 7));
            *((_BYTE *)&v1239 + (v731 >> 3)) = *((_BYTE *)&v1239 + (v731 >> 3))
                                             & ~(*((_BYTE *)&basic_game + 4 * v734 + 30424) << (v731 & 7))
                                             | ((v735 & (*((_DWORD *)&basic_game + v734 + 7606) << v733)) >> v733 << (v731 & 7));
            v731 += v734;
            *((_DWORD *)v967 + 380) = v516;
          }
          while ( v730 < 64 );
          if ( v731 < 0 && (unsigned __int8)v736 >> ((v731 + 7) & 7) )
          {
            do
            {
              v737 = 8 - (v731 & 7);
              if ( v737 > -v731 )
                v737 = -v731;
              *((_BYTE *)&v1239 + (v731 >> 3)) |= *((_BYTE *)&basic_game + 4 * v737 + 30424) << (v731 & 7);
              v731 += v737;
            }
            while ( v731 < 0 );
          }
          v728 = v1239;
          v729 = v1240;
        }
      }
      v949 = v729;
      v978 = v728;
      if ( v987 > *a4 && byte_7BAD0C )
      {
        v738 = dword_7BACFC;
        v988 = *a2;
        if ( dword_7BAD00 != dword_7BACFC )
        {
          v739 = 0;
          v740 = 148;
          v741 = (char *)multiplayer_data + v988 * (_DWORD)&stru_101D8;
          v742 = v741 + 384;
          v1002 = (unsigned __int16 *)(v741 + 388);
          do
          {
            Network_manager::mbnet_address_to_string(v1054, &network_manager, v742);
            if ( rglString::same_as((rglString *)(v738 + v740 - 148), (const rglString *)v1054) == 1 )
            {
              v743 = *(_DWORD *)(v738 + v740);
              v744 = *v1002;
              rglString::~rglString((rglString *)v1054);
              if ( v743 == v744 )
                goto LABEL_915;
            }
            else
            {
              rglString::~rglString((rglString *)v1054);
            }
            v740 += 792;
            ++v739;
            v738 = dword_7BACFC;
          }
          while ( v739 < -1084587701 * ((dword_7BAD00 - dword_7BACFC) >> 3) );
        }
        rglString::rglString((rglString *)v1042);
        rglString::rglString((rglString *)v1043);
        rglString::rglString((rglString *)v1044);
        rglString::rglString((rglString *)v1045);
        rglString::rglString((rglString *)v1046);
        v745 = 0;
        v1049 = 0;
        v1050 = 0;
        v1051 = 0;
        v1042[36] = 0;
        memset(&v1042[37], 255, 12);
        v1042[41] = 0;
        v1042[40] = 0;
        v1052 = 0;
        v1053 = 0;
        memset(&v1046[144], 0, 16);
        v1048 = 0;
        v1047 = 0;
        if ( dword_7BAD00 == dword_7BAD04 )
        {
          std::vector<Server_info>::_M_emplace_back_aux<Server_info>(&dword_7BACFC, v1042);
          v746 = v966;
        }
        else
        {
          v746 = v966;
          if ( dword_7BAD00 )
          {
            Server_info::Server_info();
            v745 = dword_7BAD00;
          }
          dword_7BAD00 = v745 + 792;
        }
        if ( v1049 )
          operator delete(v1049);
        rglString::~rglString((rglString *)v1046);
        rglString::~rglString((rglString *)v1045);
        rglString::~rglString((rglString *)v1044);
        rglString::~rglString((rglString *)v1043);
        rglString::~rglString((rglString *)v1042);
        v815 = (char *)multiplayer_data + v988 * (_DWORD)&stru_101D8;
        v816 = dword_7BAD00;
        Network_manager::mbnet_address_to_string(v1041, &network_manager, v815 + 384);
        rglString::operator=(v816 - 792, v1041);
        rglString::~rglString((rglString *)v1041);
        *(_DWORD *)(v816 - 644) = *((unsigned __int16 *)v815 + 194);
        v817 = *((_DWORD *)v815 + 15637);
        if ( v817 < 1 )
        {
          v859 = &dbl_BFEA8;
          v818 = v962;
          if ( v962 > 1120 )
            v859 = &dbl_BFEB0;
          v860 = (int)((*((double *)v967 + 191)
                      - *(double *)((char *)&multiplayer_data[15640] + v988 * (_DWORD)&stru_101D8)
                      - *v859)
                     * 1000.0);
          if ( v860 < 0 )
            v860 = 0;
          *(_DWORD *)(v816 - 648) = v860;
        }
        else
        {
          v818 = v962;
          *(_DWORD *)(v816 - 648) = *(int *)((char *)&multiplayer_data[15636] + v988 * (_DWORD)&stru_101D8) / v817;
        }
        rglString::operator=(v816 - 624, &v1257);
        *(_DWORD *)(v816 - 32) = v818;
        *(_DWORD *)(v816 - 28) = v746;
        rglString::operator=(v816 - 480, v1256);
        *(_DWORD *)(v816 - 640) = v950;
        *(_DWORD *)(v816 - 628) = v949;
        *(_DWORD *)(v816 - 632) = v978;
        rglString::operator=(v816 - 336, v1255);
        *(_DWORD *)(v816 - 636) = v951;
        rglString::operator=(v816 - 192, v1254);
        *(_DWORD *)(v816 - 48) = v959;
        *(_DWORD *)(v816 - 44) = v957;
        *(_DWORD *)(v816 - 40) = v953;
        *(_DWORD *)(v816 - 36) = v955;
        if ( (v520 - v999) >> 2 )
        {
          v861 = v999;
          v862 = (v520 - v999) >> 2;
          do
          {
            v863 = (int *)(v816 - 20);
            v864 = *(_DWORD **)(v816 - 20);
            if ( v864 == *(_DWORD **)(v816 - 16) )
            {
              std::vector<int>::_M_emplace_back_aux<int const&>(v816 - 24, v861);
            }
            else
            {
              v865 = 0;
              if ( v864 )
              {
                *v864 = *v861;
                v865 = *v863;
              }
              *v863 = v865 + 4;
            }
            ++v861;
            --v862;
          }
          while ( v862 );
        }
        if ( dword_3D9798 >= 1 )
          --dword_3D9798;
        v866 = -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3);
        if ( v866 < -1084587701 * ((dword_7BAD00 - dword_7BACFC) >> 3) )
        {
          v867 = (rglString *)&v1031;
          v868 = (rglString *)&v1030;
          v869 = 8 * ((dword_7BACF4 - dword_7BACF0) >> 3) + 456;
          do
          {
            rglString::rglString((rglString *)v1023);
            v870 = v868;
            rglString::rglString(v868);
            rglString::rglString(v867);
            rglString::rglString((rglString *)v1032);
            rglString::rglString((rglString *)v1033);
            v1036 = 0;
            v1037 = 0;
            v1038 = 0;
            v1024 = 0;
            v1025 = -1;
            v1026 = -1;
            v1028 = 0;
            v1029 = 0;
            v1027 = -1;
            v1039 = 0;
            v1040 = 0;
            memset(&v1033[144], 0, 16);
            v1034 = 0;
            v1035 = 0;
            if ( dword_7BACF4 == dword_7BACF8 )
            {
              std::vector<Server_info>::_M_emplace_back_aux<Server_info>(&dword_7BACF0, v1023);
            }
            else
            {
              v871 = 0;
              if ( dword_7BACF4 )
              {
                Server_info::Server_info();
                v871 = dword_7BACF4;
              }
              dword_7BACF4 = v871 + 792;
            }
            if ( v1036 )
              operator delete(v1036);
            rglString::~rglString((rglString *)v1033);
            rglString::~rglString((rglString *)v1032);
            rglString::~rglString(v867);
            rglString::~rglString(v868);
            rglString::~rglString((rglString *)v1023);
            v872 = v867;
            v873 = dword_7BACF4;
            v874 = dword_7BACFC + v869;
            rglString::operator=(dword_7BACF4 - 792, dword_7BACFC + v869 - 456);
            v875 = *(_QWORD *)(v874 - 296);
            v876 = *(_QWORD *)(v874 - 304);
            v877 = (_QWORD *)(v873 - 648);
            *v877 = *(_QWORD *)(v874 - 312);
            v877[1] = v876;
            *(_QWORD *)(v873 - 632) = v875;
            rglString::operator=(v873 - 624, v874 - 288);
            rglString::operator=(v873 - 480, v874 - 144);
            rglString::operator=(v873 - 336, v874);
            rglString::operator=(v873 - 192, v874 + 144);
            v878 = *(_QWORD *)(v874 + 304);
            v879 = *(_QWORD *)(v874 + 296);
            v880 = (_QWORD *)(v873 - 48);
            *v880 = *(_QWORD *)(v874 + 288);
            v880[1] = v879;
            *(_QWORD *)(v873 - 32) = v878;
            std::vector<int>::operator=(v873 - 24, v874 + 312);
            v881 = *(_DWORD *)(v874 + 328);
            v882 = *(_DWORD *)(v874 + 324);
            v867 = v872;
            *(_DWORD *)(v873 - 8) = v881;
            v869 += 792;
            *(_DWORD *)(v873 - 12) = v882;
            ++v866;
            v868 = v870;
          }
          while ( v866 < -1084587701 * ((dword_7BAD00 - dword_7BACFC) >> 3) );
        }
      }
LABEL_915:
      if ( unk_1777E44 == unk_1777E48 )
      {
        std::vector<int>::_M_emplace_back_aux<int const&>(&unk_1777E40, a2);
      }
      else
      {
        v883 = 0;
        if ( unk_1777E44 )
        {
          *unk_1777E44 = *a2;
          v883 = unk_1777E44;
        }
        unk_1777E44 = v883 + 4;
      }
      if ( v999 )
        operator delete(v999);
      return _stack_chk_guard;
    case 54:
      v403 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
      if ( v23 > *a4 )
        LOWORD(multiplayer_data[16502 * *a2 + 94]) = v403;
      return _stack_chk_guard;
    case 55:
      if ( v23 > *a4 )
      {
        if ( unk_1777E44 == unk_1777E48 )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>(&unk_1777E40, a2);
        }
        else
        {
          v404 = 0;
          if ( unk_1777E44 )
          {
            *unk_1777E44 = *a2;
            v404 = unk_1777E44;
          }
          unk_1777E44 = v404 + 4;
        }
      }
      return _stack_chk_guard;
    case 57:
      v405 = v15 + 7;
      v406 = 0;
      if ( v15 + 7 <= (int)v990 )
      {
        v408 = v15 & 0x1F;
        v409 = v15 >> 5;
        v410 = 32 - v408;
        v411 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v408) > 7 )
          v410 = 7;
        v406 = (unsigned int)(*(_DWORD *)(v411 + 4 * v409) & (*((_DWORD *)&basic_game + v410 + 7606) << v408)) >> v408;
        if ( v410 <= 6 )
        {
          v412 = v411 + 4 * v409;
          v413 = *((_DWORD *)&basic_game + 7 - v410 + 7606);
          v406 = v406 & ~(v413 << v410) | ((*(_DWORD *)(v412 + 4) & v413) << v410);
        }
        *((_DWORD *)a3 + 380) = v405;
      }
      v1238 = v406;
      v1237 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 )
        Agent_group::set_class_leader_agent_id((Agent_group *)(cur_mission + 16 * dword_7BADA0 + 41616), &v1238, &v1237);
      return _stack_chk_guard;
    case 58:
      v414 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      if ( v23 > *a4 )
      {
        v415 = v414 & 0xF;
        v416 = (v414 >> 2) & 0x3FFFFFFC;
        Agent::throw_kick((Agent *)(24240 * (v414 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v416)));
        v417 = 24240 * v415 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v416);
        *(_QWORD *)(v417 + 23816) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v417 + 23808)] + 180000LL;
      }
      return _stack_chk_guard;
    case 59:
      v418 = v15 + 8;
      if ( v15 + 8 <= (int)v990 )
      {
        v614 = 32 - (v15 & 0x1F);
        v615 = *((_DWORD *)a3 + 378);
        if ( v614 > 8 )
          v614 = 8;
        v616 = v15 >> 5;
        v617 = (unsigned int)(*(_DWORD *)(v615 + 4 * (v15 >> 5))
                            & (*((_DWORD *)&basic_game + v614 + 7606) << (v15 & 0x1F))) >> (v15 & 0x1F);
        if ( v614 <= 7 )
        {
          v618 = *((_DWORD *)&basic_game + 8 - v614 + 7606);
          v617 = v617 & ~(v618 << v614) | ((*(_DWORD *)(v615 + 4 * v616 + 4) & v618) << v614);
        }
        *((_DWORD *)a3 + 380) = v418;
        v419 = (float)((float)v617 * 0.01) + 0.0;
      }
      else
      {
        v419 = 0.0;
      }
      if ( v23 > *a4 )
      {
        v619 = v419
             + (float)((float)*(unsigned __int16 *)((char *)&multiplayer_data[15635]
                                                  + dword_7BADA0 * (_DWORD)&stru_101D8
                                                  + 2)
                     * -0.0008);
        if ( v619 > 0.01 )
          Agent::add_stun(
            (Agent *)(24240 * (*(int *)((char *)&multiplayer_data[15563] + dword_7BADA0 * (_DWORD)&stru_101D8) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                + ((*(unsigned int *)((char *)&multiplayer_data[15563]
                                                    + dword_7BADA0 * (_DWORD)&stru_101D8) >> 2)
                                 & 0x3FFFFFFC))),
            v619);
      }
      return _stack_chk_guard;
    case 60:
      v420 = Network_buffer::read_int(a3, &dword_3A37D0, &dword_3A37D4);
      v1157 = 1;
      v1156 = 0;
      v421 = Network_buffer::read_int(a3, &v1157, &v1156);
      if ( v23 > *a4 && cur_mission )
      {
        v422 = v420 <= 0;
        if ( v420 >= 0 )
          v422 = *(_DWORD *)(cur_mission + 8) <= v420;
        if ( !v422 )
        {
          v423 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v420 >> 2) & 0x3FFFFFFC));
          v424 = (_DWORD *)(24240 * (v420 & 0xF) + v423);
          if ( v424[1] )
          {
            v424[73] &= ~1u;
            if ( !v424[10] )
            {
              if ( v421 )
              {
                v1154 = 4;
                v1155 = 0;
                Agent::set_action_channel((Agent *)(24240 * (v420 & 0xF) + v423), &v1155, &v1154);
              }
            }
          }
        }
      }
      return _stack_chk_guard;
    case 61:
      if ( v23 > *a4 )
      {
        if ( unk_1777E44 == unk_1777E48 )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>(&unk_1777E40, a2);
        }
        else
        {
          v425 = 0;
          if ( unk_1777E44 )
          {
            *unk_1777E44 = *a2;
            v425 = unk_1777E44;
          }
          unk_1777E44 = v425 + 4;
        }
        byte_3D9810 = 1;
      }
      return _stack_chk_guard;
    case 62:
      v1021 = -1;
      v1022 = 16;
      v427 = Network_buffer::read_int16(a3, &v1022, &v1021);
      v428 = *((_DWORD *)a3 + 380);
      v429 = 0;
      v430 = *((_DWORD *)a3 + 379);
      v975 = v427;
      v431 = v428 + 10;
      if ( v428 + 10 <= v430 )
      {
        v432 = 32 - (v428 & 0x1F);
        v433 = *((_DWORD *)a3 + 378);
        if ( v432 > 0xA )
          v432 = 10;
        v434 = v428 >> 5;
        v435 = (unsigned int)(*(_DWORD *)(v433 + 4 * (v428 >> 5))
                            & (*((_DWORD *)&basic_game + v432 + 7606) << (v428 & 0x1F))) >> (v428 & 0x1F);
        if ( v432 <= 9 )
        {
          v436 = *((_DWORD *)&basic_game + 10 - v432 + 7606);
          v435 = v435 & ~(v436 << v432) | ((*(_DWORD *)(v433 + 4 * v434 + 4) & v436) << v432);
        }
        *((_DWORD *)a3 + 380) = v431;
        if ( (unsigned __int16)v435 <= 0x1C2u )
        {
          v429 = 0;
          if ( v431 + 8 * (unsigned __int16)v435 <= v430 )
          {
            v437 = a3;
            if ( (_WORD)v435 )
            {
              v438 = 8 * (unsigned __int16)v435;
              v439 = 0;
              v440 = v437;
              v997 = (unsigned __int16)v435;
              do
              {
                v441 = v439;
                v442 = v431 & 7;
                v443 = 8 - (v431 & 7);
                v444 = *(unsigned __int8 *)(v433 + (v431 >> 3));
                if ( v438 - v429 < v443 )
                  v443 = v438 - v429;
                v445 = v441 & 7;
                if ( v443 >= 8 - (v441 & 7) )
                  v443 = 8 - (v441 & 7);
                v429 += v443;
                v431 += v443;
                v446 = *((_DWORD *)&basic_game + v443 + 7606);
                v447 = (unsigned __int8)v1253[v441 >> 3] & ~(v446 << v445);
                v448 = (v444 & (unsigned int)(v446 << v442)) >> v442;
                v439 = v443 + v441;
                v1253[v441 >> 3] = v447 | ((_BYTE)v448 << v445);
                *((_DWORD *)v440 + 380) = v431;
              }
              while ( v429 < v438 );
              if ( v439 < 0 )
              {
                v429 = v997;
                if ( (unsigned __int8)v1253[v441 >> 3] >> ((v439 + 7) & 7) )
                {
                  do
                  {
                    v710 = 8 - (v439 & 7);
                    if ( v710 > -v439 )
                      v710 = -v439;
                    v1253[v439 >> 3] |= *((_BYTE *)&basic_game + 4 * v710 + 30424) << (v439 & 7);
                    v439 += v710;
                  }
                  while ( v439 < 0 );
                }
              }
              else
              {
                v429 = v997;
              }
            }
          }
        }
      }
      v711 = v975;
      if ( v23 <= *a4 || !byte_3D9954 )
        return _stack_chk_guard;
      if ( v975 < 0 )
      {
        LODWORD(v1264) = off_3D1998;
        rglString::rglString((rglString *)((char *)&v1264 + 4));
        rglString::rglString((rglString *)v1273);
        v1270 = 0;
        v1271 = 0;
        v1275 = 1;
        v1276 = 0;
        v1269 = 0;
        v1272 = 0;
        v1277 = 0;
        LODWORD(v1264) = off_3D1B18;
        v1019 = 0;
        v1018 = dword_3D98B0 - 3;
        rglString::get_substring((rglString *)v1020, dword_3D98A4, &v1019);
        rglString::rglString((rglString *)v1017, "txt");
        rglString::append((rglString *)v1020, (const rglString *)v1017);
        rglString::~rglString((rglString *)v1017);
        v798 = (const char *)rglString::char_p((rglString *)v1020);
        v799 = (char *)v798;
        if ( !v1277 )
        {
          realpath(v798, v1280);
          recursive_mkdir(v1280, 0x1FFu);
          rglString::operator=((int)&v1264 + 4, v799);
          v1274 = (FILE *)Curl_ssl_config_matches(v799, "w");
          if ( v1274 )
          {
            v1275 = 0;
            v1276 = 1;
            rglString::rglString((rglString *)v1016, v1253);
            (*(void (__fastcall **)(unsigned __int64 *, _BYTE *))(v1264 + 12))(&v1264, v1016);
            if ( v1276 )
            {
              if ( !(*(int (__fastcall **)(unsigned __int64 *))(v1264 + 104))(&v1264) )
                fclose(v1274);
              v1275 = 1;
              v1276 = 0;
            }
            dword_3D9798 += v429;
            dword_3D9944 = 0;
            rglString::~rglString((rglString *)v1016);
            goto LABEL_875;
          }
          v1275 = 1;
        }
        byte_3D9771 = 0;
        dword_3D9790 = 8;
        dword_3D9794 = 0;
LABEL_875:
        rglString::~rglString((rglString *)v1020);
        LODWORD(v1264) = off_3D1A98;
        if ( v1276 )
        {
          if ( !rglIO_Output_text_file_stream::flush((rglIO_Output_text_file_stream *)&v1264) )
            fclose(v1274);
          v1275 = 1;
          v1276 = 0;
        }
        LODWORD(v1264) = off_3D1998;
        rglString::~rglString((rglString *)v1273);
        v271 = (rglString *)((char *)&v1264 + 4);
        goto LABEL_966;
      }
      if ( !v429 )
      {
        if ( dword_3D9940 && dword_3D9940 < v975 )
          v711 = dword_3D9940;
        dword_3D9940 = v711;
        if ( *(float *)&dword_3D9944 != 0.0 )
          return _stack_chk_guard;
        if ( !v711 )
          return _stack_chk_guard;
        v800 = (float *)dword_3D9948;
        if ( (dword_3D994C - dword_3D9948) >> 2 < (unsigned int)v711 )
          return _stack_chk_guard;
        if ( v711 > 0 )
        {
          v801 = 0;
          while ( *v800 <= 0.0 )
          {
            ++v801;
            ++v800;
            if ( v801 >= v711 )
              goto LABEL_837;
          }
          return _stack_chk_guard;
        }
LABEL_837:
        byte_3D9954 = 0;
        if ( cur_mission && *(_BYTE *)(cur_mission + 47369) )
        {
          rglString::rglString((rglString *)v1011, "ui_download_completed");
          v802 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v1011);
          v1010 = -1;
          v1009 = 0;
          rglWindow_manager::post_message_line(
            (rglWindow_manager *)&rgl_window_manager,
            (const rglString *)v802,
            &v1010,
            &v1009);
          rglString::~rglString((rglString *)v1011);
        }
        LODWORD(v1264) = off_3D1998;
        rglString::rglString((rglString *)((char *)&v1264 + 4));
        rglString::rglString((rglString *)v1273);
        v1270 = 0;
        v1271 = 0;
        v1275 = 1;
        v1276 = 0;
        v1269 = 0;
        v1272 = 1;
        LODWORD(v1264) = off_3D1A18;
        v803 = (char *)rglString::char_p((rglString *)dword_3D98A4);
        rglString::operator=((int)&v1264 + 4, v803);
        v1276 = 0;
        v1274 = (FILE *)Curl_ssl_config_matches(v803, "wb");
        if ( v1274 )
        {
          v804 = 0;
          v1275 = 0;
          v1276 = 1;
          v805 = dword_3D9934;
          if ( dword_3D9938 == dword_3D9934 )
            goto LABEL_1002;
          do
          {
            (*(void (__fastcall **)(unsigned __int64 *, unsigned int))(v1264 + 20))(&v1264, v805 + v804++);
            v805 = dword_3D9934;
          }
          while ( v804 < dword_3D9938 - dword_3D9934 );
          if ( v1276 )
          {
LABEL_1002:
            if ( !(*(int (__fastcall **)(unsigned __int64 *))(v1264 + 104))(&v1264) )
              fclose(v1274);
            v1275 = 1;
            v1276 = 0;
          }
          v1008 = -1;
          v1007 = 0;
          v1006 = 0;
          v806 = Game::load_scene_and_check_crc(
                   (Game *)cur_game,
                   &v1008,
                   (const rglString *)&unk_3D9814,
                   &v1007,
                   &v1006);
          if ( v806 < 0 )
          {
            rglString::rglString((rglString *)v1005, "Unable to load scene!");
            v1004 = -65536;
            post_message_to_screen((const rglString *)v1005, &v1004);
            rglString::~rglString((rglString *)v1005);
            v1003 = -65536;
            post_message_to_screen((const rglString *)&unk_3D9814, &v1003);
            byte_3D9771 = 0;
            dword_3D9790 = 8;
            dword_3D9794 = 0;
          }
          else
          {
            dword_1777B0C[0] = v806;
            LOBYTE(dword_1777B0C[5]) = 1;
          }
        }
        else
        {
          v849 = (int *)_errno();
          strerror(*v849);
          v1275 = 1;
          byte_3D9771 = 0;
          dword_3D9790 = 8;
          dword_3D9794 = 0;
        }
        LODWORD(v1264) = off_3D1998;
        rglString::~rglString((rglString *)v1273);
        v271 = (rglString *)((char *)&v1264 + 4);
LABEL_966:
        rglString::~rglString(v271);
        return _stack_chk_guard;
      }
      v712 = 450 * (__int16)v975 + v429;
      if ( dword_3D9938 - dword_3D9934 < v712 )
        std::vector<unsigned char>::_M_default_append(&dword_3D9934, v712 - (dword_3D9938 - dword_3D9934));
      for ( i = 0; i < v429; ++i )
        *(_BYTE *)(dword_3D9934 + 450 * (__int16)v975 + i) = v1253[i];
      dword_3D9798 += v429;
      *(_DWORD *)(dword_3D9948 + 4 * v975) = 0;
      if ( cur_mission && *(_BYTE *)(cur_mission + 47369) && dword_3D9798 - dword_3D979C > 20480 )
      {
        dword_3D979C = dword_3D9798;
        rglString::rglString((rglString *)v1015, "ui_downloading_map");
        v714 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v1015);
        v715 = (const char *)rglString::char_p((rglString *)v714);
        rgl_snprintf((char *)&v1264, 0x400u, v715, dword_3D9798 / 1024);
        rglString::~rglString((rglString *)v1015);
        v716 = (const rglString *)v1014;
        rglString::rglString((rglString *)v1014, (const char *)&v1264);
        v717 = (const bool *)&v1012;
        v1013 = -1;
        v1012 = 0;
        v718 = &v1013;
LABEL_965:
        rglWindow_manager::post_message_line((rglWindow_manager *)&rgl_window_manager, v716, v718, v717);
        v271 = v716;
        goto LABEL_966;
      }
      return _stack_chk_guard;
    case 63:
      if ( v15 >= (int)v990 )
        goto LABEL_609;
      v450 = v15 + 1;
      v451 = 32 - (v15 & 0x1F);
      v452 = *((_DWORD *)a3 + 378);
      if ( v451 != 1 && (v15 & 0x1F) != 32 )
        v451 = 1;
      v453 = v15 >> 5;
      v454 = (unsigned int)(*(_DWORD *)(v452 + 4 * (v15 >> 5)) & (*((_DWORD *)&basic_game + v451 + 7606) << (v15 & 0x1F))) >> (v15 & 0x1F);
      if ( !v451 )
        v454 = *(_DWORD *)(v452 + 4 * v453 + 4) & dword_7B8FE4 | v454 & ~dword_7B8FE4;
      *((_DWORD *)a3 + 380) = v450;
      if ( v454 )
      {
        v965 = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A37CC);
        v455 = (void *)Network_buffer::read_int(a3, &dword_3A38A0, dword_3A38A4);
        v456 = *((_DWORD *)a3 + 380);
        v457 = 0;
        v458 = *((_DWORD *)a3 + 379);
        v459 = v456 + 16;
        v998 = v455;
        if ( v456 + 16 <= v458 )
        {
          v719 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
          v720 = *((_DWORD *)a3 + 378);
          if ( v719 > 0x10 )
            v719 = 16;
          v721 = v456 >> 5;
          v460 = (unsigned int)(*(_DWORD *)(v720 + 4 * (v456 >> 5))
                              & (*((_DWORD *)&basic_game + v719 + 7606) << (v456 & 0x1F))) >> (v456 & 0x1F);
          if ( v719 <= 0xF )
          {
            v722 = *((_DWORD *)&basic_game + 16 - v719 + 7606);
            v460 = v460 & ~(v722 << v719) | ((*(_DWORD *)(v720 + 4 * v721 + 4) & v722) << v719);
          }
          *((_DWORD *)a3 + 380) = v459;
        }
        else
        {
          v459 = *((_DWORD *)a3 + 380);
          LOWORD(v460) = 0;
        }
        v723 = (unsigned __int16)v460;
        v724 = v459 + 32;
        v963 = v723;
        v1068 = v723;
        if ( v459 + 32 <= v458 )
        {
          v807 = v459 & 0x1F;
          v808 = 32 - (v459 & 0x1F);
          if ( v808 > 0x20 )
            v808 = 32;
          v809 = *((_DWORD *)a3 + 378);
          v810 = v459 >> 5;
          v457 = (unsigned int)(*(_DWORD *)(v809 + 4 * v810) & (*((_DWORD *)&basic_game + v808 + 7606) << v807)) >> v807;
          if ( v808 <= 0x1F )
          {
            v811 = *((_DWORD *)&basic_game + 32 - v808 + 7606);
            v457 = v457 & ~(v811 << v808) | ((*(_DWORD *)(v809 + 4 * v810 + 4) & v811) << v808);
          }
          *((_DWORD *)a3 + 380) = v724;
        }
        else
        {
          v724 = v459;
        }
        v812 = v724 + 16;
        v813 = 0;
        v979 = v457;
        if ( v724 + 16 <= v458 )
        {
          v850 = v724 & 0x1F;
          v851 = 32 - (v724 & 0x1F);
          if ( v851 > 0x10 )
            v851 = 16;
          v852 = *((_DWORD *)a3 + 378);
          v853 = v724 >> 5;
          v814 = (unsigned int)(*(_DWORD *)(v852 + 4 * v853) & (*((_DWORD *)&basic_game + v851 + 7606) << v850)) >> v850;
          if ( v851 <= 0xF )
          {
            v854 = *((_DWORD *)&basic_game + 16 - v851 + 7606);
            v814 = v814 & ~(v854 << v851) | ((*(_DWORD *)(v852 + 4 * v853 + 4) & v854) << v851);
          }
          v813 = 0;
          *((_DWORD *)a3 + 380) = v812;
        }
        else
        {
          v812 = v724;
          LOWORD(v814) = 0;
        }
        v958 = v814;
        v855 = dword_3D9758;
        v856 = dword_3D9758 + v812;
        if ( dword_3D9758 + v812 <= v458 )
        {
          v899 = v812 & 0x1F;
          v900 = 32 - (v812 & 0x1F);
          if ( dword_3D9758 < v900 )
            v900 = dword_3D9758;
          v901 = *((_DWORD *)a3 + 378);
          v902 = v812 >> 5;
          v813 = (unsigned int)(*(_DWORD *)(v901 + 4 * v902) & (*((_DWORD *)&basic_game + v900 + 7606) << v899)) >> v899;
          if ( v900 < (unsigned int)dword_3D9758 )
          {
            v903 = *((_DWORD *)&basic_game + dword_3D9758 - v900 + 7606);
            v813 = ((unsigned int)(*(_DWORD *)(v901 + 4 * v902) & (*((_DWORD *)&basic_game + v900 + 7606) << v899)) >> v899)
                 & ~(v903 << v900)
                 | ((*(_DWORD *)(v901 + 4 * v902 + 4) & v903) << v900);
          }
          v857 = v23;
          if ( dword_3D9758 < 0 && v813 >> (dword_3D9758 - 1) )
            v813 |= ((_DWORD *)&basic_game - dword_3D9758)[7606] << dword_3D9758;
          v858 = a3;
          *((_DWORD *)a3 + 380) = v856;
          v855 = dword_3D9758;
        }
        else
        {
          v857 = v23;
          v858 = a3;
          v856 = v812;
        }
        v904 = v856 + v855;
        v905 = 0;
        v906 = 0;
        v907 = v858;
        v960 = v813;
        if ( v856 + v855 <= v458 )
        {
          v908 = v856 & 0x1F;
          v909 = v856 >> 5;
          v910 = 32 - v908;
          v911 = *((_DWORD *)v858 + 378);
          if ( v855 < 32 - v908 )
            v910 = v855;
          v906 = (unsigned int)(*(_DWORD *)(v911 + 4 * v909) & (*((_DWORD *)&basic_game + v910 + 7606) << v908)) >> v908;
          if ( v910 < v855 )
          {
            v912 = *((_DWORD *)&basic_game + v855 - v910 + 7606);
            v906 = v906 & ~(v912 << v910) | ((*(_DWORD *)(v911 + 4 * v909 + 4) & v912) << v910);
          }
          if ( v855 < 0 && v906 >> (v855 - 1) )
            v906 |= ((_DWORD *)&basic_game - v855)[7606] << v855;
          *((_DWORD *)v858 + 380) = v904;
        }
        v1067 = 32;
        v1066 = 0x80000000;
        v956 = v906;
        v989 = v857;
        v954 = Network_buffer::read_int(v858, &v1067, &v1066);
        v1264 = 0;
        v913 = *((_DWORD *)v858 + 380);
        v952 = *((_DWORD *)v858 + 379);
        if ( v913 + 64 <= v952 )
        {
          v918 = *((_DWORD *)v858 + 378);
          v919 = 0;
          v920 = 0;
          do
          {
            v921 = v913 & 7;
            v922 = 8 - (v913 & 7);
            if ( 64 - v919 < v922 )
              v922 = 64 - v919;
            if ( v922 >= 8 - (v920 & 7) )
              v922 = 8 - (v920 & 7);
            v919 += v922;
            v923 = *(unsigned __int8 *)(v918 + (v913 >> 3));
            v913 += v922;
            v924 = *((unsigned __int8 *)&v1264 + (v920 >> 3))
                 & ((*((_DWORD *)&basic_game + v922 + 7606) << (v920 & 7))
                  ^ 0xFF)
                 | ((v923 & (*((_DWORD *)&basic_game + v922 + 7606) << v921)) >> v921 << (v920 & 7));
            *((_BYTE *)&v1264 + (v920 >> 3)) = *((_BYTE *)&v1264 + (v920 >> 3))
                                             & ~(*((_BYTE *)&basic_game + 4 * v922 + 30424) << (v920 & 7))
                                             | ((v923 & (*((_DWORD *)&basic_game + v922 + 7606) << v921)) >> v921 << (v920 & 7));
            v920 += v922;
            *((_DWORD *)v907 + 380) = v913;
          }
          while ( v919 < 64 );
          if ( v920 < 0 && (unsigned __int8)v924 >> ((v920 + 7) & 7) )
          {
            do
            {
              v925 = 8 - (v920 & 7);
              if ( v925 > -v920 )
                v925 = -v920;
              *((_BYTE *)&v1264 + (v920 >> 3)) |= *((_BYTE *)&basic_game + 4 * v925 + 30424) << (v920 & 7);
              v920 += v925;
            }
            while ( v920 < 0 );
          }
          v914 = HIDWORD(v1264);
          v905 = v1264;
        }
        else
        {
          v914 = 0;
        }
        v1065 = __PAIR64__(v914, v905);
        v1264 = 0;
        v926 = 0;
        if ( v913 + 64 <= v952 )
        {
          v927 = *((_DWORD *)v907 + 378);
          v928 = 0;
          v929 = 0;
          do
          {
            v930 = v913 & 7;
            v931 = 8 - (v913 & 7);
            if ( 64 - v928 < v931 )
              v931 = 64 - v928;
            if ( v931 >= 8 - (v929 & 7) )
              v931 = 8 - (v929 & 7);
            v928 += v931;
            v932 = *(unsigned __int8 *)(v927 + (v913 >> 3));
            v913 += v931;
            v933 = *((unsigned __int8 *)&v1264 + (v929 >> 3))
                 & ((*((_DWORD *)&basic_game + v931 + 7606) << (v929 & 7))
                  ^ 0xFF)
                 | ((v932 & (*((_DWORD *)&basic_game + v931 + 7606) << v930)) >> v930 << (v929 & 7));
            *((_BYTE *)&v1264 + (v929 >> 3)) = *((_BYTE *)&v1264 + (v929 >> 3))
                                             & ~(*((_BYTE *)&basic_game + 4 * v931 + 30424) << (v929 & 7))
                                             | ((v932 & (*((_DWORD *)&basic_game + v931 + 7606) << v930)) >> v930 << (v929 & 7));
            v929 += v931;
            *((_DWORD *)v907 + 380) = v913;
          }
          while ( v928 < 64 );
          if ( v929 < 0 && (unsigned __int8)v933 >> ((v929 + 7) & 7) )
          {
            do
            {
              v934 = 8 - (v929 & 7);
              if ( v934 > -v929 )
                v934 = -v929;
              *((_BYTE *)&v1264 + (v929 >> 3)) |= *((_BYTE *)&basic_game + 4 * v934 + 30424) << (v929 & 7);
              v929 += v934;
            }
            while ( v929 < 0 );
          }
          v926 = v1264;
        }
        v1064 = v926;
        Network_buffer::read_string(v907, v1259, 50);
        Network_buffer::read_string(v907, v1258, 400);
        if ( v989 > *a4 )
        {
          v935 = (Network_player *)((char *)dword_7BAE08 + v965 * (_DWORD)&stru_101D8);
          dword_7BADA0 = v965;
          Network_player::reset(v935);
          v1063 = 2;
          Network_player::set_active_state(v935, &v1063);
          rglString::operator=((char *)v935 + 61556, (char *)off_7BACE4 + 248 * multiplayer_data[0]);
          v936 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          v937 = *((_DWORD *)v936 + 38);
          *((_DWORD *)v935 + 15465) = *((_DWORD *)v936 + 39);
          *((_DWORD *)v935 + 15464) = v937;
          v938 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          v939 = *((_DWORD *)v938 + 40);
          *((_DWORD *)v935 + 15467) = *((_DWORD *)v938 + 41);
          *((_DWORD *)v935 + 15466) = v939;
          v940 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          v941 = *((_DWORD *)v940 + 42);
          *((_DWORD *)v935 + 15469) = *((_DWORD *)v940 + 43);
          *((_DWORD *)v935 + 15468) = v941;
          v942 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          v943 = *((_DWORD *)v942 + 44);
          *((_DWORD *)v935 + 15471) = *((_DWORD *)v942 + 45);
          *((_DWORD *)v935 + 15470) = v943;
          *((_DWORD *)v935 + 15388) = v998;
          dword_1777B0C[0] = v963;
          dword_1777B0C[1] = v979;
          dword_1777B0C[2] = v958;
          dword_1777B0C[3] = v960;
          dword_1777B0C[4] = v956;
          LOBYTE(dword_1777B0C[5]) = 1;
          v944 = (char *)dword_7BAE08 + *a2 * (_DWORD)&stru_101D8;
          *((_DWORD *)v944 + 15577) = v954;
          *((_DWORD *)v944 + 15576) = v954;
          rglString::operator=((int)&unk_7BAD10, v1258);
          v945 = (Game *)cur_game;
          rglString::rglString((rglString *)v1062, v1259);
          v946 = Game::load_scene_and_check_crc(v945, &v1068, (const rglString *)v1062, &v1065, &v1064);
          rglString::~rglString((rglString *)v1062);
          if ( v946 < 0 )
          {
            if ( v946 == -1 )
            {
              dword_3D9794 = 9;
              dword_3D9798 = 0;
              rglString::rglString((rglString *)v1061, v1259);
              rglString::operator=(&unk_3D9814, v1061);
              v947 = (const char *)rglString::char_p((rglString *)v1061);
              rgl_snprintf((char *)&v1264, 0x200u, "%s.sco", v947);
              v1020[0] = 512;
              Basic_game::fill_personal_scenes_filename((Basic_game *)&basic_game, (char *)&v1264, v1020);
              rglString::operator=((int)dword_3D98A4, (char *)&v1264);
              dword_3D9938 = dword_3D9934;
              dword_3D9940 = 0;
              dword_3D994C = dword_3D9948;
              dword_3D9944 = -1082130432;
              byte_3D9954 = 1;
              rglString::~rglString((rglString *)v1061);
              LOBYTE(dword_1777B0C[5]) = 0;
            }
            else
            {
              rglString::rglString((rglString *)v1060, "Unable to load scene objects!");
              v1059 = -65536;
              post_message_to_screen((const rglString *)v1060, &v1059);
              rglString::~rglString((rglString *)v1060);
              rglString::rglString((rglString *)v1058, v1259);
              v1057 = -65536;
              post_message_to_screen((const rglString *)v1058, &v1057);
              rglString::~rglString((rglString *)v1058);
              LOBYTE(dword_1777B0C[5]) = 0;
              byte_3D9771 = 0;
              dword_3D9790 = 8;
              dword_3D9794 = 0;
            }
          }
          else
          {
            dword_1777B0C[0] = v946;
            dword_3D9794 = 8;
          }
        }
      }
      else
      {
LABEL_609:
        v1069 = 0x80000000;
        v1070 = 32;
        v620 = Network_buffer::read_int(a3, &v1070, &v1069);
        if ( v23 > *a4 )
        {
          byte_3D9771 = 0;
          dword_3D9790 = v620;
          dword_3D9794 = 0;
        }
      }
      return _stack_chk_guard;
    default:
      return _stack_chk_guard;
  }
}
