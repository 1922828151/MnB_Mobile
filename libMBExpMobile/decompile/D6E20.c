/*
 * func-name: _ZN7Mission18setup_battle_sceneEv
 * func-address: 0xd6e20
 * export-type: decompile
 * callers: 0x12e7b8
 * callees: 0x50ec0, 0x5113c, 0x512bc, 0x513d0, 0x516b8, 0x51de4, 0x57fc0, 0x76c44, 0x85124, 0xab2b4, 0xacce0, 0xad160, 0xadec4, 0xd59ac, 0xd6be0, 0xdbcb4, 0xdc358, 0xdc478, 0xdc644, 0xdcbe8, 0xdd3c4, 0xdd4bc, 0xde4e0, 0xde648, 0xdebec, 0xded48, 0xdf7a0, 0xdfb40, 0xe0684, 0xe0730, 0xe34fc, 0xe3f6c, 0xe41bc, 0xe43b4, 0xe44a8, 0xe4730, 0xe483c, 0xe4b50, 0xe4d28, 0xe5d48, 0xe5ee4, 0xe6014, 0xee9ac, 0x10d1cc, 0x116b5c, 0x120d60, 0x1e85c0, 0x1e88ac, 0x1f6840, 0x1f7274, 0x200d6c, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e2d8, 0x20e318, 0x2131cc, 0x232c68, 0x352b90, 0x352e0c, 0x3a1134
 */

int __fastcall Mission::setup_battle_scene(Mission *this)
{
  int v2; // r9
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r2
  int v7; // r1
  int v8; // r0
  _DWORD *v9; // r6
  char *v10; // r1
  char **v11; // r7
  char *v12; // r2
  char *v13; // r0
  char **v14; // r6
  char *v15; // t1
  void ***v16; // r4
  void **v17; // r0
  int v18; // r1
  _DWORD *v19; // r11
  int *v20; // r10
  int v21; // r2
  int v22; // r3
  signed int v23; // r1
  int v24; // r6
  int v25; // r6
  int v26; // t1
  Elf32_Sym *v27; // r11
  Site *v28; // r0
  unsigned int v29; // r5
  int v30; // r0
  unsigned int v31; // r0
  int v32; // r3
  int v33; // r7
  int v34; // r1
  unsigned int v35; // r5
  int v36; // r0
  unsigned int v37; // r0
  int v38; // r3
  int v39; // r7
  int v40; // r1
  Mission *v41; // r0
  int v42; // r8
  int v43; // r4
  _DWORD *v44; // r4
  int v45; // t1
  int *v46; // r0
  int v47; // r6
  unsigned int v48; // r5
  int *v49; // r10
  int v50; // r1
  unsigned int v51; // r3
  _DWORD *v52; // r1
  int v53; // r1
  _DWORD *v54; // r1
  int v55; // t1
  _DWORD *v56; // r2
  int v57; // r3
  int v58; // r7
  int v59; // r4
  _DWORD *v60; // r4
  int v61; // t1
  _DWORD *v62; // r5
  int v63; // r6
  int v64; // r7
  int v65; // r4
  Mission *v66; // r5
  float v67; // s18
  unsigned int v68; // s16
  int *v69; // r8
  float v70; // s20
  int v71; // r0
  unsigned __int32 v72; // r1
  int v73; // r7
  int v74; // r2
  unsigned int v75; // r7
  int v76; // r1
  unsigned int v77; // r2
  unsigned int v78; // r4
  unsigned int v79; // r1
  unsigned int v80; // r6
  unsigned int v81; // lr
  float v82; // s0
  unsigned int v83; // s4
  unsigned int v84; // r4
  int v85; // r6
  float v86; // r3
  float v87; // r7
  float v88; // s0
  float v89; // r2
  float v90; // s2
  float v91; // r1
  unsigned __int32 v92; // r5
  int v93; // r0
  unsigned int v94; // r0
  int v95; // r3
  int v96; // r7
  int v97; // r1
  int v98; // s16
  unsigned int v99; // r5
  int v100; // r0
  unsigned int v101; // r0
  int v102; // r3
  int v103; // r7
  int v104; // r1
  int v105; // s0
  int v106; // r4
  int v107; // r0
  unsigned int v108; // r6
  unsigned int v109; // r3
  unsigned int v110; // r6
  unsigned int v111; // r0
  int v112; // r0
  unsigned int v113; // r0
  unsigned int v114; // r5
  unsigned int v115; // r4
  int v116; // r3
  int v117; // r3
  float v118; // s16
  float v119; // s0
  int v120; // r8
  float v121; // r0
  unsigned int v122; // r3
  float v123; // s0
  int v124; // r0
  unsigned int v125; // r1
  unsigned int v126; // r10
  int v127; // r5
  unsigned int v128; // r6
  float v129; // s0
  int v130; // r1
  float v131; // s2
  float v132; // s0
  int v133; // r7
  float v134; // s0
  float v135; // r0
  unsigned int v136; // r0
  int v137; // r8
  float v138; // s2
  float v139; // s0
  unsigned int v140; // r6
  unsigned int v141; // r7
  int v142; // r1
  unsigned int v143; // r5
  float v144; // r0
  int v145; // s2
  float v146; // s0
  int v147; // r0
  int v148; // r1
  unsigned int v149; // r2
  int v150; // r1
  int v151; // r0
  float *v152; // r12
  int v153; // r3
  float *v154; // r8
  float *v155; // lr
  float *v156; // r9
  int v157; // r5
  int v158; // r4
  float *v159; // r4
  float v160; // s10
  float v161; // s12
  float v162; // s4
  float v163; // s0
  float v164; // s8
  float v165; // s4
  float v166; // s6
  float v167; // s2
  float v168; // s4
  float v169; // s8
  float v170; // s0
  int v171; // r9
  float v172; // s0
  float v173; // s2
  float *v174; // r1
  float v175; // s4
  int v176; // r2
  int v177; // r0
  _DWORD *v178; // r2
  float v179; // s2
  float v180; // s2
  float v181; // s0
  int v182; // r2
  int v183; // r0
  float *v184; // r7
  int v185; // r3
  float v186; // s0
  int v187; // s2
  int v188; // r0
  int v189; // r5
  rglMesh *mesh; // r0
  rglMesh *copy; // r7
  float v192; // s0
  float v193; // s18
  float v194; // r0
  float v195; // s14
  float v196; // s2
  float v197; // s0
  float v198; // s12
  float v199; // s8
  float v200; // s4
  void (__fastcall *v201)(int, int *, int); // r3
  int *v202; // r11
  __int64 v203; // d17
  _DWORD *v204; // r5
  __int64 v205; // d17
  int v206; // t1
  bool v207; // r8
  int v208; // r1
  int v209; // r6
  int v210; // r6
  int v211; // t1
  int *v212; // r9
  int v213; // r0
  int v214; // r0
  bool v215; // cc
  char *v216; // r7
  int v217; // r4
  Mission *v218; // r5
  rglIO_binary_stream *v219; // r6
  int v220; // t1
  rglAI_mesh *v221; // r8
  Mission *v222; // lr
  int v223; // r6
  int v224; // r7
  float *v225; // r5
  float *v226; // r1
  int v227; // r2
  rglTerrain_map *v228; // r1
  int v229; // r1
  _DWORD *v230; // r3
  int v231; // r2
  _DWORD *v232; // r7
  int v233; // r1
  _DWORD *v234; // r3
  int v235; // r2
  _DWORD *v236; // r7
  int v237; // r1
  int v238; // r3
  int v239; // r2
  int v240; // r7
  int v241; // r6
  Mission *v242; // r11
  _DWORD *i; // r5
  int v244; // r0
  float v245; // s0
  int *v246; // r1
  float v247; // s2
  float v248; // s6
  float v249; // s4
  int v250; // r2
  float v251; // s10
  float v252; // s8
  float v253; // s0
  float v254; // s2
  char *v255; // r0
  int v256; // r6
  Mission *v257; // r9
  int v258; // r5
  char *v259; // r4
  char *v260; // r7
  int v261; // r3
  int v262; // r2
  int v263; // r0
  int v264; // r0
  int *v265; // r2
  unsigned int v266; // r4
  int v267; // lr
  int *v268; // r8
  Mission *v269; // r12
  int v270; // r1
  unsigned int v271; // r3
  int v272; // r7
  unsigned int v273; // r7
  int v274; // r0
  char *v275; // r1
  _QWORD *v276; // r0
  __int64 v277; // d17
  _QWORD *v278; // r2
  __int64 v279; // d16
  __int64 v280; // d17
  __int64 *v281; // r3
  __int64 v282; // d18
  __int64 v283; // d19
  __int64 v284; // d21
  __int64 v285; // d23
  __int64 v286; // d20
  __int64 v287; // d21
  float *v288; // r5
  __int64 v289; // d16
  __int64 v290; // d17
  float *v291; // r7
  __int64 v292; // d18
  __int64 v293; // d19
  float v294; // s8
  float v295; // s2
  float v296; // s4
  float *v297; // r10
  float v298; // s6
  float v299; // s4
  float v300; // s0
  float v301; // s2
  float v302; // r0
  float v303; // s0
  float *v304; // r0
  float v305; // s6
  float v306; // s0
  float v307; // s2
  float v308; // s4
  float v309; // s8
  float v310; // s14
  __int64 v311; // d23
  __int64 v312; // d18
  __int64 v313; // d19
  __int64 v314; // d16
  __int64 v315; // d17
  __int64 v316; // d20
  __int64 v317; // d21
  __int64 v318; // d16
  __int64 v319; // d17
  __int64 v320; // d20
  __int64 v321; // d21
  __int64 v322; // d23
  __int64 v323; // d18
  __int64 v324; // d19
  int *v325; // r5
  int v326; // r0
  int v327; // r0
  int v328; // r0
  int v329; // r0
  int j; // r5
  _DWORD *v331; // r4
  int v332; // r1
  _DWORD *v333; // r10
  int v334; // r0
  int v335; // r9
  int *v336; // r8
  int v337; // r11
  int v338; // r7
  int v339; // r9
  int v340; // r7
  int v341; // r5
  _DWORD *v342; // r5
  int v343; // r0
  int v344; // r1
  int v345; // r1
  unsigned int v346; // r1
  rglManifold *v347; // r0
  int v348; // r0
  Mission *v349; // r8
  rglMaterial *material; // r5
  int v351; // r0
  Mission *v352; // r4
  float v353; // s6
  float v354; // s0
  rglScene **v355; // r7
  _DWORD *v356; // r5
  _DWORD *v357; // r8
  float v358; // s20
  _DWORD *v359; // r0
  int v360; // r0
  void (__fastcall *v361)(int, int *, int); // r3
  float v362; // s20
  float v363; // s22
  float v364; // s24
  int v365; // r6
  int v366; // r5
  float v367; // r0
  float v368; // s0
  int v369; // r6
  float v370; // s0
  float v371; // r0
  float v372; // s0
  rglScene **v373; // r5
  rglEntity **v374; // r9
  rglMesh **v375; // r11
  rglMesh *v376; // r5
  int v377; // r0
  int v378; // r0
  int v379; // r0
  int v380; // r0
  int v381; // r8
  int v382; // r0
  int v383; // r6
  int v384; // r7
  void *v385; // r0
  int v386; // r0
  rglEntity *v387; // r0
  void (__fastcall *v388)(rglEntity *, int *, int); // r3
  rglEntity *v389; // r0
  rglScene **v390; // r10
  rglMesh *v391; // r0
  rglMesh *v392; // r6
  rglScene *v393; // r0
  void (__fastcall *v394)(rglScene *, int *, int); // r3
  rglScene *v395; // r0
  rglScene **v396; // r9
  rglEntity **v397; // r6
  rglMesh **v398; // r7
  rglMesh *v399; // r5
  rglEntity *v400; // r0
  void (__fastcall *v401)(rglEntity *, int *, int); // r3
  rglMesh *v402; // r0
  rglScene *v403; // r0
  void (__fastcall *v404)(rglScene *, int *, int); // r3
  const char *v405; // r1
  rglMaterial *v406; // r10
  rglScene **v407; // r5
  int k; // r8
  const char *v409; // r1
  rglMesh *v410; // r0
  int v411; // r7
  rglScene *v412; // r0
  void (__fastcall *v413)(rglScene *, _DWORD *); // r2
  rglScene *v414; // r0
  void (__fastcall *v415)(rglScene *, int *, int); // r3
  rglScene *v416; // r0
  rglScene **v417; // r6
  rglScene **v418; // r4
  int m; // r11
  const char *v420; // r1
  rglMesh *v421; // r0
  int v422; // r9
  rglMaterial *v423; // r0
  rglScene *v424; // r0
  void (__fastcall *v425)(rglScene *, _DWORD *); // r2
  rglScene *v426; // r0
  void (__fastcall *v427)(rglScene *, int *, int); // r3
  rglScene *v428; // r0
  rglScene **v429; // r9
  float *v430; // r5
  int n; // r7
  rglScene **v432; // r4
  Party *v433; // r1
  int *v434; // r5
  int *v435; // r11
  float v436; // r1
  int v437; // r10
  float *v438; // r11
  float *v439; // r8
  unsigned int v440; // r2
  unsigned int v441; // r3
  __int64 v442; // d17
  __int64 v443; // d18
  __int64 v444; // d19
  __int64 v445; // d20
  __int64 v446; // d21
  __int64 v447; // d22
  __int64 v448; // d23
  __int64 v449; // d17
  __int64 v450; // d18
  __int64 v451; // d19
  __int64 v452; // d20
  __int64 v453; // d21
  __int64 v454; // d22
  __int64 v455; // d23
  int v456; // r7
  __int64 v457; // d17
  __int64 v458; // d17
  __int64 v459; // d17
  __int64 v460; // d17
  __int64 v461; // d18
  __int64 v462; // d19
  __int64 v463; // d17
  __int64 v464; // d20
  __int64 v465; // d21
  __int64 v466; // d22
  __int64 v467; // d23
  int v468; // r7
  int *v469; // r6
  unsigned int v470; // r5
  int v471; // r0
  int v472; // r2
  unsigned int v473; // r0
  int v474; // r1
  int v475; // r2
  int v476; // r0
  _DWORD *v477; // r0
  int v478; // t1
  _DWORD *v479; // r1
  int v480; // r2
  int v481; // r3
  _DWORD *v482; // r6
  int *v483; // r9
  int v484; // r7
  unsigned int v485; // r5
  int v486; // r0
  int v487; // r2
  unsigned int v488; // r0
  int v489; // r1
  int v490; // r2
  int v491; // r0
  _DWORD *v492; // r0
  int v493; // t1
  _DWORD *v494; // r1
  int v495; // r2
  int v496; // r3
  int v497; // r1
  signed __int32 v498; // r2
  int v499; // r3
  int *v500; // r7
  _QWORD *v501; // r1
  int v502; // r4
  int *v503; // r4
  int v504; // t1
  _DWORD *v505; // r0
  int v506; // r2
  int v507; // r3
  int v508; // r7
  int v509; // r6
  int v510; // r5
  unsigned int v511; // r6
  int v512; // r0
  int *v513; // r9
  _DWORD *v514; // r7
  int v515; // r4
  __int64 v516; // d17
  unsigned int v517; // r0
  __int64 v518; // d17
  int v519; // r0
  int v520; // r0
  int *v521; // r1
  int v522; // r0
  int v523; // r7
  unsigned int v524; // r1
  int v525; // r2
  float *v526; // r7
  float v527; // s8
  float v528; // s6
  float v529; // s4
  float v530; // s0
  float v531; // s10
  float v532; // s12
  float v533; // s14
  float v534; // s4
  float v535; // s6
  float v536; // s2
  float v537; // s10
  int v538; // r0
  int *v539; // r0
  unsigned int v540; // r5
  float v541; // s2
  float v542; // s4
  int v543; // r0
  float v544; // s4
  float v545; // s2
  float v546; // s0
  float v547; // s10
  float v548; // s8
  float v549; // s4
  float v550; // s2
  float v551; // s4
  float *v552; // r0
  float v553; // s0
  float v554; // s2
  int v555; // r4
  int v556; // r5
  _DWORD *v557; // r5
  int v558; // t1
  _DWORD *v559; // r6
  int v560; // r7
  float v562; // [sp+8h] [bp-AA8h]
  int v563; // [sp+34h] [bp-A7Ch]
  int v564; // [sp+38h] [bp-A78h]
  float *v565; // [sp+3Ch] [bp-A74h]
  int *v566; // [sp+40h] [bp-A70h]
  int v567; // [sp+44h] [bp-A6Ch]
  int *v568; // [sp+48h] [bp-A68h]
  int *v569; // [sp+48h] [bp-A68h]
  int *v570; // [sp+48h] [bp-A68h]
  char *v571; // [sp+4Ch] [bp-A64h]
  int v572; // [sp+50h] [bp-A60h]
  int *v573; // [sp+50h] [bp-A60h]
  Party *v574; // [sp+54h] [bp-A5Ch]
  Party *v575; // [sp+54h] [bp-A5Ch]
  int *v576; // [sp+54h] [bp-A5Ch]
  Party *v577; // [sp+54h] [bp-A5Ch]
  _BYTE *v578; // [sp+58h] [bp-A58h]
  int v579; // [sp+5Ch] [bp-A54h]
  int *v580; // [sp+60h] [bp-A50h]
  Mission *v582; // [sp+64h] [bp-A4Ch]
  int v583; // [sp+68h] [bp-A48h]
  float *v584; // [sp+68h] [bp-A48h]
  __int64 *v585; // [sp+68h] [bp-A48h]
  int v586; // [sp+70h] [bp-A40h] BYREF
  float v587; // [sp+74h] [bp-A3Ch] BYREF
  __int64 v588; // [sp+78h] [bp-A38h] BYREF
  __int64 v589; // [sp+80h] [bp-A30h]
  int v590; // [sp+88h] [bp-A28h] BYREF
  int v591; // [sp+8Ch] [bp-A24h] BYREF
  _DWORD v592[16]; // [sp+90h] [bp-A20h] BYREF
  _BYTE v593[144]; // [sp+D0h] [bp-9E0h] BYREF
  _BYTE v594[148]; // [sp+160h] [bp-950h] BYREF
  int v595; // [sp+1F4h] [bp-8BCh] BYREF
  _DWORD v596[16]; // [sp+1F8h] [bp-8B8h] BYREF
  _BYTE v597[144]; // [sp+238h] [bp-878h] BYREF
  _BYTE v598[144]; // [sp+2C8h] [bp-7E8h] BYREF
  int v599; // [sp+358h] [bp-758h] BYREF
  int v600; // [sp+35Ch] [bp-754h] BYREF
  _BYTE v601[148]; // [sp+360h] [bp-750h] BYREF
  int v602; // [sp+3F4h] [bp-6BCh] BYREF
  _BYTE v603[8]; // [sp+3F8h] [bp-6B8h] BYREF
  _BYTE v604[148]; // [sp+488h] [bp-628h] BYREF
  int v605; // [sp+51Ch] [bp-594h] BYREF
  _BYTE v606[144]; // [sp+520h] [bp-590h] BYREF
  float v607[16]; // [sp+5B0h] [bp-500h] BYREF
  _BYTE v608[144]; // [sp+5F0h] [bp-4C0h] BYREF
  int v609; // [sp+680h] [bp-430h]
  int v610; // [sp+684h] [bp-42Ch]
  int v611; // [sp+688h] [bp-428h]
  int v612; // [sp+690h] [bp-420h]
  int v613; // [sp+694h] [bp-41Ch]
  int v614; // [sp+698h] [bp-418h]
  int v615; // [sp+6A0h] [bp-410h]
  int v616; // [sp+6A4h] [bp-40Ch]
  int v617; // [sp+6A8h] [bp-408h]
  int v618; // [sp+6B0h] [bp-400h] BYREF
  int v619; // [sp+6B4h] [bp-3FCh]
  float v620; // [sp+6B8h] [bp-3F8h]
  int v621; // [sp+6C4h] [bp-3ECh] BYREF
  _BYTE v622[56]; // [sp+6C8h] [bp-3E8h] BYREF
  char v623; // [sp+75Fh] [bp-351h] BYREF
  int v624; // [sp+760h] [bp-350h] BYREF
  int v625; // [sp+764h] [bp-34Ch] BYREF
  unsigned int v626; // [sp+768h] [bp-348h] BYREF
  int v627; // [sp+76Ch] [bp-344h] BYREF
  _BYTE v628[144]; // [sp+770h] [bp-340h] BYREF
  int v629; // [sp+804h] [bp-2ACh] BYREF
  float v630; // [sp+808h] [bp-2A8h] BYREF
  float v631; // [sp+80Ch] [bp-2A4h]
  __int64 v632; // [sp+810h] [bp-2A0h]
  __int64 v633; // [sp+818h] [bp-298h]
  __int64 v634; // [sp+820h] [bp-290h]
  __int64 v635; // [sp+828h] [bp-288h]
  int v636; // [sp+830h] [bp-280h]
  float v637; // [sp+834h] [bp-27Ch]
  __int64 v638; // [sp+838h] [bp-278h]
  __int64 v639; // [sp+840h] [bp-270h]
  int v640; // [sp+848h] [bp-268h] BYREF
  int v641; // [sp+84Ch] [bp-264h]
  int v642; // [sp+850h] [bp-260h]
  int v643; // [sp+858h] [bp-258h] BYREF
  int v644; // [sp+85Ch] [bp-254h]
  int v645; // [sp+860h] [bp-250h]

  v2 = 0;
  ++g_use_mt_message_handling;
  Mission::clear_all(this, 0);
  v3 = rgl_cur_msec[*((_DWORD *)this + 11822)];
  *((_DWORD *)this + 11825) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 11822)]);
  *((_DWORD *)this + 11824) = v3;
  v4 = rgl_cur_msec[*((_DWORD *)this + 11826)];
  *((_DWORD *)this + 11829) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 11826)]);
  *((_DWORD *)this + 11828) = v4;
  v5 = rgl_cur_msec[*((_DWORD *)this + 11830)];
  *((_DWORD *)this + 11833) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 11830)]);
  *((_DWORD *)this + 11832) = v5;
  v6 = rgl_cur_msec[*((_DWORD *)this + 11834)];
  *((_DWORD *)this + 11837) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 11834)]);
  *((_DWORD *)this + 11836) = v6;
  rglPhysicsManager::init((rglPhysicsManager *)&rgl_physics_manager);
  *((_DWORD *)this + 12399) = 0;
  v7 = *((_DWORD *)this + 11508);
  v8 = mission_templates;
  v564 = v7;
  v566 = (int *)((char *)this + 46032);
  v563 = mission_templates;
  v583 = *((_DWORD *)this + 11509);
  v568 = (int *)((char *)this + 46036);
  v579 = *(_DWORD *)(cur_game + 82216);
  if ( off_7B8FDC )
  {
    do
    {
      v9 = (_DWORD *)(v579 + 17576 * v583 + 124 * v2);
      v11 = (char **)(v9 + 234);
      v10 = (char *)v9[234];
      v12 = (char *)v9[238];
      if ( v12 != v10 )
      {
        v15 = (char *)v9[239];
        v14 = (char **)(v9 + 239);
        v13 = v15;
        v16 = (void ***)(v14 + 2);
        do
        {
          if ( v12 == v13 )
          {
            operator delete(v13);
            v17 = *v16 - 1;
            *v16 = v17;
            v13 = (char *)*v17;
            *v14 = v13;
            v14[1] = v13 + 512;
            v10 = *v11;
            v12 = v13 + 508;
          }
          else
          {
            v12 -= 4;
          }
          v11[4] = v12;
        }
        while ( v12 != v10 );
      }
      ++v2;
    }
    while ( v2 != 128 );
    v8 = mission_templates;
    v7 = *v566;
  }
  v18 = v8 + 472 * v7;
  v19 = (_DWORD *)(v18 + 460);
  if ( *(int *)(v18 + 460) >= 1 )
  {
    v20 = (int *)(v18 + 464);
    v21 = 0;
    v22 = 328;
    do
    {
      ++v21;
      v23 = ((((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF)
          % 0x3DC9;
      v24 = *v20;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v26 = *(_DWORD *)(v24 + v22);
      v25 = v24 + v22;
      v22 += 376;
      *(_QWORD *)(v25 + 8) = rgl_cur_msec[v26]
                           - (int)(float)((float)((float)((float)v23 / 15817.0) * *(float *)(v25 - 328)) * 100000.0);
    }
    while ( v21 < *v19 );
  }
  v27 = &stru_14128;
  if ( !*(_BYTE *)(v579 + 17576 * v583 + 776) )
  {
    v28 = (Site *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v568);
    v643 = 0;
    LOBYTE(v630) = 0;
    Site::load_scene_objects(v28, &v643, (const bool *)&v630);
  }
  v29 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v29 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v29 <= 0x2716 )
  {
    v30 = cur_game + 8 * v29;
    if ( *(_DWORD *)(v30 + 2000) == v29 )
      goto LABEL_25;
  }
  v31 = v29 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v29 % 0x2717) + 2000) == v29 )
    goto LABEL_24;
  v32 = 1;
  do
  {
    v33 = v32;
    v31 = (int)(v31 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v31 + 2000) == v29 )
      break;
    ++v32;
  }
  while ( v33 < 1000 );
  v34 = -1;
  if ( v33 < 1000 )
  {
LABEL_24:
    v30 = cur_game + 8 * v31;
LABEL_25:
    v34 = *(_DWORD *)(v30 + 2004);
  }
  v35 = *(_DWORD *)(cur_game + 1736);
  v574 = (Party *)(23824 * (v34 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v34 >> 4)));
  if ( *(_DWORD *)(cur_game + 82088) <= v35 )
    rgl_error("Hash vector failed at index %d", v35);
  if ( v35 <= 0x2716 )
  {
    v36 = cur_game + 8 * v35;
    if ( *(_DWORD *)(v36 + 2000) == v35 )
      goto LABEL_36;
  }
  v37 = v35 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v35 % 0x2717) + 2000) == v35 )
    goto LABEL_35;
  v38 = 1;
  do
  {
    v39 = v38;
    v37 = (int)(v37 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v37 + 2000) == v35 )
      break;
    ++v38;
  }
  while ( v39 < 1000 );
  v40 = -1;
  if ( v39 < 1000 )
  {
LABEL_35:
    v36 = cur_game + 8 * v37;
LABEL_36:
    v40 = *(_DWORD *)(v36 + 2004);
  }
  v41 = (Mission *)(23824 * (v40 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v40 >> 4)));
  v42 = *((_DWORD *)v41 + 5321);
  Mission::calculate_region_counts(v41, &v630);
  v43 = v579 + 17576 * v583;
  v45 = *(_DWORD *)(v43 + 920);
  v44 = (_DWORD *)(v43 + 920);
  v46 = (int *)((char *)this + 49956);
  if ( v45 != *(v44 - 1) )
  {
    v47 = 0;
    v48 = 0;
    do
    {
      v49 = v46;
      rglStable_vector<Mission_object>::add_new_object_at_index();
      v47 += 664;
      ++v48;
      v46 = v49;
    }
    while ( v48 < 724452315 * ((*v44 - *(v44 - 1)) >> 3) );
  }
  v50 = *v46;
  v51 = 0;
  if ( *v46 >= 1 )
  {
    v51 = 0;
    do
    {
      if ( *(_DWORD *)(664 * (v51 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((v51 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v51;
    }
    while ( (int)v51 < v50 );
  }
  if ( (int)v51 < v50 )
  {
    v52 = (_DWORD *)((char *)this + 49976);
LABEL_46:
    *(_DWORD *)(664 * (v51 & 0xF) + *(_DWORD *)(*v52 + ((v51 >> 2) & 0x3FFFFFFC)) + 20) = v51;
    while ( (int)++v51 < *v46 )
    {
      if ( *(_DWORD *)(664 * (v51 & 0xF) + *(_DWORD *)(*v52 + ((v51 >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_46;
    }
  }
  v580 = v46;
  v567 = v42;
  *(_DWORD *)(cur_mission + 49772) = -1082130432;
  *(_DWORD *)(cur_mission + 49800) = -1;
  *(_DWORD *)(cur_mission + 49812) = -1082130432;
  *(_DWORD *)(cur_game + 376) = -1;
  *(_DWORD *)(cur_game + 380) = -1;
  *(_DWORD *)(cur_game + 384) = -1082130432;
  *(_DWORD *)(cur_game + 388) = 0;
  *(_DWORD *)(cur_game + 392) = -1082130432;
  *(_DWORD *)(cur_game + 408) = -1082130432;
  *(_DWORD *)(cur_game + 424) = -1082130432;
  qword_7B2060 = v42;
  v53 = mission_templates + 472 * *v566;
  v55 = *(_DWORD *)(v53 + 460);
  v54 = (_DWORD *)(v53 + 460);
  if ( v55 >= 1 )
  {
    v56 = (_DWORD *)(mission_templates + 472 * *v566 + 464);
    v57 = 12;
    v58 = 0;
    do
    {
      ++v58;
      *(_DWORD *)(*v56 + v57) = 0;
      v57 += 376;
    }
    while ( v58 < *v54 );
    v59 = mission_templates + 472 * *v566;
    v61 = *(_DWORD *)(v59 + 460);
    v60 = (_DWORD *)(v59 + 460);
    if ( v61 >= 1 )
    {
      v62 = (_DWORD *)(mission_templates + 472 * *v566 + 464);
      v63 = 0;
      v64 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v62 + v63), -19);
        v63 += 376;
        ++v64;
      }
      while ( v64 < *v60 );
    }
  }
  v65 = v579 + 17576 * v583;
  v66 = this;
  v67 = *(float *)(cur_game + 384);
  v68 = *(_DWORD *)(cur_game + 388);
  rglString::operator=((char *)this + 353512, v65 + 17428);
  Mission::setup_atmosphere(this, v574, &v630, v42);
  v69 = v568;
  v70 = (float)v68;
  v71 = *v568;
  v72 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v568;
  if ( (*(_BYTE *)(v72 + 321) & 1) == 0 )
  {
    *((_DWORD *)this + 12398) = *(_DWORD *)(v65 + 628);
    v86 = *(float *)(v65 + 612);
    v87 = *(float *)(v65 + 616);
    *((float *)this + 12395) = v87;
    *((float *)this + 12394) = v86;
    v88 = v87 + 24.0;
    v89 = *(float *)(v65 + 624);
    v90 = v86 + 24.0;
    v91 = *(float *)(v65 + 620);
    *((float *)this + 12397) = v89;
    *((float *)this + 12396) = v91;
    *((float *)this + 12391) = v87;
    *((float *)this + 12390) = v86;
    *((float *)this + 12393) = v89;
    *((float *)this + 12392) = v91;
    goto LABEL_162;
  }
  Terrain_generator::set_key((Terrain_generator *)&terrain_gen, (const rglString *)(v72 + 632));
  v71 = *v568;
  if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v568 + 321) & 2) != 0 )
  {
    if ( off_7B8FDC )
    {
      v73 = unk_1777AFC * (_DWORD)&unk_1DDCF5F + 485863250;
      v74 = v73 * (_DWORD)&unk_1DDCF5F + 485863250;
      v75 = v73 & 0x7FFFFF;
      v76 = v74 * (_DWORD)&unk_1DDCF5F + 485863250;
      v77 = v74 & 0x7FFFFF;
      v78 = v76 * (_DWORD)&unk_1DDCF5F + 485863250;
      v79 = v76 & 0x7FFFFF;
      v80 = v78 * (_DWORD)&unk_1DDCF5F + 485863250;
      v81 = v80 * (_DWORD)&unk_1DDCF5F + 485863250;
      v82 = (float)(v78 % 0x3DC9) / 15817.0;
      v83 = v80 % 0x3DC9;
      v84 = dword_3D9220 - 1;
      if ( v75 > dword_3D9220 - 1 )
        v75 = dword_3D9220 - 1;
      terrain_gen = v75 | terrain_gen & ~(dword_3D9220 - 1);
      if ( v77 > v84 )
        v77 = dword_3D9220 - 1;
      dword_177BE50 = v77 | dword_177BE50 & ~v84;
      if ( v79 > v84 )
        v79 = dword_3D9220 - 1;
      dword_177BE4C = v79 | dword_177BE4C & ~v84;
      v85 = 3;
      v638 = 0;
      v639 = 0;
      v635 = 0;
      v636 = 0;
      v633 = 0;
      v634 = 0;
      v630 = 0.0;
      v632 = 0;
      v631 = v82 * (float)(v82 * 40.0);
      rgl_pseudo_random_seed = v81;
      v637 = (float)((float)v83 / 15817.0) * (float)((float)((float)(v81 % 0x3DC9) / 15817.0) * 30.0);
      goto LABEL_98;
    }
    v92 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v92 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v92 > 0x2716 || (v93 = cur_game + 8 * v92, *(_DWORD *)(v93 + 2000) != v92) )
    {
      v94 = v92 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v92 % 0x2717) + 2000) != v92 )
      {
        v95 = 1;
        do
        {
          v96 = v95;
          v94 = (int)(v94 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v94 + 2000) == v92 )
            break;
          ++v95;
        }
        while ( v96 < 1000 );
        v97 = -1;
        if ( v96 >= 1000 )
        {
LABEL_78:
          v98 = (int)*(float *)(23824 * (v97 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v97 >> 4)) + 304);
          v99 = *(_DWORD *)(cur_game + 1736);
          if ( *(_DWORD *)(cur_game + 82088) <= v99 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v99 > 0x2716 || (v100 = cur_game + 8 * v99, *(_DWORD *)(v100 + 2000) != v99) )
          {
            v101 = v99 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v99 % 0x2717) + 2000) != v99 )
            {
              v102 = 1;
              do
              {
                v103 = v102;
                v101 = (int)(v101 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v101 + 2000) == v99 )
                  break;
                ++v102;
              }
              while ( v103 < 1000 );
              v104 = -1;
              if ( v103 >= 1000 )
                goto LABEL_89;
            }
            v100 = cur_game + 8 * v101;
          }
          v104 = *(_DWORD *)(v100 + 2004);
LABEL_89:
          v105 = (int)*(float *)(23824 * (v104 & 0xF)
                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                           + 4 * (v104 >> 4))
                               + 308);
          v106 = *(_DWORD *)(cur_game + 4);
          v107 = *((_DWORD *)this + 10398) % 3;
          v108 = (17 * v98 + 8971 * v105 + 6923 * v106 + v107) & 0x7FFFFF;
          v109 = dword_3D9220 - 1;
          if ( v108 > dword_3D9220 - 1 )
            v108 = dword_3D9220 - 1;
          terrain_gen = v108 | terrain_gen & ~(dword_3D9220 - 1);
          v110 = (19 * v98 + 5793 * v105 + 3917 * v106 + v107) & 0x7FFFFF;
          if ( v110 > v109 )
            v110 = dword_3D9220 - 1;
          dword_177BE50 = v110 | dword_177BE50 & ~v109;
          v111 = (31 * v98 + 6601 * v105 + 7791 * v106 + v107) & 0x7FFFFF;
          if ( v111 > v109 )
            v111 = dword_3D9220 - 1;
          dword_177BE4C = v111 | dword_177BE4C & ~v109;
          v85 = v567;
          v81 = 23 * v98 + 177 * v105 + 19131 * *(_DWORD *)(cur_game + 4) + *((_DWORD *)this + 10398) % 3;
          rgl_pseudo_random_seed = v81;
          v112 = dword_3D9148 - 1;
          if ( v567 <= (unsigned int)(dword_3D9148 - 1) )
            v112 = v567;
          dword_177BE58 = dword_177BE58 & ~((dword_3D9148 - 1) << 28) | (v112 << 28);
LABEL_98:
          v113 = v81 * (_DWORD)&unk_1DDCF5F + 485863250;
          v114 = 1;
          rgl_pseudo_random_seed = v113;
          if ( v85 != 7 && *(float *)&v635 <= 27.0 )
            v114 = (v85 & 0xFFFFFFF7) == 3 && (float)((float)(v113 % 0x3DC9) / 15817.0) < 0.15;
          v115 = v113 * (_DWORD)&unk_1DDCF5F + 485863250;
          v116 = dword_3D9130 - 1;
          if ( v114 <= dword_3D9130 - 1 )
            v116 = v114;
          v117 = dword_177BE54 & ~((dword_3D9130 - 1) << 31) | (v116 << 31);
          if ( v85 == 7 )
            v85 = 3;
          dword_177BE54 = v117 & ~((dword_3D9130 + 3) << 30);
          rgl_pseudo_random_seed = v113 * (_DWORD)&unk_1DDCF5F + 485863250;
          v118 = v631;
          v119 = (float)((float)((float)((float)(v115 % 0x3DC9) / 15817.0) * 0.3) + 0.15) + (float)(v631 * 0.01);
          if ( v114 == 1 )
          {
            v115 = v115 * (_DWORD)&unk_1DDCF5F + 485863250;
            v119 = v119 + (float)((float)((float)((float)(v115 % 0x3DC9) / 15817.0) * 0.1) + 0.25);
          }
          else
          {
            if ( (unsigned int)(v85 - 11) > 1 )
            {
              if ( v631 > 30.0 )
                v119 = v119 + 0.2;
              goto LABEL_112;
            }
            v115 = v115 * (_DWORD)&unk_1DDCF5F + 485863250;
            v119 = v119 - (float)((float)((float)((float)(v115 % 0x3DC9) / 15817.0) * 0.2) + 0.25);
          }
          rgl_pseudo_random_seed = v115;
LABEL_112:
          v120 = v85;
          v575 = (Party *)v114;
          if ( v119 >= 0.0 )
          {
            if ( v119 > 1.0 )
              v119 = 1.0;
          }
          else
          {
            v119 = 0.0;
          }
          v121 = floorf(v119 * 100.0);
          v122 = 0;
          v123 = (float)(v119 * 100.0) - v121;
          v124 = (int)v121;
          if ( v123 > 0.5 )
            ++v124;
          if ( v124 >= 0 )
          {
            if ( v124 > 99 )
              v124 = 99;
            v122 = v124;
          }
          v125 = v115 * (_DWORD)&unk_1DDCF5F + 485863250;
          v126 = dword_3D9160 - 1;
          if ( v122 > dword_3D9160 - 1 )
            v122 = dword_3D9160 - 1;
          v127 = v122 | dword_177BE58 & ~(dword_3D9160 - 1);
          dword_177BE58 = v127;
          rgl_pseudo_random_seed = v115 * (_DWORD)&unk_1DDCF5F + 485863250;
          if ( v85 == 11 )
          {
            v128 = v125 * (_DWORD)&unk_1DDCF5F + 485863250;
            v567 = 11;
            rgl_pseudo_random_seed = v128;
            v129 = (float)((float)(v128 % 0x3DC9) / 15817.0) * 30.0;
            if ( v129 <= 0.0 )
              v129 = v129 + -1.0;
            v130 = (int)v129 + 30;
          }
          else
          {
            v128 = v125 * (_DWORD)&unk_1DDCF5F + 485863250;
            v567 = v120;
            rgl_pseudo_random_seed = v128;
            v131 = (float)(v128 % 0x3DC9) / 15817.0;
            if ( v120 == 12 )
            {
              v132 = v131 * 25.0;
              if ( (float)(v131 * 25.0) <= 0.0 )
                v132 = v132 + -1.0;
              v130 = (int)v132 + 25;
            }
            else
            {
              v133 = (int)(float)((float)((float)((float)(v125 % 0x3DC9) / 15817.0) * 20.0) + 12.0);
              v134 = (float)(v131 + 0.4) * 0.45;
              v135 = floorf(v134 * v118);
              v130 = (int)v135 + v133;
              if ( (float)((float)(v134 * v118) - v135) > 0.5 )
                ++v130;
            }
          }
          v136 = v128 * (_DWORD)&unk_1DDCF5F + 485863250;
          if ( v130 > 65 )
            v130 = 65;
          if ( v130 > v126 )
            v130 = v126;
          v137 = v127 & ~(v126 << 14) | (v130 << 14);
          dword_177BE58 = v137;
          rgl_pseudo_random_seed = v128 * (_DWORD)&unk_1DDCF5F + 485863250;
          v138 = (float)(v118 + (float)(v637 * 0.35)) + (float)(*(float *)&v638 * 0.35);
          if ( v138 >= 0.0 )
          {
            if ( v138 >= 50.0 )
              v138 = 50.0;
          }
          else
          {
            v138 = 0.0;
          }
          v139 = (float)((float)((float)((float)(v136 % 0x3DC9) / 15817.0) * 15.0) + 10.0) + v138;
          v140 = 0;
          v141 = 0;
          if ( v575 == (Party *)((char *)&dword_0 + 1) )
            v139 = v139 * 0.6;
          if ( v139 <= 0.0 )
            v139 = v139 + -1.0;
          v142 = (int)v139;
          if ( (int)v139 >= 0 )
          {
            if ( v142 > 127 )
              v142 = 127;
            v141 = v142;
          }
          v143 = v136 * (_DWORD)&unk_1DDCF5F + 485863250;
          v144 = floorf((float)((float)((float)((float)(v143 % 0x3DC9) / 15817.0) * 0.2) + 0.8) * 100.0);
          if ( v141 > v126 )
            v141 = v126;
          v145 = (int)v144;
          v146 = (float)((float)((float)((float)((float)(v143 % 0x3DC9) / 15817.0) * 0.2) + 0.8) * 100.0) - v144;
          v147 = (int)v144;
          v148 = v137 & ~(v126 << 7) | (v141 << 7);
          dword_177BE58 = v148;
          rgl_pseudo_random_seed = v143;
          if ( v146 > 0.5 )
            v147 = v145 + 1;
          if ( v147 >= 0 )
          {
            if ( v147 > 99 )
              v147 = 99;
            v140 = v147;
          }
          if ( v140 > v126 )
            v140 = v126;
          v69 = v568;
          v66 = this;
          v27 = &stru_14128;
          dword_177BE58 = v148 & ~(v126 << 21) | (v140 << 21);
          v71 = *v568;
          goto LABEL_161;
        }
      }
      v93 = cur_game + 8 * v94;
    }
    v97 = *(_DWORD *)(v93 + 2004);
    goto LABEL_78;
  }
LABEL_161:
  *((_DWORD *)v66 + 12391) = 0;
  *((_DWORD *)v66 + 12390) = 0;
  *((float *)v66 + 12392) = (float)((dword_3D9178 - 1) & (unsigned int)dword_177BE54);
  *((float *)v66 + 12393) = (float)((dword_3D9178 - 1)
                                  & ((dword_177BE54 & (unsigned int)((dword_3D9178 - 1) << 10)) >> 10));
  v88 = 24.0;
  *((_DWORD *)v66 + 12398) = -1097229926;
  *((_DWORD *)v66 + 12395) = 0;
  *((_DWORD *)v66 + 12394) = 0;
  v90 = 24.0;
  v91 = *((float *)v66 + 12392);
  v89 = *((float *)v66 + 12393);
  *((float *)v66 + 12397) = v89;
  *((float *)v66 + 12396) = v91;
LABEL_162:
  if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&v27->st_name + cur_game) + 17576 * v71 + 321) & 1) != 0 )
  {
    *((float *)v66 + 12394) = v90;
    *((float *)v66 + 12395) = v88;
    *((float *)v66 + 12396) = v91 + -24.0;
    *((float *)v66 + 12397) = v89 + -24.0;
  }
  rglString::operator=(&unk_273196C, (char *)this + 353512);
  v150 = *v69;
  v569 = v69;
  if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&v27->st_name + cur_game) + 17576 * *v69 + 321) & 1) == 0 )
  {
    v149 = 0;
    v151 = *v580;
    if ( *v580 >= 1 )
    {
      v149 = 0;
      do
      {
        if ( *(_DWORD *)(664 * (v149 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((v149 >> 2) & 0x3FFFFFFC)) + 4) )
          break;
        ++v149;
      }
      while ( (int)v149 < v151 );
    }
    if ( (int)v149 < v151 )
    {
      v152 = (float *)((char *)this + 49572);
      v153 = *((_DWORD *)this + 12494);
      v154 = (float *)((char *)this + 49564);
      v155 = (float *)((char *)this + 49568);
      v156 = (float *)((char *)this + 49560);
LABEL_171:
      v157 = 664 * (v149 & 0xF) + *(_DWORD *)(v153 + ((v149 >> 2) & 0x3FFFFFFC));
      if ( !*(_DWORD *)(v157 + 428) )
      {
        v158 = *(_DWORD *)(v157 + 432);
        if ( v158 >= 0 )
        {
          v159 = (float *)(mob_kinds + 240 * v158);
          v160 = v159[53];
          v161 = v159[52];
          v162 = v159[54];
          v163 = v159[56];
          v164 = v162 * *(float *)(v157 + 60);
          v165 = *(float *)(v157 + 72)
               + (float)((float)((float)(*(float *)(v157 + 24) * v161) + (float)(*(float *)(v157 + 40) * v160))
                       + (float)(*(float *)(v157 + 56) * v162));
          v166 = v165 - v163;
          v167 = *(float *)(v157 + 76)
               + (float)((float)((float)(v161 * *(float *)(v157 + 28)) + (float)(v160 * *(float *)(v157 + 44))) + v164);
          v168 = v165 + v163;
          if ( *v156 < v166 )
            v166 = *v156;
          v169 = v167 - v163;
          v170 = v163 + v167;
          *v156 = v166;
          if ( *v154 < v169 )
            v169 = *v154;
          *v154 = v169;
          if ( *v155 > v168 )
            v168 = *v155;
          *v155 = v168;
          if ( *v152 > v170 )
            v170 = *v152;
          *v152 = v170;
        }
      }
      while ( (int)++v149 < v151 )
      {
        if ( *(_DWORD *)(664 * (v149 & 0xF) + *(_DWORD *)(v153 + ((v149 >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_171;
      }
    }
  }
  Mission::setup_scene_manifold(this, v150, v149);
  v572 = *((_DWORD *)this + 12452);
  v576 = (int *)((char *)this + 49808);
  v171 = skyboxes;
  v578 = (_BYTE *)(v579 + 17576 * v583 + 320);
  if ( (*v578 & 1) != 0 )
  {
    v172 = 0.01;
    if ( *((float *)this + 12454) < 0.01 )
      v172 = *((float *)this + 12454);
  }
  else
  {
    v172 = *((float *)this + 12454);
  }
  v173 = 0.0001;
  v174 = (float *)((char *)this + 49816);
  v175 = 0.0;
  v176 = skyboxes + 348 * v572;
  v177 = *(_DWORD *)this;
  *(_BYTE *)(v177 + 232) = 1;
  *(_DWORD *)(v177 + 220) = 0;
  v178 = (_DWORD *)(v176 + 340);
  if ( v172 > 0.0001 )
    v173 = v172;
  v179 = 1.0 / v173;
  if ( v179 >= 0.0 )
  {
    if ( v179 >= 10000.0 )
      v179 = 10000.0;
    v175 = v179;
  }
  *(float *)(v177 + 224) = v175;
  v180 = 0.0001;
  *(_DWORD *)(v177 + 228) = *v178;
  *(float *)(v177 + 236) = v172;
  if ( *v174 > 0.0001 )
    v180 = *v174;
  v181 = 1.0 / v180;
  if ( (float)(1.0 / v180) >= 0.0 )
  {
    if ( v181 >= 10000.0 )
      v181 = 10000.0;
  }
  else
  {
    v181 = 0.0;
  }
  v565 = (float *)((char *)this + 49812);
  *((float *)this + 12453) = v181;
  if ( v67 > 0.0 )
  {
    *v565 = *(float *)(cur_game + 384);
    if ( v70 > 0.0 )
      *(_DWORD *)(skyboxes + 348 * *v576 + 340) = *(_DWORD *)(cur_game + 388);
    v182 = skyboxes;
    v184 = (float *)(cur_mission + 49812);
    v183 = *(_DWORD *)cur_mission;
    v185 = *(_DWORD *)(cur_mission + 49808);
    *(_BYTE *)(v183 + 232) = 1;
    *(_DWORD *)(v183 + 220) = 1065353216;
    v186 = (float)(1.0 / *v184) * 3.0;
    v187 = 981668463;
    *(float *)(v183 + 224) = *v184;
    *(_DWORD *)(v183 + 228) = *(_DWORD *)(v182 + 348 * v185 + 340);
    if ( v186 >= 0.001 )
    {
      if ( v186 >= 0.95 )
        v186 = 0.95;
      v187 = LODWORD(v186);
    }
    *(_DWORD *)(v183 + 236) = v187;
    v188 = *(_DWORD *)this;
    *v174 = *(float *)(*(_DWORD *)this + 236);
  }
  else
  {
    v188 = *(_DWORD *)this;
  }
  *(_BYTE *)(v188 + 232) = 1;
  *(_DWORD *)(v188 + 240) = -1063256064;
  *(_DWORD *)(v188 + 244) = 1092616192;
  *(_DWORD *)(v188 + 248) = -13417387;
  *(_DWORD *)(v188 + 252) = *((_DWORD *)this + 12398);
  *(_DWORD *)(v188 + 256) = 1050253722;
  v571 = (char *)this + 49692;
  Mission::setup_lights(
    *(Mission **)this,
    (Mission *)((char *)this + 49692),
    (rglLight **)this + 12424,
    *(rglLight ***)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v569 + 320),
    *v576,
    *v174,
    v562);
  v189 = rglScene::add_entity(*(rglScene **)this, 9);
  *(_DWORD *)(v189 + 16) = 1;
  mesh = (rglMesh *)rglResource_manager::get_mesh(
                      (rglResource_manager *)&rgl_rm,
                      (const rglString *)(v171 + 348 * v572));
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglMesh::scale_vertices(copy, 200.0);
  *((_DWORD *)copy + 127) &= ~0x10000u;
  rglEntity::add_mesh((rglEntity *)v189, copy);
  v192 = (float)(*(float *)(v171 + 348 * v572 + 148) * 0.017453)
       + (float)((float)((int)(float)((float)(__int64)(rgl_cur_msec[*(_DWORD *)(cur_game + 82800)]
                                                     - __PAIR64__(
                                                         *(unsigned __int32 *)((char *)&stru_14378.st_value + cur_game),
                                                         *(unsigned __int32 *)((char *)&stru_14378.st_name + cur_game)))
                                    / 100000.0)
                       % 24
                       - 12)
               * 0.017453)
       * -15.0;
  v193 = sinf(v192);
  v194 = cosf(v192);
  v195 = *(float *)(v189 + 104);
  v196 = *(float *)(v189 + 92);
  v197 = *(float *)(v189 + 96);
  v198 = *(float *)(v189 + 88);
  v199 = *(float *)(v189 + 108);
  v200 = *(float *)(v189 + 112);
  *(float *)(v189 + 88) = (float)(v194 * v198) + (float)(v193 * v195);
  *(float *)(v189 + 92) = (float)(v194 * v196) + (float)(v193 * v199);
  *(float *)(v189 + 96) = (float)(v194 * v197) + (float)(v193 * v200);
  *(float *)(v189 + 104) = (float)(v194 * v195) - (float)(v193 * v198);
  *(float *)(v189 + 108) = (float)(v194 * v199) - (float)(v193 * v196);
  *(float *)(v189 + 112) = (float)(v194 * v200) - (float)(v193 * v197);
  v201 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v189 + 28);
  v629 = 1287568416;
  v201(v189, &v629, 1);
  v202 = v569;
  *(_DWORD *)(*(_DWORD *)this + 124) = v189;
  if ( rgl_HLSL_mode )
  {
    if ( (*v578 & 1) != 0 )
    {
      rglString::rglString((rglString *)v628, "pfx_indoors");
      change_selected_postfx((const rglString *)v628);
      rglString::~rglString((rglString *)v628);
    }
    else if ( rglString::operator!=(v171 + 348 * v572 + 160, "none") == 1 )
    {
      change_selected_postfx((const rglString *)(v171 + 348 * v572 + 160));
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v569 + 321) & 1) != 0 )
  {
    v203 = *(_QWORD *)(*(_DWORD *)this + 100);
    unk_270EF00 = *(_QWORD *)(*(_DWORD *)this + 92);
    unk_270EF08 = v203;
    v204 = (_DWORD *)(v579 + 17576 * v583);
    v205 = *(_QWORD *)(*(_DWORD *)v571 + 12);
    unk_270EF20 = *(_QWORD *)(*(_DWORD *)v571 + 4);
    unk_270EF28 = v205;
    v206 = v204[4200];
    v204 += 4200;
    (*(void (__fastcall **)(_DWORD *))(v206 + 4))(v204);
    v207 = 1;
    if ( !(*(int (__fastcall **)(_DWORD *))(*v204 + 92))(v204) )
    {
      v207 = 0;
      v208 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game);
      if ( (*(_BYTE *)(v208 + 17576 * *v569 + 321) & 1) != 0 )
      {
        v209 = v208 + 17576 * *v569;
        v211 = *(_DWORD *)(v209 + 16800);
        v210 = v209 + 16800;
        (*(void (__fastcall **)(int))(v211 + 4))(v210);
        v212 = (int *)((char *)this + 47540);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v210 + 64))(v210, (char *)this + 47540);
        v213 = *((_DWORD *)this + 11885);
        if ( v213 >= 14 )
        {
          v213 = 13;
          *v212 = 13;
        }
        *((_DWORD *)this + 11886) = v213 - 2;
        *((_DWORD *)this + 11887) = v213 - 1;
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v210 + 64))(v210, (char *)this + 49528);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v210 + 64))(v210, (char *)this + 49532);
        v214 = *((_DWORD *)this + 12382);
        v215 = v214 <= 420;
        if ( v214 <= 420 )
          v215 = *((_DWORD *)this + 12383) <= 420;
        if ( !v215 )
          rgl_error("Illegal terrain size in sco file");
        if ( *v212 >= 1 )
        {
          v216 = (char *)this + 47552;
          v207 = 0;
          v217 = 0;
          do
          {
            Ground_paint_layer::read_stream(v216, v210, (char *)this + 49528);
            v216 += 152;
            ++v217;
          }
          while ( v217 < *v212 );
        }
      }
    }
    v218 = this;
    Terrain_generator::build_terrain(
      (Terrain_generator *)&terrain_gen,
      *(rglScene **)this,
      (Mission *)((char *)this + 47540),
      v207);
  }
  else
  {
    v218 = this;
    Mission::setup_site_mesh(this, *v569, (rglMesh **)this + 11850, (int *)this + 11849);
  }
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v219 = (rglIO_binary_stream *)(v579 + 17576 * v583);
    v220 = *((_DWORD *)v219 + 4277);
    v219 = (rglIO_binary_stream *)((char *)v219 + 17108);
    (*(void (__fastcall **)(rglIO_binary_stream *))(v220 + 4))(v219);
    v221 = (Mission *)((char *)v218 + 49996);
    rglAI_mesh::read_stream((Mission *)((char *)v218 + 49996), v219);
    rglAI_mesh::recompute_face_neighbours((Mission *)((char *)v218 + 49996));
    if ( (*(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v569 + 320) & 0x300) == 0x300 )
    {
      if ( dword_177C844 - 20 < 21 )
        goto LABEL_243;
      v222 = v218;
      v223 = 20;
      v224 = 0;
      v225 = (float *)&unk_20EA328;
      do
      {
        v226 = v225;
        v227 = dword_177C840 - 40;
        if ( dword_177C840 - 20 >= 21 )
        {
          do
          {
            if ( *(v226 - 4) >= 0.6 )
            {
              if ( *v226 < 0.45 )
                ++v224;
            }
            else
            {
              ++v224;
            }
            v226 += 7000;
            --v227;
          }
          while ( v227 );
        }
        ++v223;
        v225 += 28;
      }
      while ( v223 != dword_177C844 - 20 );
      v218 = v222;
      if ( v224 < 11 )
      {
LABEL_243:
        v229 = *((_DWORD *)v218 + 12508);
        if ( v229 )
        {
          v230 = (_DWORD *)*((_DWORD *)v218 + 12508);
          v231 = *((_DWORD *)v218 + 12510);
          do
          {
            v232 = v230;
            v230 = (_DWORD *)*v230;
          }
          while ( v230 );
          *v232 = *(_DWORD *)(v231 + 12);
          *(_DWORD *)(v231 + 12) = v229;
          *((_DWORD *)v218 + 12508) = 0;
          *((_DWORD *)v218 + 12509) = 0;
          *((_DWORD *)v218 + 12511) = 0;
        }
        v233 = *((_DWORD *)v218 + 12512);
        if ( v233 )
        {
          v234 = (_DWORD *)*((_DWORD *)v218 + 12512);
          v235 = *((_DWORD *)v218 + 12514);
          do
          {
            v236 = v234;
            v234 = (_DWORD *)*v234;
          }
          while ( v234 );
          *v236 = *(_DWORD *)(v235 + 12);
          *(_DWORD *)(v235 + 12) = v233;
          *((_DWORD *)v218 + 12512) = 0;
          *((_DWORD *)v218 + 12513) = 0;
          *((_DWORD *)v218 + 12515) = 0;
        }
        v237 = *((_DWORD *)v218 + 12516);
        if ( v237 )
        {
          v238 = *((_DWORD *)v218 + 12516);
          v239 = *((_DWORD *)v218 + 12518);
          do
          {
            v240 = v238;
            v238 = *(_DWORD *)(v238 + 16);
          }
          while ( v238 );
          *(_DWORD *)(v240 + 16) = *(_DWORD *)(v239 + 12);
          *(_DWORD *)(v239 + 12) = v237;
          *((_DWORD *)v218 + 12516) = 0;
          *((_DWORD *)v218 + 12517) = 0;
          *((_DWORD *)v218 + 12519) = 0;
        }
      }
      else
      {
        rglAI_mesh::build_from_terrain_map(v221, *(rglTerrain_map **)(*(_DWORD *)v222 + 88), 3);
        rglAI_mesh::recompute_face_neighbours(v221);
        rglAI_mesh::compute_edge_slopes(v221, v228);
      }
    }
    v241 = *(_DWORD *)v218;
    v242 = v218;
    *(_DWORD *)(*(_DWORD *)v218 + 188) = v221;
    for ( i = (_DWORD *)*((_DWORD *)v218 + 12516); i; i = (_DWORD *)i[4] )
    {
      v643 = 1232348160;
      v644 = 1232348160;
      v645 = 0;
      v640 = -915135488;
      v641 = -915135488;
      v642 = 0;
      v244 = i[17];
      if ( v244 >= 1 )
      {
        v245 = 1000000.0;
        v246 = i + 13;
        v247 = -1000000.0;
        v248 = 1000000.0;
        v249 = -1000000.0;
        do
        {
          v250 = *v246++;
          v251 = *(float *)(v250 + 4);
          v252 = *(float *)(v250 + 8);
          if ( v248 > v251 )
          {
            v643 = *(_DWORD *)(v250 + 4);
            v248 = v251;
          }
          if ( v245 > v252 )
          {
            v644 = LODWORD(v252);
            v245 = v252;
          }
          if ( v249 < v251 )
          {
            v640 = LODWORD(v251);
            v249 = v251;
          }
          if ( v247 < v252 )
          {
            v247 = v252;
            v641 = LODWORD(v252);
          }
          --v244;
        }
        while ( v244 );
      }
      rglScene_map::insert_ai_face(v241, i, &v643, &v640);
    }
    v253 = 0.0;
    v254 = 0.0;
    *((_DWORD *)v242 + 10399) = 128;
    if ( (*(_BYTE *)(v579 + 17576 * v583 + 321) & 1) != 0 )
    {
      v254 = *((float *)v242 + 12394) + (float)((float)(*((float *)v242 + 12396) - *((float *)v242 + 12394)) * 0.5);
      v253 = *((float *)v242 + 12395) + (float)((float)(*((float *)v242 + 12397) - *((float *)v242 + 12395)) * 0.5);
    }
    v255 = (char *)v242 + 2712;
    v256 = 0;
    v257 = v242;
    v258 = 0;
    do
    {
      v259 = &v255[v256];
      v260 = (char *)v242 + v256;
      *(_DWORD *)&v255[v256 - 32] = 1065353216;
      *(_DWORD *)&v255[v256 - 28] = 0;
      *((_DWORD *)v260 + 672) = 0;
      v261 = v258 / 8 + 1;
      v262 = v258 % 8;
      ++v258;
      *(_DWORD *)&v255[v256 - 16] = 0;
      *(_DWORD *)&v255[v256 - 12] = 1065353216;
      *((_DWORD *)v260 + 676) = 0;
      *(_DWORD *)&v255[v256] = 0;
      v256 += 304;
      *((_DWORD *)v259 + 1) = 0;
      *((_DWORD *)v260 + 680) = 1065353216;
      *((float *)v259 + 4) = v254 + (float)(v262 + 1);
      *((float *)v259 + 5) = v253 + (float)v261;
      *((_DWORD *)v260 + 684) = 1140457472;
      v260[2976] = 1;
    }
    while ( v258 != 128 );
    Mission::place_auto_entry_points(v242);
    v202 = v569;
    v218 = v257;
  }
  if ( dword_4511BC )
  {
    v263 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Entry points for scene");
    v264 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v263 + 24))(v263, v202);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v264 + 16))(v264, ":");
  }
  v265 = v580;
  v266 = 0;
  v627 = 0;
  v267 = *v580;
  if ( *v580 >= 1 )
  {
    v266 = 0;
    do
    {
      if ( *(_DWORD *)(664 * (v266 & 0xF) + *(_DWORD *)(*((_DWORD *)v218 + 12494) + ((v266 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v266;
    }
    while ( (int)v266 < v267 );
  }
  if ( (int)v266 < v267 )
  {
    v268 = (int *)((char *)v218 + 49976);
    v269 = v218;
LABEL_281:
    v270 = *v268;
    v271 = v266 >> 4;
    v272 = 664 * (v266 & 0xF) + *(_DWORD *)(*v268 + 4 * (v266 >> 4));
    if ( *(_DWORD *)(v272 + 428) == 1 )
    {
      v273 = *(_DWORD *)(v272 + 580);
      v218 = v269;
      v626 = v273;
      if ( v273 <= 0x7F )
      {
        v274 = *(_DWORD *)(v270 + 4 * v271);
        v275 = (char *)v269 + 304 * v273;
        v276 = (_QWORD *)(664 * (v266 & 0xF) + v274 + 72);
        v277 = v276[1];
        *((_QWORD *)v275 + 341) = *v276;
        *((_QWORD *)v275 + 342) = v277;
        v278 = (_QWORD *)(664 * (v266 & 0xF) + *(_DWORD *)(*v268 + 4 * v271));
        v279 = v278[3];
        v280 = v278[4];
        v281 = v278 + 5;
        v278 += 7;
        v282 = *v281;
        v283 = v281[1];
        v284 = v278[1];
        *((_QWORD *)v275 + 339) = *v278;
        *((_QWORD *)v275 + 340) = v284;
        *((_QWORD *)v275 + 337) = v282;
        *((_QWORD *)v275 + 338) = v283;
        *((_QWORD *)v275 + 335) = v279;
        *((_QWORD *)v275 + 336) = v280;
        v285 = *((_QWORD *)v275 + 342);
        v286 = *((_QWORD *)v275 + 339);
        v287 = *((_QWORD *)v275 + 340);
        v288 = (float *)(v275 + 2744);
        v289 = *((_QWORD *)v275 + 335);
        v290 = *((_QWORD *)v275 + 336);
        v291 = (float *)(v275 + 2752);
        v292 = *((_QWORD *)v275 + 337);
        v293 = *((_QWORD *)v275 + 338);
        *((_QWORD *)v275 + 349) = *((_QWORD *)v275 + 341);
        *((_QWORD *)v275 + 350) = v285;
        *((_QWORD *)v275 + 347) = v286;
        *((_QWORD *)v275 + 348) = v287;
        *((_QWORD *)v275 + 345) = v292;
        *((_QWORD *)v275 + 346) = v293;
        *((_QWORD *)v275 + 343) = v289;
        *((_QWORD *)v275 + 344) = v290;
        *((_DWORD *)v275 + 694) = 0;
        *((_DWORD *)v275 + 695) = 0;
        *((_DWORD *)v275 + 696) = 1065353216;
        v294 = *((float *)v275 + 690);
        v295 = *((float *)v275 + 692) * 0.0;
        v296 = *((float *)v275 + 691);
        v297 = (float *)(v275 + 2748);
        v298 = v296 * 0.0;
        v299 = v296 - v295;
        v300 = v295 - v294;
        v301 = (float)(v294 * 0.0) - v298;
        *((float *)v275 + 686) = v299;
        *((float *)v275 + 687) = v300;
        *((float *)v275 + 688) = v301;
        v302 = sqrtf((float)((float)(v299 * v299) + (float)(v300 * v300)) + (float)(v301 * v301));
        if ( v302 <= 1.0e-10 )
        {
          v303 = 0.0;
          *v288 = 0.0;
          *v297 = 1.0;
        }
        else
        {
          *v288 = (float)(1.0 / v302) * *v288;
          *v297 = (float)(1.0 / v302) * *v297;
          v303 = (float)(1.0 / v302) * *v291;
        }
        *v291 = v303;
        v304 = (float *)((char *)this + 304 * v626);
        v305 = v304[695];
        v306 = v304[687];
        v307 = v304[688];
        v308 = v304[696];
        v309 = v304[694];
        v310 = v304[686];
        v304[690] = (float)(v305 * v307) - (float)(v308 * v306);
        v304[691] = (float)(v308 * v310) - (float)(v307 * v309);
        v304[692] = (float)(v306 * v309) - (float)(v305 * v310);
        v311 = *((_QWORD *)v304 + 350);
        v312 = *((_QWORD *)v304 + 345);
        v313 = *((_QWORD *)v304 + 346);
        v314 = *((_QWORD *)v304 + 343);
        v315 = *((_QWORD *)v304 + 344);
        v316 = *((_QWORD *)v304 + 347);
        v317 = *((_QWORD *)v304 + 348);
        *((_QWORD *)v304 + 357) = *((_QWORD *)v304 + 349);
        *((_QWORD *)v304 + 358) = v311;
        *((_QWORD *)v304 + 355) = v316;
        *((_QWORD *)v304 + 356) = v317;
        *((_QWORD *)v304 + 353) = v312;
        *((_QWORD *)v304 + 354) = v313;
        *((_QWORD *)v304 + 351) = v314;
        *((_QWORD *)v304 + 352) = v315;
        v318 = *((_QWORD *)v304 + 343);
        v319 = *((_QWORD *)v304 + 344);
        v320 = *((_QWORD *)v304 + 347);
        v321 = *((_QWORD *)v304 + 348);
        v322 = *((_QWORD *)v304 + 350);
        v323 = *((_QWORD *)v304 + 345);
        v324 = *((_QWORD *)v304 + 346);
        *((_QWORD *)v304 + 365) = *((_QWORD *)v304 + 349);
        *((_QWORD *)v304 + 366) = v322;
        *((_QWORD *)v304 + 363) = v320;
        *((_QWORD *)v304 + 364) = v321;
        *((_QWORD *)v304 + 361) = v323;
        *((_QWORD *)v304 + 362) = v324;
        *((_QWORD *)v304 + 359) = v318;
        *((_QWORD *)v304 + 360) = v319;
        *((_BYTE *)v304 + 2976) = 0;
        if ( dword_4511BC )
          (*(void (__fastcall **)(int *, unsigned int *))(rgl_log + 24))(&rgl_log, &v626);
        v218 = this;
        ++v627;
        v267 = *v580;
      }
    }
    else
    {
      v218 = v269;
    }
    while ( (int)++v266 < v267 )
    {
      if ( *(_DWORD *)(664 * (v266 & 0xF) + *(_DWORD *)(*v268 + ((v266 >> 2) & 0x3FFFFFFC)) + 4) )
      {
        v269 = v218;
        goto LABEL_281;
      }
    }
    v202 = v569;
    v265 = v580;
  }
  v582 = v218;
  if ( dword_4511BC )
  {
    v325 = v265;
    v326 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "\nTotal entry points for scene");
    v327 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v326 + 24))(v326, v202);
    v328 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v327 + 16))(v327, ":");
    v329 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v328 + 24))(v328, &v627);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v329 + 16))(v329, "\n");
    v267 = *v325;
  }
  j = 0;
  if ( v267 >= 1 )
  {
    for ( j = 0; j < v267; ++j )
    {
      if ( *(_DWORD *)(664 * (j & 0xF)
                     + *(_DWORD *)(*((_DWORD *)v582 + 12494) + (((unsigned int)j >> 2) & 0x3FFFFFFC))
                     + 4) )
        break;
    }
  }
  v625 = j;
  if ( j < v267 )
  {
    v331 = (_DWORD *)((char *)v582 + 49976);
LABEL_302:
    v332 = ((unsigned int)j >> 2) & 0x3FFFFFFC;
    *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*v331 + v332) + 600) = 0;
    v333 = (_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*v331 + v332));
    v334 = v333[107];
    if ( dword_4511BC )
    {
      if ( v334 == 4 )
      {
LABEL_311:
        v339 = 0;
        if ( num_flora_kinds > 0 )
        {
          v340 = 0;
          v341 = 0;
          while ( rglString::same_as((rglString *)(flora_kinds + v340), (const rglString *)(v333 + 109)) != 1 )
          {
            ++v341;
            v340 += 168;
            if ( v341 >= num_flora_kinds )
              goto LABEL_317;
          }
          v339 = v341;
        }
LABEL_317:
        v342 = (_DWORD *)(flora_kinds + 168 * v339);
        v343 = v333[145];
        v344 = v342[38];
        if ( v343 < 0 || v343 >= v344 )
        {
          v343 %= v344;
          v333[145] = v343;
        }
        if ( rgl_HLSL_mode )
        {
          v345 = v342[36];
          if ( (v345 & 0x80000) == 0
            && (v345 & 0x600000) != 0
            && *(_DWORD *)(*(_DWORD *)(v342[41] + 188 * v343 + 144) + 112) - 1 >= 1 )
          {
            Terrain_generator::place_extra_flora(&terrain_gen, v339, v333 + 6, v333 + 86, v343, 1);
          }
        }
      }
    }
    else if ( v334 == 4 )
    {
      if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v202 + 321) & 1) != 0 )
      {
        v335 = 0;
        if ( num_flora_kinds > 0 )
        {
          v336 = v202;
          v337 = 0;
          v338 = 0;
          while ( rglString::same_as((rglString *)(flora_kinds + v337), (const rglString *)(v333 + 109)) != 1 )
          {
            ++v338;
            v337 += 168;
            if ( v338 >= num_flora_kinds )
              goto LABEL_331;
          }
          v335 = v338;
LABEL_331:
          v202 = v336;
        }
        Terrain_generator::place_extra_flora(&terrain_gen, v335, v333 + 6, v333 + 86, v333[145], 0);
        goto LABEL_326;
      }
      goto LABEL_311;
    }
    v624 = -1;
    Mission::add_mob_entity_to_scene(v582, &v625, 0, &v624);
    j = v625;
LABEL_326:
    v331 = (_DWORD *)((char *)v582 + 49976);
    while ( 1 )
    {
      v346 = j + 1;
      if ( j + 1 >= *v580 )
        break;
      ++j;
      if ( *(_DWORD *)(664 * (v346 & 0xF) + *(_DWORD *)(*((_DWORD *)v582 + 12494) + ((v346 >> 2) & 0x3FFFFFFC)) + 4) )
      {
        j = v346;
        v625 = v346;
        goto LABEL_302;
      }
    }
    v625 = j + 1;
  }
  v347 = *(rglManifold **)(*(_DWORD *)v582 + 184);
  if ( v347 )
    rglManifold::recompute(v347);
  Mission::fix_mission_objects_visibility(v582);
  v348 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v202 + 320);
  if ( (v348 & 0x100) != 0 )
  {
    v623 = 1;
    v349 = v582;
    Terrain_generator::finalize_build_terrain(
      (Terrain_generator *)&terrain_gen,
      (rglMesh **)v582 + 12421,
      (const bool *)&v623,
      (v348 & 0x200) == 0);
    v348 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v202 + 320);
  }
  else
  {
    v349 = v582;
  }
  if ( (v348 & 0x1000) != 0 && *((_DWORD *)v349 + 12421) )
  {
    rglString::rglString((rglString *)v622, "river_mud");
    material = (rglMaterial *)rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v622);
    rglString::~rglString((rglString *)v622);
    v351 = dword_3E5FB8;
    if ( !dword_3E5FB8 )
    {
      rglString::rglString((rglString *)&v643, "default");
      dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)&v643);
      rglString::~rglString((rglString *)&v643);
      v351 = dword_3E5FB8;
    }
    if ( material != (rglMaterial *)v351 )
      rglMesh::set_material(*(rglMesh **)(cur_mission + 49684), material);
  }
  v352 = v349;
  if ( *(float *)(cur_game + 424) < 0.0
    && (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v202 + 320) & 1) == 0 )
  {
    v353 = (float)(*(float *)(*(_DWORD *)v571 + 8) * 0.33) + *(float *)(*(_DWORD *)v349 + 96);
    v354 = (float)(*(float *)(*(_DWORD *)v571 + 12) * 0.33) + *(float *)(*(_DWORD *)v349 + 100);
    *(float *)(*(_DWORD *)v349 + 108) = (float)((float)(*(float *)(*(_DWORD *)v571 + 4) * 0.33)
                                              + *(float *)(*(_DWORD *)v349 + 92))
                                      * flt_270EF10;
    *(float *)(*(_DWORD *)v349 + 112) = v353 * flt_270EF14;
    *(float *)(*(_DWORD *)v349 + 116) = v354 * flt_270EF18;
    *(_DWORD *)(*(_DWORD *)v349 + 120) = 1065353216;
  }
  Mission::shade_object_meshes(v349);
  if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v202 + 321) & 1) == 0 )
    Mission::shade_sub_meshes(*(Mission **)v349, (Mission *)((char *)v349 + 47400), *((rglMesh ***)v349 + 11849), 47400);
  v355 = (rglScene **)v349;
  *(_QWORD *)((char *)v349 + 49700) = 0;
  if ( dword_4513F8 | dword_451128 )
  {
    if ( (*v578 & 1) == 0 )
    {
      v356 = (_DWORD *)((char *)v349 + 49800);
      if ( *((int *)v349 + 12450) >= 1 )
      {
        v357 = (_DWORD *)((char *)v349 + 49704);
        v358 = *(float *)(skyboxes + 348 * *v576 + 320);
        v359 = (_DWORD *)rglScene::add_entity(*(rglScene **)v352, 9);
        *v357 = v359;
        v359[34] = 0;
        v359[35] = 0;
        v359[36] = 1106247680;
        v360 = *v357;
        v361 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)*v357 + 28);
        v621 = 1259902592;
        v361(v360, &v621, 1);
        v609 = 1065353216;
        v610 = 0;
        v611 = 0;
        v612 = 0;
        v613 = 1065353216;
        v614 = 0;
        v615 = 0;
        v616 = 0;
        v617 = 1065353216;
        v618 = 0;
        v619 = 0;
        v620 = 0.0;
        v355 = (rglScene **)v352;
        v362 = (float)((float)(v358 + (float)(v358 + v358)) * 0.4) + 0.4;
        v363 = (float)(*((float *)v352 + 12456) * 0.35) + 0.0;
        v364 = (float)(*((float *)v352 + 12455) * 0.35) + 0.0;
        if ( *v356 == 2 )
        {
          v620 = 6.0;
          v619 = 1087373312;
          v365 = dword_2732CCC;
          if ( dword_2732CCC >= 0 && dword_2732CCC < SHIDWORD(psys_manager) )
          {
            v366 = operator new(0x1B8u);
            *(_QWORD *)(v366 + 12) = 0;
            *(_DWORD *)(v366 + 20) = 0;
            *(_DWORD *)(v366 + 436) = 0;
            rglParticle_system::init((rglParticle_system *)v366);
            Particle_system_manager::fill_particle_system_instance(&psys_manager, v366, v365, &v618);
            if ( v366 )
            {
              *(_DWORD *)(v366 + 200) = -1054867456;
              *(float *)(v366 + 192) = v364;
              *(float *)(v366 + 196) = v363;
              *(float *)(v366 + 56) = v362 * *(float *)(v366 + 56);
              *(float *)(v366 + 64) = v362 * *(float *)(v366 + 64);
              *(float *)(v366 + 72) = v362 * *(float *)(v366 + 72);
              *(float *)(v366 + 80) = v362 * *(float *)(v366 + 80);
              *(float *)(v366 + 88) = v362 * *(float *)(v366 + 88);
              *(float *)(v366 + 96) = v362 * *(float *)(v366 + 96);
              *(float *)(v366 + 176) = v364;
              *(float *)(v366 + 180) = v363;
              *(_DWORD *)(v366 + 184) = -1054867456;
              v367 = sqrtf((float)((float)(v364 * v364) + (float)(v363 * v363)) + 100.0);
              if ( v367 <= 1.0e-10 )
              {
                v368 = 0.0;
                *(_DWORD *)(v366 + 176) = 0;
                *(_DWORD *)(v366 + 180) = 1065353216;
              }
              else
              {
                *(float *)(v366 + 176) = (float)(1.0 / v367) * *(float *)(v366 + 176);
                *(float *)(v366 + 180) = (float)(1.0 / v367) * *(float *)(v366 + 180);
                v368 = (float)(1.0 / v367) * *(float *)(v366 + 184);
              }
              *(float *)(v366 + 184) = v368;
              *(float *)(v366 + 404) = *(float *)(v366 + 404) * *((float *)v352 + 12449);
LABEL_369:
              (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)*v357 + 116))(*v357, v366);
            }
          }
        }
        else if ( *v356 == 1 )
        {
          v620 = 6.0;
          v619 = 1087373312;
          v369 = dword_2732CC8;
          if ( dword_2732CC8 >= 0 && dword_2732CC8 < SHIDWORD(psys_manager) )
          {
            v366 = operator new(0x1B8u);
            *(_QWORD *)(v366 + 12) = 0;
            *(_DWORD *)(v366 + 20) = 0;
            *(_DWORD *)(v366 + 436) = 0;
            rglParticle_system::init((rglParticle_system *)v366);
            Particle_system_manager::fill_particle_system_instance(&psys_manager, v366, v369, &v618);
            if ( v366 )
            {
              v370 = 1.0 / *(float *)(v366 + 32);
              *(float *)(v366 + 384) = v364 * v370;
              *(float *)(v366 + 388) = v363 * v370;
              *(float *)(v366 + 392) = v370 * -10.0;
              *(float *)(v366 + 192) = v364;
              *(float *)(v366 + 196) = v363;
              *(_DWORD *)(v366 + 200) = -1054867456;
              *(float *)(v366 + 176) = v364;
              *(float *)(v366 + 180) = v363;
              *(_DWORD *)(v366 + 184) = -1054867456;
              v371 = sqrtf((float)((float)(v364 * v364) + (float)(v363 * v363)) + 100.0);
              if ( v371 <= 1.0e-10 )
              {
                v372 = 0.0;
                *(_DWORD *)(v366 + 176) = 0;
                *(_DWORD *)(v366 + 180) = 1065353216;
              }
              else
              {
                *(float *)(v366 + 176) = (float)(1.0 / v371) * *(float *)(v366 + 176);
                *(float *)(v366 + 180) = (float)(1.0 / v371) * *(float *)(v366 + 180);
                v372 = (float)(1.0 / v371) * *(float *)(v366 + 184);
              }
              *(float *)(v366 + 184) = v372;
              *(float *)(v366 + 404) = *(float *)(v366 + 404) * *((float *)v352 + 12449);
              *(float *)(v366 + 156) = (float)(v620 + 5.0) / (float)(10.0 / *(float *)(v366 + 32));
              *(float *)(v366 + 56) = v362 * *(float *)(v366 + 56);
              *(float *)(v366 + 64) = v362 * *(float *)(v366 + 64);
              *(float *)(v366 + 72) = v362 * *(float *)(v366 + 72);
              *(float *)(v366 + 80) = v362 * *(float *)(v366 + 80);
              *(float *)(v366 + 88) = v362 * *(float *)(v366 + 88);
              *(float *)(v366 + 96) = v362 * *(float *)(v366 + 96);
              goto LABEL_369;
            }
          }
        }
      }
    }
  }
  v373 = v355;
  v374 = v355 + 12427;
  v570 = v202;
  *(_QWORD *)(v355 + 12427) = 0;
  v355[12429] = 0;
  if ( (*v578 & 1) == 0 && dword_4513F8 | dword_451128 )
  {
    v375 = v355 + 12428;
    *v374 = (rglEntity *)rglScene::add_entity(*v355, 9);
    v376 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v376);
    v355[12428] = v376;
    *((_DWORD *)v376 + 127) &= ~0x10000u;
    v377 = *((_DWORD *)v376 + 88);
    if ( *((_DWORD *)v376 + 89) != v377 )
      *((_DWORD *)v376 + 89) = v377;
    v378 = *((_DWORD *)v376 + 91);
    if ( *((_DWORD *)v376 + 92) != v378 )
      *((_DWORD *)v376 + 92) = v378;
    v379 = *((_DWORD *)v376 + 97);
    if ( *((_DWORD *)v376 + 98) != v379 )
      *((_DWORD *)v376 + 98) = v379;
    v380 = *((_DWORD *)v376 + 85);
    if ( *((_DWORD *)v376 + 86) != v380 )
      *((_DWORD *)v376 + 86) = v380;
    v381 = *((_DWORD *)v376 + 94);
    v382 = *((_DWORD *)v376 + 95);
    if ( v382 != v381 )
    {
      v383 = -v381;
      v384 = -v382;
      do
      {
        v385 = *(void **)(4 - v383);
        if ( v385 )
          operator delete(v385);
        v383 -= 16;
      }
      while ( v384 != v383 );
      *((_DWORD *)v376 + 95) = v381;
      v376 = *v375;
    }
    rglString::rglString((rglString *)v608, "sample_flare");
    v386 = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v608);
    v607[0] = 1.0;
    v607[1] = 0.0;
    v607[2] = 0.0;
    v607[4] = 0.0;
    v607[5] = 1.0;
    v607[6] = 0.0;
    v607[8] = 0.0;
    v607[9] = 0.0;
    v607[10] = 1.0;
    memset(&v607[12], 0, 12);
    rglMesh::add_mesh_aux((int)v376, v386, v607, -1, 0xFFFFFFFF, 0);
    rglString::~rglString((rglString *)v608);
    rglString::rglString((rglString *)v606, "flare");
    *((_DWORD *)*v375 + 77) = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v606);
    rglString::~rglString((rglString *)v606);
    *((_DWORD *)*v375 + 79) = 3;
    rglEntity::add_mesh(*v374, *v375);
    v387 = *v374;
    v388 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)*v374 + 28);
    v605 = 1240736768;
    v388(v387, &v605, 1);
    v389 = *v374;
    *((_DWORD *)v389 + 22) = 1065353216;
    *((_DWORD *)v389 + 23) = 0;
    *((_DWORD *)v389 + 24) = 0;
    *((_DWORD *)v389 + 26) = 0;
    *((_DWORD *)v389 + 27) = 1065353216;
    *((_DWORD *)v389 + 28) = 0;
    *((_DWORD *)v389 + 30) = 0;
    *((_DWORD *)v389 + 31) = 0;
    *((_DWORD *)v389 + 32) = 1065353216;
    *((_DWORD *)v389 + 34) = 0;
    *((_DWORD *)v389 + 35) = 0;
    *((_DWORD *)v389 + 36) = 0;
    *(_BYTE *)(*(_DWORD *)v582 + 844) = 1;
    v373 = (rglScene **)v582;
  }
  v373[12430] = 0;
  v390 = v373 + 12430;
  v373[12430] = (rglScene *)rglScene::add_entity(*v373, 9);
  rglString::rglString((rglString *)v604, "edit_cursor");
  v391 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v604);
  v373[12431] = (rglScene *)rglMesh::create_copy(v391);
  rglString::~rglString((rglString *)v604);
  rglEntity::add_mesh(v373[12430], v373[12431]);
  v392 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v392);
  v373[12432] = v392;
  rglString::rglString((rglString *)v603, "vertex_color_add_mat");
  *((_DWORD *)v373[12432] + 77) = rglResource_manager::get_material(
                                    (rglResource_manager *)&rgl_rm,
                                    (const rglString *)v603);
  rglString::~rglString((rglString *)v603);
  rglEntity::add_mesh(v373[12430], v373[12432]);
  v393 = v373[12430];
  v394 = *(void (__fastcall **)(rglScene *, int *, int))(*(_DWORD *)v393 + 28);
  v602 = 1133592576;
  v394(v393, &v602, 1);
  v395 = v373[12432];
  v396 = v373;
  if ( *((_DWORD *)v395 + 138) != 1 )
  {
    *((_DWORD *)v395 + 138) = 1;
    *((_BYTE *)v395 + 781) = 0;
    v395 = v373[12432];
  }
  if ( *((_DWORD *)v395 + 130) != 1 )
  {
    *((_DWORD *)v395 + 130) = 1;
    *((_BYTE *)v395 + 781) = 0;
  }
  v373[12433] = 0;
  v397 = v373 + 12433;
  v398 = v373 + 12434;
  v373[12433] = (rglScene *)rglScene::add_entity(*v373, 9);
  v399 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v399);
  *v398 = v399;
  rglString::rglString((rglString *)v601, "vertex_color_add_mat");
  *((_DWORD *)*v398 + 77) = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v601);
  rglString::~rglString((rglString *)v601);
  rglEntity::add_mesh(*v397, *v398);
  v400 = *v397;
  v401 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)*v397 + 28);
  v600 = 1107689472;
  v401(v400, &v600, 1);
  v402 = *v398;
  if ( *((_DWORD *)*v398 + 138) != 1 )
  {
    *((_DWORD *)v402 + 138) = 1;
    *((_BYTE *)v402 + 781) = 0;
    v402 = *v398;
  }
  if ( *((_DWORD *)v402 + 130) != 1 )
  {
    *((_DWORD *)v402 + 130) = 1;
    *((_BYTE *)v402 + 781) = 0;
  }
  v403 = (rglScene *)rglScene::add_entity(*v396, 9);
  v396[12435] = v403;
  v404 = *(void (__fastcall **)(rglScene *, int *, int))(*(_DWORD *)v403 + 28);
  v599 = 1107689472;
  v404(v403, &v599, 1);
  *((_BYTE *)*v390 + 288) = 0;
  *((_BYTE *)*v397 + 288) = 0;
  *((_BYTE *)v396[12435] + 288) = 0;
  if ( v567 == 4 )
  {
    v405 = "ui_gadgets_nodepth";
  }
  else
  {
    v405 = "ui_gadgets_add_nodepth";
    if ( v567 == 12 )
      v405 = "ui_gadgets_nodepth";
  }
  rglString::rglString((rglString *)v598, v405);
  v406 = (rglMaterial *)rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v598);
  rglString::~rglString((rglString *)v598);
  v407 = v396 + 12436;
  for ( k = 0; k != 3; ++k )
  {
    v407[k] = (rglScene *)rglScene::add_entity(*v396, 0);
    if ( k )
    {
      v409 = "crosshair_right";
      if ( k == 1 )
        v409 = "crosshair_left";
    }
    else
    {
      v409 = "crosshair_up";
    }
    rglString::rglString((rglString *)v597, v409);
    v410 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v597);
    v411 = rglMesh::create_copy(v410);
    rglString::~rglString((rglString *)v597);
    rglMesh::set_material((rglMesh *)v411, v406);
    *(_DWORD *)(v411 + 704) = 200;
    *(_BYTE *)(v411 + 781) = 0;
    rglEntity::add_mesh(v407[k], (rglMesh *)v411);
    v412 = v407[k];
    v413 = *(void (__fastcall **)(rglScene *, _DWORD *))(*(_DWORD *)v412 + 96);
    v596[0] = 1065353216;
    v596[1] = 0;
    v596[2] = 0;
    v596[4] = 0;
    v596[5] = 1065353216;
    v596[6] = 0;
    v596[8] = 0;
    v596[9] = 0;
    v596[10] = 1065353216;
    memset(&v596[12], 0, 12);
    v413(v412, v596);
    v414 = v407[k];
    v415 = *(void (__fastcall **)(rglScene *, int *, int))(*(_DWORD *)v414 + 28);
    v595 = 1176256410;
    v415(v414, &v595, 1);
    v416 = v407[k];
    *((_BYTE *)v416 + 288) = 0;
  }
  v417 = v396;
  v418 = v396 + 12439;
  for ( m = 0; m != 4; ++m )
  {
    v418[m] = (rglScene *)rglScene::add_entity(*v417, 0);
    if ( m )
    {
      if ( m == 1 )
      {
        v420 = "arrow_right";
      }
      else
      {
        v420 = "arrow_left";
        if ( m == 2 )
          v420 = "arrow_down";
      }
    }
    else
    {
      v420 = "arrow_up";
    }
    rglString::rglString((rglString *)v594, v420);
    v421 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v594);
    v422 = rglMesh::create_copy(v421);
    rglString::~rglString((rglString *)v594);
    rglString::rglString((rglString *)v593, "ui_gadgets_add_nodepth");
    v423 = (rglMaterial *)rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v593);
    rglMesh::set_material((rglMesh *)v422, v423);
    rglString::~rglString((rglString *)v593);
    *(_DWORD *)(v422 + 704) = 200;
    *(_BYTE *)(v422 + 781) = 0;
    rglEntity::add_mesh(v418[m], (rglMesh *)v422);
    v424 = v418[m];
    v425 = *(void (__fastcall **)(rglScene *, _DWORD *))(*(_DWORD *)v424 + 96);
    v592[0] = 1065353216;
    v592[1] = 0;
    v592[2] = 0;
    v592[4] = 0;
    v592[5] = 1065353216;
    v592[6] = 0;
    v592[8] = 0;
    v592[9] = 0;
    v592[10] = 1065353216;
    memset(&v592[12], 0, 12);
    v425(v424, v592);
    v426 = v418[m];
    v427 = *(void (__fastcall **)(rglScene *, int *, int))(*(_DWORD *)v426 + 28);
    v591 = 1176256410;
    v427(v426, &v591, 1);
    v428 = v418[m];
    *((_BYTE *)v428 + 288) = 0;
  }
  v429 = v417 + 11775;
  v430 = (float *)(v417 + 11820);
  for ( n = 0; n != 48; n += 6 )
  {
    v432 = &v429[n];
    v429[n - 3] = 0;
    *v430 = (float)qword_7B18C0 / 100000.0;
    *(v432 - 2) = 0;
    *v430 = (float)qword_7B18C0 / 100000.0;
    *(v432 - 1) = 0;
    *v430 = (float)qword_7B18C0 / 100000.0;
    v429[n] = 0;
    *v430 = (float)qword_7B18C0 / 100000.0;
    v417[n + 11776] = 0;
    *v430 = (float)qword_7B18C0 / 100000.0;
    v432[2] = 0;
    *v430 = (float)qword_7B18C0 / 100000.0;
  }
  v417[12388] = 0;
  v433 = 0;
  v434 = (int *)v417;
  *((_BYTE *)v417 + 47368) = 0;
  do
  {
    v577 = v433;
    v435 = &v434[76 * (_DWORD)v433];
    v436 = 0.0;
    v437 = 0;
    v573 = v435;
    v435[745] = 0;
    v438 = (float *)(v435 + 745);
    v584 = v438 - 46;
    v439 = v438 - 47;
    while ( v436 == 0.0 )
    {
      rglScene::get_ground_height_at(*v434, v438 - 47, (float *)&v590, v438);
      v436 = *v438;
      if ( !*(_DWORD *)v438 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        *v439 = *v439
              + (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 0.01);
        v440 = (((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        *v584 = *v584 + (float)((float)((float)((float)(v440 % 0x3DC9) / 15817.0) + -0.5) * 0.01);
        if ( v437 < 100
          || (vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3,
              *v439 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 100.0,
              v441 = (((unsigned int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3) >> 16)
                   & 0x7FFF,
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3,
              *v584 = (float)((float)((float)(v441 % 0x3DC9) / 15817.0) + -0.5) * 100.0,
              v437 < 10000) )
        {
          v436 = *v438;
          ++v437;
        }
        else
        {
          ++v437;
          v436 = **(float **)(*v434 + 76);
          *v438 = v436;
        }
      }
    }
    v573[700] = v590;
    v442 = *((_QWORD *)v573 + 350);
    v443 = *((_QWORD *)v573 + 347);
    v444 = *((_QWORD *)v573 + 348);
    v445 = *((_QWORD *)v573 + 345);
    v446 = *((_QWORD *)v573 + 346);
    v447 = *((_QWORD *)v573 + 343);
    v448 = *((_QWORD *)v573 + 344);
    *((_QWORD *)v573 + 357) = *((_QWORD *)v573 + 349);
    *((_QWORD *)v573 + 358) = v442;
    *((_QWORD *)v573 + 355) = v443;
    *((_QWORD *)v573 + 356) = v444;
    *((_QWORD *)v573 + 353) = v445;
    *((_QWORD *)v573 + 354) = v446;
    *((_QWORD *)v573 + 351) = v447;
    *((_QWORD *)v573 + 352) = v448;
    v449 = *((_QWORD *)v573 + 350);
    v450 = *((_QWORD *)v573 + 347);
    v451 = *((_QWORD *)v573 + 348);
    v452 = *((_QWORD *)v573 + 345);
    v453 = *((_QWORD *)v573 + 346);
    v454 = *((_QWORD *)v573 + 343);
    v455 = *((_QWORD *)v573 + 344);
    *((_QWORD *)v573 + 365) = *((_QWORD *)v573 + 349);
    *((_QWORD *)v573 + 366) = v449;
    *((_QWORD *)v573 + 363) = v450;
    *((_QWORD *)v573 + 364) = v451;
    *((_QWORD *)v573 + 361) = v452;
    *((_QWORD *)v573 + 362) = v453;
    *((_QWORD *)v573 + 359) = v454;
    *((_QWORD *)v573 + 360) = v455;
    v456 = HIDWORD(rgl_cur_msec[v573[738]]);
    v573[740] = rgl_cur_msec[v573[738]];
    v573[741] = v456;
    v573[742] = 0;
    *((_QWORD *)v573 + 367) = 0;
    v457 = *((_QWORD *)v573 + 358);
    *((_QWORD *)v573 + 349) = *((_QWORD *)v573 + 357);
    *((_QWORD *)v573 + 350) = v457;
    v458 = *((_QWORD *)v573 + 356);
    *((_QWORD *)v573 + 347) = *((_QWORD *)v573 + 355);
    *((_QWORD *)v573 + 348) = v458;
    v459 = *((_QWORD *)v573 + 354);
    *((_QWORD *)v573 + 345) = *((_QWORD *)v573 + 353);
    *((_QWORD *)v573 + 346) = v459;
    v460 = *((_QWORD *)v573 + 352);
    *((_QWORD *)v573 + 343) = *((_QWORD *)v573 + 351);
    *((_QWORD *)v573 + 344) = v460;
    v461 = *((_QWORD *)v573 + 355);
    v462 = *((_QWORD *)v573 + 356);
    v463 = *((_QWORD *)v573 + 358);
    v464 = *((_QWORD *)v573 + 353);
    v465 = *((_QWORD *)v573 + 354);
    v466 = *((_QWORD *)v573 + 351);
    v467 = *((_QWORD *)v573 + 352);
    *((_QWORD *)v573 + 365) = *((_QWORD *)v573 + 357);
    *((_QWORD *)v573 + 366) = v463;
    *((_QWORD *)v573 + 363) = v461;
    *((_QWORD *)v573 + 364) = v462;
    v434 = (int *)v582;
    *((_QWORD *)v573 + 361) = v464;
    *((_QWORD *)v573 + 362) = v465;
    v433 = (Party *)((char *)v577 + 1);
    *((_QWORD *)v573 + 359) = v466;
    *((_QWORD *)v573 + 360) = v467;
    *v438 = 0.0;
  }
  while ( v577 != (Party *)((char *)off_7C + 3) );
  if ( *((int *)v582 + 11768) > 0 )
  {
    v468 = 0;
    while ( 1 )
    {
      v469 = v434;
      v470 = v434[v468 + 11512];
      if ( v470 != -1 )
        break;
LABEL_440:
      ++v468;
      v434 = v469;
      if ( v468 >= *((_DWORD *)v582 + 11768) )
        goto LABEL_441;
    }
    if ( *(_DWORD *)(cur_game + 82088) <= v470 )
      rgl_error("Hash vector failed at index %d", v470);
    if ( v470 > 0x2716 || (v471 = cur_game + 8 * v470, *(_DWORD *)(v471 + 2000) != v470) )
    {
      v472 = 1;
      v473 = v470 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v470 % 0x2717) + 2000) != v470 )
      {
        do
        {
          v474 = v472;
          v473 = (int)(v473 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v473 + 2000) == v470 )
            break;
          ++v472;
        }
        while ( v474 < 1000 );
        v475 = -1;
        if ( v474 >= 1000 )
        {
LABEL_437:
          v476 = 23824 * (v475 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v475 >> 4));
          v478 = *(_DWORD *)(v476 + 580);
          v477 = (_DWORD *)(v476 + 580);
          if ( v478 >= 1 )
          {
            v479 = (_DWORD *)(23824 * (v475 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v475 >> 4)) + 568);
            v480 = 0;
            do
            {
              v481 = *v479 + 32 * v480++;
              *(_DWORD *)(v481 + 12) = 0;
            }
            while ( v480 < *v477 );
          }
          goto LABEL_440;
        }
      }
      v471 = cur_game + 8 * v473;
    }
    v475 = *(_DWORD *)(v471 + 2004);
    goto LABEL_437;
  }
LABEL_441:
  v482 = v434 + 11769;
  v483 = v434;
  if ( v434[11769] > 0 )
  {
    v484 = 0;
    while ( 1 )
    {
      v485 = v483[v484 + 11640];
      if ( v485 != -1 )
        break;
LABEL_457:
      if ( ++v484 >= *v482 )
        goto LABEL_458;
    }
    if ( *(_DWORD *)(cur_game + 82088) <= v485 )
      rgl_error("Hash vector failed at index %d", v483[v484 + 11640]);
    if ( v485 > 0x2716 || (v486 = cur_game + 8 * v485, *(_DWORD *)(v486 + 2000) != v485) )
    {
      v487 = 1;
      v488 = v485 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v485 % 0x2717) + 2000) != v485 )
      {
        do
        {
          v489 = v487;
          v488 = (int)(v488 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v488 + 2000) == v485 )
            break;
          ++v487;
        }
        while ( v489 < 1000 );
        v490 = -1;
        if ( v489 >= 1000 )
        {
LABEL_454:
          v491 = 23824 * (v490 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v490 >> 4));
          v493 = *(_DWORD *)(v491 + 580);
          v492 = (_DWORD *)(v491 + 580);
          if ( v493 >= 1 )
          {
            v494 = (_DWORD *)(23824 * (v490 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v490 >> 4)) + 568);
            v495 = 0;
            do
            {
              v496 = *v494 + 32 * v495++;
              *(_DWORD *)(v496 + 12) = 0;
            }
            while ( v495 < *v492 );
          }
          goto LABEL_457;
        }
      }
      v486 = cur_game + 8 * v488;
    }
    v490 = *(_DWORD *)(v486 + 2004);
    goto LABEL_454;
  }
LABEL_458:
  v497 = cur_game;
  if ( *(int *)((char *)&stru_140D8.st_name + cur_game) > 0 )
  {
    v498 = 0;
    v499 = 1496;
    do
    {
      ++v498;
      *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + v497) + v499) = 0;
      v499 += 4040;
      v497 = cur_game;
    }
    while ( v498 < *(signed __int32 *)((char *)&stru_140D8.st_name + cur_game) );
  }
  v500 = v483;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v501 = (_QWORD *)((char *)&loc_565E8 + (_DWORD)v483);
    *v501 = 0;
    v501[1] = 0;
    *((_QWORD *)v483 + 44219) = 0;
    *((_QWORD *)v483 + 44220) = 0;
    v502 = v563 + 472 * v564;
    *((_QWORD *)v483 + 44217) = 0;
    *((_QWORD *)v483 + 44218) = 0;
    *((_QWORD *)v483 + 44215) = 0;
    *((_QWORD *)v483 + 44216) = 0;
    *((_QWORD *)v483 + 44213) = 0;
    *((_QWORD *)v483 + 44214) = 0;
    *((_QWORD *)v483 + 44211) = 0;
    *((_QWORD *)v483 + 44212) = 0;
    *((_QWORD *)v483 + 44209) = 0;
    *((_QWORD *)v483 + 44210) = 0;
    *((_QWORD *)v483 + 44207) = 0;
    *((_QWORD *)v483 + 44208) = 0;
    v504 = *(_DWORD *)(v502 + 440);
    v503 = (int *)(v502 + 440);
    if ( v504 >= 1 )
    {
      v505 = (_DWORD *)(v563 + 472 * v564 + 436);
      v506 = 24;
      v507 = 0;
      do
      {
        ++v507;
        *(_DWORD *)(*v505 + v506) = 0;
        v508 = *v505 + v506;
        v506 += 132;
        *(_DWORD *)(v508 + 4) = 0;
      }
      while ( v507 < *v503 );
      v500 = v483;
      if ( *v503 >= 1 )
      {
        v509 = 20;
        v510 = 0;
        do
        {
          Mission::pump_number_to_entry((Mission *)v483, v510, *(_DWORD *)(*(_DWORD *)(v563 + 472 * v564 + 436) + v509));
          v509 += 132;
          ++v510;
        }
        while ( v510 < *v503 );
      }
    }
    Mission::tick_entries((Mission *)v500);
  }
  rgl_snprintf(
    (char *)&v643,
    0x200u,
    "temper = %3.2f, humidity = %3.2f, height = %3.2f fog_far = %d",
    *((float *)v500 + 12445),
    *((float *)v500 + 12446),
    *((float *)v500 + 12447),
    (int)*v565);
  if ( !off_7B8FDC )
  {
    Mission::tick((Mission *)v500, 0.1, 1);
    Mission::tick((Mission *)v500, 0.1, 1);
  }
  v511 = 0;
  v512 = *v580;
  if ( *v580 >= 1 )
  {
    v511 = 0;
    do
    {
      if ( *(_DWORD *)(664 * (v511 & 0xF) + *(_DWORD *)(v500[12494] + ((v511 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v511;
    }
    while ( (int)v511 < v512 );
  }
  v513 = v500;
  if ( (int)v511 < v512 )
  {
    v585 = (__int64 *)(v500 + 12417);
    v514 = v500 + 12494;
LABEL_477:
    v515 = 664 * (v511 & 0xF) + *(_DWORD *)(*v514 + ((v511 >> 2) & 0x3FFFFFFC));
    if ( !*(_DWORD *)(v515 + 428) && (*(_BYTE *)(mob_kinds + 240 * *(_DWORD *)(v515 + 432) + 145) & 0x10) != 0 )
    {
      v516 = v585[1];
      v588 = *v585;
      v589 = v516;
      v517 = (unsigned int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
      *(float *)&v588 = *(float *)&v588
                      + (float)((float)((float)((float)((HIWORD(v517) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5)
                              + (float)((float)((float)((HIWORD(v517) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5));
      vc_rand_seed = (int)&loc_269EC0 + 214013 * v517 + 3;
      *((float *)&v588 + 1) = *((float *)&v588 + 1)
                            + (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                            + -0.5)
                                    + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                            + -0.5));
      rglScene::get_ground_height_at(*v513, (float *)&v588, &v587, &v586);
      *(float *)&v589 = v587;
      v518 = v589;
      *(_QWORD *)(v515 + 72) = v588;
      *(_QWORD *)(v515 + 80) = v518;
      v519 = *(_DWORD *)(v515 + 600);
      if ( v519 )
        (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v519 + 100))(v519, v515 + 24, v515 + 344);
    }
    while ( (int)++v511 < *v580 )
    {
      if ( *(_DWORD *)(664 * (v511 & 0xF) + *(_DWORD *)(*v514 + ((v511 >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_477;
    }
  }
  v520 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v570 + 320);
  if ( (v520 & 0x100) != 0 )
  {
    Terrain_generator::build_shadows(&terrain_gen, v513 + 11882);
  }
  else if ( (v520 & 1) == 0 )
  {
    rglShadowmap::init((rglShadowmap *)&rgl_shadow_map, (rglScene *)*v513);
    v521 = *(int **)(*v513 + 184);
    v522 = dword_7B18A8;
    v523 = *v521;
    if ( v521[1] != *v521 )
    {
      v524 = 0;
      v525 = 4;
      do
      {
        v526 = (float *)(v523 + v525);
        v525 += 36;
        ++v524;
        v527 = *(v526 - 1) - *(float *)(v522 + 692);
        v528 = *v526 - *(float *)(v522 + 696);
        v529 = v526[1] - *(float *)(v522 + 700);
        v530 = (float)((float)(v527 * *(float *)(v522 + 644)) + (float)(v528 * *(float *)(v522 + 648)))
             + (float)(v529 * *(float *)(v522 + 652));
        v531 = v529 * *(float *)(v522 + 668);
        v532 = (float)(v527 * *(float *)(v522 + 660)) + (float)(v528 * *(float *)(v522 + 664));
        v533 = v530;
        v534 = (float)((float)(v527 * *(float *)(v522 + 676)) + (float)(v528 * *(float *)(v522 + 680)))
             + (float)(v529 * *(float *)(v522 + 684));
        v535 = v534;
        if ( *(float *)(v522 + 564) < v530 )
          v533 = *(float *)(v522 + 564);
        v536 = v532 + v531;
        *(float *)(v522 + 564) = v533;
        v537 = v536;
        if ( *(float *)(v522 + 568) < v536 )
          v537 = *(float *)(v522 + 568);
        *(float *)(v522 + 568) = v537;
        if ( *(float *)(v522 + 572) < v534 )
          v535 = *(float *)(v522 + 572);
        *(float *)(v522 + 572) = v535;
        v538 = dword_7B18A8;
        if ( *(float *)(dword_7B18A8 + 580) > v530 )
          v530 = *(float *)(dword_7B18A8 + 580);
        *(float *)(dword_7B18A8 + 580) = v530;
        if ( *(float *)(v538 + 584) > v536 )
          v536 = *(float *)(v538 + 584);
        *(float *)(v538 + 584) = v536;
        if ( *(float *)(v538 + 588) > v534 )
          v534 = *(float *)(v538 + 588);
        *(float *)(v538 + 588) = v534;
        v539 = *(int **)(*v513 + 184);
        v523 = *v539;
        v540 = 954437177 * ((v539[1] - *v539) >> 2);
        v522 = dword_7B18A8;
      }
      while ( v524 < v540 );
    }
    v541 = (float)(*(float *)(v522 + 568) + *(float *)(v522 + 584)) * 0.5;
    v542 = (float)(*(float *)(v522 + 572) + *(float *)(v522 + 588)) * 0.5;
    *(float *)(v522 + 612) = (float)(*(float *)(v522 + 564) + *(float *)(v522 + 580)) * 0.5;
    *(float *)(v522 + 616) = v541;
    *(float *)(v522 + 620) = v542;
    v543 = dword_7B18A8;
    v544 = *(float *)(dword_7B18A8 + 616);
    v545 = *(float *)(dword_7B18A8 + 612);
    v546 = *(float *)(dword_7B18A8 + 620);
    v547 = (float)(*(float *)(dword_7B18A8 + 644) * v545) + (float)(*(float *)(dword_7B18A8 + 660) * v544);
    v548 = (float)(v545 * *(float *)(dword_7B18A8 + 648)) + (float)(v544 * *(float *)(dword_7B18A8 + 664));
    v549 = (float)(v545 * *(float *)(dword_7B18A8 + 652)) + (float)(v544 * *(float *)(dword_7B18A8 + 668));
    v550 = *(float *)(dword_7B18A8 + 696) + (float)(v548 + (float)(v546 * *(float *)(dword_7B18A8 + 680)));
    v551 = *(float *)(dword_7B18A8 + 700) + (float)(v549 + (float)(v546 * *(float *)(dword_7B18A8 + 684)));
    *(float *)(dword_7B18A8 + 628) = *(float *)(dword_7B18A8 + 692)
                                   + (float)(v547 + (float)(*(float *)(dword_7B18A8 + 676) * v546));
    *(float *)(v543 + 632) = v550;
    *(float *)(v543 + 636) = v551;
    v552 = (float *)dword_7B18A8;
    v553 = *(float *)(dword_7B18A8 + 584) - *(float *)(dword_7B18A8 + 568);
    v554 = *(float *)(dword_7B18A8 + 588) - *(float *)(dword_7B18A8 + 572);
    *(float *)(dword_7B18A8 + 596) = *(float *)(dword_7B18A8 + 580) - *(float *)(dword_7B18A8 + 564);
    v552[150] = v553;
    v552[151] = v554;
    rglShadowmap::build_shadows_static((rglShadowmap *)v552);
  }
  v555 = 0;
  *((_BYTE *)v513 + 49601) = 0;
  qword_7B2060 = v567;
  v556 = mission_templates + 472 * *v566;
  v558 = *(_DWORD *)(v556 + 460);
  v557 = (_DWORD *)(v556 + 460);
  if ( v558 >= 1 )
  {
    v559 = (_DWORD *)(mission_templates + 472 * *v566 + 464);
    v560 = 0;
    do
    {
      Trigger::tick((Trigger *)(*v559 + v555), -20);
      v555 += 376;
      ++v560;
    }
    while ( v560 < *v557 );
  }
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return _stack_chk_guard;
}
