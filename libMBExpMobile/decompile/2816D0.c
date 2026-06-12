/*
 * func-name: _ZN12Notes_window13create_windowEii
 * func-address: 0x2816d0
 * export-type: decompile
 * callers: 0x280c40, 0x280cc4
 * callees: 0x50dac, 0x512bc, 0x51c88, 0x76c44, 0x76c70, 0xa5254, 0xacce0, 0xad160, 0xb26a0, 0xe43b4, 0x133480, 0x136700, 0x13e798, 0x1a0fc0, 0x1a30e0, 0x1acb14, 0x1ad754, 0x1b85dc, 0x1e03a8, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20e59c, 0x20e70c, 0x20ea7c, 0x20f350, 0x210028, 0x210c24, 0x2131cc, 0x2150bc, 0x2151e8, 0x21da90, 0x234670, 0x26bf50, 0x26c03c, 0x271f74, 0x2732a0, 0x273460, 0x2892cc, 0x289808, 0x352b90, 0x352e0c, 0x3546d0, 0x3890b0
 */

int __fastcall Notes_window::create_window(Notes_window *this, int a2, unsigned int a3)
{
  int v4; // r4
  int v5; // r0
  void (**v6)(rglPopup *__hidden); // r0
  void (__fastcall *v7)(int, __int64 *); // r2
  int v8; // r4
  void (__fastcall *v9)(int, _DWORD, int); // r8
  rglMesh *mesh; // r0
  int copy; // r0
  int v12; // r4
  __int64 v13; // r0
  int v14; // r1
  int v15; // r1
  int v16; // r0
  int v17; // r5
  __int64 v18; // r0
  int v19; // r1
  int v20; // r11
  int v21; // r1
  int v22; // r0
  int v23; // r6
  int v24; // r5
  __int64 v25; // r0
  int v26; // r1
  int v27; // r1
  int v28; // r0
  int v29; // r6
  int v30; // r5
  __int64 v31; // r0
  int v32; // r1
  int v33; // r1
  int v34; // r0
  int v35; // r6
  void (__fastcall *v36)(int *, int, _BYTE *); // r4
  int v37; // r5
  __int64 v38; // r0
  int v39; // r1
  __int64 *v40; // r9
  int v41; // r0
  bool v42; // cf
  int v43; // r6
  void (__fastcall *v44)(int *, int, _BYTE *); // r4
  rglString *v45; // r5
  _BOOL4 v46; // r0
  char *v47; // r0
  float v48; // s20
  rglContainer_widget *v49; // r4
  char *text; // r7
  int new_button; // r4
  int v52; // r7
  rglContainer_widget *v53; // r4
  char *v54; // r7
  int v55; // r4
  Notes_window *v56; // r6
  int v57; // r5
  rglContainer_widget *v58; // r4
  char *v59; // r7
  int v60; // r4
  int v61; // r5
  int v62; // r0
  int v63; // r1
  int v64; // r0
  void (*v65)(void); // r1
  int v66; // r0
  int v67; // r1
  int v68; // r0
  void (*v69)(void); // r1
  float v70; // s20
  float v71; // s22
  int v72; // r4
  void (__fastcall *v73)(_DWORD *, int, char *); // r10
  char *v74; // r0
  _DWORD *v75; // r4
  char *v76; // r7
  int v77; // r9
  char *v78; // r11
  int v79; // r6
  int v80; // r8
  int v81; // r0
  int v82; // r0
  void *v83; // r8
  char *v84; // r6
  int v85; // r0
  int v86; // r1
  signed int v87; // r7
  unsigned int v88; // r4
  char *v89; // r5
  char *v90; // r0
  unsigned int v91; // r3
  int v92; // r11
  const int *v93; // r11
  int v94; // t1
  int v95; // r8
  rglMesh *v96; // r7
  int v97; // r0
  int tableau_material; // r0
  float *v99; // r1
  float v100; // s0
  float v101; // s4
  float v102; // s2
  float v103; // s6
  int v104; // r0
  int v105; // r11
  int i; // r9
  int v107; // r4
  int v108; // r5
  int v109; // r0
  int v110; // r1
  int v111; // r5
  int v112; // r1
  char *v113; // r0
  char *v114; // r0
  rglString *v115; // r5
  char *v116; // r1
  _DWORD *v117; // r4
  char *v118; // r7
  int v119; // r9
  char *v120; // r11
  int v121; // r6
  int v122; // r8
  int v123; // r0
  int v124; // r0
  void *v125; // r8
  char *v126; // r6
  int v127; // r0
  int v128; // r1
  signed int v129; // r7
  unsigned int v130; // r4
  char *v131; // r5
  char *v132; // r0
  unsigned int v133; // r3
  int v134; // r5
  const int *v135; // r5
  int v136; // t1
  int v137; // r11
  void (__fastcall *v138)(int, _DWORD, rglMesh *); // r9
  rglMesh *v139; // r4
  int v140; // r0
  int v141; // r0
  rglString *v142; // r5
  int v143; // r11
  int nn; // r9
  rglString *v145; // r7
  int v146; // r4
  int v147; // r5
  int v148; // r0
  int v149; // r1
  int v150; // r6
  int v151; // r1
  char *v152; // r0
  char *v153; // r0
  rglString *v154; // r6
  rglString *v155; // r0
  char *v156; // r1
  _DWORD *v157; // r6
  int v158; // r1
  int i1; // r0
  unsigned int *v160; // r1
  unsigned int *v161; // r0
  _DWORD *v162; // r4
  char *v163; // r7
  int v164; // r9
  int v165; // r0
  bool v166; // zf
  char *v167; // r11
  int v168; // r6
  int v169; // r8
  int v170; // r0
  int v171; // r0
  void *v172; // r8
  char *v173; // r6
  int v174; // r0
  int v175; // r1
  signed int v176; // r7
  unsigned int v177; // r4
  char *v178; // r5
  char *v179; // r0
  unsigned int v180; // r3
  int v181; // r5
  const int *v182; // r5
  int v183; // t1
  int v184; // r9
  void (__fastcall *v185)(int, _DWORD, rglMesh *); // r8
  rglMesh *v186; // r6
  int v187; // r0
  int v188; // r0
  int v189; // r5
  int i2; // r9
  int v191; // r7
  int v192; // r4
  int v193; // r5
  int v194; // r0
  int v195; // r1
  int v196; // r11
  int v197; // r1
  char *v198; // r0
  char *v199; // r0
  rglString *v200; // r6
  char *v201; // r1
  char *v202; // r0
  char *v203; // r6
  char v204; // r9
  int v205; // r11
  void *v206; // r10
  char *v207; // r5
  int v208; // r1
  signed int v209; // r6
  int v210; // r0
  unsigned int v211; // r4
  char *v212; // r7
  char *v213; // r0
  unsigned int v214; // r3
  int v215; // r5
  const int *v216; // r5
  int v217; // t1
  int v218; // r8
  void (__fastcall *v219)(int, _DWORD, rglMesh *); // r9
  rglMesh *v220; // r6
  int v221; // r0
  int v222; // r0
  int v223; // r0
  unsigned int v224; // r5
  char *v225; // r10
  _DWORD *v226; // r0
  int v227; // r2
  unsigned int v228; // r0
  int v229; // r1
  int v230; // r2
  int v231; // r10
  int v232; // r4
  int v233; // r0
  char *v234; // r0
  int v235; // r1
  int v236; // r0
  int v237; // r2
  unsigned int v238; // r0
  int v239; // r1
  int v240; // r2
  void *v241; // r9
  char *v242; // r7
  int v243; // r0
  signed int v244; // r4
  int v245; // r1
  unsigned int v246; // r6
  unsigned int *v247; // r10
  char *v248; // r0
  int v249; // r0
  int v250; // r2
  unsigned int v251; // r0
  int v252; // r1
  int v253; // r2
  signed __int32 v254; // r2
  int v255; // r5
  __int16 v256; // r7
  int v257; // r3
  unsigned int *v258; // r1
  unsigned int *v259; // r0
  int v260; // r0
  unsigned int v261; // r0
  int v262; // r3
  int v263; // r2
  int v264; // r1
  int v265; // r4
  void (__fastcall *v266)(int, _DWORD, rglMesh *); // r8
  int v267; // r0
  unsigned int v268; // r0
  int v269; // r3
  int v270; // r2
  int v271; // r7
  int v272; // r6
  rglMesh *v273; // r5
  int v274; // r6
  int v275; // r0
  int v276; // r0
  int v277; // r4
  float *v278; // r5
  float *v279; // r9
  _DWORD *v280; // r6
  int v281; // r5
  int v282; // r0
  int v283; // r1
  int v284; // r7
  unsigned int v285; // r6
  int v286; // r0
  int v287; // r2
  unsigned int v288; // r0
  int v289; // r1
  int v290; // r2
  unsigned int v291; // r6
  int v292; // r0
  int v293; // r2
  unsigned int v294; // r0
  int v295; // r1
  int v296; // r2
  unsigned int v297; // r6
  int v298; // r0
  int v299; // r2
  unsigned int v300; // r0
  int v301; // r1
  int v302; // r2
  unsigned int v303; // r6
  int v304; // r0
  int v305; // r2
  unsigned int v306; // r0
  int v307; // r1
  int v308; // r2
  char *v309; // r0
  char *v310; // r10
  unsigned int v311; // r7
  int v312; // r0
  int v313; // r2
  unsigned int v314; // r0
  int v315; // r1
  int v316; // r2
  rglString *v317; // r6
  char *v318; // r1
  float *v319; // r10
  int v320; // r9
  unsigned int v321; // r5
  void (__fastcall *v322)(int *, int, char *); // r8
  int v323; // r0
  unsigned int v324; // r0
  int v325; // r3
  int v326; // r6
  int v327; // r1
  char *v328; // r0
  _BYTE *v329; // r0
  char *v330; // r0
  int v331; // r10
  int v332; // r7
  int v333; // r5
  int v334; // r0
  int v335; // r1
  int v336; // r5
  int v337; // r1
  unsigned int v338; // r0
  int v339; // r1
  int v340; // r2
  int v341; // r1
  char *v342; // r0
  char *v343; // r0
  const rglString *v344; // r4
  const bool *v345; // r0
  int v346; // r4
  void (__fastcall *v347)(int *, int, char *); // r5
  char *name; // r0
  _BYTE *v349; // r0
  int v350; // r4
  void (__fastcall *v351)(int *, int, Faction *); // r5
  Faction *v352; // r0
  _BYTE *v353; // r0
  int v354; // r4
  void (__fastcall *v355)(int *, int, _BYTE *); // r6
  _BYTE *v356; // r0
  int v357; // r4
  void (__fastcall *v358)(char *, int, Info_page *); // r5
  Info_page *v359; // r0
  _BYTE *v360; // r0
  int v361; // r4
  void (__fastcall *v362)(_DWORD *, int, char *); // r9
  char *v363; // r0
  _DWORD *v364; // r10
  unsigned int v365; // r9
  unsigned int v366; // r6
  int v367; // r7
  unsigned int v368; // r11
  rglString *v369; // r0
  char *v370; // r0
  float *v371; // r0
  int v372; // r4
  void (__fastcall *v373)(_DWORD *, int, char *); // r9
  char *v374; // r0
  _DWORD *v375; // r10
  unsigned int v376; // r9
  unsigned int v377; // r6
  int v378; // r7
  unsigned int v379; // r11
  rglString *v380; // r0
  char *v381; // r0
  int v382; // r4
  void (__fastcall *v383)(_DWORD *, int, char *); // r6
  char *v384; // r0
  _DWORD *v385; // r10
  unsigned int v386; // r8
  int v387; // r4
  int v388; // r1
  char *v389; // r0
  rglString *v390; // r0
  char *v391; // r0
  int v392; // r4
  void (__fastcall *v393)(_DWORD *, int, char *); // r6
  char *v394; // r0
  _DWORD *v395; // r10
  unsigned int v396; // r9
  unsigned int v397; // r6
  int v398; // r7
  unsigned int v399; // r11
  char *v400; // r0
  char *v401; // r0
  int v402; // r4
  void (__fastcall *v403)(_DWORD *, int, char *); // r6
  char *v404; // r0
  char *v405; // r0
  unsigned int v406; // r6
  unsigned int v407; // r7
  unsigned int v408; // r9
  int v409; // r0
  int v410; // r2
  unsigned int v411; // r0
  int v412; // r1
  int v413; // r2
  char *v414; // r0
  char *v415; // r0
  int v416; // r0
  int v417; // r8
  int v418; // r0
  int v419; // r1
  bool v420; // zf
  char *v421; // r7
  int v422; // r5
  int v423; // r6
  int v424; // r11
  int v425; // r0
  char *v426; // r0
  int v427; // r9
  char *v428; // r0
  _BOOL4 v429; // r4
  int v430; // r4
  void (__fastcall *v431)(char *, int, char *); // r6
  char *v432; // r0
  char *v433; // r0
  rglContainer_widget *v434; // r4
  int v435; // r6
  int v436; // r5
  float *v437; // r0
  float v438; // s22
  void (__fastcall *v439)(float *, float *); // r2
  float v440; // s2
  float v441; // s0
  float v442; // s20
  rglContainer_widget *v443; // r4
  int v444; // r6
  int v445; // r5
  int v446; // r0
  int j; // r0
  int v448; // r1
  int v449; // r0
  float v450; // s4
  float v451; // s0
  float v452; // s2
  unsigned int v453; // r0
  float v454; // s6
  float *v455; // r1
  unsigned int v456; // r2
  float v457; // s30
  float v458; // s24
  float v459; // s26
  float v460; // s28
  float v461; // s28
  float v462; // s30
  int v463; // r6
  rglString *v464; // r5
  _BOOL4 v465; // r0
  char *v466; // r0
  float v467; // s21
  _DWORD *v468; // r0
  float *v469; // r0
  float v470; // s2
  void (__fastcall *v471)(float *, float *); // r2
  rglContainer_widget *v472; // r4
  int *scrollbar; // r4
  rglContainer_widget *v474; // r6
  int v475; // r4
  float v476; // s4
  float v477; // s0
  float v478; // s2
  int v479; // r2
  float v480; // s0
  int v481; // r0
  int v482; // r0
  float v483; // s0
  void (*v484)(void); // r2
  float v485; // s0
  _DWORD *v486; // r4
  int v487; // r2
  int v488; // r3
  int v489; // r0
  float v490; // s0
  int v491; // r0
  float v492; // s4
  float v493; // s2
  float v494; // s0
  float v495; // s4
  rglContainer_widget *v496; // r4
  int *v497; // r4
  rglContainer_widget *v498; // r6
  int v499; // r4
  float v500; // s4
  float v501; // s0
  float v502; // s2
  int v503; // r2
  float v504; // s0
  int v505; // r0
  int v506; // r0
  float v507; // s0
  void (*v508)(void); // r2
  int v509; // r6
  rglString *v510; // r5
  _BOOL4 v511; // r0
  char *v512; // r0
  float v513; // s24
  int v514; // r6
  rglString *v515; // r5
  _BOOL4 v516; // r0
  char *v517; // r0
  float v518; // s26
  int v519; // r6
  rglString *v520; // r5
  _BOOL4 v521; // r0
  char *v522; // r0
  float v523; // s20
  int v524; // r6
  rglString *v525; // r5
  _BOOL4 v526; // r0
  char *v527; // r0
  float v528; // s22
  rglContainer_widget *v529; // r5
  char *v530; // r6
  int v531; // r5
  rglContainer_widget *v532; // r5
  char *v533; // r6
  float v534; // s24
  int v535; // r5
  char *v536; // r5
  float v537; // s24
  int v538; // r5
  rglContainer_widget *v539; // r11
  char *v540; // r5
  float v541; // s24
  int v542; // r5
  char *v543; // r5
  float v544; // s24
  int v545; // r5
  rglContainer_widget *v546; // r5
  char *v547; // r6
  float v548; // s24
  int v549; // r5
  rglContainer_widget *v550; // r5
  char *v551; // r6
  int v552; // r5
  int v553; // r4
  rglString *v554; // r5
  void (__fastcall *v555)(char *, int, char *); // r6
  char *v556; // r2
  char *v557; // r0
  int v558; // r4
  __int64 v559; // r0
  int v560; // r1
  int v561; // r1
  int v562; // r0
  int v563; // r0
  void (__fastcall *v564)(int, _DWORD *); // r2
  int v565; // r6
  void (__fastcall *v566)(int, _DWORD, int); // r4
  rglMesh *v567; // r0
  int v568; // r0
  int v569; // r5
  __int64 v570; // r0
  int v571; // r1
  __int64 *v572; // r10
  int v573; // r0
  int v574; // r0
  void (__fastcall *v575)(int, _DWORD *); // r2
  int v576; // r5
  void (__fastcall *v577)(int, _DWORD, int); // r4
  rglMesh *v578; // r0
  int v579; // r0
  unsigned int v580; // r0
  int v581; // r5
  _DWORD *v582; // r4
  _DWORD *v583; // r2
  _DWORD *v584; // r1
  unsigned int v585; // r0
  int v586; // r5
  int v587; // r6
  _DWORD *v588; // r1
  _DWORD *k; // r2
  unsigned int v590; // r0
  int v591; // r5
  int v592; // r6
  _DWORD *v593; // r1
  _DWORD *m; // r2
  unsigned int v595; // r0
  int v596; // r5
  int v597; // r6
  _DWORD *v598; // r1
  _DWORD *n; // r2
  unsigned int v600; // r0
  int v601; // r5
  int v602; // r6
  _DWORD *v603; // r1
  _DWORD *ii; // r2
  unsigned int v605; // r0
  int v606; // r5
  int v607; // r6
  _DWORD *v608; // r1
  _DWORD *jj; // r2
  unsigned int v610; // r0
  int v611; // r5
  _DWORD *v612; // r1
  _DWORD *kk; // r2
  int mm; // r0
  int v615; // r1
  rglContainer_widget *v617; // [sp+34h] [bp-3E74h]
  rglContainer_widget *v618; // [sp+34h] [bp-3E74h]
  char v620; // [sp+44h] [bp-3E64h]
  char v621; // [sp+44h] [bp-3E64h]
  char v622; // [sp+44h] [bp-3E64h]
  char v623; // [sp+44h] [bp-3E64h]
  Notes_window *v624; // [sp+48h] [bp-3E60h]
  Notes_window *v625; // [sp+48h] [bp-3E60h]
  char *v626; // [sp+4Ch] [bp-3E5Ch]
  char *v627; // [sp+4Ch] [bp-3E5Ch]
  char *v628; // [sp+4Ch] [bp-3E5Ch]
  char *v629; // [sp+4Ch] [bp-3E5Ch]
  char *v630; // [sp+4Ch] [bp-3E5Ch]
  unsigned int v631; // [sp+4Ch] [bp-3E5Ch]
  char *v632; // [sp+4Ch] [bp-3E5Ch]
  unsigned int s; // [sp+50h] [bp-3E58h]
  char *sa; // [sp+50h] [bp-3E58h]
  char *sb; // [sp+50h] [bp-3E58h]
  _BYTE v636[144]; // [sp+58h] [bp-3E50h] BYREF
  _DWORD v637[2]; // [sp+E8h] [bp-3DC0h] BYREF
  __int64 v638; // [sp+F0h] [bp-3DB8h] BYREF
  _BYTE v639[144]; // [sp+F8h] [bp-3DB0h] BYREF
  _DWORD v640[2]; // [sp+188h] [bp-3D20h] BYREF
  __int64 v641; // [sp+190h] [bp-3D18h] BYREF
  char v642; // [sp+198h] [bp-3D10h] BYREF
  _BYTE v643[144]; // [sp+1A0h] [bp-3D08h] BYREF
  char v644; // [sp+230h] [bp-3C78h] BYREF
  _BYTE v645[144]; // [sp+238h] [bp-3C70h] BYREF
  char v646; // [sp+2C8h] [bp-3BE0h] BYREF
  _BYTE v647[144]; // [sp+2D0h] [bp-3BD8h] BYREF
  char v648; // [sp+360h] [bp-3B48h] BYREF
  _BYTE v649[144]; // [sp+368h] [bp-3B40h] BYREF
  char v650; // [sp+3F8h] [bp-3AB0h] BYREF
  _BYTE v651[144]; // [sp+400h] [bp-3AA8h] BYREF
  _BYTE v652[144]; // [sp+490h] [bp-3A18h] BYREF
  _BYTE v653[144]; // [sp+520h] [bp-3988h] BYREF
  _BYTE v654[144]; // [sp+5B0h] [bp-38F8h] BYREF
  _BYTE v655[144]; // [sp+640h] [bp-3868h] BYREF
  _BYTE v656[144]; // [sp+6D0h] [bp-37D8h] BYREF
  _BYTE v657[144]; // [sp+760h] [bp-3748h] BYREF
  _BYTE v658[16]; // [sp+7F0h] [bp-36B8h] BYREF
  _BYTE v659[144]; // [sp+880h] [bp-3628h] BYREF
  _BYTE v660[144]; // [sp+910h] [bp-3598h] BYREF
  _BYTE v661[144]; // [sp+9A0h] [bp-3508h] BYREF
  _BYTE v662[144]; // [sp+A30h] [bp-3478h] BYREF
  int v663; // [sp+AC0h] [bp-33E8h]
  float v664; // [sp+AC4h] [bp-33E4h]
  _BYTE v665[144]; // [sp+AC8h] [bp-33E0h] BYREF
  _DWORD v666[38]; // [sp+B58h] [bp-3350h] BYREF
  _BYTE v667[16]; // [sp+BF0h] [bp-32B8h] BYREF
  _BYTE v668[144]; // [sp+C80h] [bp-3228h] BYREF
  float v669[2]; // [sp+D10h] [bp-3198h] BYREF
  int v670[2]; // [sp+D18h] [bp-3190h] BYREF
  _BYTE v671[144]; // [sp+D20h] [bp-3188h] BYREF
  _BYTE v672[144]; // [sp+DB0h] [bp-30F8h] BYREF
  _BYTE v673[144]; // [sp+E40h] [bp-3068h] BYREF
  _DWORD v674[36]; // [sp+ED0h] [bp-2FD8h] BYREF
  float v675[2]; // [sp+F60h] [bp-2F48h] BYREF
  _BYTE v676[144]; // [sp+F68h] [bp-2F40h] BYREF
  _BYTE v677[8]; // [sp+FF8h] [bp-2EB0h] BYREF
  _DWORD v678[36]; // [sp+1088h] [bp-2E20h] BYREF
  _DWORD v679[2]; // [sp+1118h] [bp-2D90h] BYREF
  _BYTE v680[144]; // [sp+1120h] [bp-2D88h] BYREF
  _BYTE v681[144]; // [sp+11B0h] [bp-2CF8h] BYREF
  char v682[8]; // [sp+1240h] [bp-2C68h] BYREF
  _BYTE v683[144]; // [sp+1248h] [bp-2C60h] BYREF
  _BYTE v684[144]; // [sp+12D8h] [bp-2BD0h] BYREF
  _BYTE v685[144]; // [sp+1368h] [bp-2B40h] BYREF
  _BYTE v686[8]; // [sp+13F8h] [bp-2AB0h] BYREF
  _BYTE v687[144]; // [sp+1488h] [bp-2A20h] BYREF
  _BYTE v688[144]; // [sp+1518h] [bp-2990h] BYREF
  int v689; // [sp+15A8h] [bp-2900h] BYREF
  int v690; // [sp+15ACh] [bp-28FCh]
  int v691; // [sp+1638h] [bp-2870h] BYREF
  int v692; // [sp+163Ch] [bp-286Ch]
  int v693; // [sp+1640h] [bp-2868h]
  int v694; // [sp+1644h] [bp-2864h]
  int v695; // [sp+16C8h] [bp-27E0h] BYREF
  int v696; // [sp+16CCh] [bp-27DCh] BYREF
  _BYTE v697[144]; // [sp+16D0h] [bp-27D8h] BYREF
  _DWORD v698[2]; // [sp+1760h] [bp-2748h] BYREF
  _BYTE v699[144]; // [sp+1768h] [bp-2740h] BYREF
  _DWORD v700[2]; // [sp+17F8h] [bp-26B0h] BYREF
  char v701[15]; // [sp+1800h] [bp-26A8h] BYREF
  char v702; // [sp+180Fh] [bp-2699h] BYREF
  _BYTE v703[144]; // [sp+1810h] [bp-2698h] BYREF
  _BYTE v704[144]; // [sp+18A0h] [bp-2608h] BYREF
  _BYTE v705[144]; // [sp+1930h] [bp-2578h] BYREF
  _BYTE v706[144]; // [sp+19C0h] [bp-24E8h] BYREF
  _BYTE v707[144]; // [sp+1A50h] [bp-2458h] BYREF
  int v708; // [sp+1AE0h] [bp-23C8h] BYREF
  int v709; // [sp+1AE4h] [bp-23C4h] BYREF
  _BYTE v710[144]; // [sp+1AE8h] [bp-23C0h] BYREF
  _BYTE v711[136]; // [sp+1B78h] [bp-2330h] BYREF
  _BYTE v712[144]; // [sp+1C08h] [bp-22A0h] BYREF
  _DWORD v713[2]; // [sp+1C98h] [bp-2210h] BYREF
  _BYTE v714[144]; // [sp+1CA0h] [bp-2208h] BYREF
  _DWORD v715[2]; // [sp+1D30h] [bp-2178h] BYREF
  int v716; // [sp+1D38h] [bp-2170h] BYREF
  _BYTE v717[144]; // [sp+1D40h] [bp-2168h] BYREF
  _BYTE v718[144]; // [sp+1DD0h] [bp-20D8h] BYREF
  _BYTE v719[144]; // [sp+1E60h] [bp-2048h] BYREF
  _BYTE v720[144]; // [sp+1EF0h] [bp-1FB8h] BYREF
  _BYTE v721[128]; // [sp+1F80h] [bp-1F28h] BYREF
  int v722; // [sp+2010h] [bp-1E98h] BYREF
  int v723; // [sp+2014h] [bp-1E94h] BYREF
  _BYTE v724[144]; // [sp+2018h] [bp-1E90h] BYREF
  _DWORD v725[2]; // [sp+20A8h] [bp-1E00h] BYREF
  _BYTE v726[144]; // [sp+20B0h] [bp-1DF8h] BYREF
  char v727[4]; // [sp+2140h] [bp-1D68h] BYREF
  float v728; // [sp+2144h] [bp-1D64h]
  int v729; // [sp+2148h] [bp-1D60h] BYREF
  _BYTE v730[144]; // [sp+2150h] [bp-1D58h] BYREF
  _BYTE v731[144]; // [sp+21E0h] [bp-1CC8h] BYREF
  _BYTE v732[144]; // [sp+2270h] [bp-1C38h] BYREF
  _BYTE v733[144]; // [sp+2300h] [bp-1BA8h] BYREF
  _DWORD v734[2]; // [sp+2390h] [bp-1B18h] BYREF
  _BYTE v735[104]; // [sp+2398h] [bp-1B10h] BYREF
  _DWORD v736[2]; // [sp+2428h] [bp-1A80h] BYREF
  _BYTE v737[144]; // [sp+2430h] [bp-1A78h] BYREF
  char v738[4]; // [sp+24C0h] [bp-19E8h] BYREF
  float v739; // [sp+24C4h] [bp-19E4h]
  int v740; // [sp+24C8h] [bp-19E0h] BYREF
  _BYTE v741[144]; // [sp+24D0h] [bp-19D8h] BYREF
  _BYTE v742[144]; // [sp+2560h] [bp-1948h] BYREF
  _BYTE v743[144]; // [sp+25F0h] [bp-18B8h] BYREF
  _BYTE v744[144]; // [sp+2680h] [bp-1828h] BYREF
  _DWORD v745[2]; // [sp+2710h] [bp-1798h] BYREF
  _BYTE v746[144]; // [sp+2718h] [bp-1790h] BYREF
  _DWORD v747[2]; // [sp+27A8h] [bp-1700h] BYREF
  _BYTE v748[80]; // [sp+27B0h] [bp-16F8h] BYREF
  char v749[4]; // [sp+2840h] [bp-1668h] BYREF
  float v750; // [sp+2844h] [bp-1664h] BYREF
  int v751; // [sp+2848h] [bp-1660h] BYREF
  _BYTE v752[144]; // [sp+2850h] [bp-1658h] BYREF
  _BYTE v753[144]; // [sp+28E0h] [bp-15C8h] BYREF
  _BYTE v754[144]; // [sp+2970h] [bp-1538h] BYREF
  _BYTE v755[144]; // [sp+2A00h] [bp-14A8h] BYREF
  float v756[2]; // [sp+2A90h] [bp-1418h] BYREF
  float v757[2]; // [sp+2A98h] [bp-1410h] BYREF
  _DWORD v758[2]; // [sp+2AA0h] [bp-1408h] BYREF
  _BYTE v759[144]; // [sp+2AA8h] [bp-1400h] BYREF
  _BYTE *v760; // [sp+2B38h] [bp-1370h] BYREF
  char *v761; // [sp+2B3Ch] [bp-136Ch]
  char *v762; // [sp+2B40h] [bp-1368h]
  _DWORD v763[36]; // [sp+2B48h] [bp-1360h] BYREF
  _BYTE v764[40]; // [sp+2BD8h] [bp-12D0h] BYREF
  _BYTE v765[144]; // [sp+2C68h] [bp-1240h] BYREF
  _BYTE v766[144]; // [sp+2CF8h] [bp-11B0h] BYREF
  _BYTE v767[144]; // [sp+2D88h] [bp-1120h] BYREF
  _BYTE v768[144]; // [sp+2E18h] [bp-1090h] BYREF
  _BYTE v769[144]; // [sp+2EA8h] [bp-1000h] BYREF
  _BYTE v770[144]; // [sp+2F38h] [bp-F70h] BYREF
  int v771; // [sp+2FC8h] [bp-EE0h] BYREF
  _BYTE v772[48]; // [sp+2FD0h] [bp-ED8h] BYREF
  _BYTE v773[144]; // [sp+3060h] [bp-E48h] BYREF
  int v774; // [sp+30F0h] [bp-DB8h] BYREF
  _BYTE v775[144]; // [sp+30F8h] [bp-DB0h] BYREF
  _BYTE v776[144]; // [sp+3188h] [bp-D20h] BYREF
  _BYTE v777[144]; // [sp+3218h] [bp-C90h] BYREF
  int v778; // [sp+32A8h] [bp-C00h] BYREF
  int v779[36]; // [sp+32B0h] [bp-BF8h] BYREF
  _BYTE v780[144]; // [sp+3340h] [bp-B68h] BYREF
  int v781; // [sp+33D0h] [bp-AD8h] BYREF
  int v782[10]; // [sp+33D8h] [bp-AD0h] BYREF
  _BYTE v783[144]; // [sp+3468h] [bp-A40h] BYREF
  _BYTE v784[144]; // [sp+34F8h] [bp-9B0h] BYREF
  _BYTE v785[148]; // [sp+3588h] [bp-920h] BYREF
  unsigned int v786; // [sp+361Ch] [bp-88Ch] BYREF
  __int64 v787; // [sp+3620h] [bp-888h] BYREF
  __int64 v788; // [sp+3628h] [bp-880h]
  int v789; // [sp+36A4h] [bp-804h] BYREF
  int v790[3]; // [sp+36A8h] [bp-800h] BYREF
  int v791; // [sp+36B4h] [bp-7F4h]
  char v792[200]; // [sp+3738h] [bp-770h] BYREF
  char v793[256]; // [sp+3838h] [bp-670h] BYREF
  char v794[256]; // [sp+3938h] [bp-570h] BYREF
  char v795[256]; // [sp+3A38h] [bp-470h] BYREF
  char v796[200]; // [sp+3B38h] [bp-370h] BYREF
  __int64 v797; // [sp+3C38h] [bp-270h] BYREF
  int v798; // [sp+3C40h] [bp-268h]
  int v799; // [sp+3C44h] [bp-264h]
  char v800[364]; // [sp+3D3Ch] [bp-16Ch] BYREF

  v786 = a3;
  *((_DWORD *)this + 140) = a2;
  *((_DWORD *)this + 141) = a3;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v785, "notes");
  v4 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v4, (const rglString *)v785);
  *(_DWORD *)v4 = off_3D38B8;
  *(_BYTE *)(v4 + 876) = 0;
  *(_DWORD *)(v4 + 420) = -1222130260;
  *(_DWORD *)(v4 + 424) = -1222130260;
  v5 = *(_DWORD *)(v4 + 680);
  if ( v5 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 112))(v5, v4);
    v6 = *(void (***)(rglPopup *__hidden))v4;
  }
  else
  {
    *(_DWORD *)(v4 + 412) = -1222130260;
    v6 = off_3D38B8;
    *(_DWORD *)(v4 + 416) = -1222130260;
  }
  v6[29]((rglPopup *)v4);
  v7 = *(void (__fastcall **)(int, __int64 *))(*(_DWORD *)v4 + 120);
  v797 = 0x3F4001503F8000A8LL;
  v7(v4, &v797);
  rglWindow_manager::add_popup((int)rgl_window_manager, v4);
  *((_DWORD *)this + 110) = v4;
  rglString::~rglString((rglString *)v785);
  v8 = *((_DWORD *)this + 110);
  v9 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v8 + 144);
  rglString::rglString((rglString *)v784, "note_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v784);
  copy = rglMesh::create_copy(mesh);
  v9(v8, 0, copy);
  rglString::~rglString((rglString *)v784);
  v624 = this;
  v12 = operator new(0x2D0u);
  *(_DWORD *)v12 = off_3D36A8;
  *(_DWORD *)(v12 + 8) = 0;
  v13 = rgl_cur_msec[0];
  *(_QWORD *)(v12 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v12 + 24) = 0;
  *(_QWORD *)(v12 + 32) = v13;
  *(_DWORD *)(v12 + 40) = 0;
  *(_QWORD *)(v12 + 48) = v13;
  *(_DWORD *)(v12 + 56) = 0;
  *(_QWORD *)(v12 + 64) = v13;
  *(_DWORD *)(v12 + 72) = 0;
  *(_QWORD *)(v12 + 80) = v13;
  *(_DWORD *)(v12 + 88) = 0;
  *(_QWORD *)(v12 + 96) = v13;
  *(_DWORD *)(v12 + 104) = 0;
  *(_QWORD *)(v12 + 112) = v13;
  rglString::rglString((rglString *)(v12 + 232));
  *(_DWORD *)(v12 + 384) = 0;
  v14 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v12 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v12 + 396) = v14;
  rglString::rglString((rglString *)(v12 + 504));
  *(_BYTE *)(v12 + 400) = 1;
  v15 = rgl_cur_msec[*(_DWORD *)(v12 + 8)];
  v16 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v12 + 8)]) - !__CFADD__(v15, -100000);
  *(_DWORD *)(v12 + 16) = v15 - 100000;
  *(_DWORD *)(v12 + 20) = v16;
  *(_DWORD *)(v12 + 680) = 0;
  *(_QWORD *)(v12 + 412) = 0;
  *(_QWORD *)(v12 + 420) = 0;
  *(_WORD *)(v12 + 496) = 0;
  *(_QWORD *)(v12 + 476) = 0;
  *(_QWORD *)(v12 + 484) = 0;
  *(_QWORD *)(v12 + 460) = 0;
  *(_QWORD *)(v12 + 468) = 0;
  *(_QWORD *)(v12 + 444) = 0;
  *(_QWORD *)(v12 + 452) = 0;
  *(_WORD *)(v12 + 494) = 0;
  *(_WORD *)(v12 + 492) = 0;
  *(_WORD *)(v12 + 490) = 0;
  *(_BYTE *)(v12 + 488) = 1;
  *(_BYTE *)(v12 + 492) = 1;
  *(_DWORD *)(v12 + 500) = 0;
  *(_DWORD *)(v12 + 668) = 17;
  *(_DWORD *)(v12 + 652) = 0;
  *(_DWORD *)(v12 + 648) = 1000593162;
  *(_DWORD *)(v12 + 660) = 1019517862;
  *(_DWORD *)(v12 + 656) = 1019517862;
  *(_DWORD *)(v12 + 672) = -16777216;
  *(_DWORD *)(v12 + 676) = -16777216;
  *(_BYTE *)(v12 + 664) = 0;
  *(_DWORD *)(v12 + 684) = 0;
  *(_DWORD *)(v12 + 688) = 0;
  *(_DWORD *)(v12 + 692) = 0;
  *(_QWORD *)(v12 + 216) = 0;
  *(_QWORD *)(v12 + 224) = 0;
  *(_DWORD *)(v12 + 696) = 1;
  *(_DWORD *)(v12 + 700) = 0;
  *(_DWORD *)(v12 + 704) = 0;
  *(_DWORD *)(v12 + 708) = 1065353216;
  *(_BYTE *)(v12 + 498) = 0;
  *(_BYTE *)(v12 + 499) = 0;
  *(_QWORD *)(v12 + 428) = 0;
  *(_QWORD *)(v12 + 436) = 0;
  *(_DWORD *)(v12 + 120) = -1082130432;
  *(_DWORD *)(v12 + 124) = -1082130432;
  *(_DWORD *)(v12 + 128) = -1082130432;
  *(_DWORD *)(v12 + 132) = -1082130432;
  *(_DWORD *)(v12 + 136) = -1082130432;
  *(_DWORD *)(v12 + 140) = -1082130432;
  *(_BYTE *)(v12 + 208) = 0;
  *(_BYTE *)(v12 + 211) = 0;
  *(_BYTE *)(v12 + 210) = 0;
  *(_BYTE *)(v12 + 213) = 0;
  *(_BYTE *)(v12 + 212) = 0;
  *(_BYTE *)(v12 + 209) = 0;
  *(_DWORD *)(v12 + 408) = 1065353216;
  *(_DWORD *)(v12 + 404) = 1065353216;
  *(_DWORD *)(v12 + 376) = 0;
  *(_DWORD *)(v12 + 712) = 0;
  *((_DWORD *)this + 111) = v12;
  rglString::rglString((rglString *)v783, "note_i_picture");
  sub_271F74(v12, (rglString *)v783);
  rglString::~rglString((rglString *)v783);
  v17 = operator new(0x310u);
  *(_DWORD *)v17 = off_3D36A8;
  *(_DWORD *)(v17 + 8) = 0;
  v18 = rgl_cur_msec[0];
  *(_QWORD *)(v17 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v17 + 24) = 0;
  *(_QWORD *)(v17 + 32) = v18;
  *(_DWORD *)(v17 + 40) = 0;
  *(_QWORD *)(v17 + 48) = v18;
  *(_DWORD *)(v17 + 56) = 0;
  *(_QWORD *)(v17 + 64) = v18;
  *(_DWORD *)(v17 + 72) = 0;
  *(_QWORD *)(v17 + 80) = v18;
  *(_DWORD *)(v17 + 88) = 0;
  *(_QWORD *)(v17 + 96) = v18;
  *(_DWORD *)(v17 + 104) = 0;
  *(_QWORD *)(v17 + 112) = v18;
  rglString::rglString((rglString *)(v17 + 232));
  *(_DWORD *)(v17 + 384) = 0;
  v19 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v17 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v17 + 396) = v19;
  rglString::rglString((rglString *)(v17 + 504));
  *(_BYTE *)(v17 + 400) = 1;
  v20 = -1;
  v21 = rgl_cur_msec[*(_DWORD *)(v17 + 8)];
  v22 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v17 + 8)]);
  *(_DWORD *)(v17 + 16) = v21 - 100000;
  *(_DWORD *)(v17 + 20) = v22 - !__CFADD__(v21, -100000);
  *(_DWORD *)(v17 + 680) = 0;
  *(_QWORD *)(v17 + 412) = 0;
  *(_QWORD *)(v17 + 420) = 0;
  *(_QWORD *)(v17 + 476) = 0;
  *(_QWORD *)(v17 + 484) = 0;
  *(_QWORD *)(v17 + 460) = 0;
  *(_QWORD *)(v17 + 468) = 0;
  *(_QWORD *)(v17 + 444) = 0;
  *(_QWORD *)(v17 + 452) = 0;
  *(_WORD *)(v17 + 496) = 0;
  *(_WORD *)(v17 + 494) = 0;
  *(_WORD *)(v17 + 492) = 0;
  *(_WORD *)(v17 + 490) = 0;
  *(_BYTE *)(v17 + 488) = 1;
  *(_BYTE *)(v17 + 492) = 1;
  *(_DWORD *)(v17 + 500) = 0;
  *(_DWORD *)(v17 + 668) = 17;
  *(_DWORD *)(v17 + 652) = 0;
  *(_DWORD *)(v17 + 648) = 1000593162;
  *(_DWORD *)(v17 + 660) = 1019517862;
  *(_DWORD *)(v17 + 656) = 1019517862;
  *(_DWORD *)(v17 + 672) = -16777216;
  *(_DWORD *)(v17 + 676) = -16777216;
  *(_BYTE *)(v17 + 664) = 0;
  *(_DWORD *)(v17 + 684) = 0;
  *(_DWORD *)(v17 + 688) = 0;
  *(_DWORD *)(v17 + 692) = 0;
  *(_QWORD *)(v17 + 216) = 0;
  *(_QWORD *)(v17 + 224) = 0;
  *(_DWORD *)(v17 + 696) = 1;
  *(_DWORD *)(v17 + 700) = 0;
  *(_DWORD *)(v17 + 704) = 0;
  *(_DWORD *)(v17 + 708) = 1065353216;
  *(_BYTE *)(v17 + 498) = 0;
  *(_BYTE *)(v17 + 499) = 0;
  *(_QWORD *)(v17 + 428) = 0;
  *(_QWORD *)(v17 + 436) = 0;
  *(_DWORD *)(v17 + 120) = -1082130432;
  *(_DWORD *)(v17 + 124) = -1082130432;
  *(_DWORD *)(v17 + 128) = -1082130432;
  *(_DWORD *)(v17 + 132) = -1082130432;
  *(_DWORD *)(v17 + 136) = -1082130432;
  *(_DWORD *)(v17 + 140) = -1082130432;
  *(_BYTE *)(v17 + 208) = 0;
  *(_BYTE *)(v17 + 211) = 0;
  *(_BYTE *)(v17 + 210) = 0;
  *(_BYTE *)(v17 + 213) = 0;
  *(_BYTE *)(v17 + 212) = 0;
  *(_BYTE *)(v17 + 209) = 0;
  *(_DWORD *)(v17 + 408) = 1065353216;
  *(_DWORD *)(v17 + 404) = 1065353216;
  *(_DWORD *)(v17 + 376) = 0;
  *(_DWORD *)(v17 + 712) = 0;
  *(_DWORD *)v17 = off_3D4998;
  *(_QWORD *)(v17 + 760) = 0;
  *(_QWORD *)(v17 + 768) = 0;
  *(_QWORD *)(v17 + 748) = 0;
  *(_QWORD *)(v17 + 756) = 0;
  *(_QWORD *)(v17 + 732) = 0;
  *(_QWORD *)(v17 + 740) = 0;
  *(_QWORD *)(v17 + 716) = 0;
  *(_QWORD *)(v17 + 724) = 0;
  *(_DWORD *)(v17 + 776) = -1;
  *((_DWORD *)this + 113) = v17;
  rglString::rglString((rglString *)v782, "");
  rglWidget_base::set_text((rglWidget_base *)&v781, (const rglString *)v17, v782);
  rglString::~rglString((rglString *)v782);
  v23 = *((_DWORD *)this + 113);
  rglString::rglString((rglString *)v780, "note_t_keys");
  sub_271F74(v23, (rglString *)v780);
  rglString::~rglString((rglString *)v780);
  v24 = operator new(0x310u);
  *(_DWORD *)v24 = off_3D36A8;
  *(_DWORD *)(v24 + 8) = 0;
  v25 = rgl_cur_msec[0];
  *(_QWORD *)(v24 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v24 + 24) = 0;
  *(_QWORD *)(v24 + 32) = v25;
  *(_DWORD *)(v24 + 40) = 0;
  *(_QWORD *)(v24 + 48) = v25;
  *(_DWORD *)(v24 + 56) = 0;
  *(_QWORD *)(v24 + 64) = v25;
  *(_DWORD *)(v24 + 72) = 0;
  *(_QWORD *)(v24 + 80) = v25;
  *(_DWORD *)(v24 + 88) = 0;
  *(_QWORD *)(v24 + 96) = v25;
  *(_DWORD *)(v24 + 104) = 0;
  *(_QWORD *)(v24 + 112) = v25;
  rglString::rglString((rglString *)(v24 + 232));
  *(_DWORD *)(v24 + 384) = 0;
  v26 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v24 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v24 + 396) = v26;
  rglString::rglString((rglString *)(v24 + 504));
  *(_BYTE *)(v24 + 400) = 1;
  v27 = rgl_cur_msec[*(_DWORD *)(v24 + 8)];
  v28 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v24 + 8)]) - !__CFADD__(v27, -100000);
  *(_DWORD *)(v24 + 16) = v27 - 100000;
  *(_DWORD *)(v24 + 20) = v28;
  *(_DWORD *)(v24 + 680) = 0;
  *(_QWORD *)(v24 + 412) = 0;
  *(_QWORD *)(v24 + 420) = 0;
  *(_QWORD *)(v24 + 476) = 0;
  *(_QWORD *)(v24 + 484) = 0;
  *(_QWORD *)(v24 + 460) = 0;
  *(_QWORD *)(v24 + 468) = 0;
  *(_QWORD *)(v24 + 444) = 0;
  *(_QWORD *)(v24 + 452) = 0;
  *(_WORD *)(v24 + 496) = 0;
  *(_WORD *)(v24 + 494) = 0;
  *(_WORD *)(v24 + 492) = 0;
  *(_WORD *)(v24 + 490) = 0;
  *(_BYTE *)(v24 + 488) = 1;
  *(_BYTE *)(v24 + 492) = 1;
  *(_DWORD *)(v24 + 500) = 0;
  *(_DWORD *)(v24 + 668) = 17;
  *(_DWORD *)(v24 + 652) = 0;
  *(_DWORD *)(v24 + 648) = 1000593162;
  *(_DWORD *)(v24 + 660) = 1019517862;
  *(_DWORD *)(v24 + 656) = 1019517862;
  *(_DWORD *)(v24 + 672) = -16777216;
  *(_DWORD *)(v24 + 676) = -16777216;
  *(_BYTE *)(v24 + 664) = 0;
  *(_DWORD *)(v24 + 684) = 0;
  *(_DWORD *)(v24 + 688) = 0;
  *(_DWORD *)(v24 + 692) = 0;
  *(_QWORD *)(v24 + 216) = 0;
  *(_QWORD *)(v24 + 224) = 0;
  *(_DWORD *)(v24 + 696) = 1;
  *(_DWORD *)(v24 + 700) = 0;
  *(_DWORD *)(v24 + 704) = 0;
  *(_DWORD *)(v24 + 708) = 1065353216;
  *(_BYTE *)(v24 + 498) = 0;
  *(_BYTE *)(v24 + 499) = 0;
  *(_QWORD *)(v24 + 428) = 0;
  *(_QWORD *)(v24 + 436) = 0;
  *(_DWORD *)(v24 + 120) = -1082130432;
  *(_DWORD *)(v24 + 124) = -1082130432;
  *(_DWORD *)(v24 + 128) = -1082130432;
  *(_DWORD *)(v24 + 132) = -1082130432;
  *(_DWORD *)(v24 + 136) = -1082130432;
  *(_DWORD *)(v24 + 140) = -1082130432;
  *(_BYTE *)(v24 + 208) = 0;
  *(_BYTE *)(v24 + 211) = 0;
  *(_BYTE *)(v24 + 210) = 0;
  *(_BYTE *)(v24 + 213) = 0;
  *(_BYTE *)(v24 + 212) = 0;
  *(_BYTE *)(v24 + 209) = 0;
  *(_DWORD *)(v24 + 408) = 1065353216;
  *(_DWORD *)(v24 + 404) = 1065353216;
  *(_DWORD *)(v24 + 376) = 0;
  *(_DWORD *)(v24 + 712) = 0;
  *(_DWORD *)v24 = off_3D4998;
  *(_QWORD *)(v24 + 760) = 0;
  *(_QWORD *)(v24 + 768) = 0;
  *(_QWORD *)(v24 + 748) = 0;
  *(_QWORD *)(v24 + 756) = 0;
  *(_QWORD *)(v24 + 732) = 0;
  *(_QWORD *)(v24 + 740) = 0;
  *(_QWORD *)(v24 + 716) = 0;
  *(_QWORD *)(v24 + 724) = 0;
  *(_DWORD *)(v24 + 776) = -1;
  *((_DWORD *)this + 115) = v24;
  rglString::rglString((rglString *)v779, "");
  rglWidget_base::set_text((rglWidget_base *)&v778, (const rglString *)v24, v779);
  rglString::~rglString((rglString *)v779);
  v29 = *((_DWORD *)this + 115);
  rglString::rglString((rglString *)v777, "note_t_data");
  sub_271F74(v29, (rglString *)v777);
  rglString::~rglString((rglString *)v777);
  v30 = operator new(0x2D0u);
  *(_DWORD *)v30 = off_3D36A8;
  *(_DWORD *)(v30 + 8) = 0;
  v31 = rgl_cur_msec[0];
  *(_QWORD *)(v30 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v30 + 24) = 0;
  *(_QWORD *)(v30 + 32) = v31;
  *(_DWORD *)(v30 + 40) = 0;
  *(_QWORD *)(v30 + 48) = v31;
  *(_DWORD *)(v30 + 56) = 0;
  *(_QWORD *)(v30 + 64) = v31;
  *(_DWORD *)(v30 + 72) = 0;
  *(_QWORD *)(v30 + 80) = v31;
  *(_DWORD *)(v30 + 88) = 0;
  *(_QWORD *)(v30 + 96) = v31;
  *(_DWORD *)(v30 + 104) = 0;
  *(_QWORD *)(v30 + 112) = v31;
  rglString::rglString((rglString *)(v30 + 232));
  *(_DWORD *)(v30 + 384) = 0;
  v32 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v30 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v30 + 396) = v32;
  rglString::rglString((rglString *)(v30 + 504));
  *(_BYTE *)(v30 + 400) = 1;
  v33 = rgl_cur_msec[*(_DWORD *)(v30 + 8)];
  v34 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v30 + 8)]) - !__CFADD__(v33, -100000);
  *(_DWORD *)(v30 + 16) = v33 - 100000;
  *(_DWORD *)(v30 + 20) = v34;
  *(_DWORD *)(v30 + 680) = 0;
  *(_QWORD *)(v30 + 412) = 0;
  *(_QWORD *)(v30 + 420) = 0;
  *(_QWORD *)(v30 + 476) = 0;
  *(_QWORD *)(v30 + 484) = 0;
  *(_QWORD *)(v30 + 460) = 0;
  *(_QWORD *)(v30 + 468) = 0;
  *(_QWORD *)(v30 + 444) = 0;
  *(_QWORD *)(v30 + 452) = 0;
  *(_WORD *)(v30 + 496) = 0;
  *(_WORD *)(v30 + 494) = 0;
  *(_WORD *)(v30 + 492) = 0;
  *(_WORD *)(v30 + 490) = 0;
  *(_BYTE *)(v30 + 488) = 1;
  *(_BYTE *)(v30 + 492) = 1;
  *(_DWORD *)(v30 + 500) = 0;
  *(_DWORD *)(v30 + 668) = 17;
  *(_DWORD *)(v30 + 652) = 0;
  *(_DWORD *)(v30 + 648) = 1000593162;
  *(_DWORD *)(v30 + 660) = 1019517862;
  *(_DWORD *)(v30 + 656) = 1019517862;
  *(_DWORD *)(v30 + 672) = -16777216;
  *(_DWORD *)(v30 + 676) = -16777216;
  *(_BYTE *)(v30 + 664) = 0;
  *(_DWORD *)(v30 + 684) = 0;
  *(_DWORD *)(v30 + 688) = 0;
  *(_DWORD *)(v30 + 692) = 0;
  *(_QWORD *)(v30 + 216) = 0;
  *(_QWORD *)(v30 + 224) = 0;
  *(_DWORD *)(v30 + 696) = 1;
  *(_DWORD *)(v30 + 700) = 0;
  *(_DWORD *)(v30 + 704) = 0;
  *(_DWORD *)(v30 + 708) = 1065353216;
  *(_BYTE *)(v30 + 498) = 0;
  *(_BYTE *)(v30 + 499) = 0;
  *(_QWORD *)(v30 + 428) = 0;
  *(_QWORD *)(v30 + 436) = 0;
  *(_DWORD *)(v30 + 120) = -1082130432;
  *(_DWORD *)(v30 + 124) = -1082130432;
  *(_DWORD *)(v30 + 128) = -1082130432;
  *(_DWORD *)(v30 + 132) = -1082130432;
  *(_DWORD *)(v30 + 136) = -1082130432;
  *(_DWORD *)(v30 + 140) = -1082130432;
  *(_BYTE *)(v30 + 208) = 0;
  *(_BYTE *)(v30 + 211) = 0;
  *(_BYTE *)(v30 + 210) = 0;
  *(_BYTE *)(v30 + 213) = 0;
  *(_BYTE *)(v30 + 212) = 0;
  *(_BYTE *)(v30 + 209) = 0;
  *(_DWORD *)(v30 + 408) = 1065353216;
  *(_DWORD *)(v30 + 404) = 1065353216;
  *(_DWORD *)(v30 + 376) = 0;
  *(_DWORD *)(v30 + 712) = 0;
  *((_DWORD *)this + 112) = v30;
  rglString::rglString((rglString *)v776, "note_t_keys_title");
  sub_271F74(v30, (rglString *)v776);
  rglString::~rglString((rglString *)v776);
  v35 = *((_DWORD *)this + 112);
  v36 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v35 + 204);
  rglString::rglString((rglString *)v775, "");
  v36(&v774, v35, v775);
  rglString::~rglString((rglString *)v775);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v624 + 110) + 252))(
    *((_DWORD *)v624 + 110),
    *((_DWORD *)v624 + 112));
  v37 = operator new(0x2D0u);
  *(_DWORD *)v37 = off_3D36A8;
  *(_DWORD *)(v37 + 8) = 0;
  v38 = rgl_cur_msec[0];
  *(_QWORD *)(v37 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v37 + 24) = 0;
  *(_QWORD *)(v37 + 32) = v38;
  *(_DWORD *)(v37 + 40) = 0;
  *(_QWORD *)(v37 + 48) = v38;
  *(_DWORD *)(v37 + 56) = 0;
  *(_QWORD *)(v37 + 64) = v38;
  *(_DWORD *)(v37 + 72) = 0;
  *(_QWORD *)(v37 + 80) = v38;
  *(_DWORD *)(v37 + 88) = 0;
  *(_QWORD *)(v37 + 96) = v38;
  *(_DWORD *)(v37 + 104) = 0;
  *(_QWORD *)(v37 + 112) = v38;
  rglString::rglString((rglString *)(v37 + 232));
  *(_DWORD *)(v37 + 384) = 0;
  v39 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v37 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v37 + 396) = v39;
  rglString::rglString((rglString *)(v37 + 504));
  *(_BYTE *)(v37 + 400) = 1;
  v40 = &rgl_cur_msec[*(_DWORD *)(v37 + 8)];
  v41 = *((_DWORD *)v40 + 1);
  v42 = __CFADD__(*(_DWORD *)v40, -100000);
  *(_DWORD *)(v37 + 16) = *(_DWORD *)v40 - 100000;
  *(_DWORD *)(v37 + 20) = v41 - !v42;
  *(_DWORD *)(v37 + 680) = 0;
  *(_QWORD *)(v37 + 412) = 0;
  *(_QWORD *)(v37 + 420) = 0;
  *(_WORD *)(v37 + 496) = 0;
  *(_WORD *)(v37 + 494) = 0;
  *(_WORD *)(v37 + 492) = 0;
  *(_WORD *)(v37 + 490) = 0;
  *(_QWORD *)(v37 + 476) = 0;
  *(_QWORD *)(v37 + 484) = 0;
  *(_QWORD *)(v37 + 460) = 0;
  *(_QWORD *)(v37 + 468) = 0;
  *(_QWORD *)(v37 + 444) = 0;
  *(_QWORD *)(v37 + 452) = 0;
  *(_BYTE *)(v37 + 488) = 1;
  *(_BYTE *)(v37 + 492) = 1;
  *(_DWORD *)(v37 + 500) = 0;
  *(_DWORD *)(v37 + 668) = 17;
  *(_DWORD *)(v37 + 648) = 1000593162;
  *(_DWORD *)(v37 + 652) = 0;
  *(_DWORD *)(v37 + 660) = 1019517862;
  *(_DWORD *)(v37 + 656) = 1019517862;
  *(_DWORD *)(v37 + 672) = -16777216;
  *(_DWORD *)(v37 + 676) = -16777216;
  *(_BYTE *)(v37 + 664) = 0;
  *(_DWORD *)(v37 + 684) = 0;
  *(_DWORD *)(v37 + 688) = 0;
  *(_DWORD *)(v37 + 692) = 0;
  *(_QWORD *)(v37 + 216) = 0;
  *(_QWORD *)(v37 + 224) = 0;
  *(_DWORD *)(v37 + 696) = 1;
  *(_DWORD *)(v37 + 700) = 0;
  *(_DWORD *)(v37 + 704) = 0;
  *(_DWORD *)(v37 + 708) = 1065353216;
  *(_BYTE *)(v37 + 498) = 0;
  *(_BYTE *)(v37 + 499) = 0;
  *(_QWORD *)(v37 + 428) = 0;
  *(_QWORD *)(v37 + 436) = 0;
  *(_DWORD *)(v37 + 120) = -1082130432;
  *(_DWORD *)(v37 + 124) = -1082130432;
  *(_DWORD *)(v37 + 128) = -1082130432;
  *(_DWORD *)(v37 + 132) = -1082130432;
  *(_DWORD *)(v37 + 136) = -1082130432;
  *(_DWORD *)(v37 + 140) = -1082130432;
  *(_BYTE *)(v37 + 213) = 0;
  *(_BYTE *)(v37 + 212) = 0;
  *(_BYTE *)(v37 + 209) = 0;
  *(_BYTE *)(v37 + 208) = 0;
  *(_BYTE *)(v37 + 211) = 0;
  *(_BYTE *)(v37 + 210) = 0;
  *(_DWORD *)(v37 + 408) = 1065353216;
  *(_DWORD *)(v37 + 404) = 1065353216;
  *(_DWORD *)(v37 + 376) = 0;
  *(_DWORD *)(v37 + 712) = 0;
  *((_DWORD *)v624 + 114) = v37;
  rglString::rglString((rglString *)v773, "note_t_title");
  sub_271F74(v37, (rglString *)v773);
  rglString::~rglString((rglString *)v773);
  v43 = *((_DWORD *)v624 + 114);
  v44 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v43 + 204);
  rglString::rglString((rglString *)v772, "");
  v44(&v771, v43, v772);
  rglString::~rglString((rglString *)v772);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v624 + 110) + 252))(
    *((_DWORD *)v624 + 110),
    *((_DWORD *)v624 + 114));
  rglString::rglString((rglString *)v770, "note_button_sm_h");
  v45 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v20 >= (int)off_7B1498 )
    {
      v48 = 0.0;
      goto LABEL_11;
    }
    v46 = rglString::same_as(v45, (const rglString *)v770);
    v45 = (rglString *)((char *)v45 + 288);
  }
  while ( !v46 );
  if ( v20 < 0 )
  {
    v48 = 0.0;
  }
  else
  {
    v47 = rglString::char_p((rglString *)((char *)v45 - 144));
    v48 = strtod(v47, 0);
  }
LABEL_11:
  rglString::~rglString((rglString *)v770);
  v49 = (rglContainer_widget *)*((_DWORD *)v624 + 110);
  rglString::rglString((rglString *)v769, "ui_back");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v769);
  rglString::rglString((rglString *)&v797, "short_button");
  rglString::rglString((rglString *)v790, "short_button_down");
  new_button = create_new_button(
                 v49,
                 (const rglString *)text,
                 0.0,
                 0,
                 v48,
                 (const rglString *)&v797,
                 (const rglString *)v790,
                 3.0,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v790);
  rglString::~rglString((rglString *)&v797);
  *((_DWORD *)v624 + 127) = new_button;
  rglString::~rglString((rglString *)v769);
  v52 = *((_DWORD *)v624 + 127);
  rglString::rglString((rglString *)v768, "note_b_back");
  sub_271F74(v52, (rglString *)v768);
  rglString::~rglString((rglString *)v768);
  v53 = (rglContainer_widget *)*((_DWORD *)v624 + 110);
  rglString::rglString((rglString *)v767, "ui_forward");
  v54 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v767);
  rglString::rglString((rglString *)&v797, "short_button");
  rglString::rglString((rglString *)v790, "short_button_down");
  v55 = create_new_button(
          v53,
          (const rglString *)v54,
          0.0,
          0,
          v48,
          (const rglString *)&v797,
          (const rglString *)v790,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v790);
  rglString::~rglString((rglString *)&v797);
  *((_DWORD *)v624 + 128) = v55;
  v56 = v624;
  rglString::~rglString((rglString *)v767);
  v57 = *((_DWORD *)v624 + 128);
  rglString::rglString((rglString *)v766, "note_b_forward");
  sub_271F74(v57, (rglString *)v766);
  rglString::~rglString((rglString *)v766);
  v58 = (rglContainer_widget *)*((_DWORD *)v624 + 110);
  rglString::rglString((rglString *)v765, "ui_display_on_map");
  v59 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v765);
  rglString::rglString((rglString *)&v797, "longer_button");
  rglString::rglString((rglString *)v790, "longer_button_down");
  v60 = create_new_button(
          v58,
          (const rglString *)v59,
          0.0,
          0,
          v48,
          (const rglString *)&v797,
          (const rglString *)v790,
          9.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v790);
  rglString::~rglString((rglString *)&v797);
  *((_DWORD *)v624 + 129) = v60;
  rglString::~rglString((rglString *)v765);
  v61 = *((_DWORD *)v624 + 129);
  rglString::rglString((rglString *)v764, "note_b_map_follow");
  sub_271F74(v61, (rglString *)v764);
  rglString::~rglString((rglString *)v764);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v56 + 129) + 220))(*((_DWORD *)v56 + 129));
  v62 = *((_DWORD *)v624 + 130);
  v63 = *((_DWORD *)v624 + 131) - v62;
  if ( v63 >> 2 )
  {
    v64 = v62 + 4 * (v63 >> 2);
    *((_DWORD *)v624 + 136) = *(_DWORD *)(v64 - 8);
    *((_DWORD *)v624 + 137) = *(_DWORD *)(v64 - 4);
    v65 = *(void (**)(void))(**((_DWORD **)v624 + 127) + 232);
  }
  else
  {
    v65 = *(void (**)(void))(**((_DWORD **)v624 + 127) + 228);
  }
  v65();
  v66 = *((_DWORD *)v624 + 133);
  v67 = *((_DWORD *)v624 + 134) - v66;
  if ( v67 >> 2 )
  {
    v68 = v66 + 4 * (v67 >> 2);
    *((_DWORD *)v624 + 138) = *(_DWORD *)(v68 - 8);
    *((_DWORD *)v624 + 139) = *(_DWORD *)(v68 - 4);
    v69 = *(void (**)(void))(**((_DWORD **)v624 + 128) + 232);
  }
  else
  {
    v69 = *(void (**)(void))(**((_DWORD **)v624 + 128) + 228);
  }
  v69();
  rglString::rglString((rglString *)v763);
  v760 = 0;
  v761 = 0;
  v762 = 0;
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 111) + 220))(*((_DWORD *)v624 + 111));
  switch ( a2 )
  {
    case 0:
      v72 = *((_DWORD *)v624 + 115);
      v73 = *(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)v72 + 204);
      rglString::rglString((rglString *)v759, "ui_click_button_to_view_note");
      v74 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v759);
      v73(v758, v72, v74);
      v70 = *(float *)&v758[1];
      rglString::~rglString((rglString *)v759);
      v71 = 0.1;
      goto LABEL_546;
    case 1:
      v75 = (_DWORD *)cur_game;
      if ( *(int *)(cur_game + 82136) <= 0 )
      {
        rglString::rglString((rglString *)v790);
        goto LABEL_473;
      }
      v76 = 0;
      v77 = 0;
      v626 = (_BYTE *)(elf_hash_bucket + 1392);
      v620 = 0;
      do
      {
        if ( dword_45142C )
        {
          v78 = v626;
          v79 = 0;
          while ( 1 )
          {
            v80 = -1;
            qword_7B2078 = 0;
            v787 = v77;
            v788 = v79;
            LODWORD(v797) = 2;
            if ( v75[25744]
              && rglString::same_as((rglString *)(LODWORD(script_manager) + 9860), (const rglString *)(v75 + 25745)) )
            {
              v80 = v75[25781] | 0x200000;
            }
            v81 = 0;
            if ( dword_7BAC88 >= 0 )
              v81 = Statement_block::run_aux(
                      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC88 + 152),
                      0x200000,
                      0,
                      (int *)&v797,
                      &v787,
                      v80);
            v82 = v81 == 1 && qword_7B2078 ? dword_7B452C : *(_DWORD *)&v78[*(_DWORD *)(cur_game + 82132)];
            if ( v82 > 0 )
              break;
            if ( ++v79 > 15 )
              goto LABEL_59;
            v78 += 144;
            v75 = (_DWORD *)cur_game;
          }
        }
        else if ( !*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)v75) + 4040 * v77 + 3940) )
        {
          goto LABEL_59;
        }
        v620 |= v786 == v77;
        if ( v76 == v762 )
        {
          v83 = v760;
          v84 = 0;
          v85 = 1;
          v86 = 1;
          v87 = v76 - v760;
          if ( v87 >> 2 )
            v85 = v87 >> 2;
          v88 = v85 + (v87 >> 2);
          if ( !(v88 >> 30) )
            v86 = v88 >> 30;
          if ( (v88 < v87 >> 2) | v86 )
            v88 = 0x3FFFFFFF;
          if ( v88 )
          {
            if ( v88 >= 0x40000000 )
              goto LABEL_741;
            v84 = (char *)operator new(4 * v88);
          }
          v89 = &v84[4 * (v87 >> 2)];
          if ( v89 )
            *(_DWORD *)v89 = v77;
          if ( v87 >> 2 )
            memmove(v84, v83, v87);
          v76 = v89 + 4;
          if ( v83 )
            operator delete(v83);
          v760 = v84;
          v761 = v89 + 4;
          v762 = &v84[4 * v88];
        }
        else
        {
          v90 = 0;
          if ( v76 )
          {
            *(_DWORD *)v76 = v77;
            v90 = v761;
          }
          v76 = v90 + 4;
          v761 = v90 + 4;
        }
LABEL_59:
        ++v77;
        v75 = (_DWORD *)cur_game;
        v626 += 4040;
      }
      while ( v77 < *(_DWORD *)(cur_game + 82136) );
      rglString::rglString((rglString *)v790);
      if ( (v620 & 1) != 0 )
      {
        v91 = v786;
        v92 = *(_DWORD *)(cur_game + 82132) + 4040 * v786;
        v94 = *(_DWORD *)(v92 + 3936);
        v93 = (const int *)(v92 + 3936);
        if ( v94 >= 0 )
        {
          v95 = *((_DWORD *)v624 + 111);
          v627 = *(char **)(*(_DWORD *)v95 + 152);
          v96 = (rglMesh *)operator new(0x310u);
          rglMesh::rglMesh(v96);
          v97 = tableau_manager + 356 * *v93;
          v797 = *(_QWORD *)(v97 + 168);
          v798 = 0;
          v691 = *(_DWORD *)(v97 + 176);
          v692 = *(_DWORD *)(v97 + 180);
          v689 = 0;
          v693 = 0;
          v690 = 0;
          v789 = -1;
          v787 = 0x3F8000003F800000LL;
          rglMesh::add_rect((int)v96, (int)&v797, &v691, &v689, &v787, &v789);
          tableau_material = Tableau_manager::get_tableau_material(
                               (Tableau_manager *)&tableau_manager,
                               v93,
                               (const int *)&v786);
          rglMesh::set_material((int)v96, tableau_material);
          ((void (__fastcall *)(int, _DWORD, rglMesh *))v627)(v95, 0, v96);
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 111) + 224))(*((_DWORD *)v624 + 111));
          v91 = v786;
          v99 = (float *)(tableau_manager
                        + 356 * *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v786 + 3936));
          v100 = v99[43];
          v101 = v99[44] - v99[42];
          v102 = v99[45] - v100;
          if ( (_BYTE)word_3EA918 )
          {
            v103 = 1.3333;
            if ( (unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5 )
              goto LABEL_66;
          }
          v103 = (float)(v101 * (float)SLODWORD(flt_3E6C38))
               / (float)((float)(v101 / v102) * (float)(v102 * (float)SLODWORD(flt_3E6C3C)));
          if ( v103 > 1.0 )
          {
LABEL_66:
            v104 = *(_DWORD *)(*((_DWORD *)v624 + 111) + 448);
            if ( v104 )
            {
              v757[0] = 0.0;
              v757[1] = v100;
              v756[0] = v101 / (float)(v103 * 0.75);
              v756[1] = v102;
              rglMesh::rescale_mesh_2d(v104, v757, v756);
              v91 = v786;
            }
          }
        }
        rgl_snprintf(v800, 0x100u, "<trp=%d>", v91);
        rglString::operator=(v763, v800);
        v105 = 1644;
        for ( i = 0; i != 16; ++i )
        {
          v107 = -1;
          qword_7B2078 = 0;
          v108 = cur_game;
          v787 = (int)v786;
          v788 = i;
          LODWORD(v797) = 2;
          if ( *(_DWORD *)(cur_game + 102976)
            && rglString::same_as((rglString *)(LODWORD(script_manager) + 9860), (const rglString *)(cur_game + 102980)) )
          {
            v107 = *(_DWORD *)(v108 + 103124) | 0x200000;
          }
          v109 = 0;
          if ( dword_7BAC88 >= 0 )
            v109 = Statement_block::run_aux(
                     (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC88 + 152),
                     0x200000,
                     0,
                     (int *)&v797,
                     &v787,
                     v107);
          v110 = qword_7B2078 | HIDWORD(qword_7B2078);
          if ( qword_7B2078 )
            v110 = 1;
          v111 = v109 & v110;
          if ( (v109 & v110) != 0 )
          {
            if ( dword_7B452C >= 1 )
              goto LABEL_80;
          }
          else if ( *(int *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v786 + v105) > 0 )
          {
LABEL_80:
            if ( v791 >= 1 )
            {
              rglString::rglString((rglString *)v755, "\n\n");
              rglString::append((rglString *)v790, (const rglString *)v755);
              rglString::~rglString((rglString *)v755);
            }
            if ( v111 )
            {
              rglString::append((rglString *)v790, (const rglString *)dword_7B4520);
            }
            else
            {
              rglString::append(
                (rglString *)v790,
                (const rglString *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v786 + v105 - 12));
              v112 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v786 + 4 * i + 1568);
              if ( v112 >= 0 )
              {
                if ( v112 >= *(_DWORD *)(cur_game + 82820) )
                {
                  v115 = (rglString *)v752;
                  rglString::rglString((rglString *)v752, "ui_report_is_current");
                  v116 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v752);
                }
                else
                {
                  rglString::rglString((rglString *)v754, "ui_report_is_value_days_old");
                  v113 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v754);
                  v114 = rglString::char_p((rglString *)v113);
                  rgl_snprintf(
                    (char *)&v797,
                    0x100u,
                    v114,
                    *(_DWORD *)(cur_game + 82820)
                  - *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v786 + 4 * i + 1568));
                  rglString::~rglString((rglString *)v754);
                  v115 = (rglString *)v753;
                  rglString::rglString((rglString *)v753, (const char *)&v797);
                  v116 = v753;
                }
                rglString::append((rglString *)v790, (const rglString *)v116);
                rglString::~rglString(v115);
              }
            }
          }
          v105 += 144;
        }
      }
LABEL_473:
      if ( v791 < 1 )
      {
        v392 = *((_DWORD *)v624 + 115);
        v393 = *(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)v392 + 204);
        rglString::rglString((rglString *)v748, "ui_click_button_to_view_note");
        v394 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v748);
        v393(v747, v392, v394);
        v70 = *(float *)&v747[1];
        rglString::~rglString((rglString *)v748);
      }
      else
      {
        v346 = *((_DWORD *)v624 + 114);
        v347 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v346 + 204);
        name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v786));
        v347(&v751, v346, name);
        (*(void (__fastcall **)(char *, _DWORD, int *))(**((_DWORD **)v624 + 115) + 204))(
          v749,
          *((_DWORD *)v624 + 115),
          v790);
        v70 = v750;
        v349 = rglString::clear((rglString *)v790);
      }
      Notes_window::sort_vector(v349, &v760, 1);
      v395 = v760;
      if ( v761 != v760 )
      {
        v396 = (v761 - v760) >> 2;
        v397 = 0;
        do
        {
          v398 = v395[v397];
          v399 = v786;
          v400 = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * v398));
          v401 = rglString::char_p((rglString *)v400);
          if ( v398 == v399 )
            rgl_snprintf((char *)&v797, 0x100u, "%s\n", v401);
          else
            rgl_snprintf((char *)&v797, 0x100u, "<trp=%d>%s</>\n", v398, v401);
          rglString::rglString((rglString *)v746, (const char *)&v797);
          rglString::append((rglString *)v790, (const rglString *)v746);
          rglString::~rglString((rglString *)v746);
          ++v397;
        }
        while ( v397 < v396 );
      }
      if ( v791 >= 1 )
        rglString::delete_range((rglString *)v790, v791 - 1, 1);
      v56 = v624;
      (*(void (__fastcall **)(_DWORD *, _DWORD, int *))(**((_DWORD **)v624 + 113) + 204))(
        v745,
        *((_DWORD *)v624 + 113),
        v790);
      v71 = *(float *)&v745[1];
LABEL_545:
      rglString::~rglString((rglString *)v790);
LABEL_546:
      v625 = v56;
      rglString::rglString((rglString *)&v691);
      rglString::rglString((rglString *)&v689);
      (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v56 + 115) + 208))(*((_DWORD *)v56 + 115), &v689);
      if ( v763[3] >= 1 )
      {
        v416 = cur_game;
        if ( *(int *)(cur_game + 82232) >= 1 )
        {
          v417 = 0;
          v632 = (_BYTE *)(elf_hash_bucket + 684);
          do
          {
            v418 = *(_DWORD *)(v416 + 82228);
            v419 = v418 + 3288 * v417;
            v420 = *(_BYTE *)(v419 + 3244) == 0;
            if ( !*(_BYTE *)(v419 + 3244) )
              v420 = (*(_BYTE *)(v419 + 869) & 1) == 0;
            if ( !v420 )
            {
              v421 = v632;
              v422 = 0;
              while ( 1 )
              {
                rglString::rglString((rglString *)&v797, (const rglString *)&v421[v418]);
                v423 = -1;
                qword_7B2078 = 0;
                v424 = cur_game;
                v787 = v417;
                v788 = v422;
                v790[0] = 2;
                if ( *(_DWORD *)(cur_game + 102976)
                  && rglString::same_as(
                       (rglString *)(LODWORD(script_manager) + 10784),
                       (const rglString *)(cur_game + 102980)) )
                {
                  v423 = *(_DWORD *)(v424 + 103124) | 0x230000;
                }
                v425 = 0;
                if ( dword_7BAC94 >= 0 )
                  v425 = Statement_block::run_aux(
                           (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC94 + 152),
                           0x200000,
                           0,
                           v790,
                           &v787,
                           v423);
                if ( v425 == 1 && qword_7B2078 )
                  rglString::operator=((int *)&v797, dword_7B4520);
                if ( v799 >= 1 && rglString::search_string((rglString *)&v797, (const rglString *)v763, 0) >= 0 )
                  break;
                rglString::~rglString((rglString *)&v797);
                if ( ++v422 > 15 )
                  goto LABEL_570;
                v421 += 144;
                v418 = *(_DWORD *)(cur_game + 82228);
              }
              rglString::remove_capped_parts((rglString *)v688, *(_DWORD *)(cur_game + 82228) + 3288 * v417 + 576);
              v426 = rglString::char_p((rglString *)v688);
              rgl_snprintf(v792, 0x100u, "<qst=%d>%s</>", v417, v426);
              rglString::~rglString((rglString *)v688);
              rglString::rglString((rglString *)v687, v792);
              v427 = rglString::search_string((rglString *)&v689, (const rglString *)v687, 0);
              rglString::~rglString((rglString *)v687);
              if ( v427 < 0 )
              {
                if ( v694 >= 1 )
                {
                  rglString::rglString((rglString *)v686, ", ");
                  rglString::append((rglString *)&v691, (const rglString *)v686);
                  rglString::~rglString((rglString *)v686);
                }
                rglString::rglString((rglString *)v685, v792);
                rglString::append((rglString *)&v691, (const rglString *)v685);
                rglString::~rglString((rglString *)v685);
              }
              rglString::~rglString((rglString *)&v797);
            }
LABEL_570:
            ++v417;
            v416 = cur_game;
            v632 += 3288;
          }
          while ( v417 < *(_DWORD *)(cur_game + 82232) );
        }
      }
      if ( v694 >= 1 )
      {
        rglString::rglString((rglString *)&v797);
        (*(void (__fastcall **)(_DWORD, __int64 *))(**((_DWORD **)v625 + 115) + 208))(*((_DWORD *)v625 + 115), &v797);
        rglString::rglString((rglString *)v684, "ui_click_button_to_view_note");
        v428 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v684);
        v429 = rglString::same_as((rglString *)&v797, (const rglString *)v428);
        rglString::~rglString((rglString *)v684);
        if ( v429 )
        {
          v430 = *((_DWORD *)v625 + 115);
          v431 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v430 + 204);
          rglString::rglString((rglString *)v683, "ui_this_page_contains_no_information");
          v432 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v683);
          v431(v682, v430, v432);
          rglString::~rglString((rglString *)v683);
          (*(void (__fastcall **)(_DWORD, __int64 *))(**((_DWORD **)v625 + 115) + 208))(*((_DWORD *)v625 + 115), &v797);
        }
        rglString::rglString((rglString *)v681, "\n\n");
        rglString::append((rglString *)&v797, (const rglString *)v681);
        rglString::~rglString((rglString *)v681);
        rglString::rglString((rglString *)v680, "ui_other_pages_that_link_here");
        v433 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v680);
        rglString::append((rglString *)&v797, (const rglString *)v433);
        rglString::~rglString((rglString *)v680);
        rglString::append((rglString *)&v797, (const rglString *)&v691);
        (*(void (__fastcall **)(_DWORD *, _DWORD, __int64 *))(**((_DWORD **)v625 + 115) + 204))(
          v679,
          *((_DWORD *)v625 + 115),
          &v797);
        v70 = *(float *)&v679[1];
        rglString::~rglString((rglString *)&v797);
      }
      v434 = (rglContainer_widget *)operator new(0x370u);
      v435 = *((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v677, "_key_collection");
      rglString::operator+(v678, v435 + 716, (int)v677);
      rglContainer_widget::rglContainer_widget(v434, (const rglString *)v678);
      *(_DWORD *)v434 = off_3D4688;
      *((_DWORD *)v625 + 116) = v434;
      rglString::~rglString((rglString *)v678);
      rglString::~rglString((rglString *)v677);
      v436 = *((_DWORD *)v625 + 116);
      rglString::rglString((rglString *)v676, "note_bo_keys");
      sub_271F74(v436, (rglString *)v676);
      rglString::~rglString((rglString *)v676);
      v437 = (float *)*((_DWORD *)v625 + 116);
      v438 = v71 + 0.001;
      v439 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v437 + 120);
      v440 = v438 + v437[108];
      v675[0] = v437[107];
      v675[1] = v440;
      v439(v437, v675);
      if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
      {
        v441 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
        if ( v441 < 1.0 )
          v441 = 1.0;
        *(float *)(*((_DWORD *)v625 + 113) + 412) = (float)((float)(*(float *)(*((_DWORD *)v625 + 113) + 412) + -0.5)
                                                          / v441)
                                                  + 0.5;
        *(float *)(*((_DWORD *)v625 + 113) + 412) = *(float *)(*((_DWORD *)v625 + 113) + 412) / v441;
        rglWidget_base::set_position(*((_DWORD **)v625 + 113), (int *)(*((_DWORD *)v625 + 113) + 412));
      }
      v442 = v70 + 0.001;
      v443 = (rglContainer_widget *)operator new(0x370u);
      v444 = *((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v673, "_data_collection");
      rglString::operator+(v674, v444 + 716, (int)v673);
      rglContainer_widget::rglContainer_widget(v443, (const rglString *)v674);
      *(_DWORD *)v443 = off_3D4688;
      *((_DWORD *)v625 + 117) = v443;
      rglString::~rglString((rglString *)v674);
      rglString::~rglString((rglString *)v673);
      v445 = *((_DWORD *)v625 + 117);
      rglString::rglString((rglString *)v672, "note_bo_data");
      sub_271F74(v445, (rglString *)v672);
      rglString::~rglString((rglString *)v672);
      v446 = *((_DWORD *)v625 + 111);
      if ( (*(_BYTE *)(v446 + 444) & 1) == 0 )
      {
        for ( j = *(_DWORD *)(v446 + 448); !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
          ;
        v448 = *(_DWORD *)(j + 364);
        v449 = *(_DWORD *)(j + 368);
        if ( v449 == v448 )
        {
          v459 = -10000000.0;
          v457 = 10000000.0;
          v460 = -10000000.0;
          v458 = 10000000.0;
        }
        else
        {
          v450 = -10000000.0;
          v451 = 10000000.0;
          v452 = 10000000.0;
          v453 = -1431655765 * ((v449 - v448) >> 3);
          v454 = -10000000.0;
          v455 = (float *)(v448 + 4);
          v456 = 0;
          do
          {
            v457 = *v455;
            ++v456;
            v458 = *(v455 - 1);
            v455 += 6;
            v459 = v457;
            v460 = v458;
            if ( v450 > v457 )
              v459 = v450;
            v450 = v459;
            if ( v454 > v458 )
              v460 = v454;
            v454 = v460;
            if ( v451 < v457 )
              v457 = v451;
            v451 = v457;
            if ( v452 < v458 )
              v458 = v452;
            v452 = v458;
          }
          while ( v456 < v453 );
        }
        rglString::rglString((rglString *)v671, "note_image_border");
        v461 = v460 - v458;
        v462 = v459 - v457;
        v463 = -1;
        v464 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v463 >= (int)off_7B1498 )
          {
            v467 = 0.0;
            goto LABEL_605;
          }
          v465 = rglString::same_as(v464, (const rglString *)v671);
          v464 = (rglString *)((char *)v464 + 288);
        }
        while ( !v465 );
        if ( v463 < 0 )
        {
          v467 = 0.0;
        }
        else
        {
          v466 = rglString::char_p((rglString *)((char *)v464 - 144));
          v467 = strtod(v466, 0);
        }
LABEL_605:
        rglString::~rglString((rglString *)v671);
        v468 = (_DWORD *)*((_DWORD *)v625 + 111);
        v442 = v442 + (float)(v462 + v467);
        *(float *)v670 = (float)((float)(*(float *)(*((_DWORD *)v625 + 117) + 428) - v461) * 0.5) - v458;
        *(float *)&v670[1] = v442 - v459;
        rglWidget_base::set_position(v468, v670);
      }
      v469 = (float *)*((_DWORD *)v625 + 117);
      v470 = v442 + v469[108];
      v471 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v469 + 120);
      v669[0] = v469[107];
      v669[1] = v470;
      v471(v469, v669);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 116) + 252))(
        *((_DWORD *)v625 + 116),
        *((_DWORD *)v625 + 113));
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 117) + 252))(
        *((_DWORD *)v625 + 117),
        *((_DWORD *)v625 + 111));
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 117) + 252))(
        *((_DWORD *)v625 + 117),
        *((_DWORD *)v625 + 115));
      v472 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v668, "note_s_keys");
      scrollbar = create_scrollbar(v472, (const rglString *)v668);
      rglString::~rglString((rglString *)v668);
      v474 = (rglContainer_widget *)*((_DWORD *)v625 + 116);
      rglString::rglString((rglString *)v667, "note_sc_keys");
      *((_DWORD *)v625 + 118) = create_scrollable_widget(
                                  v474,
                                  (const rglString *)v667,
                                  (rglScrollbar_widget *)scrollbar);
      rglString::~rglString((rglString *)v667);
      v475 = *((_DWORD *)v625 + 118);
      v476 = 0.0;
      v477 = *(float *)(v475 + 416);
      v478 = *(float *)(v475 + 432) - v438;
      v479 = *(_DWORD *)(v475 + 412);
      *(_DWORD *)(v475 + 420) = v479;
      if ( v478 > 0.0 )
        v476 = v478;
      v480 = v477 + v476;
      *(float *)(v475 + 424) = v480;
      v481 = *(_DWORD *)(v475 + 680);
      if ( v481 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v481 + 112))(v481, v475);
      }
      else
      {
        *(_DWORD *)(v475 + 412) = v479;
        *(float *)(v475 + 416) = v480;
      }
      (*(void (__fastcall **)(int))(*(_DWORD *)v475 + 116))(v475);
      v482 = *((_DWORD *)v625 + 118);
      v483 = *(float *)(v482 + 432);
      v484 = *(void (**)(void))(*(_DWORD *)v482 + 120);
      v666[36] = *(_DWORD *)(v482 + 428);
      if ( v438 < v483 )
        v483 = v438;
      *(float *)&v666[37] = v483;
      v484();
      if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
      {
        v485 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
        if ( v485 < 1.0 )
          v485 = 1.0;
        *(float *)(*((_DWORD *)v625 + 118) + 412) = (float)((float)(*(float *)(*((_DWORD *)v625 + 118) + 412) + -0.5)
                                                          / v485)
                                                  + 0.5;
        v486 = (_DWORD *)*((_DWORD *)v625 + 118);
        v487 = v486[103];
        v488 = v486[104];
        v486[105] = v487;
        v486[106] = v488;
        v489 = v486[170];
        if ( v489 )
        {
          (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v489 + 112))(v489, v486);
        }
        else
        {
          v486[103] = v487;
          v486[104] = v488;
        }
        (*(void (__fastcall **)(_DWORD *))(*v486 + 116))(v486);
      }
      rglScrollable_widget::update_sliders(*((rglScrollable_widget **)v625 + 118));
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 110) + 252))(
        *((_DWORD *)v625 + 110),
        *((_DWORD *)v625 + 118));
      v490 = *((float *)v625 + 142);
      if ( v490 >= -0.0001 )
      {
        v491 = *(_DWORD *)(*((_DWORD *)v625 + 118) + 1852);
        v492 = v490 / (float)(*(float *)(v491 + 4 * *(_DWORD *)(v491 + 1584) + 428) - *(float *)(v491 + 1588));
        v493 = *(float *)(v491 + 704);
        v494 = *(float *)(v491 + 708);
        v495 = v493 + (float)((float)(v494 - v493) * v492);
        *(float *)(v491 + 700) = v495;
        if ( v495 >= v493 )
        {
          if ( v495 > v494 )
            *(float *)(v491 + 700) = v494;
        }
        else
        {
          *(float *)(v491 + 700) = v493;
        }
        *((_DWORD *)v625 + 142) = -1082130432;
      }
      v496 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v666, "note_s_data");
      v497 = create_scrollbar(v496, (const rglString *)v666);
      rglString::~rglString((rglString *)v666);
      v498 = (rglContainer_widget *)*((_DWORD *)v625 + 117);
      rglString::rglString((rglString *)v665, "note_sc_data");
      *((_DWORD *)v625 + 119) = create_scrollable_widget(v498, (const rglString *)v665, (rglScrollbar_widget *)v497);
      rglString::~rglString((rglString *)v665);
      v499 = *((_DWORD *)v625 + 119);
      v500 = 0.0;
      v501 = *(float *)(v499 + 416);
      v502 = *(float *)(v499 + 432) - v442;
      v503 = *(_DWORD *)(v499 + 412);
      *(_DWORD *)(v499 + 420) = v503;
      if ( v502 > 0.0 )
        v500 = v502;
      v504 = v501 + v500;
      *(float *)(v499 + 424) = v504;
      v505 = *(_DWORD *)(v499 + 680);
      if ( v505 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v505 + 112))(v505, v499);
      }
      else
      {
        *(_DWORD *)(v499 + 412) = v503;
        *(float *)(v499 + 416) = v504;
      }
      (*(void (__fastcall **)(int))(*(_DWORD *)v499 + 116))(v499);
      v506 = *((_DWORD *)v625 + 119);
      v507 = *(float *)(v506 + 432);
      v508 = *(void (**)(void))(*(_DWORD *)v506 + 120);
      v663 = *(_DWORD *)(v506 + 428);
      if ( v442 < v507 )
        v507 = v442;
      v664 = v507;
      v508();
      rglScrollable_widget::update_sliders(*((rglScrollable_widget **)v625 + 119));
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 110) + 252))(
        *((_DWORD *)v625 + 110),
        *((_DWORD *)v625 + 119));
      rglString::rglString((rglString *)v662, "note_button_x");
      v509 = -1;
      v510 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v509 >= (int)off_7B1498 )
        {
          v513 = 0.0;
          goto LABEL_642;
        }
        v511 = rglString::same_as(v510, (const rglString *)v662);
        v510 = (rglString *)((char *)v510 + 288);
      }
      while ( !v511 );
      if ( v509 < 0 )
      {
        v513 = 0.0;
      }
      else
      {
        v512 = rglString::char_p((rglString *)((char *)v510 - 144));
        v513 = strtod(v512, 0);
      }
LABEL_642:
      rglString::~rglString((rglString *)v662);
      rglString::rglString((rglString *)v661, "note_button_y");
      v514 = -1;
      v515 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v514 >= (int)off_7B1498 )
        {
          v518 = 0.0;
          goto LABEL_649;
        }
        v516 = rglString::same_as(v515, (const rglString *)v661);
        v515 = (rglString *)((char *)v515 + 288);
      }
      while ( !v516 );
      if ( v514 < 0 )
      {
        v518 = 0.0;
      }
      else
      {
        v517 = rglString::char_p((rglString *)((char *)v515 - 144));
        v518 = strtod(v517, 0);
      }
LABEL_649:
      rglString::~rglString((rglString *)v661);
      rglString::rglString((rglString *)v660, "note_button_h");
      v519 = -1;
      v520 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v519 >= (int)off_7B1498 )
        {
          v523 = 0.0;
          goto LABEL_656;
        }
        v521 = rglString::same_as(v520, (const rglString *)v660);
        v520 = (rglString *)((char *)v520 + 288);
      }
      while ( !v521 );
      if ( v519 < 0 )
      {
        v523 = 0.0;
      }
      else
      {
        v522 = rglString::char_p((rglString *)((char *)v520 - 144));
        v523 = strtod(v522, 0);
      }
LABEL_656:
      rglString::~rglString((rglString *)v660);
      rglString::rglString((rglString *)v659, "note_button_x_a");
      v524 = -1;
      v525 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v524 >= (int)off_7B1498 )
        {
          v528 = 0.0;
          goto LABEL_663;
        }
        v526 = rglString::same_as(v525, (const rglString *)v659);
        v525 = (rglString *)((char *)v525 + 288);
      }
      while ( !v526 );
      if ( v524 < 0 )
      {
        v528 = 0.0;
      }
      else
      {
        v527 = rglString::char_p((rglString *)((char *)v525 - 144));
        v528 = strtod(v527, 0);
      }
LABEL_663:
      rglString::~rglString((rglString *)v659);
      v529 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v658, "ui_game_log");
      v530 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v658);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v531 = create_new_button(
               v529,
               (const rglString *)v530,
               v513,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 120) = v531;
      rglString::~rglString((rglString *)v658);
      *(_DWORD *)(*((_DWORD *)v625 + 120) + 724) = 1;
      v532 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v657, "ui_recent_messages");
      v533 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v657);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v534 = v513 + v528;
      v535 = create_new_button(
               v532,
               (const rglString *)v533,
               v534,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 121) = v535;
      rglString::~rglString((rglString *)v657);
      *(_DWORD *)(*((_DWORD *)v625 + 121) + 724) = 1;
      v617 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v656, "ui_quests");
      v536 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v656);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v537 = v528 + v534;
      v538 = create_new_button(
               v617,
               (const rglString *)v536,
               v537,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 123) = v538;
      rglString::~rglString((rglString *)v656);
      *(_DWORD *)(*((_DWORD *)v625 + 123) + 724) = 1;
      v539 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v655, "ui_info_pages");
      v540 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v655);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v541 = v528 + v537;
      v542 = create_new_button(
               v539,
               (const rglString *)v540,
               v541,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 124) = v542;
      rglString::~rglString((rglString *)v655);
      *(_DWORD *)(*((_DWORD *)v625 + 124) + 724) = 1;
      v618 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v654, "ui_troops2");
      v543 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v654);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v544 = v528 + v541;
      v545 = create_new_button(
               v618,
               (const rglString *)v543,
               v544,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 122) = v545;
      rglString::~rglString((rglString *)v654);
      *(_DWORD *)(*((_DWORD *)v625 + 122) + 724) = 1;
      v546 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v653, "ui_locations");
      v547 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v653);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v548 = v528 + v544;
      v549 = create_new_button(
               v546,
               (const rglString *)v547,
               v548,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 126) = v549;
      rglString::~rglString((rglString *)v653);
      *(_DWORD *)(*((_DWORD *)v625 + 126) + 724) = 1;
      v550 = (rglContainer_widget *)*((_DWORD *)v625 + 110);
      rglString::rglString((rglString *)v652, "ui_factions");
      v551 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v652);
      rglString::rglString((rglString *)&v797, "short_button");
      rglString::rglString((rglString *)v790, "short_button_down");
      v552 = create_new_button(
               v550,
               (const rglString *)v551,
               v528 + v548,
               SLODWORD(v518),
               v523,
               (const rglString *)&v797,
               (const rglString *)v790,
               3.0,
               0.072,
               0.085);
      rglString::~rglString((rglString *)v790);
      rglString::~rglString((rglString *)&v797);
      *((_DWORD *)v625 + 125) = v552;
      rglString::~rglString((rglString *)v652);
      *(_DWORD *)(*((_DWORD *)v625 + 125) + 724) = 1;
      switch ( a2 )
      {
        case 1:
          sb = (char *)*((_DWORD *)v625 + 122);
          (*(void (__fastcall **)(char *, int))(*(_DWORD *)sb + 68))(sb, 1);
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v625 + 122) + 228))(*((_DWORD *)v625 + 122));
          v553 = *((_DWORD *)v625 + 112);
          v554 = (rglString *)v651;
          v555 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v553 + 204);
          rglString::rglString((rglString *)v651, "ui_troops2");
          v556 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v651);
          v557 = &v650;
          goto LABEL_671;
        case 2:
          sb = (char *)*((_DWORD *)v625 + 125);
          (*(void (__fastcall **)(char *, int))(*(_DWORD *)sb + 68))(sb, 1);
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v625 + 125) + 228))(*((_DWORD *)v625 + 125));
          v553 = *((_DWORD *)v625 + 112);
          v554 = (rglString *)v649;
          v555 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v553 + 204);
          rglString::rglString((rglString *)v649, "ui_factions");
          v556 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v649);
          v557 = &v648;
          goto LABEL_671;
        case 3:
          sb = (char *)*((_DWORD *)v625 + 126);
          (*(void (__fastcall **)(char *, int))(*(_DWORD *)sb + 68))(sb, 1);
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v625 + 126) + 228))(*((_DWORD *)v625 + 126));
          v553 = *((_DWORD *)v625 + 112);
          v554 = (rglString *)v647;
          v555 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v553 + 204);
          rglString::rglString((rglString *)v647, "ui_locations");
          v556 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v647);
          v557 = &v646;
          goto LABEL_671;
        case 4:
          sb = (char *)*((_DWORD *)v625 + 123);
          (*(void (__fastcall **)(char *, int))(*(_DWORD *)sb + 68))(sb, 1);
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v625 + 123) + 228))(*((_DWORD *)v625 + 123));
          v553 = *((_DWORD *)v625 + 112);
          v554 = (rglString *)v645;
          v555 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v553 + 204);
          rglString::rglString((rglString *)v645, "ui_quests");
          v556 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v645);
          v557 = &v644;
          goto LABEL_671;
        case 5:
          sb = (char *)*((_DWORD *)v625 + 124);
          (*(void (__fastcall **)(char *, int))(*(_DWORD *)sb + 68))(sb, 1);
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v625 + 124) + 228))(*((_DWORD *)v625 + 124));
          v553 = *((_DWORD *)v625 + 112);
          v554 = (rglString *)v643;
          v555 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v553 + 204);
          rglString::rglString((rglString *)v643, "ui_info_pages");
          v556 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v643);
          v557 = &v642;
LABEL_671:
          v555(v557, v553, v556);
          rglString::~rglString(v554);
          break;
        default:
          sb = (char *)*((_DWORD *)v625 + 123);
          break;
      }
      v558 = operator new(0x2D0u);
      *(_DWORD *)v558 = off_3D36A8;
      *(_DWORD *)(v558 + 8) = 0;
      v559 = rgl_cur_msec[0];
      *(_QWORD *)(v558 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v558 + 24) = 0;
      *(_QWORD *)(v558 + 32) = v559;
      *(_DWORD *)(v558 + 40) = 0;
      *(_QWORD *)(v558 + 48) = v559;
      *(_DWORD *)(v558 + 56) = 0;
      *(_QWORD *)(v558 + 64) = v559;
      *(_DWORD *)(v558 + 72) = 0;
      *(_QWORD *)(v558 + 80) = v559;
      *(_DWORD *)(v558 + 88) = 0;
      *(_QWORD *)(v558 + 96) = v559;
      *(_DWORD *)(v558 + 104) = 0;
      *(_QWORD *)(v558 + 112) = v559;
      rglString::rglString((rglString *)(v558 + 232));
      *(_DWORD *)(v558 + 384) = 0;
      v560 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v558 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v558 + 396) = v560;
      rglString::rglString((rglString *)(v558 + 504));
      *(_BYTE *)(v558 + 400) = 1;
      v561 = rgl_cur_msec[*(_DWORD *)(v558 + 8)];
      v562 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v558 + 8)]) - !__CFADD__(v561, -100000);
      *(_DWORD *)(v558 + 16) = v561 - 100000;
      *(_DWORD *)(v558 + 20) = v562;
      *(_DWORD *)(v558 + 680) = 0;
      *(_QWORD *)(v558 + 412) = 0;
      *(_QWORD *)(v558 + 420) = 0;
      *(_WORD *)(v558 + 496) = 0;
      *(_WORD *)(v558 + 494) = 0;
      *(_QWORD *)(v558 + 476) = 0;
      *(_QWORD *)(v558 + 484) = 0;
      *(_QWORD *)(v558 + 460) = 0;
      *(_QWORD *)(v558 + 468) = 0;
      *(_QWORD *)(v558 + 444) = 0;
      *(_QWORD *)(v558 + 452) = 0;
      *(_WORD *)(v558 + 492) = 0;
      *(_WORD *)(v558 + 490) = 0;
      *(_BYTE *)(v558 + 488) = 1;
      *(_BYTE *)(v558 + 492) = 1;
      *(_DWORD *)(v558 + 500) = 0;
      *(_DWORD *)(v558 + 668) = 17;
      *(_DWORD *)(v558 + 652) = 0;
      *(_DWORD *)(v558 + 648) = 1000593162;
      *(_DWORD *)(v558 + 660) = 1019517862;
      *(_DWORD *)(v558 + 656) = 1019517862;
      *(_DWORD *)(v558 + 672) = -16777216;
      *(_DWORD *)(v558 + 676) = -16777216;
      *(_BYTE *)(v558 + 664) = 0;
      *(_DWORD *)(v558 + 684) = 0;
      *(_DWORD *)(v558 + 688) = 0;
      *(_DWORD *)(v558 + 692) = 0;
      *(_QWORD *)(v558 + 216) = 0;
      *(_QWORD *)(v558 + 224) = 0;
      *(_DWORD *)(v558 + 696) = 1;
      *(_DWORD *)(v558 + 700) = 0;
      *(_DWORD *)(v558 + 704) = 0;
      *(_DWORD *)(v558 + 708) = 1065353216;
      *(_BYTE *)(v558 + 498) = 0;
      *(_BYTE *)(v558 + 499) = 0;
      *(_QWORD *)(v558 + 428) = 0;
      *(_QWORD *)(v558 + 436) = 0;
      *(_DWORD *)(v558 + 120) = -1082130432;
      *(_DWORD *)(v558 + 124) = -1082130432;
      *(_DWORD *)(v558 + 128) = -1082130432;
      *(_DWORD *)(v558 + 132) = -1082130432;
      *(_DWORD *)(v558 + 136) = -1082130432;
      *(_DWORD *)(v558 + 140) = -1082130432;
      *(_BYTE *)(v558 + 208) = 0;
      *(_BYTE *)(v558 + 211) = 0;
      *(_BYTE *)(v558 + 210) = 0;
      *(_BYTE *)(v558 + 213) = 0;
      *(_BYTE *)(v558 + 212) = 0;
      *(_BYTE *)(v558 + 209) = 0;
      *(_DWORD *)(v558 + 408) = 1065353216;
      *(_DWORD *)(v558 + 404) = 1065353216;
      *(_DWORD *)(v558 + 376) = 0;
      *(_DWORD *)(v558 + 712) = 0;
      *((_DWORD *)v625 + 143) = v558;
      v641 = 0x3C6D91683CBC6A7FLL;
      rglWidget_base::set_position((_DWORD *)v558, (int *)&v641);
      v563 = *((_DWORD *)v625 + 143);
      v564 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v563 + 120);
      v640[0] = 1024416809;
      v640[1] = 1024416809;
      v564(v563, v640);
      v565 = *((_DWORD *)v625 + 143);
      v566 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v565 + 144);
      rglString::rglString((rglString *)v639, "g_buttons_lb");
      v567 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v639);
      v568 = rglMesh::create_copy(v567);
      v566(v565, 0, v568);
      rglString::~rglString((rglString *)v639);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 110) + 252))(
        *((_DWORD *)v625 + 110),
        *((_DWORD *)v625 + 143));
      v569 = operator new(0x2D0u);
      *(_DWORD *)v569 = off_3D36A8;
      *(_DWORD *)(v569 + 8) = 0;
      v570 = rgl_cur_msec[0];
      *(_QWORD *)(v569 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v569 + 24) = 0;
      *(_QWORD *)(v569 + 32) = v570;
      *(_DWORD *)(v569 + 40) = 0;
      *(_QWORD *)(v569 + 48) = v570;
      *(_DWORD *)(v569 + 56) = 0;
      *(_QWORD *)(v569 + 64) = v570;
      *(_DWORD *)(v569 + 72) = 0;
      *(_QWORD *)(v569 + 80) = v570;
      *(_DWORD *)(v569 + 88) = 0;
      *(_QWORD *)(v569 + 96) = v570;
      *(_DWORD *)(v569 + 104) = 0;
      *(_QWORD *)(v569 + 112) = v570;
      rglString::rglString((rglString *)(v569 + 232));
      *(_DWORD *)(v569 + 384) = 0;
      v571 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v569 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v569 + 396) = v571;
      rglString::rglString((rglString *)(v569 + 504));
      *(_BYTE *)(v569 + 400) = 1;
      v572 = &rgl_cur_msec[*(_DWORD *)(v569 + 8)];
      v573 = *((_DWORD *)v572 + 1);
      v42 = __CFADD__(*(_DWORD *)v572, -100000);
      *(_DWORD *)(v569 + 16) = *(_DWORD *)v572 - 100000;
      *(_DWORD *)(v569 + 20) = v573 - !v42;
      *(_DWORD *)(v569 + 680) = 0;
      *(_QWORD *)(v569 + 412) = 0;
      *(_QWORD *)(v569 + 420) = 0;
      *(_WORD *)(v569 + 496) = 0;
      *(_WORD *)(v569 + 494) = 0;
      *(_WORD *)(v569 + 492) = 0;
      *(_WORD *)(v569 + 490) = 0;
      *(_QWORD *)(v569 + 476) = 0;
      *(_QWORD *)(v569 + 484) = 0;
      *(_QWORD *)(v569 + 460) = 0;
      *(_QWORD *)(v569 + 468) = 0;
      *(_QWORD *)(v569 + 444) = 0;
      *(_QWORD *)(v569 + 452) = 0;
      *(_BYTE *)(v569 + 488) = 1;
      *(_BYTE *)(v569 + 492) = 1;
      *(_DWORD *)(v569 + 500) = 0;
      *(_DWORD *)(v569 + 668) = 17;
      *(_DWORD *)(v569 + 648) = 1000593162;
      *(_DWORD *)(v569 + 652) = 0;
      *(_DWORD *)(v569 + 660) = 1019517862;
      *(_DWORD *)(v569 + 656) = 1019517862;
      *(_DWORD *)(v569 + 672) = -16777216;
      *(_DWORD *)(v569 + 676) = -16777216;
      *(_BYTE *)(v569 + 664) = 0;
      *(_DWORD *)(v569 + 684) = 0;
      *(_DWORD *)(v569 + 688) = 0;
      *(_DWORD *)(v569 + 692) = 0;
      *(_QWORD *)(v569 + 216) = 0;
      *(_QWORD *)(v569 + 224) = 0;
      *(_DWORD *)(v569 + 696) = 1;
      *(_DWORD *)(v569 + 700) = 0;
      *(_DWORD *)(v569 + 704) = 0;
      *(_DWORD *)(v569 + 708) = 1065353216;
      *(_BYTE *)(v569 + 498) = 0;
      *(_BYTE *)(v569 + 499) = 0;
      *(_QWORD *)(v569 + 428) = 0;
      *(_QWORD *)(v569 + 436) = 0;
      *(_DWORD *)(v569 + 120) = -1082130432;
      *(_DWORD *)(v569 + 124) = -1082130432;
      *(_DWORD *)(v569 + 128) = -1082130432;
      *(_DWORD *)(v569 + 132) = -1082130432;
      *(_DWORD *)(v569 + 136) = -1082130432;
      *(_DWORD *)(v569 + 140) = -1082130432;
      *(_BYTE *)(v569 + 213) = 0;
      *(_BYTE *)(v569 + 212) = 0;
      *(_BYTE *)(v569 + 209) = 0;
      *(_BYTE *)(v569 + 208) = 0;
      *(_BYTE *)(v569 + 211) = 0;
      *(_BYTE *)(v569 + 210) = 0;
      *(_DWORD *)(v569 + 408) = 1065353216;
      *(_DWORD *)(v569 + 404) = 1065353216;
      *(_DWORD *)(v569 + 376) = 0;
      *(_DWORD *)(v569 + 712) = 0;
      *((_DWORD *)v625 + 144) = v569;
      v638 = 0x3C6D91683F6E978DLL;
      rglWidget_base::set_position((_DWORD *)v569, (int *)&v638);
      v574 = *((_DWORD *)v625 + 144);
      v575 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v574 + 120);
      v637[0] = 1024416809;
      v637[1] = 1024416809;
      v575(v574, v637);
      v576 = *((_DWORD *)v625 + 144);
      v577 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v576 + 144);
      rglString::rglString((rglString *)v636, "g_buttons_rb");
      v578 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v636);
      v579 = rglMesh::create_copy(v578);
      v577(v576, 0, v579);
      rglString::~rglString((rglString *)v636);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v625 + 110) + 252))(
        *((_DWORD *)v625 + 110),
        *((_DWORD *)v625 + 144));
      v580 = *((_DWORD *)v625 + 120);
      v581 = *((_DWORD *)v625 + 121);
      v582 = (_DWORD *)((char *)v625 + 328);
      v790[0] = v580;
      v583 = (_DWORD *)*((_DWORD *)v625 + 83);
      v584 = (_DWORD *)((char *)v625 + 328);
      if ( v583 )
      {
        v584 = (_DWORD *)((char *)v625 + 328);
        do
        {
          while ( v583[4] < v580 )
          {
            v583 = (_DWORD *)v583[3];
            if ( !v583 )
              goto LABEL_678;
          }
          v584 = v583;
          v583 = (_DWORD *)v583[2];
        }
        while ( v583 );
      }
LABEL_678:
      if ( v584 == v582 || v584[4] > v580 )
      {
        LODWORD(v797) = v790;
        v584 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v584,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v584[5] = 0;
      v584[6] = v581;
      v584[7] = 0;
      v584[8] = 0;
      v585 = *((_DWORD *)v625 + 121);
      v586 = *((_DWORD *)v625 + 120);
      v587 = *((_DWORD *)v625 + 123);
      v790[0] = v585;
      v588 = (_DWORD *)((char *)v625 + 328);
      for ( k = (_DWORD *)*((_DWORD *)v625 + 83); k; k = (_DWORD *)k[3] )
      {
        while ( k[4] >= v585 )
        {
          v588 = k;
          k = (_DWORD *)k[2];
          if ( !k )
            goto LABEL_686;
        }
      }
LABEL_686:
      if ( v588 == v582 || v588[4] > v585 )
      {
        LODWORD(v797) = v790;
        v588 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v588,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v588[5] = v586;
      v588[6] = v587;
      v588[7] = 0;
      v588[8] = 0;
      v590 = *((_DWORD *)v625 + 123);
      v591 = *((_DWORD *)v625 + 121);
      v592 = *((_DWORD *)v625 + 124);
      v790[0] = v590;
      v593 = (_DWORD *)((char *)v625 + 328);
      for ( m = (_DWORD *)*((_DWORD *)v625 + 83); m; m = (_DWORD *)m[3] )
      {
        while ( m[4] >= v590 )
        {
          v593 = m;
          m = (_DWORD *)m[2];
          if ( !m )
            goto LABEL_694;
        }
      }
LABEL_694:
      if ( v593 == v582 || v593[4] > v590 )
      {
        LODWORD(v797) = v790;
        v593 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v593,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v593[5] = v591;
      v593[6] = v592;
      v593[7] = 0;
      v593[8] = 0;
      v595 = *((_DWORD *)v625 + 124);
      v596 = *((_DWORD *)v625 + 122);
      v597 = *((_DWORD *)v625 + 123);
      v790[0] = v595;
      v598 = (_DWORD *)((char *)v625 + 328);
      for ( n = (_DWORD *)*((_DWORD *)v625 + 83); n; n = (_DWORD *)n[3] )
      {
        while ( n[4] >= v595 )
        {
          v598 = n;
          n = (_DWORD *)n[2];
          if ( !n )
            goto LABEL_702;
        }
      }
LABEL_702:
      if ( v598 == v582 || v598[4] > v595 )
      {
        LODWORD(v797) = v790;
        v598 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v598,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v598[5] = v597;
      v598[6] = v596;
      v598[7] = 0;
      v598[8] = 0;
      v600 = *((_DWORD *)v625 + 122);
      v601 = *((_DWORD *)v625 + 124);
      v602 = *((_DWORD *)v625 + 126);
      v790[0] = v600;
      v603 = (_DWORD *)((char *)v625 + 328);
      for ( ii = (_DWORD *)*((_DWORD *)v625 + 83); ii; ii = (_DWORD *)ii[3] )
      {
        while ( ii[4] >= v600 )
        {
          v603 = ii;
          ii = (_DWORD *)ii[2];
          if ( !ii )
            goto LABEL_710;
        }
      }
LABEL_710:
      if ( v603 == v582 || v603[4] > v600 )
      {
        LODWORD(v797) = v790;
        v603 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v603,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v603[5] = v601;
      v603[6] = v602;
      v603[7] = 0;
      v603[8] = 0;
      v605 = *((_DWORD *)v625 + 126);
      v606 = *((_DWORD *)v625 + 122);
      v607 = *((_DWORD *)v625 + 125);
      v790[0] = v605;
      v608 = (_DWORD *)((char *)v625 + 328);
      for ( jj = (_DWORD *)*((_DWORD *)v625 + 83); jj; jj = (_DWORD *)jj[3] )
      {
        while ( jj[4] >= v605 )
        {
          v608 = jj;
          jj = (_DWORD *)jj[2];
          if ( !jj )
            goto LABEL_718;
        }
      }
LABEL_718:
      if ( v608 == v582 || v608[4] > v605 )
      {
        LODWORD(v797) = v790;
        v608 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v608,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v608[5] = v606;
      v608[6] = v607;
      v608[7] = 0;
      v608[8] = 0;
      v610 = *((_DWORD *)v625 + 125);
      v611 = *((_DWORD *)v625 + 126);
      v790[0] = v610;
      v612 = (_DWORD *)((char *)v625 + 328);
      for ( kk = (_DWORD *)*((_DWORD *)v625 + 83); kk; kk = (_DWORD *)kk[3] )
      {
        while ( kk[4] >= v610 )
        {
          v612 = kk;
          kk = (_DWORD *)kk[2];
          if ( !kk )
            goto LABEL_726;
        }
      }
LABEL_726:
      if ( v612 == v582 || v612[4] > v610 )
      {
        LODWORD(v797) = v790;
        v612 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v625 + 324,
                 (int)v612,
                 (int)&unk_3B2B78,
                 (_DWORD **)&v797);
      }
      v612[5] = v611;
      *((_QWORD *)v612 + 3) = 0;
      v612[8] = 0;
      *((_DWORD *)v625 + 99) = sb;
      if ( sb )
      {
        if ( (sb[444] & 3) != 0 )
        {
          for ( mm = *((_DWORD *)v625 + 84); (_DWORD *)mm != v582; mm = sub_3546D0(mm) )
          {
            v615 = *(_DWORD *)(mm + 16);
            if ( v615 && (*(_BYTE *)(v615 + 444) & 3) == 0 )
            {
              *((_DWORD *)v625 + 80) = v615;
              *((_DWORD *)v625 + 102) = 0;
            }
          }
        }
        else
        {
          *((_DWORD *)v625 + 80) = sb;
          *((_DWORD *)v625 + 102) = 0;
        }
      }
      rglString::~rglString((rglString *)&v689);
      rglString::~rglString((rglString *)&v691);
      if ( v760 )
        operator delete(v760);
      rglString::~rglString((rglString *)v763);
      return _stack_chk_guard;
    case 2:
      v117 = (_DWORD *)cur_game;
      if ( *(int *)(cur_game + 82212) <= 0 )
      {
        rglString::rglString((rglString *)v790);
        goto LABEL_476;
      }
      v118 = 0;
      v119 = 0;
      v628 = (_BYTE *)(elf_hash_bucket + 676);
      v621 = 0;
      while ( !dword_45142C )
      {
        if ( *(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + (_DWORD)v117) + 3228 * v119 + 3224) )
          goto LABEL_109;
LABEL_129:
        ++v119;
        v117 = (_DWORD *)cur_game;
        v628 += 3228;
        if ( v119 >= *(_DWORD *)(cur_game + 82212) )
        {
          rglString::rglString((rglString *)v790);
          if ( (v621 & 1) != 0 )
          {
            v133 = v786;
            v134 = *(_DWORD *)(cur_game + 82208) + 3228 * v786;
            v136 = *(_DWORD *)(v134 + 3220);
            v135 = (const int *)(v134 + 3220);
            if ( v136 >= 0 )
            {
              v137 = *((_DWORD *)v624 + 111);
              v138 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v137 + 152);
              v139 = (rglMesh *)operator new(0x310u);
              rglMesh::rglMesh(v139);
              v140 = tableau_manager + 356 * *v135;
              v797 = *(_QWORD *)(v140 + 168);
              v798 = 0;
              v691 = *(_DWORD *)(v140 + 176);
              v692 = *(_DWORD *)(v140 + 180);
              v689 = 0;
              v787 = 0x3F8000003F800000LL;
              v693 = 0;
              v690 = 0;
              v789 = -1;
              rglMesh::add_rect((int)v139, (int)&v797, &v691, &v689, &v787, &v789);
              v141 = Tableau_manager::get_tableau_material(
                       (Tableau_manager *)&tableau_manager,
                       v135,
                       (const int *)&v786);
              rglMesh::set_material((int)v139, v141);
              v138(v137, 0, v139);
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 111) + 224))(*((_DWORD *)v624 + 111));
              v133 = v786;
            }
            rgl_snprintf(v796, 0x100u, "<fac=%d>", v133);
            rglString::operator=(v763, v796);
            v142 = (rglString *)v790;
            v143 = 928;
            for ( nn = 0; nn != 16; ++nn )
            {
              v145 = v142;
              v146 = -1;
              qword_7B2078 = 0;
              v147 = cur_game;
              v787 = (int)v786;
              v788 = nn;
              LODWORD(v797) = 2;
              if ( *(_DWORD *)(cur_game + 102976)
                && rglString::same_as(
                     (rglString *)(LODWORD(script_manager) + 10476),
                     (const rglString *)(cur_game + 102980)) )
              {
                v146 = *(_DWORD *)(v147 + 103124) | 0x220000;
              }
              v148 = 0;
              if ( dword_7BAC90 >= 0 )
                v148 = Statement_block::run_aux(
                         (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC90 + 152),
                         0x200000,
                         0,
                         (int *)&v797,
                         &v787,
                         v146);
              v149 = qword_7B2078 | HIDWORD(qword_7B2078);
              if ( qword_7B2078 )
                v149 = 1;
              v150 = v148 & v149;
              if ( (v148 & v149) != 0 )
              {
                v142 = v145;
                if ( dword_7B452C >= 1 )
                  goto LABEL_145;
              }
              else
              {
                v142 = v145;
                if ( *(int *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game) + 3228 * v786 + v143) > 0 )
                {
LABEL_145:
                  if ( v791 >= 1 )
                  {
                    rglString::rglString((rglString *)v744, "\n\n");
                    rglString::append(v142, (const rglString *)v744);
                    rglString::~rglString((rglString *)v744);
                  }
                  if ( v150 )
                  {
                    rglString::append(v142, (const rglString *)dword_7B4520);
                  }
                  else
                  {
                    rglString::append(
                      v142,
                      (const rglString *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                                        + 3228 * v786
                                        + v143
                                        - 12));
                    v151 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                                     + 3228 * v786
                                     + 4 * nn
                                     + 852);
                    if ( v151 >= 0 )
                    {
                      if ( v151 >= *(_DWORD *)(&stru_14378.st_info + cur_game) )
                      {
                        v154 = (rglString *)v741;
                        rglString::rglString((rglString *)v741, "ui_report_is_current");
                        v156 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v741);
                        v155 = v142;
                      }
                      else
                      {
                        rglString::rglString((rglString *)v743, "ui_report_is_value_days_old");
                        v152 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v743);
                        v153 = rglString::char_p((rglString *)v152);
                        rgl_snprintf(
                          (char *)&v797,
                          0x100u,
                          v153,
                          *(_DWORD *)(&stru_14378.st_info + cur_game)
                        - *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                                    + 3228 * v786
                                    + 4 * nn
                                    + 852));
                        rglString::~rglString((rglString *)v743);
                        v154 = (rglString *)v742;
                        rglString::rglString((rglString *)v742, (const char *)&v797);
                        v155 = v142;
                        v156 = v742;
                      }
                      rglString::append(v155, (const rglString *)v156);
                      rglString::~rglString(v154);
                    }
                  }
                }
              }
              v143 += 144;
            }
          }
LABEL_476:
          if ( v791 < 1 )
          {
            v372 = *((_DWORD *)v624 + 115);
            v373 = *(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)v372 + 204);
            rglString::rglString((rglString *)v737, "ui_click_button_to_view_note");
            v374 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v737);
            v373(v736, v372, v374);
            v70 = *(float *)&v736[1];
            rglString::~rglString((rglString *)v737);
          }
          else
          {
            v350 = *((_DWORD *)v624 + 114);
            v351 = *(void (__fastcall **)(int *, int, Faction *))(*(_DWORD *)v350 + 204);
            v352 = Faction::get_name((Faction *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                                               + 3228 * v786));
            v351(&v740, v350, v352);
            (*(void (__fastcall **)(char *, _DWORD, int *))(**((_DWORD **)v624 + 115) + 204))(
              v738,
              *((_DWORD *)v624 + 115),
              v790);
            v70 = v739;
            v353 = rglString::clear((rglString *)v790);
          }
          Notes_window::sort_vector(v353, &v760, 2);
          v375 = v760;
          if ( v761 != v760 )
          {
            v376 = (v761 - v760) >> 2;
            v377 = 0;
            do
            {
              v378 = v375[v377];
              v379 = v786;
              v380 = Faction::get_name((Faction *)(*(_DWORD *)(cur_game + 82208) + 3228 * v378));
              v381 = rglString::char_p(v380);
              if ( v378 == v379 )
                rgl_snprintf((char *)&v797, 0x100u, "%s\n", v381);
              else
                rgl_snprintf((char *)&v797, 0x100u, "<fac=%d>%s</>\n", v378, v381);
              rglString::rglString((rglString *)v735, (const char *)&v797);
              rglString::append((rglString *)v790, (const rglString *)v735);
              rglString::~rglString((rglString *)v735);
              ++v377;
            }
            while ( v377 < v376 );
          }
          if ( v791 >= 1 )
            rglString::delete_range((rglString *)v790, v791 - 1, 1);
          v56 = v624;
          (*(void (__fastcall **)(_DWORD *, _DWORD, int *))(**((_DWORD **)v624 + 113) + 204))(
            v734,
            *((_DWORD *)v624 + 113),
            v790);
          v71 = *(float *)&v734[1];
          goto LABEL_545;
        }
      }
      v120 = v628;
      v121 = 0;
      while ( 1 )
      {
        v122 = -1;
        qword_7B2078 = 0;
        v787 = v119;
        v788 = v121;
        LODWORD(v797) = 2;
        if ( v117[25744]
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 10476), (const rglString *)(v117 + 25745)) )
        {
          v122 = v117[25781] | 0x220000;
        }
        v123 = 0;
        if ( dword_7BAC90 >= 0 )
          v123 = Statement_block::run_aux(
                   (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC90 + 152),
                   0x200000,
                   0,
                   (int *)&v797,
                   &v787,
                   v122);
        v124 = v123 == 1 && qword_7B2078 ? dword_7B452C : *(_DWORD *)&v120[*(_DWORD *)(cur_game + 82208)];
        if ( v124 > 0 )
          break;
        if ( ++v121 > 15 )
          goto LABEL_129;
        v120 += 144;
        v117 = (_DWORD *)cur_game;
      }
LABEL_109:
      v621 |= v786 == v119;
      if ( v118 == v762 )
      {
        v125 = v760;
        v126 = 0;
        v127 = 1;
        v128 = 1;
        v129 = v118 - v760;
        if ( v129 >> 2 )
          v127 = v129 >> 2;
        v130 = v127 + (v129 >> 2);
        if ( !(v130 >> 30) )
          v128 = v130 >> 30;
        if ( (v130 < v129 >> 2) | v128 )
          v130 = 0x3FFFFFFF;
        if ( v130 )
        {
          if ( v130 >= 0x40000000 )
            goto LABEL_741;
          v126 = (char *)operator new(4 * v130);
        }
        v131 = &v126[4 * (v129 >> 2)];
        if ( v131 )
          *(_DWORD *)v131 = v119;
        if ( v129 >> 2 )
          memmove(v126, v125, v129);
        v118 = v131 + 4;
        if ( v125 )
          operator delete(v125);
        v760 = v126;
        v761 = v131 + 4;
        v762 = &v126[4 * v130];
      }
      else
      {
        v132 = 0;
        if ( v118 )
        {
          *(_DWORD *)v118 = v119;
          v132 = v761;
        }
        v118 = v132 + 4;
        v761 = v132 + 4;
      }
      goto LABEL_129;
    case 3:
      v157 = (_DWORD *)cur_game;
      v158 = *(_DWORD *)(cur_game + 82060);
      i1 = 0;
      if ( v158 >= 1 )
      {
        for ( i1 = 0; i1 < v158; ++i1 )
        {
          if ( *(_DWORD *)(23824 * (i1 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                     + (((unsigned int)i1 >> 2) & 0x3FFFFFFC))
                         + 4) == 1 )
            break;
        }
      }
      if ( i1 >= v158 )
      {
        v161 = (unsigned int *)(cur_game + 82088);
        v160 = (unsigned int *)(cur_game + 82088);
      }
      else
      {
        v160 = (unsigned int *)(23824 * (i1 & 0xF)
                              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                          + (((unsigned int)i1 >> 2) & 0x3FFFFFFC))
                              + 8);
        v161 = (unsigned int *)(cur_game + 82088);
      }
      v224 = *v160;
      if ( *v160 >= *v161 )
      {
        rglString::rglString((rglString *)v790);
        goto LABEL_428;
      }
      v225 = 0;
      v623 = 0;
      while ( 1 )
      {
        v630 = v225;
        if ( dword_45142C )
          break;
        if ( v224 <= 0x2716 )
        {
          v226 = &v157[2 * v224];
          if ( v226[500] == v224 )
            goto LABEL_268;
        }
        v227 = 1;
        v228 = v224 % 0x2717;
        if ( v157[2 * (v224 % 0x2717) + 500] == v224 )
          goto LABEL_267;
        do
        {
          v229 = v227;
          v228 = (int)(v228 + 79) % 10007;
          if ( v157[2 * v228 + 500] == v224 )
            break;
          ++v227;
        }
        while ( v229 < 1000 );
        v230 = -1;
        if ( v229 < 1000 )
        {
LABEL_267:
          v226 = &v157[2 * v228];
LABEL_268:
          v230 = v226[501];
        }
        if ( *(_BYTE *)(23824 * (v230 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)v157) + 4 * (v230 >> 4))
                      + 23792) )
        {
LABEL_295:
          v623 |= v786 == v224;
          if ( v630 == v762 )
          {
            v241 = v760;
            v242 = 0;
            v243 = 1;
            v244 = v630 - v760;
            v245 = 1;
            if ( (v630 - v760) >> 2 )
              v243 = v244 >> 2;
            v246 = v243 + (v244 >> 2);
            if ( !(v246 >> 30) )
              v245 = v246 >> 30;
            if ( (v246 < v244 >> 2) | v245 )
              v246 = 0x3FFFFFFF;
            if ( v246 )
            {
              if ( v246 >= 0x40000000 )
                goto LABEL_741;
              v242 = (char *)operator new(4 * v246);
            }
            v247 = (unsigned int *)&v242[4 * (v244 >> 2)];
            if ( v247 )
              *v247 = v224;
            if ( v244 >> 2 )
              memmove(v242, v241, v244);
            v225 = (char *)(v247 + 1);
            if ( v241 )
              operator delete(v241);
            v760 = v242;
            v761 = v225;
            v762 = &v242[4 * v246];
          }
          else
          {
            v248 = 0;
            if ( v630 )
            {
              *(_DWORD *)v630 = v224;
              v248 = v761;
            }
            v225 = v248 + 4;
            v761 = v248 + 4;
          }
        }
        else
        {
LABEL_294:
          v225 = v630;
        }
        v157 = (_DWORD *)cur_game;
        if ( v224 <= 0x2716 )
        {
          v249 = cur_game + 8 * v224;
          if ( *(_DWORD *)(v249 + 2000) == v224 )
            goto LABEL_322;
        }
        v250 = 1;
        v251 = v224 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v224 % 0x2717) + 2000) == v224 )
          goto LABEL_321;
        do
        {
          v252 = v250;
          v251 = (int)(v251 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v251 + 2000) == v224 )
            break;
          ++v250;
        }
        while ( v252 < 1000 );
        v253 = -1;
        if ( v252 < 1000 )
        {
LABEL_321:
          v249 = cur_game + 8 * v251;
LABEL_322:
          v253 = *(_DWORD *)(v249 + 2004);
        }
        v254 = v253 + 1;
        while ( v254 < *(signed __int32 *)((char *)&stru_14088.st_value + cur_game) )
        {
          v255 = ((unsigned int)v254 >> 2) & 0x3FFFFFFC;
          v256 = v254++ & 0xF;
          v257 = 23824 * v256 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + v255);
          if ( *(_DWORD *)(v257 + 4) == 1 )
          {
            v258 = (unsigned int *)(v257 + 8);
            v259 = (unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game);
            goto LABEL_328;
          }
        }
        v259 = (unsigned int *)(cur_game + 82088);
        v258 = (unsigned int *)(cur_game + 82088);
LABEL_328:
        v224 = *v258;
        if ( *v258 >= *v259 )
        {
          rglString::rglString((rglString *)v790);
          if ( (v623 & 1) != 0 )
          {
            if ( *(_DWORD *)(cur_game + 82088) <= v786 )
              rgl_error("Hash vector failed at index %d", v786);
            if ( v786 <= 0x2716 && (v260 = cur_game + 8 * v786, *(_DWORD *)(v260 + 2000) == v786) )
            {
LABEL_340:
              v264 = *(_DWORD *)(v260 + 2004);
            }
            else
            {
              v261 = v786 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v786 % 0x2717) + 2000) == v786 )
                goto LABEL_339;
              v262 = 1;
              do
              {
                v263 = v262;
                v261 = (int)(v261 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v261 + 2000) == v786 )
                  break;
                ++v262;
              }
              while ( v263 < 1000 );
              v264 = -1;
              if ( v263 < 1000 )
              {
LABEL_339:
                v260 = cur_game + 8 * v261;
                goto LABEL_340;
              }
            }
            if ( *(int *)(23824 * (v264 & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v264 >> 4))
                        + 23788) >= 0 )
            {
              v265 = *((_DWORD *)v624 + 111);
              v266 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v265 + 152);
              if ( *(_DWORD *)(cur_game + 82088) <= v786 )
                rgl_error("Hash vector failed at index %d", v786);
              if ( v786 <= 0x2716 && (v267 = cur_game + 8 * v786, *(_DWORD *)(v267 + 2000) == v786) )
              {
LABEL_352:
                v271 = *(_DWORD *)(v267 + 2004);
              }
              else
              {
                v268 = v786 % 0x2717;
                if ( *(_DWORD *)(cur_game + 8 * (v786 % 0x2717) + 2000) == v786 )
                  goto LABEL_351;
                v269 = 1;
                do
                {
                  v270 = v269;
                  v268 = (int)(v268 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v268 + 2000) == v786 )
                    break;
                  ++v269;
                }
                while ( v270 < 1000 );
                v271 = -1;
                if ( v270 < 1000 )
                {
LABEL_351:
                  v267 = cur_game + 8 * v268;
                  goto LABEL_352;
                }
              }
              v272 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v271 >> 4));
              v273 = (rglMesh *)operator new(0x310u);
              rglMesh::rglMesh(v273);
              v274 = 23824 * (v271 & 0xF) + v272;
              v275 = tableau_manager + 356 * *(_DWORD *)(v274 + 23788);
              v797 = *(_QWORD *)(v275 + 168);
              v798 = 0;
              v691 = *(_DWORD *)(v275 + 176);
              v692 = *(_DWORD *)(v275 + 180);
              v689 = 0;
              v787 = 0x3F8000003F800000LL;
              v693 = 0;
              v690 = 0;
              v789 = -1;
              rglMesh::add_rect((int)v273, (int)&v797, &v691, &v689, &v787, &v789);
              v276 = Tableau_manager::get_tableau_material(
                       (Tableau_manager *)&tableau_manager,
                       (const int *)(v274 + 23788),
                       (const int *)&v786);
              rglMesh::set_material((int)v273, v276);
              v266(v265, 0, v273);
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 111) + 224))(*((_DWORD *)v624 + 111));
            }
            rgl_snprintf(v795, 0x100u, "<p=%d>", v786);
            rglString::operator=(v763, v795);
            v277 = 0;
            v278 = &v750;
            while ( 2 )
            {
              v279 = v278;
              qword_7B2078 = 0;
              v280 = (_DWORD *)cur_game;
              *(_QWORD *)(v278 + 887) = *((int *)v278 + 886);
              v788 = v277;
              v281 = -1;
              LODWORD(v797) = 2;
              if ( v280[25744]
                && rglString::same_as((rglString *)(LODWORD(script_manager) + 10168), (const rglString *)(v280 + 25745)) )
              {
                v281 = v280[25781] | 0x210000;
              }
              v282 = 0;
              if ( dword_7BAC8C >= 0 )
                v282 = Statement_block::run_aux(
                         (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC8C + 152),
                         0x200000,
                         0,
                         (int *)&v797,
                         &v787,
                         v281);
              v283 = qword_7B2078 | HIDWORD(qword_7B2078);
              if ( qword_7B2078 )
                v283 = 1;
              v284 = v282 & v283;
              if ( (v282 & v283) != 0 )
              {
                if ( dword_7B452C < 1 )
                  goto LABEL_425;
LABEL_376:
                if ( *((int *)v279 + 924) >= 1 )
                {
                  rglString::rglString((rglString *)v733, "\n\n");
                  rglString::append((rglString *)v790, (const rglString *)v733);
                  rglString::~rglString((rglString *)v733);
                }
                if ( v284 )
                {
                  rglString::append((rglString *)v790, (const rglString *)dword_7B4520);
                  goto LABEL_425;
                }
                v291 = *((_DWORD *)v279 + 886);
                if ( *(_DWORD *)(cur_game + 82088) <= v291 )
                  rgl_error("Hash vector failed at index %d", *((_DWORD *)v279 + 886));
                if ( v291 <= 0x2716 && (v292 = cur_game + 8 * v291, *(_DWORD *)(v292 + 2000) == v291) )
                {
LABEL_389:
                  v296 = *(_DWORD *)(v292 + 2004);
                }
                else
                {
                  v293 = 1;
                  v294 = v291 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v291 % 0x2717) + 2000) == v291 )
                    goto LABEL_388;
                  do
                  {
                    v295 = v293;
                    v294 = (int)(v294 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v294 + 2000) == v291 )
                      break;
                    ++v293;
                  }
                  while ( v295 < 1000 );
                  v296 = -1;
                  if ( v295 < 1000 )
                  {
LABEL_388:
                    v292 = cur_game + 8 * v294;
                    goto LABEL_389;
                  }
                }
                rglString::append(
                  (rglString *)v790,
                  (const rglString *)(23824 * (v296 & 0xF)
                                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                + 4 * (v296 >> 4))
                                    + 144 * v277
                                    + 21484));
                v297 = *((_DWORD *)v279 + 886);
                if ( *(_DWORD *)(cur_game + 82088) <= v297 )
                  rgl_error("Hash vector failed at index %d", *((_DWORD *)v279 + 886));
                if ( v297 <= 0x2716 && (v298 = cur_game + 8 * v297, *(_DWORD *)(v298 + 2000) == v297) )
                {
LABEL_399:
                  v302 = *(_DWORD *)(v298 + 2004);
                }
                else
                {
                  v299 = 1;
                  v300 = v297 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v297 % 0x2717) + 2000) == v297 )
                    goto LABEL_398;
                  do
                  {
                    v301 = v299;
                    v300 = (int)(v300 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v300 + 2000) == v297 )
                      break;
                    ++v299;
                  }
                  while ( v301 < 1000 );
                  v302 = -1;
                  if ( v301 < 1000 )
                  {
LABEL_398:
                    v298 = cur_game + 8 * v300;
                    goto LABEL_399;
                  }
                }
                if ( *(int *)(23824 * (v302 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                        + 4 * (v302 >> 4))
                            + 4 * v277
                            + 21420) >= 0 )
                {
                  v303 = *((_DWORD *)v279 + 886);
                  if ( *(_DWORD *)(cur_game + 82088) <= v303 )
                    rgl_error("Hash vector failed at index %d", *((_DWORD *)v279 + 886));
                  if ( v303 <= 0x2716 && (v304 = cur_game + 8 * v303, *(_DWORD *)(v304 + 2000) == v303) )
                  {
LABEL_410:
                    v308 = *(_DWORD *)(v304 + 2004);
                  }
                  else
                  {
                    v305 = 1;
                    v306 = v303 % 0x2717;
                    if ( *(_DWORD *)(cur_game + 8 * (v303 % 0x2717) + 2000) == v303 )
                      goto LABEL_409;
                    do
                    {
                      v307 = v305;
                      v306 = (int)(v306 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v306 + 2000) == v303 )
                        break;
                      ++v305;
                    }
                    while ( v307 < 1000 );
                    v308 = -1;
                    if ( v307 < 1000 )
                    {
LABEL_409:
                      v304 = cur_game + 8 * v306;
                      goto LABEL_410;
                    }
                  }
                  if ( *(_DWORD *)(23824 * (v308 & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v308 >> 4))
                                 + 4 * v277
                                 + 21420) >= *(_DWORD *)(&stru_14378.st_info + cur_game) )
                  {
                    v317 = (rglString *)v730;
                    rglString::rglString((rglString *)v730, "ui_report_is_current");
                    v318 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v730);
                  }
                  else
                  {
                    rglString::rglString((rglString *)v732, "ui_report_is_value_days_old");
                    v309 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v732);
                    v310 = rglString::char_p((rglString *)v309);
                    v311 = *((_DWORD *)v279 + 886);
                    if ( *(_DWORD *)(cur_game + 82088) <= v311 )
                      rgl_error("Hash vector failed at index %d", *((_DWORD *)v279 + 886));
                    if ( v311 <= 0x2716 && (v312 = cur_game + 8 * v311, *(_DWORD *)(v312 + 2000) == v311) )
                    {
LABEL_421:
                      v316 = *(_DWORD *)(v312 + 2004);
                    }
                    else
                    {
                      v313 = 1;
                      v314 = v311 % 0x2717;
                      if ( *(_DWORD *)(cur_game + 8 * (v311 % 0x2717) + 2000) == v311 )
                        goto LABEL_420;
                      do
                      {
                        v315 = v313;
                        v314 = (int)(v314 + 79) % 10007;
                        if ( *(_DWORD *)(cur_game + 8 * v314 + 2000) == v311 )
                          break;
                        ++v313;
                      }
                      while ( v315 < 1000 );
                      v316 = -1;
                      if ( v315 < 1000 )
                      {
LABEL_420:
                        v312 = cur_game + 8 * v314;
                        goto LABEL_421;
                      }
                    }
                    rgl_snprintf(
                      (char *)&v797,
                      0x100u,
                      v310,
                      *(_DWORD *)(&stru_14378.st_info + cur_game)
                    - *(_DWORD *)(23824 * (v316 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v316 >> 4))
                                + 4 * v277
                                + 21420));
                    rglString::~rglString((rglString *)v732);
                    v317 = (rglString *)v731;
                    rglString::rglString((rglString *)v731, (const char *)&v797);
                    v318 = v731;
                  }
                  rglString::append((rglString *)v790, (const rglString *)v318);
                  rglString::~rglString(v317);
                }
LABEL_425:
                ++v277;
                v278 = v279;
                if ( v277 == 16 )
                  goto LABEL_429;
                continue;
              }
              break;
            }
            v285 = *((_DWORD *)v279 + 886);
            if ( *(_DWORD *)(cur_game + 82088) <= v285 )
              rgl_error("Hash vector failed at index %d", *((_DWORD *)v279 + 886));
            if ( v285 <= 0x2716 && (v286 = cur_game + 8 * v285, *(_DWORD *)(v286 + 2000) == v285) )
            {
LABEL_374:
              v290 = *(_DWORD *)(v286 + 2004);
            }
            else
            {
              v287 = 1;
              v288 = v285 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v285 % 0x2717) + 2000) == v285 )
                goto LABEL_373;
              do
              {
                v289 = v287;
                v288 = (int)(v288 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v288 + 2000) == v285 )
                  break;
                ++v287;
              }
              while ( v289 < 1000 );
              v290 = -1;
              if ( v289 < 1000 )
              {
LABEL_373:
                v286 = cur_game + 8 * v288;
                goto LABEL_374;
              }
            }
            if ( *(int *)(23824 * (v290 & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v290 >> 4))
                        + 144 * v277
                        + 21496) > 0 )
              goto LABEL_376;
            goto LABEL_425;
          }
LABEL_428:
          v278 = &v750;
LABEL_429:
          if ( *((int *)v278 + 924) < 1 )
          {
            v319 = v278;
            v402 = *((_DWORD *)v624 + 115);
            v403 = *(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)v402 + 204);
            rglString::rglString((rglString *)v726, "ui_click_button_to_view_note");
            v404 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v726);
            v403(v725, v402, v404);
            v70 = *(float *)&v725[1];
            rglString::~rglString((rglString *)v726);
          }
          else
          {
            if ( *((_DWORD *)v624 + 6) == 6 )
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 129) + 224))(*((_DWORD *)v624 + 129));
            v319 = v278;
            v320 = *((_DWORD *)v624 + 114);
            v321 = *((_DWORD *)v278 + 886);
            v322 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v320 + 204);
            if ( *(_DWORD *)(cur_game + 82088) <= v321 )
              rgl_error("Hash vector failed at index %d", v321);
            if ( v321 <= 0x2716 && (v323 = cur_game + 8 * v321, *(_DWORD *)(v323 + 2000) == v321) )
            {
LABEL_442:
              v327 = *(_DWORD *)(v323 + 2004);
            }
            else
            {
              v324 = v321 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v321 % 0x2717) + 2000) == v321 )
                goto LABEL_441;
              v325 = 1;
              do
              {
                v326 = v325;
                v324 = (int)(v324 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v324 + 2000) == v321 )
                  break;
                ++v325;
              }
              while ( v326 < 1000 );
              v327 = -1;
              if ( v326 < 1000 )
              {
LABEL_441:
                v323 = cur_game + 8 * v324;
                goto LABEL_442;
              }
            }
            v328 = Party::get_name((Party *)(23824 * (v327 & 0xF)
                                           + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v327 >> 4))));
            v322(&v729, v320, v328);
            (*(void (__fastcall **)(char *, _DWORD, int *))(**((_DWORD **)v624 + 115) + 204))(
              v727,
              *((_DWORD *)v624 + 115),
              v790);
            v70 = v728;
            v329 = rglString::clear((rglString *)v790);
          }
          Notes_window::sort_vector(v329, &v760, 3);
          v405 = (char *)*((_DWORD *)v319 + 190);
          sa = (char *)*((_DWORD *)v319 + 189);
          if ( v405 != sa )
          {
            v406 = 0;
            v631 = (v405 - sa) >> 2;
            do
            {
              v407 = *(_DWORD *)&sa[4 * v406];
              v408 = v786;
              if ( *(_DWORD *)(cur_game + 82088) <= v407 )
                rgl_error("Hash vector failed at index %d", *(_DWORD *)&sa[4 * v406]);
              if ( v407 > 0x2716 || (v409 = cur_game + 8 * v407, *(_DWORD *)(v409 + 2000) != v407) )
              {
                v410 = 1;
                v411 = v407 % 0x2717;
                if ( *(_DWORD *)(cur_game + 8 * (v407 % 0x2717) + 2000) != v407 )
                {
                  do
                  {
                    v412 = v410;
                    v411 = (int)(v411 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v411 + 2000) == v407 )
                      break;
                    ++v410;
                  }
                  while ( v412 < 1000 );
                  v413 = -1;
                  if ( v412 >= 1000 )
                    goto LABEL_537;
                }
                v409 = cur_game + 8 * v411;
              }
              v413 = *(_DWORD *)(v409 + 2004);
LABEL_537:
              v414 = Party::get_name((Party *)(23824 * (v413 & 0xF)
                                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                         + 4 * (v413 >> 4))));
              v415 = rglString::char_p((rglString *)v414);
              if ( v407 == v408 )
                rgl_snprintf((char *)&v797, 0x100u, "%s\n", v415);
              else
                rgl_snprintf((char *)&v797, 0x100u, "<p=%d>%s</>\n", v407, v415);
              rglString::rglString((rglString *)v724, (const char *)&v797);
              rglString::append((rglString *)v790, (const rglString *)v724);
              rglString::~rglString((rglString *)v724);
              ++v406;
            }
            while ( v406 < v631 );
          }
          if ( v791 >= 1 )
            rglString::delete_range((rglString *)v790, v791 - 1, 1);
          v56 = v624;
          (*(void (__fastcall **)(int *, _DWORD, int *))(**((_DWORD **)v624 + 113) + 204))(
            &v722,
            *((_DWORD *)v624 + 113),
            v790);
          v371 = (float *)&v723;
LABEL_544:
          v71 = *v371;
          goto LABEL_545;
        }
      }
      v231 = 0;
      while ( 1 )
      {
        v232 = -1;
        qword_7B2078 = 0;
        v787 = (int)v224;
        v788 = v231;
        LODWORD(v797) = 2;
        if ( v157[25744]
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 10168), (const rglString *)(v157 + 25745)) )
        {
          v232 = v157[25781] | 0x210000;
        }
        v233 = 0;
        if ( dword_7BAC8C >= 0 )
          v233 = Statement_block::run_aux(
                   (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC8C + 152),
                   0x200000,
                   0,
                   (int *)&v797,
                   &v787,
                   v232);
        if ( v233 == 1 && qword_7B2078 )
        {
          v234 = (char *)&basic_game;
          v235 = 11300;
          goto LABEL_292;
        }
        if ( *(_DWORD *)(cur_game + 82088) <= v224 )
          rgl_error("Hash vector failed at index %d", v224);
        if ( v224 > 0x2716 || (v236 = cur_game + 8 * v224, *(_DWORD *)(v236 + 2000) != v224) )
        {
          v237 = 1;
          v238 = v224 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * v238 + 2000) != v224 )
          {
            do
            {
              v239 = v237;
              v238 = (int)(v238 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v238 + 2000) == v224 )
                break;
              ++v237;
            }
            while ( v239 < 1000 );
            v240 = -1;
            if ( v239 >= 1000 )
              goto LABEL_291;
          }
          v236 = cur_game + 8 * v238;
        }
        v240 = *(_DWORD *)(v236 + 2004);
LABEL_291:
        v234 = (char *)(23824 * (v240 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v240 >> 4))
                      + 144 * v231);
        v235 = 21496;
LABEL_292:
        if ( *(int *)&v234[v235] > 0 )
          goto LABEL_295;
        if ( ++v231 > 15 )
          goto LABEL_294;
        v157 = (_DWORD *)cur_game;
      }
    case 4:
      v162 = (_DWORD *)cur_game;
      if ( *(int *)(cur_game + 82232) <= 0 )
      {
        rglString::rglString((rglString *)v790);
        goto LABEL_479;
      }
      v163 = 0;
      v164 = 0;
      v629 = (_BYTE *)(elf_hash_bucket + 696);
      v622 = 0;
      while ( !dword_45142C )
      {
        v165 = *(_DWORD *)(&stru_14128.st_info + (_DWORD)v162) + 3288 * v164;
        v166 = *(_BYTE *)(v165 + 3244) == 0;
        if ( !*(_BYTE *)(v165 + 3244) )
          v166 = (*(_BYTE *)(v165 + 869) & 1) == 0;
        if ( !v166 )
          goto LABEL_182;
LABEL_202:
        ++v164;
        v162 = (_DWORD *)cur_game;
        v629 += 3288;
        if ( v164 >= *(_DWORD *)(cur_game + 82232) )
        {
          rglString::rglString((rglString *)v790);
          if ( (v622 & 1) != 0 )
          {
            v180 = v786;
            v181 = *(_DWORD *)(cur_game + 82228) + 3288 * v786;
            v183 = *(_DWORD *)(v181 + 3240);
            v182 = (const int *)(v181 + 3240);
            if ( v183 >= 0 )
            {
              v184 = *((_DWORD *)v624 + 111);
              v185 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v184 + 152);
              v186 = (rglMesh *)operator new(0x310u);
              rglMesh::rglMesh(v186);
              v187 = tableau_manager + 356 * *v182;
              v797 = *(_QWORD *)(v187 + 168);
              v798 = 0;
              v691 = *(_DWORD *)(v187 + 176);
              v692 = *(_DWORD *)(v187 + 180);
              v689 = 0;
              v787 = 0x3F8000003F800000LL;
              v693 = 0;
              v690 = 0;
              v789 = -1;
              rglMesh::add_rect((int)v186, (int)&v797, &v691, &v689, &v787, &v789);
              v188 = Tableau_manager::get_tableau_material(
                       (Tableau_manager *)&tableau_manager,
                       v182,
                       (const int *)&v786);
              rglMesh::set_material((int)v186, v188);
              v185(v184, 0, v186);
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 111) + 224))(*((_DWORD *)v624 + 111));
              v180 = v786;
            }
            rgl_snprintf(v794, 0x100u, "<qst=%d>", v180);
            rglString::operator=(v763, v794);
            v189 = 948;
            for ( i2 = 0; i2 != 16; ++i2 )
            {
              v191 = v189;
              v192 = -1;
              qword_7B2078 = 0;
              v193 = cur_game;
              v787 = (int)v786;
              v788 = i2;
              LODWORD(v797) = 2;
              if ( *(_DWORD *)(cur_game + 102976)
                && rglString::same_as(
                     (rglString *)(LODWORD(script_manager) + 10784),
                     (const rglString *)(cur_game + 102980)) )
              {
                v192 = *(_DWORD *)(v193 + 103124) | 0x230000;
              }
              v194 = 0;
              if ( dword_7BAC94 >= 0 )
                v194 = Statement_block::run_aux(
                         (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC94 + 152),
                         0x200000,
                         0,
                         (int *)&v797,
                         &v787,
                         v192);
              v195 = qword_7B2078 | HIDWORD(qword_7B2078);
              if ( qword_7B2078 )
                v195 = 1;
              v196 = v194 & v195;
              if ( (v194 & v195) != 0 )
              {
                if ( dword_7B452C >= 1 )
                  goto LABEL_218;
              }
              else if ( *(int *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * v786 + v191) > 0 )
              {
LABEL_218:
                if ( v791 >= 1 )
                {
                  rglString::rglString((rglString *)v721, "\n\n");
                  rglString::append((rglString *)v790, (const rglString *)v721);
                  rglString::~rglString((rglString *)v721);
                }
                if ( v196 )
                {
                  rglString::append((rglString *)v790, (const rglString *)dword_7B4520);
                }
                else
                {
                  rglString::append(
                    (rglString *)v790,
                    (const rglString *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * v786 + v191 - 12));
                  v197 = *(_DWORD *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * v786 + 4 * i2 + 872);
                  if ( v197 >= 0 )
                  {
                    if ( v197 >= *(_DWORD *)(cur_game + 82820) )
                    {
                      v200 = (rglString *)v718;
                      rglString::rglString((rglString *)v718, "ui_report_is_current");
                      v201 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v718);
                    }
                    else
                    {
                      rglString::rglString((rglString *)v720, "ui_report_is_value_days_old");
                      v198 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v720);
                      v199 = rglString::char_p((rglString *)v198);
                      rgl_snprintf(
                        (char *)&v797,
                        0x100u,
                        v199,
                        *(_DWORD *)(cur_game + 82820)
                      - *(_DWORD *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * v786 + 4 * i2 + 872));
                      rglString::~rglString((rglString *)v720);
                      v200 = (rglString *)v719;
                      rglString::rglString((rglString *)v719, (const char *)&v797);
                      v201 = v719;
                    }
                    rglString::append((rglString *)v790, (const rglString *)v201);
                    rglString::~rglString(v200);
                  }
                }
              }
              v189 = v191 + 144;
            }
          }
LABEL_479:
          if ( v791 < 1 )
          {
            v382 = *((_DWORD *)v624 + 115);
            v383 = *(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)v382 + 204);
            rglString::rglString((rglString *)v714, "ui_click_button_to_view_note");
            v384 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v714);
            v383(v713, v382, v384);
            v70 = *(float *)&v713[1];
            rglString::~rglString((rglString *)v714);
          }
          else
          {
            v354 = *((_DWORD *)v624 + 114);
            v355 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v354 + 204);
            rglString::remove_capped_parts(
              (rglString *)v717,
              *(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * v786 + 576);
            v355(&v716, v354, v717);
            rglString::~rglString((rglString *)v717);
            (*(void (__fastcall **)(_DWORD *, _DWORD, int *))(**((_DWORD **)v624 + 115) + 204))(
              v715,
              *((_DWORD *)v624 + 115),
              v790);
            v70 = *(float *)&v715[1];
            v356 = rglString::clear((rglString *)v790);
          }
          Notes_window::sort_vector(v356, &v760, 3);
          v385 = v760;
          if ( v761 != v760 )
          {
            s = (v761 - v760) >> 2;
            v386 = 0;
            do
            {
              v387 = v385[v386];
              v388 = *(_DWORD *)(cur_game + 82228) + 3288 * v387 + 576;
              if ( v387 == v786 )
              {
                rglString::remove_capped_parts((rglString *)v712, v388);
                v389 = rglString::char_p((rglString *)v712);
                rgl_snprintf((char *)&v797, 0x100u, "%s\n", v389);
                v390 = (rglString *)v712;
              }
              else
              {
                rglString::remove_capped_parts((rglString *)v711, v388);
                v391 = rglString::char_p((rglString *)v711);
                rgl_snprintf((char *)&v797, 0x100u, "<qst=%d>%s</>\n", v387, v391);
                v390 = (rglString *)v711;
              }
              rglString::~rglString(v390);
              rglString::rglString((rglString *)v710, (const char *)&v797);
              rglString::append((rglString *)v790, (const rglString *)v710);
              rglString::~rglString((rglString *)v710);
              ++v386;
            }
            while ( v386 < s );
          }
          if ( v791 >= 1 )
            rglString::delete_range((rglString *)v790, v791 - 1, 1);
          v56 = v624;
          (*(void (__fastcall **)(int *, _DWORD, int *))(**((_DWORD **)v624 + 113) + 204))(
            &v708,
            *((_DWORD *)v624 + 113),
            v790);
          v371 = (float *)&v709;
          goto LABEL_544;
        }
      }
      v167 = v629;
      v168 = 0;
      while ( 1 )
      {
        v169 = -1;
        qword_7B2078 = 0;
        v787 = v164;
        v788 = v168;
        LODWORD(v797) = 2;
        if ( v162[25744]
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 10784), (const rglString *)(v162 + 25745)) )
        {
          v169 = v162[25781] | 0x230000;
        }
        v170 = 0;
        if ( dword_7BAC94 >= 0 )
          v170 = Statement_block::run_aux(
                   (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC94 + 152),
                   0x200000,
                   0,
                   (int *)&v797,
                   &v787,
                   v169);
        v171 = v170 == 1 && qword_7B2078 ? dword_7B452C : *(_DWORD *)&v167[*(_DWORD *)(cur_game + 82228)];
        if ( v171 > 0 )
          break;
        if ( ++v168 > 15 )
          goto LABEL_202;
        v167 += 144;
        v162 = (_DWORD *)cur_game;
      }
LABEL_182:
      v622 |= v786 == v164;
      if ( v163 == v762 )
      {
        v172 = v760;
        v173 = 0;
        v174 = 1;
        v175 = 1;
        v176 = v163 - v760;
        if ( v176 >> 2 )
          v174 = v176 >> 2;
        v177 = v174 + (v176 >> 2);
        if ( !(v177 >> 30) )
          v175 = v177 >> 30;
        if ( (v177 < v176 >> 2) | v175 )
          v177 = 0x3FFFFFFF;
        if ( v177 )
        {
          if ( v177 >= 0x40000000 )
            goto LABEL_741;
          v173 = (char *)operator new(4 * v177);
        }
        v178 = &v173[4 * (v176 >> 2)];
        if ( v178 )
          *(_DWORD *)v178 = v164;
        if ( v176 >> 2 )
          memmove(v173, v172, v176);
        v163 = v178 + 4;
        if ( v172 )
          operator delete(v172);
        v760 = v173;
        v761 = v178 + 4;
        v762 = &v173[4 * v177];
      }
      else
      {
        v179 = 0;
        if ( v163 )
        {
          *(_DWORD *)v163 = v164;
          v179 = v761;
        }
        v163 = v179 + 4;
        v761 = v179 + 4;
      }
      goto LABEL_202;
    case 5:
      if ( *(int *)(cur_game + 82240) <= 0 )
      {
        rglString::rglString((rglString *)v790);
      }
      else
      {
        v202 = 0;
        v203 = 0;
        v204 = 0;
        v205 = 0;
        while ( 1 )
        {
          v204 |= v205 == v786;
          if ( v203 == v202 )
          {
            v206 = v760;
            v207 = 0;
            v208 = 1;
            v209 = v202 - v760;
            v210 = 1;
            if ( v209 >> 2 )
              v210 = v209 >> 2;
            v211 = v210 + (v209 >> 2);
            if ( !(v211 >> 30) )
              v208 = v211 >> 30;
            if ( (v211 < v209 >> 2) | v208 )
              v211 = 0x3FFFFFFF;
            if ( v211 )
            {
              if ( v211 >= 0x40000000 )
LABEL_741:
                sub_3890B0();
              v207 = (char *)operator new(4 * v211);
            }
            v212 = &v207[4 * (v209 >> 2)];
            if ( v212 )
              *(_DWORD *)v212 = v205;
            if ( v209 >> 2 )
              memmove(v207, v206, v209);
            v203 = v212 + 4;
            if ( v206 )
              operator delete(v206);
            v760 = v207;
            v761 = v212 + 4;
            v762 = &v207[4 * v211];
          }
          else
          {
            v213 = 0;
            if ( v203 )
            {
              *(_DWORD *)v203 = v205;
              v213 = v761;
            }
            v203 = v213 + 4;
            v761 = v213 + 4;
          }
          if ( ++v205 >= *(_DWORD *)(cur_game + 82240) )
            break;
          v202 = v762;
        }
        rglString::rglString((rglString *)v790);
        if ( (v204 & 1) != 0 )
        {
          v214 = v786;
          v215 = *(_DWORD *)(cur_game + 82236) + 2808 * v786;
          v217 = *(_DWORD *)(v215 + 2800);
          v216 = (const int *)(v215 + 2800);
          if ( v217 >= 0 )
          {
            v218 = *((_DWORD *)v624 + 111);
            v219 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v218 + 152);
            v220 = (rglMesh *)operator new(0x310u);
            rglMesh::rglMesh(v220);
            v221 = tableau_manager + 356 * *v216;
            v797 = *(_QWORD *)(v221 + 168);
            v798 = 0;
            v691 = *(_DWORD *)(v221 + 176);
            v692 = *(_DWORD *)(v221 + 180);
            v689 = 0;
            v787 = 0x3F8000003F800000LL;
            v693 = 0;
            v690 = 0;
            v789 = -1;
            rglMesh::add_rect((int)v220, (int)&v797, &v691, &v689, &v787, &v789);
            v222 = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, v216, (const int *)&v786);
            rglMesh::set_material((int)v220, v222);
            v219(v218, 0, v220);
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v624 + 111) + 224))(*((_DWORD *)v624 + 111));
            v214 = v786;
          }
          rgl_snprintf(v793, 0x100u, "<ip=%d>", v214);
          rglString::operator=(v763, v793);
          v223 = 0;
          while ( 1 )
          {
            v331 = v223;
            v332 = -1;
            qword_7B2078 = 0;
            v333 = cur_game;
            v787 = (int)v786;
            v788 = v223;
            LODWORD(v797) = 2;
            if ( *(_DWORD *)(cur_game + 102976)
              && rglString::same_as(
                   (rglString *)(LODWORD(script_manager) + 11092),
                   (const rglString *)(cur_game + 102980)) )
            {
              v332 = *(_DWORD *)(v333 + 103124) | 0x240000;
            }
            v334 = 0;
            if ( dword_7BAC98 >= 0 )
              v334 = Statement_block::run_aux(
                       (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC98 + 152),
                       0x200000,
                       0,
                       (int *)&v797,
                       &v787,
                       v332);
            v335 = qword_7B2078 | HIDWORD(qword_7B2078);
            if ( qword_7B2078 )
              v335 = 1;
            v336 = v334 & v335;
            if ( (v334 & v335) != 0 )
            {
              if ( dword_7B452C > 0 )
                goto LABEL_458;
            }
            else if ( *(int *)(*(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game)
                             + 2808 * v786
                             + 144 * v331
                             + 508) > 0 )
            {
              goto LABEL_458;
            }
            if ( v331 )
              goto LABEL_470;
            v337 = *(_DWORD *)(Info_page::get_text((Info_page *)(*(unsigned __int32 *)((char *)&stru_14138.st_value
                                                                                     + cur_game)
                                                               + 2808 * v786))
                             + 12);
            v223 = 1;
            if ( v337 >= 1 )
            {
LABEL_458:
              if ( v791 >= 1 )
              {
                rglString::rglString((rglString *)v707, "\n\n");
                rglString::append((rglString *)v790, (const rglString *)v707);
                rglString::~rglString((rglString *)v707);
              }
              if ( v336 )
              {
                if ( dword_7B452C <= 0 )
                {
                  v338 = v786;
                  v339 = *(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game);
LABEL_468:
                  v345 = (const bool *)Info_page::get_text((Info_page *)(v339 + 2808 * v338));
                  v344 = (const rglString *)v703;
                  v702 = 0;
                  Basic_game::process_text((Basic_game *)v703, (const rglString *)&basic_game, v345, &v702);
LABEL_469:
                  rglString::append((rglString *)v790, v344);
                  rglString::~rglString(v344);
                  goto LABEL_470;
                }
                rglString::append((rglString *)v790, (const rglString *)dword_7B4520);
              }
              else
              {
                v338 = v786;
                v339 = *(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game);
                v340 = v339 + 2808 * v786 + 144 * v331;
                if ( *(int *)(v340 + 508) < 1 )
                  goto LABEL_468;
                rglString::append((rglString *)v790, (const rglString *)(v340 + 496));
                v341 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game)
                                 + 2808 * v786
                                 + 4 * v331
                                 + 432);
                if ( v341 >= 0 )
                {
                  if ( v341 < *(_DWORD *)(&stru_14378.st_info + cur_game) )
                  {
                    rglString::rglString((rglString *)v706, "ui_report_is_value_days_old");
                    v342 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v706);
                    v343 = rglString::char_p((rglString *)v342);
                    rgl_snprintf(
                      (char *)&v797,
                      0x100u,
                      v343,
                      *(_DWORD *)(&stru_14378.st_info + cur_game)
                    - *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game)
                                + 2808 * v786
                                + 4 * v331
                                + 432));
                    rglString::~rglString((rglString *)v706);
                    v344 = (const rglString *)v705;
                    rglString::rglString((rglString *)v705, (const char *)&v797);
                    goto LABEL_469;
                  }
                  rglString::rglString((rglString *)v704, "ui_report_is_current");
                  v330 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v704);
                  rglString::append((rglString *)v790, (const rglString *)v330);
                  rglString::~rglString((rglString *)v704);
                }
              }
LABEL_470:
              v223 = v331 + 1;
              if ( v331 == 15 )
                break;
            }
          }
        }
      }
      if ( v791 < 1 )
      {
        v361 = *((_DWORD *)v624 + 115);
        v362 = *(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)v361 + 204);
        rglString::rglString((rglString *)v699, "ui_click_button_to_view_note");
        v363 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v699);
        v362(v698, v361, v363);
        v70 = *(float *)&v698[1];
        rglString::~rglString((rglString *)v699);
      }
      else
      {
        v357 = *((_DWORD *)v624 + 114);
        v358 = *(void (__fastcall **)(char *, int, Info_page *))(*(_DWORD *)v357 + 204);
        v359 = Info_page::get_name((Info_page *)(*(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game)
                                               + 2808 * v786));
        v358(v701, v357, v359);
        (*(void (__fastcall **)(_DWORD *, _DWORD, int *))(**((_DWORD **)v624 + 115) + 204))(
          v700,
          *((_DWORD *)v624 + 115),
          v790);
        v70 = *(float *)&v700[1];
        v360 = rglString::clear((rglString *)v790);
      }
      Notes_window::sort_vector(v360, &v760, 5);
      v364 = v760;
      if ( v761 != v760 )
      {
        v365 = (v761 - v760) >> 2;
        v366 = 0;
        do
        {
          v367 = v364[v366];
          v368 = v786;
          v369 = Info_page::get_name((Info_page *)(*(_DWORD *)(cur_game + 82236) + 2808 * v367));
          v370 = rglString::char_p(v369);
          if ( v367 == v368 )
            rgl_snprintf((char *)&v797, 0x100u, "%s\n", v370);
          else
            rgl_snprintf((char *)&v797, 0x100u, "<ip=%d>%s</>\n", v367, v370);
          rglString::rglString((rglString *)v697, (const char *)&v797);
          rglString::append((rglString *)v790, (const rglString *)v697);
          rglString::~rglString((rglString *)v697);
          ++v366;
        }
        while ( v366 < v365 );
      }
      if ( v791 >= 1 )
        rglString::delete_range((rglString *)v790, v791 - 1, 1);
      v56 = v624;
      (*(void (__fastcall **)(int *, _DWORD, int *))(**((_DWORD **)v624 + 113) + 204))(
        &v695,
        *((_DWORD *)v624 + 113),
        v790);
      v371 = (float *)&v696;
      goto LABEL_544;
    default:
      v70 = 0.1;
      v71 = 0.1;
      goto LABEL_546;
  }
}
