/*
 * func-name: _ZN16Character_window8activateEv
 * func-address: 0x2b54ac
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x5167c, 0x51c64, 0x51c88, 0x76c70, 0x85124, 0xa5254, 0xad160, 0xb28d4, 0x12e258, 0x131d24, 0x133480, 0x13e798, 0x1b7118, 0x1b85dc, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20e318, 0x20e59c, 0x20ea7c, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x271f74, 0x2732a0, 0x273460, 0x298b7c, 0x2bc66c, 0x2bd450, 0x2bd764, 0x2be5f8, 0x2bee04, 0x2bf210, 0x2bfdc0, 0x352b90, 0x3546d0
 */

int __fastcall Character_window::activate(Character_window *this)
{
  Character_window *v2; // r9
  int v3; // r4
  int v4; // r0
  void (**v5)(rglPopup *__hidden); // r0
  void (__fastcall *v6)(int); // r2
  int v7; // r4
  void (__fastcall *v8)(int, _DWORD, int); // r6
  rglMesh *mesh; // r0
  int copy; // r0
  rglContainer_widget *v11; // r8
  Character_window *v12; // r11
  char *text; // r9
  int v14; // r4
  rglString *v15; // r7
  _BOOL4 v16; // r0
  char *v17; // r0
  float v18; // s16
  int new_button; // r4
  int v20; // r5
  rglContainer_widget *v21; // r8
  char *v22; // r9
  int v23; // r4
  rglString *v24; // r7
  _BOOL4 v25; // r0
  char *v26; // r0
  float v27; // s16
  int v28; // r6
  int v29; // r4
  int v30; // r5
  _DWORD *v31; // r1
  int v32; // r0
  char v33; // r2
  int v34; // r2
  int v35; // r6
  rglString *v36; // r5
  _BOOL4 v37; // r0
  char *v38; // r0
  float v39; // s16
  int v40; // r8
  int v41; // r7
  rglString *v42; // r4
  int v43; // r6
  _BOOL4 v44; // r0
  char *v45; // r0
  float v46; // s18
  int v47; // r6
  rglString *v48; // r5
  _BOOL4 v49; // r0
  char *v50; // r0
  rglContainer_widget *v51; // r4
  int v52; // r6
  int v53; // r5
  float *v54; // r0
  void (__fastcall *v55)(float *, float *); // r2
  float v56; // s0
  Character_window *v57; // r3
  char *v58; // r4
  int v59; // r10
  Character_window *v60; // r8
  int v61; // r4
  __int64 v62; // r0
  int v63; // r1
  _DWORD *v64; // r9
  int v65; // r2
  int v66; // r3
  _DWORD *v67; // r9
  int v68; // r7
  float v69; // s24
  int v70; // r8
  rglString *v71; // r4
  int v72; // r6
  _BOOL4 v73; // r0
  char *v74; // r0
  int v75; // r4
  int v76; // r7
  rglString *v77; // r4
  int v78; // r6
  _BOOL4 v79; // r0
  char *v80; // r0
  int v81; // r4
  _DWORD *v82; // r0
  int v83; // s24
  int v84; // r4
  void (__fastcall *v85)(int, float *); // r7
  rglString *v86; // r6
  int v87; // r5
  _BOOL4 v88; // r0
  char *v89; // r0
  float v90; // s0
  int v91; // r4
  void (__fastcall *v92)(int *, int, char *); // r5
  char *name; // r0
  rglContainer_widget *v94; // r4
  int v95; // r5
  rglString *v96; // r6
  _BOOL4 v97; // r0
  char *v98; // r0
  float v99; // s26
  float v100; // s26
  rglString *v101; // r6
  int v102; // r5
  _BOOL4 v103; // r0
  char *v104; // r0
  float v105; // s0
  rglContainer_widget *v106; // r10
  int v107; // r6
  rglString *v108; // r4
  _BOOL4 v109; // r0
  char *v110; // r0
  float v111; // s0
  int v112; // r6
  rglString *v113; // r4
  _BOOL4 v114; // r0
  char *v115; // r0
  float v116; // s0
  int v117; // r6
  rglString *v118; // r4
  _BOOL4 v119; // r0
  char *v120; // r0
  float v121; // s0
  _DWORD *v122; // r8
  int v123; // r4
  void (__fastcall *v124)(int, _DWORD *); // r5
  int v125; // r7
  rglString *v126; // r6
  _BOOL4 v127; // r0
  char *v128; // r0
  float v129; // s24
  int v130; // r7
  rglString *v131; // r6
  _BOOL4 v132; // r0
  char *v133; // r0
  float v134; // s0
  int v135; // r4
  void (__fastcall *v136)(int *, int, _BYTE *); // r5
  int v137; // r0
  void (__fastcall *v138)(int, int *); // r2
  Character_window *v139; // r10
  rglContainer_widget *v140; // r4
  int *scrollbar; // r4
  rglContainer_widget *v142; // r6
  int v143; // r4
  __int64 v144; // r0
  int v145; // r1
  int v146; // r1
  int v147; // r0
  int v148; // r6
  void (__fastcall *v149)(int *, int, char *); // r4
  char *v150; // r0
  int v151; // r5
  __int64 v152; // r0
  int v153; // r1
  int v154; // r1
  int v155; // r0
  int v156; // r6
  void (__fastcall *v157)(int *, int, char *); // r4
  char *v158; // r0
  int v159; // r5
  __int64 v160; // r0
  int v161; // r1
  __int64 *v162; // r7
  int v163; // r0
  bool v164; // cf
  int v165; // r5
  void (__fastcall *v166)(char *, int, char *); // r4
  char *v167; // r0
  int i; // r10
  int v169; // r6
  __int64 v170; // r0
  int v171; // r1
  __int64 *v172; // r4
  int v173; // r3
  _DWORD *v174; // r9
  int v175; // r6
  float v176; // s22
  int v177; // r4
  rglString *v178; // r5
  _BOOL4 v179; // r0
  char *v180; // r0
  float v181; // s0
  int v182; // r0
  void (__fastcall *v183)(int, int *); // r2
  rglContainer_widget *v184; // r7
  rglString *v185; // r5
  int v186; // r4
  _BOOL4 v187; // r0
  char *v188; // r0
  float v189; // s0
  rglString *v190; // r5
  int v191; // r4
  _BOOL4 v192; // r0
  char *v193; // r0
  float v194; // s22
  rglString *v195; // r5
  int v196; // r4
  _BOOL4 v197; // r0
  char *v198; // r0
  float v199; // s0
  rglString *v200; // r5
  int v201; // r4
  _BOOL4 v202; // r0
  char *v203; // r0
  float v204; // s0
  int v205; // r6
  _DWORD *v206; // r9
  void (__fastcall *v207)(int, _DWORD *); // r7
  rglString *v208; // r5
  int v209; // r4
  _BOOL4 v210; // r0
  char *v211; // r0
  float v212; // s20
  rglString *v213; // r5
  int v214; // r4
  _BOOL4 v215; // r0
  char *v216; // r0
  float v217; // s0
  int v218; // r5
  void (__fastcall *v219)(int *, int, _BYTE *); // r6
  int v220; // r0
  void (__fastcall *v221)(int, int *); // r2
  rglContainer_widget *v222; // r4
  Character_window *v223; // r10
  int v224; // r6
  int v225; // r5
  rglContainer_widget *v226; // r5
  int v227; // r6
  int v228; // r5
  int v229; // r4
  __int64 v230; // r0
  int v231; // r1
  int v232; // r3
  int v233; // r2
  int v234; // r0
  void (__fastcall *v235)(int, int *); // r2
  rglMesh *v236; // r0
  rglMesh *v237; // r4
  rglMesh *v238; // r0
  rglMesh *v239; // r5
  int v240; // r4
  void (__fastcall *v241)(char *, int, char *); // r6
  char *v242; // r0
  Character_window *v243; // r3
  _BOOL4 v244; // r0
  int v245; // r9
  void (__fastcall *v246)(int, _DWORD **); // r8
  _DWORD *v247; // r10
  rglString *v248; // r5
  int v249; // r4
  _BOOL4 v250; // r0
  char *v251; // r0
  int v252; // r4
  void (__fastcall *v253)(int *, int, char *); // r6
  char *v254; // r0
  Character_window *v255; // r4
  int j; // r9
  int v257; // r6
  __int64 v258; // r0
  int v259; // r1
  __int64 *v260; // r4
  int v261; // r2
  _DWORD *v262; // r4
  float v263; // s20
  int v264; // r5
  rglString *v265; // r6
  _BOOL4 v266; // r0
  char *v267; // r0
  float v268; // s22
  _DWORD *v269; // r0
  float v270; // s20
  rglContainer_widget *v271; // r10
  rglString *v272; // r6
  int v273; // r4
  _BOOL4 v274; // r0
  char *v275; // r0
  float v276; // s0
  rglString *v277; // r6
  int v278; // r4
  _BOOL4 v279; // r0
  char *v280; // r0
  float v281; // s0
  rglString *v282; // r6
  int v283; // r4
  _BOOL4 v284; // r0
  char *v285; // r0
  float v286; // s0
  int *v287; // r7
  int v288; // r6
  void (__fastcall *v289)(int, _DWORD *); // r10
  rglString *v290; // r5
  int v291; // r4
  _BOOL4 v292; // r0
  char *v293; // r0
  float v294; // s20
  rglString *v295; // r5
  int v296; // r4
  _BOOL4 v297; // r0
  char *v298; // r0
  float v299; // s0
  int v300; // r5
  void (__fastcall *v301)(char *, int, _BYTE *); // r4
  int v302; // r0
  void (__fastcall *v303)(int, int *); // r2
  rglContainer_widget *v304; // r8
  char *v305; // r9
  rglString *v306; // r7
  int v307; // r4
  _BOOL4 v308; // r0
  char *v309; // r0
  float v310; // s20
  int v311; // r4
  int v312; // r5
  Character_window *v313; // r2
  rglContainer_widget *v314; // r8
  Character_window *v315; // r10
  char *v316; // r9
  rglString *v317; // r7
  int v318; // r4
  _BOOL4 v319; // r0
  char *v320; // r0
  float v321; // s22
  int v322; // r4
  int v323; // r5
  rglContainer_widget *v324; // r8
  char *v325; // r9
  int v326; // r4
  rglString *v327; // r7
  _BOOL4 v328; // r0
  char *v329; // r0
  float v330; // s22
  int v331; // r4
  int v332; // r5
  Character_window *v333; // r7
  rglContainer_widget *v334; // r4
  int v335; // r5
  int v336; // r5
  int v337; // r4
  __int64 v338; // r0
  int v339; // r1
  int v340; // r2
  __int64 *v341; // r5
  int v342; // r3
  rglContainer_widget *v343; // r11
  rglContainer_widget *v344; // r10
  rglContainer_widget *v345; // r10
  int v346; // r0
  _DWORD *v347; // r7
  int *v348; // r6
  int *v349; // r8
  int v350; // r1
  int *v351; // r7
  int *v352; // r5
  char *v353; // r0
  char *v354; // r6
  char *v355; // r0
  char *v356; // r4
  int v357; // r8
  _DWORD *v358; // r6
  int k; // r5
  unsigned int v360; // r0
  int v361; // r4
  _DWORD *v362; // r1
  _DWORD *ii; // r2
  _DWORD *v364; // r1
  int v365; // r4
  unsigned int v366; // r0
  int v367; // r7
  _DWORD *v368; // r1
  _DWORD *m; // r2
  _DWORD *n; // r2
  unsigned int v371; // r0
  int v372; // r4
  _DWORD *v373; // r1
  _DWORD *jj; // r2
  _DWORD *v375; // r6
  unsigned int v376; // r0
  int v377; // r4
  _DWORD *v378; // r1
  _DWORD *v379; // r2
  int v380; // r1
  int kk; // r5
  unsigned int v382; // r0
  int v383; // r4
  _DWORD *v384; // r1
  _DWORD *i1; // r2
  _DWORD *v386; // r2
  unsigned int v387; // r0
  int v388; // r7
  int v389; // r4
  _DWORD *v390; // r1
  _DWORD *mm; // r2
  int v392; // r7
  int v393; // r4
  _DWORD *v394; // r1
  _DWORD *nn; // r2
  _DWORD *v396; // r5
  int v397; // r7
  int v398; // r4
  unsigned int v399; // r0
  int v400; // r7
  _DWORD *v401; // r1
  _DWORD *i4; // r2
  int v403; // r8
  unsigned int v404; // r0
  int v405; // r9
  _DWORD *v406; // r1
  _DWORD *i2; // r2
  int v408; // r6
  _DWORD *v409; // r1
  _DWORD *i3; // r2
  unsigned int v411; // r0
  int v412; // r4
  int v413; // r6
  _DWORD *v414; // r1
  _DWORD *i5; // r2
  unsigned int v416; // r0
  int v417; // r8
  int v418; // r7
  _DWORD *v419; // r1
  _DWORD *i6; // r2
  Character_window *v421; // r3
  int v422; // r0
  int i7; // r0
  int v424; // r1
  Character_window *v425; // r5
  Character_window *v426; // r8
  int v427; // r4
  __int64 v428; // r0
  int v429; // r1
  int v430; // r1
  int v431; // r0
  int v432; // r0
  Character_window *v433; // r9
  void (__fastcall *v434)(int, _DWORD *); // r2
  int v435; // r4
  void (__fastcall *v436)(int, _DWORD, int); // r8
  rglMesh *v437; // r0
  int v438; // r0
  int v439; // r5
  __int64 v440; // r0
  int v441; // r1
  __int64 *v442; // r11
  int v443; // r0
  int v444; // r0
  void (__fastcall *v445)(int, _DWORD *); // r2
  int v446; // r5
  void (__fastcall *v447)(int, _DWORD, int); // r4
  rglMesh *v448; // r0
  int v449; // r0
  char *s; // [sp+48h] [bp-36A0h]
  char *sa; // [sp+48h] [bp-36A0h]
  _DWORD *v453; // [sp+4Ch] [bp-369Ch]
  int v454; // [sp+4Ch] [bp-369Ch]
  int v455; // [sp+4Ch] [bp-369Ch]
  Character_window *v456; // [sp+50h] [bp-3698h]
  Character_window *v457; // [sp+50h] [bp-3698h]
  _BYTE v458[144]; // [sp+58h] [bp-3690h] BYREF
  _DWORD v459[2]; // [sp+E8h] [bp-3600h] BYREF
  __int64 v460; // [sp+F0h] [bp-35F8h] BYREF
  _BYTE v461[144]; // [sp+F8h] [bp-35F0h] BYREF
  _DWORD v462[2]; // [sp+188h] [bp-3560h] BYREF
  __int64 v463; // [sp+190h] [bp-3558h] BYREF
  _BYTE v464[144]; // [sp+198h] [bp-3550h] BYREF
  _BYTE v465[144]; // [sp+228h] [bp-34C0h] BYREF
  _BYTE v466[144]; // [sp+2B8h] [bp-3430h] BYREF
  _BYTE v467[144]; // [sp+348h] [bp-33A0h] BYREF
  _BYTE v468[40]; // [sp+3D8h] [bp-3310h] BYREF
  float v469; // [sp+46Ch] [bp-327Ch] BYREF
  float v470; // [sp+470h] [bp-3278h] BYREF
  float v471; // [sp+474h] [bp-3274h] BYREF
  _BYTE v472[144]; // [sp+478h] [bp-3270h] BYREF
  _BYTE v473[148]; // [sp+508h] [bp-31E0h] BYREF
  float v474; // [sp+59Ch] [bp-314Ch] BYREF
  float v475; // [sp+5A0h] [bp-3148h] BYREF
  float v476; // [sp+5A4h] [bp-3144h] BYREF
  _BYTE v477[144]; // [sp+5A8h] [bp-3140h] BYREF
  _BYTE v478[148]; // [sp+638h] [bp-30B0h] BYREF
  float v479; // [sp+6CCh] [bp-301Ch] BYREF
  float v480; // [sp+6D0h] [bp-3018h] BYREF
  float v481; // [sp+6D4h] [bp-3014h] BYREF
  _BYTE v482[144]; // [sp+6D8h] [bp-3010h] BYREF
  _BYTE v483[144]; // [sp+768h] [bp-2F80h] BYREF
  _BYTE v484[8]; // [sp+7F8h] [bp-2EF0h] BYREF
  _BYTE v485[144]; // [sp+888h] [bp-2E60h] BYREF
  _BYTE v486[144]; // [sp+918h] [bp-2DD0h] BYREF
  _DWORD v487[36]; // [sp+9A8h] [bp-2D40h] BYREF
  _BYTE v488[144]; // [sp+A38h] [bp-2CB0h] BYREF
  _BYTE v489[144]; // [sp+AC8h] [bp-2C20h] BYREF
  _BYTE v490[144]; // [sp+B58h] [bp-2B90h] BYREF
  _BYTE v491[24]; // [sp+BE8h] [bp-2B00h] BYREF
  _BYTE v492[144]; // [sp+C78h] [bp-2A70h] BYREF
  _BYTE v493[144]; // [sp+D08h] [bp-29E0h] BYREF
  _BYTE v494[144]; // [sp+D98h] [bp-2950h] BYREF
  _BYTE v495[144]; // [sp+E28h] [bp-28C0h] BYREF
  _BYTE v496[148]; // [sp+EB8h] [bp-2830h] BYREF
  int v497; // [sp+F4Ch] [bp-279Ch] BYREF
  char v498[8]; // [sp+F50h] [bp-2798h] BYREF
  _BYTE v499[144]; // [sp+F58h] [bp-2790h] BYREF
  _BYTE v500[24]; // [sp+FE8h] [bp-2700h] BYREF
  _BYTE v501[144]; // [sp+1078h] [bp-2670h] BYREF
  _DWORD v502[3]; // [sp+1108h] [bp-25E0h] BYREF
  float v503; // [sp+1114h] [bp-25D4h] BYREF
  _BYTE v504[148]; // [sp+1118h] [bp-25D0h] BYREF
  float v505; // [sp+11ACh] [bp-253Ch] BYREF
  _BYTE v506[148]; // [sp+11B0h] [bp-2538h] BYREF
  float v507; // [sp+1244h] [bp-24A4h] BYREF
  _BYTE v508[144]; // [sp+1248h] [bp-24A0h] BYREF
  _BYTE v509[144]; // [sp+12D8h] [bp-2410h] BYREF
  int v510[2]; // [sp+1368h] [bp-2380h] BYREF
  _BYTE v511[144]; // [sp+1370h] [bp-2378h] BYREF
  _BYTE v512[144]; // [sp+1400h] [bp-22E8h] BYREF
  int v513; // [sp+1490h] [bp-2258h] BYREF
  _BYTE v514[148]; // [sp+1498h] [bp-2250h] BYREF
  _DWORD *v515; // [sp+152Ch] [bp-21BCh] BYREF
  _BYTE v516[144]; // [sp+1530h] [bp-21B8h] BYREF
  char v517[8]; // [sp+15C0h] [bp-2128h] BYREF
  _BYTE v518[144]; // [sp+15C8h] [bp-2120h] BYREF
  _BYTE v519[148]; // [sp+1658h] [bp-2090h] BYREF
  int v520; // [sp+16ECh] [bp-1FFCh] BYREF
  _BYTE v521[144]; // [sp+16F0h] [bp-1FF8h] BYREF
  _BYTE v522[128]; // [sp+1780h] [bp-1F68h] BYREF
  _BYTE v523[144]; // [sp+1810h] [bp-1ED8h] BYREF
  _DWORD v524[36]; // [sp+18A0h] [bp-1E48h] BYREF
  _BYTE v525[144]; // [sp+1930h] [bp-1DB8h] BYREF
  _BYTE v526[144]; // [sp+19C0h] [bp-1D28h] BYREF
  _DWORD v527[37]; // [sp+1A50h] [bp-1C98h] BYREF
  int v528; // [sp+1AE4h] [bp-1C04h] BYREF
  int v529; // [sp+1AE8h] [bp-1C00h] BYREF
  _BYTE v530[144]; // [sp+1AF0h] [bp-1BF8h] BYREF
  _BYTE v531[128]; // [sp+1B80h] [bp-1B68h] BYREF
  _BYTE v532[144]; // [sp+1C10h] [bp-1AD8h] BYREF
  _DWORD v533[3]; // [sp+1CA0h] [bp-1A48h] BYREF
  float v534; // [sp+1CACh] [bp-1A3Ch] BYREF
  _BYTE v535[148]; // [sp+1CB0h] [bp-1A38h] BYREF
  float v536; // [sp+1D44h] [bp-19A4h] BYREF
  _BYTE v537[144]; // [sp+1D48h] [bp-19A0h] BYREF
  _BYTE v538[148]; // [sp+1DD8h] [bp-1910h] BYREF
  float v539; // [sp+1E6Ch] [bp-187Ch] BYREF
  _BYTE v540[144]; // [sp+1E70h] [bp-1878h] BYREF
  _BYTE v541[148]; // [sp+1F00h] [bp-17E8h] BYREF
  int v542; // [sp+1F94h] [bp-1754h] BYREF
  _BYTE v543[104]; // [sp+1F98h] [bp-1750h] BYREF
  int v544[2]; // [sp+2028h] [bp-16C0h] BYREF
  _BYTE v545[144]; // [sp+2030h] [bp-16B8h] BYREF
  char v546[8]; // [sp+20C0h] [bp-1628h] BYREF
  _BYTE v547[144]; // [sp+20C8h] [bp-1620h] BYREF
  _BYTE v548[144]; // [sp+2158h] [bp-1590h] BYREF
  int v549; // [sp+21E8h] [bp-1500h] BYREF
  _BYTE v550[144]; // [sp+21F0h] [bp-14F8h] BYREF
  _BYTE v551[144]; // [sp+2280h] [bp-1468h] BYREF
  int v552; // [sp+2310h] [bp-13D8h] BYREF
  _BYTE v553[144]; // [sp+2318h] [bp-13D0h] BYREF
  _BYTE v554[88]; // [sp+23A8h] [bp-1340h] BYREF
  _BYTE v555[144]; // [sp+2438h] [bp-12B0h] BYREF
  _BYTE v556[148]; // [sp+24C8h] [bp-1220h] BYREF
  int v557; // [sp+255Ch] [bp-118Ch] BYREF
  int v558; // [sp+2560h] [bp-1188h] BYREF
  _BYTE v559[144]; // [sp+2568h] [bp-1180h] BYREF
  _BYTE v560[144]; // [sp+25F8h] [bp-10F0h] BYREF
  _BYTE v561[144]; // [sp+2688h] [bp-1060h] BYREF
  _DWORD v562[3]; // [sp+2718h] [bp-FD0h] BYREF
  float v563; // [sp+2724h] [bp-FC4h] BYREF
  _BYTE v564[148]; // [sp+2728h] [bp-FC0h] BYREF
  float v565; // [sp+27BCh] [bp-F2Ch] BYREF
  _BYTE v566[64]; // [sp+27C0h] [bp-F28h] BYREF
  float v567; // [sp+2854h] [bp-E94h] BYREF
  _BYTE v568[144]; // [sp+2858h] [bp-E90h] BYREF
  _BYTE v569[144]; // [sp+28E8h] [bp-E00h] BYREF
  _BYTE v570[144]; // [sp+2978h] [bp-D70h] BYREF
  _BYTE v571[144]; // [sp+2A08h] [bp-CE0h] BYREF
  _BYTE v572[144]; // [sp+2A98h] [bp-C50h] BYREF
  int v573; // [sp+2B28h] [bp-BC0h] BYREF
  _BYTE v574[144]; // [sp+2B30h] [bp-BB8h] BYREF
  float v575[2]; // [sp+2BC0h] [bp-B28h] BYREF
  int v576[2]; // [sp+2BC8h] [bp-B20h] BYREF
  _BYTE v577[48]; // [sp+2BD0h] [bp-B18h] BYREF
  _BYTE v578[144]; // [sp+2C60h] [bp-A88h] BYREF
  _BYTE v579[144]; // [sp+2CF0h] [bp-9F8h] BYREF
  float v580[2]; // [sp+2D80h] [bp-968h] BYREF
  _BYTE v581[144]; // [sp+2D88h] [bp-960h] BYREF
  _BYTE v582[144]; // [sp+2E18h] [bp-8D0h] BYREF
  _DWORD v583[36]; // [sp+2EA8h] [bp-840h] BYREF
  _BYTE v584[144]; // [sp+2F38h] [bp-7B0h] BYREF
  _BYTE v585[56]; // [sp+2FC8h] [bp-720h] BYREF
  _BYTE v586[144]; // [sp+3058h] [bp-690h] BYREF
  _BYTE v587[144]; // [sp+30E8h] [bp-600h] BYREF
  _BYTE v588[144]; // [sp+3178h] [bp-570h] BYREF
  _BYTE v589[144]; // [sp+3208h] [bp-4E0h] BYREF
  _BYTE v590[144]; // [sp+3298h] [bp-450h] BYREF
  _BYTE v591[144]; // [sp+3328h] [bp-3C0h] BYREF
  _BYTE v592[72]; // [sp+33B8h] [bp-330h] BYREF
  _BYTE v593[144]; // [sp+3448h] [bp-2A0h] BYREF
  _BYTE v594[144]; // [sp+34D8h] [bp-210h] BYREF
  _DWORD v595[36]; // [sp+3568h] [bp-180h] BYREF
  _DWORD *v596[60]; // [sp+35F8h] [bp-F0h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  if ( !*((_DWORD *)this + 1) )
    *((_DWORD *)this + 5) = *(_DWORD *)(cur_game + 1756);
  if ( !*((_DWORD *)this + 2) )
  {
    *((_DWORD *)this + 282) = 0;
    *((_DWORD *)this + 2) = 1;
  }
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  *((_DWORD *)this + 371) = 0;
  v2 = this;
  rglString::rglString((rglString *)v594, "character");
  v3 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v3, (const rglString *)v594);
  *(_DWORD *)v3 = off_3D38B8;
  *(_BYTE *)(v3 + 876) = 0;
  *(_DWORD *)(v3 + 420) = -1222130260;
  *(_DWORD *)(v3 + 424) = -1222130260;
  v4 = *(_DWORD *)(v3 + 680);
  if ( v4 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v4 + 112))(v4, v3);
    v5 = *(void (***)(rglPopup *__hidden))v3;
  }
  else
  {
    *(_DWORD *)(v3 + 412) = -1222130260;
    v5 = off_3D38B8;
    *(_DWORD *)(v3 + 416) = -1222130260;
  }
  v5[29]((rglPopup *)v3);
  v6 = *(void (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 120);
  v596[0] = (_DWORD *)1065353384;
  v596[1] = (_DWORD *)1061159248;
  v6(v3);
  rglWindow_manager::add_popup((int)rgl_window_manager, v3);
  *((_DWORD *)v2 + 110) = v3;
  rglString::~rglString((rglString *)v594);
  v7 = *((_DWORD *)v2 + 110);
  v8 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 144);
  rglString::rglString((rglString *)v593, "character_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v593);
  copy = rglMesh::create_copy(mesh);
  v8(v7, 0, copy);
  rglString::~rglString((rglString *)v593);
  v11 = (rglContainer_widget *)*((_DWORD *)v2 + 110);
  v12 = v2;
  rglString::rglString((rglString *)v592, "ui_reset_changes");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v592);
  rglString::rglString((rglString *)v591, "char_b_reset_h");
  v14 = -1;
  v15 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v14 >= (int)off_7B1498 )
    {
      v18 = 0.0;
      goto LABEL_15;
    }
    v16 = rglString::same_as(v15, (const rglString *)v591);
    v15 = (rglString *)((char *)v15 + 288);
  }
  while ( !v16 );
  if ( v14 < 0 )
  {
    v18 = 0.0;
  }
  else
  {
    v17 = rglString::char_p((rglString *)((char *)v15 - 144));
    v18 = strtod(v17, 0);
  }
LABEL_15:
  rglString::rglString((rglString *)v596, "medium_button");
  rglString::rglString((rglString *)v595, "medium_button_down");
  new_button = create_new_button(
                 v11,
                 (const rglString *)text,
                 0.0,
                 0,
                 v18,
                 (const rglString *)v596,
                 (const rglString *)v595,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v595);
  rglString::~rglString((rglString *)v596);
  *((_DWORD *)v12 + 368) = new_button;
  rglString::~rglString((rglString *)v591);
  rglString::~rglString((rglString *)v592);
  v20 = *((_DWORD *)v12 + 368);
  rglString::rglString((rglString *)v590, "char_b_reset");
  sub_271F74(v20, (rglString *)v590);
  rglString::~rglString((rglString *)v590);
  v21 = (rglContainer_widget *)*((_DWORD *)v12 + 110);
  rglString::rglString((rglString *)v589, "ui_done");
  v22 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v589);
  rglString::rglString((rglString *)v588, "char_b_done_h");
  v23 = -1;
  v24 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v23 >= (int)off_7B1498 )
    {
      v27 = 0.0;
      goto LABEL_22;
    }
    v25 = rglString::same_as(v24, (const rglString *)v588);
    v24 = (rglString *)((char *)v24 + 288);
  }
  while ( !v25 );
  if ( v23 < 0 )
  {
    v27 = 0.0;
  }
  else
  {
    v26 = rglString::char_p((rglString *)((char *)v24 - 144));
    v27 = strtod(v26, 0);
  }
LABEL_22:
  rglString::rglString((rglString *)v596, "short_button");
  rglString::rglString((rglString *)v595, "short_button_down");
  v28 = 0;
  v29 = create_new_button(
          v21,
          (const rglString *)v22,
          0.0,
          0,
          v27,
          (const rglString *)v596,
          (const rglString *)v595,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v595);
  rglString::~rglString((rglString *)v596);
  *((_DWORD *)v12 + 367) = v29;
  rglString::~rglString((rglString *)v588);
  rglString::~rglString((rglString *)v589);
  v30 = *((_DWORD *)v12 + 367);
  rglString::rglString((rglString *)v587, "char_b_done");
  sub_271F74(v30, (rglString *)v587);
  rglString::~rglString((rglString *)v587);
  v31 = &skills[112];
  v32 = 0;
  do
  {
    v33 = *((_BYTE *)v31 + 1);
    v31 += 113;
    if ( (v33 & 1) == 0 )
    {
      v34 = (int)v12 + 4 * v32++;
      *(_DWORD *)(v34 + 948) = v28;
    }
    ++v28;
  }
  while ( v28 != 42 );
  *((_DWORD *)v12 + 279) = v32;
  *((_BYTE *)v12 + 1620) = 1;
  v35 = -1;
  *((_DWORD *)v12 + 280) = -1;
  *((_DWORD *)v12 + 281) = 0;
  rglString::rglString((rglString *)v586, "char_b_skills_y_a");
  v36 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v35 >= (int)off_7B1498 )
    {
      v39 = 0.0;
      goto LABEL_33;
    }
    v37 = rglString::same_as(v36, (const rglString *)v586);
    v36 = (rglString *)((char *)v36 + 288);
  }
  while ( !v37 );
  if ( v35 < 0 )
  {
    v39 = 0.0;
  }
  else
  {
    v38 = rglString::char_p((rglString *)((char *)v36 - 144));
    v39 = strtod(v38, 0);
  }
LABEL_33:
  rglString::~rglString((rglString *)v586);
  v40 = *((_DWORD *)v12 + 279);
  rglString::rglString((rglString *)v585, "char_num_skills");
  v41 = -1;
  v42 = (rglString *)game_variables_ini;
  while ( 1 )
  {
    ++v41;
    v43 = 0;
    if ( v41 >= (int)off_7B1498 )
      break;
    v44 = rglString::same_as(v42, (const rglString *)v585);
    v42 = (rglString *)((char *)v42 + 288);
    if ( v44 )
    {
      if ( v41 >= 0 )
      {
        v45 = rglString::char_p((rglString *)((char *)v42 - 144));
        v43 = atoi(v45);
      }
      break;
    }
  }
  if ( v40 <= v43 )
  {
    rglString::rglString((rglString *)v584, "char_b_skills_x_a");
    v47 = -1;
    v48 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v47 >= (int)off_7B1498 )
      {
        v46 = 0.0;
        goto LABEL_47;
      }
      v49 = rglString::same_as(v48, (const rglString *)v584);
      v48 = (rglString *)((char *)v48 + 288);
    }
    while ( !v49 );
    if ( v47 < 0 )
    {
      v46 = 0.0;
    }
    else
    {
      v50 = rglString::char_p((rglString *)((char *)v48 - 144));
      v46 = strtod(v50, 0);
    }
LABEL_47:
    rglString::~rglString((rglString *)v584);
  }
  else
  {
    v46 = 0.0;
  }
  rglString::~rglString((rglString *)v585);
  v51 = (rglContainer_widget *)operator new(0x370u);
  v52 = *((_DWORD *)v12 + 110);
  rglString::rglString((rglString *)v582, "_skills");
  rglString::operator+(v583, v52 + 716, (int)v582);
  rglContainer_widget::rglContainer_widget(v51, (const rglString *)v583);
  *(_DWORD *)v51 = off_3D4688;
  *((_DWORD *)v12 + 403) = v51;
  rglString::~rglString((rglString *)v583);
  rglString::~rglString((rglString *)v582);
  v53 = *((_DWORD *)v12 + 403);
  rglString::rglString((rglString *)v581, "char_bo_skills");
  sub_271F74(v53, (rglString *)v581);
  rglString::~rglString((rglString *)v581);
  v54 = (float *)*((_DWORD *)v12 + 403);
  v55 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v54 + 120);
  v56 = (float)(v39 * 0.5) + (float)(v39 * (float)*((int *)v12 + 279));
  v580[0] = v54[107];
  v580[1] = v56;
  v55(v54, v580);
  v57 = v12;
  if ( *((int *)v12 + 279) >= 1 )
  {
    v58 = 0;
    do
    {
      v59 = (int)v58;
      v60 = v57;
      v61 = operator new(0x2D8u);
      *(_DWORD *)v61 = off_3D36A8;
      *(_DWORD *)(v61 + 8) = 0;
      v62 = rgl_cur_msec[0];
      *(_QWORD *)(v61 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v61 + 24) = 0;
      *(_QWORD *)(v61 + 32) = v62;
      *(_DWORD *)(v61 + 40) = 0;
      *(_QWORD *)(v61 + 48) = v62;
      *(_DWORD *)(v61 + 56) = 0;
      *(_QWORD *)(v61 + 64) = v62;
      *(_DWORD *)(v61 + 72) = 0;
      *(_QWORD *)(v61 + 80) = v62;
      *(_DWORD *)(v61 + 88) = 0;
      *(_QWORD *)(v61 + 96) = v62;
      *(_DWORD *)(v61 + 104) = 0;
      *(_QWORD *)(v61 + 112) = v62;
      rglString::rglString((rglString *)(v61 + 232));
      *(_DWORD *)(v61 + 384) = 0;
      v63 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v61 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v61 + 396) = v63;
      rglString::rglString((rglString *)(v61 + 504));
      v64 = (_DWORD *)((char *)v60 + 4 * v59);
      *(_BYTE *)(v61 + 400) = 1;
      v65 = rgl_cur_msec[*(_DWORD *)(v61 + 8)];
      v66 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v61 + 8)]);
      *(_DWORD *)(v61 + 16) = v65 - 100000;
      *(_DWORD *)(v61 + 20) = v66 - !__CFADD__(v65, -100000);
      *(_DWORD *)(v61 + 680) = 0;
      *(_QWORD *)(v61 + 412) = 0;
      *(_QWORD *)(v61 + 420) = 0;
      *(_WORD *)(v61 + 496) = 0;
      *(_WORD *)(v61 + 494) = 0;
      *(_WORD *)(v61 + 492) = 0;
      *(_WORD *)(v61 + 490) = 0;
      v453 = v64;
      *(_QWORD *)(v61 + 476) = 0;
      *(_QWORD *)(v61 + 484) = 0;
      *(_QWORD *)(v61 + 460) = 0;
      *(_QWORD *)(v61 + 468) = 0;
      *(_QWORD *)(v61 + 444) = 0;
      *(_QWORD *)(v61 + 452) = 0;
      *(_BYTE *)(v61 + 488) = 1;
      *(_BYTE *)(v61 + 492) = 1;
      *(_DWORD *)(v61 + 500) = 0;
      *(_DWORD *)(v61 + 668) = 17;
      *(_DWORD *)(v61 + 652) = 0;
      *(_DWORD *)(v61 + 648) = 1000593162;
      *(_DWORD *)(v61 + 660) = 1019517862;
      *(_DWORD *)(v61 + 656) = 1019517862;
      *(_DWORD *)(v61 + 672) = -16777216;
      *(_DWORD *)(v61 + 676) = -16777216;
      *(_BYTE *)(v61 + 664) = 0;
      *(_DWORD *)(v61 + 684) = 0;
      *(_DWORD *)(v61 + 688) = 0;
      *(_DWORD *)(v61 + 692) = 0;
      *(_QWORD *)(v61 + 216) = 0;
      *(_QWORD *)(v61 + 224) = 0;
      *(_DWORD *)(v61 + 696) = 1;
      *(_DWORD *)(v61 + 700) = 0;
      *(_DWORD *)(v61 + 704) = 0;
      *(_DWORD *)(v61 + 708) = 1065353216;
      *(_BYTE *)(v61 + 499) = 0;
      *(_QWORD *)(v61 + 428) = 0;
      *(_QWORD *)(v61 + 436) = 0;
      *(_DWORD *)(v61 + 120) = -1082130432;
      *(_DWORD *)(v61 + 124) = -1082130432;
      *(_DWORD *)(v61 + 128) = -1082130432;
      *(_DWORD *)(v61 + 132) = -1082130432;
      *(_DWORD *)(v61 + 136) = -1082130432;
      *(_DWORD *)(v61 + 140) = -1082130432;
      *(_BYTE *)(v61 + 213) = 0;
      *(_BYTE *)(v61 + 212) = 0;
      *(_BYTE *)(v61 + 209) = 0;
      *(_BYTE *)(v61 + 208) = 0;
      *(_BYTE *)(v61 + 211) = 0;
      *(_BYTE *)(v61 + 210) = 0;
      *(_DWORD *)(v61 + 408) = 1065353216;
      *(_DWORD *)(v61 + 404) = 1065353216;
      *(_DWORD *)(v61 + 376) = 0;
      *(_DWORD *)(v61 + 712) = 0;
      *(_DWORD *)(v61 + 716) = 0;
      *(_BYTE *)(v61 + 498) = 0;
      *(_DWORD *)v61 = off_3D2908;
      *(_BYTE *)(v61 + 720) = 0;
      *(_DWORD *)(v61 + 724) = 0;
      v64[111] = v61;
      v67 = v64 + 111;
      rglString::rglString((rglString *)v579, "char_b_skills_base");
      sub_271F74(v61, (rglString *)v579);
      rglString::~rglString((rglString *)v579);
      v68 = *((_DWORD *)v60 + 279);
      v69 = *(float *)(*v67 + 424);
      rglString::rglString((rglString *)v578, "char_num_skills");
      v70 = -1;
      v71 = (rglString *)game_variables_ini;
      while ( 1 )
      {
        ++v70;
        v72 = 0;
        if ( v70 >= (int)off_7B1498 )
          break;
        v73 = rglString::same_as(v71, (const rglString *)v578);
        v71 = (rglString *)((char *)v71 + 288);
        if ( v73 )
        {
          if ( v70 >= 0 )
          {
            v74 = rglString::char_p((rglString *)((char *)v71 - 144));
            v72 = atoi(v74);
          }
          break;
        }
      }
      v75 = v59;
      if ( v68 < v72 )
      {
        rglString::rglString((rglString *)v577, "char_num_skills");
        v76 = -1;
        v77 = (rglString *)game_variables_ini;
        while ( 1 )
        {
          ++v76;
          v78 = 0;
          if ( v76 >= (int)off_7B1498 )
            break;
          v79 = rglString::same_as(v77, (const rglString *)v577);
          v77 = (rglString *)((char *)v77 + 288);
          if ( v79 )
          {
            if ( v76 >= 0 )
            {
              v80 = rglString::char_p((rglString *)((char *)v77 - 144));
              v78 = atoi(v80);
            }
            break;
          }
        }
        v81 = *((_DWORD *)v12 + 279);
        rglString::~rglString((rglString *)v577);
        v75 = v78 + v59 - v81;
      }
      s = (char *)v59;
      rglString::~rglString((rglString *)v578);
      v82 = (_DWORD *)*v67;
      *(float *)&v83 = v69 + (float)(v39 * (float)v75);
      v576[0] = *(_DWORD *)(*v67 + 420);
      v576[1] = v83;
      rglWidget_base::set_position(v82, v576);
      v84 = *v67;
      v85 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*v67 + 120);
      rglString::rglString((rglString *)v574, "char_b_skills_w");
      v86 = (rglString *)game_variables_ini;
      v87 = -1;
      do
      {
        if ( ++v87 >= (int)off_7B1498 )
        {
          v90 = 0.0;
          goto LABEL_69;
        }
        v88 = rglString::same_as(v86, (const rglString *)v574);
        v86 = (rglString *)((char *)v86 + 288);
      }
      while ( !v88 );
      if ( v87 < 0 )
      {
        v90 = 0.0;
      }
      else
      {
        v89 = rglString::char_p((rglString *)((char *)v86 - 144));
        v90 = strtod(v89, 0);
      }
LABEL_69:
      v575[0] = v46 + v90;
      v575[1] = v39;
      v85(v84, v575);
      rglString::~rglString((rglString *)v574);
      v91 = *v67;
      v92 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v67 + 204);
      name = Skill::get_name((Skill *)&skills[113 * v453[237]]);
      v92(&v573, v91, name);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v12 + 403) + 252))(*((_DWORD *)v12 + 403), *v67);
      v94 = (rglContainer_widget *)*((_DWORD *)v12 + 403);
      rglString::rglString((rglString *)v572, "");
      rglString::rglString((rglString *)v571, "char_b_skill_levels_x");
      v95 = -1;
      v96 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v95 >= (int)off_7B1498 )
        {
          v99 = 0.0;
          goto LABEL_76;
        }
        v97 = rglString::same_as(v96, (const rglString *)v571);
        v96 = (rglString *)((char *)v96 + 288);
      }
      while ( !v97 );
      if ( v95 < 0 )
      {
        v99 = 0.0;
      }
      else
      {
        v98 = rglString::char_p((rglString *)((char *)v96 - 144));
        v99 = strtod(v98, 0);
      }
LABEL_76:
      rglString::rglString((rglString *)v570, "char_b_skill_levels_w");
      v100 = v46 + v99;
      v101 = (rglString *)game_variables_ini;
      v102 = -1;
      do
      {
        if ( ++v102 >= (int)off_7B1498 )
        {
          v105 = 0.0;
          goto LABEL_83;
        }
        v103 = rglString::same_as(v101, (const rglString *)v570);
        v101 = (rglString *)((char *)v101 + 288);
      }
      while ( !v103 );
      if ( v102 < 0 )
      {
        v105 = 0.0;
      }
      else
      {
        v104 = rglString::char_p((rglString *)((char *)v101 - 144));
        v105 = strtod(v104, 0);
      }
LABEL_83:
      v453[153] = create_simple_text(v94, (const rglString *)v572, v100, v83, v105, v39);
      rglString::~rglString((rglString *)v570);
      rglString::~rglString((rglString *)v571);
      rglString::~rglString((rglString *)v572);
      (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v453[153] + 192))(v453[153], *v67 + 672);
      v106 = (rglContainer_widget *)*((_DWORD *)v12 + 403);
      rglString::rglString((rglString *)v569, "+");
      rglString::rglString((rglString *)v568, "char_b_skill_increment_x");
      v107 = -1;
      v108 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v107 >= (int)off_7B1498 )
        {
          v111 = 0.0;
          goto LABEL_90;
        }
        v109 = rglString::same_as(v108, (const rglString *)v568);
        v108 = (rglString *)((char *)v108 + 288);
      }
      while ( !v109 );
      if ( v107 < 0 )
      {
        v111 = 0.0;
      }
      else
      {
        v110 = rglString::char_p((rglString *)((char *)v108 - 144));
        v111 = strtod(v110, 0);
      }
LABEL_90:
      v567 = v46 + v111;
      rglString::rglString((rglString *)v566, "char_b_skill_increment_y_a");
      v112 = -1;
      v113 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v112 >= (int)off_7B1498 )
        {
          v116 = 0.0;
          goto LABEL_97;
        }
        v114 = rglString::same_as(v113, (const rglString *)v566);
        v113 = (rglString *)((char *)v113 + 288);
      }
      while ( !v114 );
      if ( v112 < 0 )
      {
        v116 = 0.0;
      }
      else
      {
        v115 = rglString::char_p((rglString *)((char *)v113 - 144));
        v116 = strtod(v115, 0);
      }
LABEL_97:
      v565 = *(float *)&v83 + v116;
      rglString::rglString((rglString *)v564, "char_b_skill_increment_h_a");
      v117 = -1;
      v118 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v117 >= (int)off_7B1498 )
        {
          v121 = 0.0;
          goto LABEL_104;
        }
        v119 = rglString::same_as(v118, (const rglString *)v564);
        v118 = (rglString *)((char *)v118 + 288);
      }
      while ( !v119 );
      if ( v117 < 0 )
      {
        v121 = 0.0;
      }
      else
      {
        v120 = rglString::char_p((rglString *)((char *)v118 - 144));
        v121 = strtod(v120, 0);
      }
LABEL_104:
      v563 = v39 - v121;
      v453[195] = widget_create_increment_button(v106, (const rglString *)v569, &v567, &v565, &v563);
      v122 = v453 + 195;
      rglString::~rglString((rglString *)v564);
      rglString::~rglString((rglString *)v566);
      rglString::~rglString((rglString *)v568);
      rglString::~rglString((rglString *)v569);
      v123 = v453[195];
      v124 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v123 + 128);
      rglString::rglString((rglString *)v561, "char_b_skill_increment_t_s");
      v125 = -1;
      v126 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v125 >= (int)off_7B1498 )
        {
          v129 = 0.0;
          goto LABEL_111;
        }
        v127 = rglString::same_as(v126, (const rglString *)v561);
        v126 = (rglString *)((char *)v126 + 288);
      }
      while ( !v127 );
      if ( v125 < 0 )
      {
        v129 = 0.0;
      }
      else
      {
        v128 = rglString::char_p((rglString *)((char *)v126 - 144));
        v129 = strtod(v128, 0);
      }
LABEL_111:
      rglString::rglString((rglString *)v560, "char_b_skill_increment_t_s");
      v130 = -1;
      v131 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v130 >= (int)off_7B1498 )
        {
          v134 = 0.0;
          goto LABEL_118;
        }
        v132 = rglString::same_as(v131, (const rglString *)v560);
        v131 = (rglString *)((char *)v131 + 288);
      }
      while ( !v132 );
      if ( v130 < 0 )
      {
        v134 = 0.0;
      }
      else
      {
        v133 = rglString::char_p((rglString *)((char *)v131 - 144));
        v134 = strtod(v133, 0);
      }
LABEL_118:
      *(float *)v562 = v129;
      *(float *)&v562[1] = v134;
      v124(v123, v562);
      rglString::~rglString((rglString *)v560);
      rglString::~rglString((rglString *)v561);
      v135 = *v122;
      v136 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v122 + 204);
      rglString::rglString((rglString *)v559, "+");
      v136(&v558, v135, v559);
      rglString::~rglString((rglString *)v559);
      v137 = *v122;
      v138 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*v122 + 196);
      v557 = -11141296;
      v138(v137, &v557);
      v57 = v12;
      v58 = s + 1;
    }
    while ( (int)(s + 1) < *((_DWORD *)v12 + 279) );
  }
  v456 = v57;
  v139 = v57;
  Character_window::update_skill_levels(v57);
  v140 = (rglContainer_widget *)*((_DWORD *)v139 + 110);
  rglString::rglString((rglString *)v556, "char_s_skills");
  scrollbar = create_scrollbar(v140, (const rglString *)v556);
  rglString::~rglString((rglString *)v556);
  v142 = (rglContainer_widget *)*((_DWORD *)v139 + 403);
  rglString::rglString((rglString *)v555, "char_sc_skills_outer");
  *((_DWORD *)v139 + 402) = create_scrollable_widget(v142, (const rglString *)v555, (rglScrollbar_widget *)scrollbar);
  rglString::~rglString((rglString *)v555);
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)v139 + 402));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v139 + 110) + 252))(
    *((_DWORD *)v139 + 110),
    *((_DWORD *)v139 + 402));
  v143 = operator new(0x2D0u);
  *(_DWORD *)v143 = off_3D36A8;
  *(_DWORD *)(v143 + 8) = 0;
  v144 = rgl_cur_msec[0];
  *(_QWORD *)(v143 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v143 + 24) = 0;
  *(_QWORD *)(v143 + 32) = v144;
  *(_DWORD *)(v143 + 40) = 0;
  *(_QWORD *)(v143 + 48) = v144;
  *(_DWORD *)(v143 + 56) = 0;
  *(_QWORD *)(v143 + 64) = v144;
  *(_DWORD *)(v143 + 72) = 0;
  *(_QWORD *)(v143 + 80) = v144;
  *(_DWORD *)(v143 + 88) = 0;
  *(_QWORD *)(v143 + 96) = v144;
  *(_DWORD *)(v143 + 104) = 0;
  *(_QWORD *)(v143 + 112) = v144;
  rglString::rglString((rglString *)(v143 + 232));
  *(_DWORD *)(v143 + 384) = 0;
  v145 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v143 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v143 + 396) = v145;
  rglString::rglString((rglString *)(v143 + 504));
  *(_BYTE *)(v143 + 400) = 1;
  v146 = rgl_cur_msec[*(_DWORD *)(v143 + 8)];
  v147 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v143 + 8)]) - !__CFADD__(v146, -100000);
  *(_DWORD *)(v143 + 16) = v146 - 100000;
  *(_DWORD *)(v143 + 20) = v147;
  *(_DWORD *)(v143 + 680) = 0;
  *(_QWORD *)(v143 + 412) = 0;
  *(_QWORD *)(v143 + 420) = 0;
  *(_QWORD *)(v143 + 476) = 0;
  *(_QWORD *)(v143 + 484) = 0;
  *(_QWORD *)(v143 + 460) = 0;
  *(_QWORD *)(v143 + 468) = 0;
  *(_QWORD *)(v143 + 444) = 0;
  *(_QWORD *)(v143 + 452) = 0;
  *(_WORD *)(v143 + 496) = 0;
  *(_WORD *)(v143 + 494) = 0;
  *(_WORD *)(v143 + 492) = 0;
  *(_WORD *)(v143 + 490) = 0;
  *(_BYTE *)(v143 + 488) = 1;
  *(_BYTE *)(v143 + 492) = 1;
  *(_DWORD *)(v143 + 500) = 0;
  *(_DWORD *)(v143 + 668) = 17;
  *(_DWORD *)(v143 + 652) = 0;
  *(_DWORD *)(v143 + 648) = 1000593162;
  *(_DWORD *)(v143 + 660) = 1019517862;
  *(_DWORD *)(v143 + 656) = 1019517862;
  *(_DWORD *)(v143 + 672) = -16777216;
  *(_DWORD *)(v143 + 676) = -16777216;
  *(_BYTE *)(v143 + 664) = 0;
  *(_DWORD *)(v143 + 684) = 0;
  *(_DWORD *)(v143 + 688) = 0;
  *(_DWORD *)(v143 + 692) = 0;
  *(_QWORD *)(v143 + 216) = 0;
  *(_QWORD *)(v143 + 224) = 0;
  *(_DWORD *)(v143 + 696) = 1;
  *(_DWORD *)(v143 + 700) = 0;
  *(_DWORD *)(v143 + 704) = 0;
  *(_DWORD *)(v143 + 708) = 1065353216;
  *(_BYTE *)(v143 + 498) = 0;
  *(_BYTE *)(v143 + 499) = 0;
  *(_QWORD *)(v143 + 428) = 0;
  *(_QWORD *)(v143 + 436) = 0;
  *(_DWORD *)(v143 + 120) = -1082130432;
  *(_DWORD *)(v143 + 124) = -1082130432;
  *(_DWORD *)(v143 + 128) = -1082130432;
  *(_DWORD *)(v143 + 132) = -1082130432;
  *(_DWORD *)(v143 + 136) = -1082130432;
  *(_DWORD *)(v143 + 140) = -1082130432;
  *(_BYTE *)(v143 + 208) = 0;
  *(_BYTE *)(v143 + 211) = 0;
  *(_BYTE *)(v143 + 210) = 0;
  *(_BYTE *)(v143 + 213) = 0;
  *(_BYTE *)(v143 + 212) = 0;
  *(_BYTE *)(v143 + 209) = 0;
  *(_DWORD *)(v143 + 408) = 1065353216;
  *(_DWORD *)(v143 + 404) = 1065353216;
  *(_DWORD *)(v143 + 376) = 0;
  *(_DWORD *)(v143 + 712) = 0;
  *((_DWORD *)v139 + 382) = v143;
  rglString::rglString((rglString *)v554, "char_t_weapon_proficiencies_title");
  sub_271F74(v143, (rglString *)v554);
  rglString::~rglString((rglString *)v554);
  v148 = *((_DWORD *)v139 + 382);
  v149 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v148 + 204);
  rglString::rglString((rglString *)v553, "ui_weapon_proficiencies");
  v150 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v553);
  v149(&v552, v148, v150);
  rglString::~rglString((rglString *)v553);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v139 + 110) + 252))(
    *((_DWORD *)v139 + 110),
    *((_DWORD *)v139 + 382));
  v151 = operator new(0x2D0u);
  *(_DWORD *)v151 = off_3D36A8;
  *(_DWORD *)(v151 + 8) = 0;
  v152 = rgl_cur_msec[0];
  *(_QWORD *)(v151 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v151 + 24) = 0;
  *(_QWORD *)(v151 + 32) = v152;
  *(_DWORD *)(v151 + 40) = 0;
  *(_QWORD *)(v151 + 48) = v152;
  *(_DWORD *)(v151 + 56) = 0;
  *(_QWORD *)(v151 + 64) = v152;
  *(_DWORD *)(v151 + 72) = 0;
  *(_QWORD *)(v151 + 80) = v152;
  *(_DWORD *)(v151 + 88) = 0;
  *(_QWORD *)(v151 + 96) = v152;
  *(_DWORD *)(v151 + 104) = 0;
  *(_QWORD *)(v151 + 112) = v152;
  rglString::rglString((rglString *)(v151 + 232));
  *(_DWORD *)(v151 + 384) = 0;
  v153 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v151 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v151 + 396) = v153;
  rglString::rglString((rglString *)(v151 + 504));
  *(_BYTE *)(v151 + 400) = 1;
  v154 = rgl_cur_msec[*(_DWORD *)(v151 + 8)];
  v155 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v151 + 8)]) - !__CFADD__(v154, -100000);
  *(_DWORD *)(v151 + 16) = v154 - 100000;
  *(_DWORD *)(v151 + 20) = v155;
  *(_DWORD *)(v151 + 680) = 0;
  *(_QWORD *)(v151 + 412) = 0;
  *(_QWORD *)(v151 + 420) = 0;
  *(_QWORD *)(v151 + 476) = 0;
  *(_QWORD *)(v151 + 484) = 0;
  *(_QWORD *)(v151 + 460) = 0;
  *(_QWORD *)(v151 + 468) = 0;
  *(_QWORD *)(v151 + 444) = 0;
  *(_QWORD *)(v151 + 452) = 0;
  *(_WORD *)(v151 + 496) = 0;
  *(_WORD *)(v151 + 494) = 0;
  *(_WORD *)(v151 + 492) = 0;
  *(_WORD *)(v151 + 490) = 0;
  *(_BYTE *)(v151 + 488) = 1;
  *(_BYTE *)(v151 + 492) = 1;
  *(_DWORD *)(v151 + 500) = 0;
  *(_DWORD *)(v151 + 668) = 17;
  *(_DWORD *)(v151 + 652) = 0;
  *(_DWORD *)(v151 + 648) = 1000593162;
  *(_DWORD *)(v151 + 660) = 1019517862;
  *(_DWORD *)(v151 + 656) = 1019517862;
  *(_DWORD *)(v151 + 672) = -16777216;
  *(_DWORD *)(v151 + 676) = -16777216;
  *(_BYTE *)(v151 + 664) = 0;
  *(_DWORD *)(v151 + 684) = 0;
  *(_DWORD *)(v151 + 688) = 0;
  *(_DWORD *)(v151 + 692) = 0;
  *(_QWORD *)(v151 + 216) = 0;
  *(_QWORD *)(v151 + 224) = 0;
  *(_DWORD *)(v151 + 696) = 1;
  *(_DWORD *)(v151 + 700) = 0;
  *(_DWORD *)(v151 + 704) = 0;
  *(_DWORD *)(v151 + 708) = 1065353216;
  *(_BYTE *)(v151 + 498) = 0;
  *(_BYTE *)(v151 + 499) = 0;
  *(_QWORD *)(v151 + 428) = 0;
  *(_QWORD *)(v151 + 436) = 0;
  *(_DWORD *)(v151 + 120) = -1082130432;
  *(_DWORD *)(v151 + 124) = -1082130432;
  *(_DWORD *)(v151 + 128) = -1082130432;
  *(_DWORD *)(v151 + 132) = -1082130432;
  *(_DWORD *)(v151 + 136) = -1082130432;
  *(_DWORD *)(v151 + 140) = -1082130432;
  *(_BYTE *)(v151 + 208) = 0;
  *(_BYTE *)(v151 + 211) = 0;
  *(_BYTE *)(v151 + 210) = 0;
  *(_BYTE *)(v151 + 213) = 0;
  *(_BYTE *)(v151 + 212) = 0;
  *(_BYTE *)(v151 + 209) = 0;
  *(_DWORD *)(v151 + 408) = 1065353216;
  *(_DWORD *)(v151 + 404) = 1065353216;
  *(_DWORD *)(v151 + 376) = 0;
  *(_DWORD *)(v151 + 712) = 0;
  *((_DWORD *)v139 + 383) = v151;
  rglString::rglString((rglString *)v551, "char_t_attributes_title");
  sub_271F74(v151, (rglString *)v551);
  rglString::~rglString((rglString *)v551);
  v156 = *((_DWORD *)v139 + 383);
  v157 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v156 + 204);
  rglString::rglString((rglString *)v550, "ui_attributes");
  v158 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v550);
  v157(&v549, v156, v158);
  rglString::~rglString((rglString *)v550);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v139 + 110) + 252))(
    *((_DWORD *)v139 + 110),
    *((_DWORD *)v139 + 383));
  v159 = operator new(0x2D0u);
  *(_DWORD *)v159 = off_3D36A8;
  *(_DWORD *)(v159 + 8) = 0;
  v160 = rgl_cur_msec[0];
  *(_QWORD *)(v159 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v159 + 24) = 0;
  *(_QWORD *)(v159 + 32) = v160;
  *(_DWORD *)(v159 + 40) = 0;
  *(_QWORD *)(v159 + 48) = v160;
  *(_DWORD *)(v159 + 56) = 0;
  *(_QWORD *)(v159 + 64) = v160;
  *(_DWORD *)(v159 + 72) = 0;
  *(_QWORD *)(v159 + 80) = v160;
  *(_DWORD *)(v159 + 88) = 0;
  *(_QWORD *)(v159 + 96) = v160;
  *(_DWORD *)(v159 + 104) = 0;
  *(_QWORD *)(v159 + 112) = v160;
  rglString::rglString((rglString *)(v159 + 232));
  *(_DWORD *)(v159 + 384) = 0;
  v161 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v159 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v159 + 396) = v161;
  rglString::rglString((rglString *)(v159 + 504));
  *(_BYTE *)(v159 + 400) = 1;
  v162 = &rgl_cur_msec[*(_DWORD *)(v159 + 8)];
  v163 = *((_DWORD *)v162 + 1);
  v164 = __CFADD__(*(_DWORD *)v162, -100000);
  *(_DWORD *)(v159 + 16) = *(_DWORD *)v162 - 100000;
  *(_DWORD *)(v159 + 20) = v163 - !v164;
  *(_DWORD *)(v159 + 680) = 0;
  *(_QWORD *)(v159 + 412) = 0;
  *(_QWORD *)(v159 + 420) = 0;
  *(_WORD *)(v159 + 496) = 0;
  *(_WORD *)(v159 + 494) = 0;
  *(_WORD *)(v159 + 492) = 0;
  *(_WORD *)(v159 + 490) = 0;
  *(_QWORD *)(v159 + 476) = 0;
  *(_QWORD *)(v159 + 484) = 0;
  *(_QWORD *)(v159 + 460) = 0;
  *(_QWORD *)(v159 + 468) = 0;
  *(_QWORD *)(v159 + 444) = 0;
  *(_QWORD *)(v159 + 452) = 0;
  *(_BYTE *)(v159 + 488) = 1;
  *(_BYTE *)(v159 + 492) = 1;
  *(_DWORD *)(v159 + 500) = 0;
  *(_DWORD *)(v159 + 668) = 17;
  *(_DWORD *)(v159 + 648) = 1000593162;
  *(_DWORD *)(v159 + 652) = 0;
  *(_DWORD *)(v159 + 660) = 1019517862;
  *(_DWORD *)(v159 + 656) = 1019517862;
  *(_DWORD *)(v159 + 672) = -16777216;
  *(_DWORD *)(v159 + 676) = -16777216;
  *(_BYTE *)(v159 + 664) = 0;
  *(_DWORD *)(v159 + 684) = 0;
  *(_DWORD *)(v159 + 688) = 0;
  *(_DWORD *)(v159 + 692) = 0;
  *(_QWORD *)(v159 + 216) = 0;
  *(_QWORD *)(v159 + 224) = 0;
  *(_DWORD *)(v159 + 696) = 1;
  *(_DWORD *)(v159 + 700) = 0;
  *(_DWORD *)(v159 + 704) = 0;
  *(_DWORD *)(v159 + 708) = 1065353216;
  *(_BYTE *)(v159 + 498) = 0;
  *(_BYTE *)(v159 + 499) = 0;
  *(_QWORD *)(v159 + 428) = 0;
  *(_QWORD *)(v159 + 436) = 0;
  *(_DWORD *)(v159 + 120) = -1082130432;
  *(_DWORD *)(v159 + 124) = -1082130432;
  *(_DWORD *)(v159 + 128) = -1082130432;
  *(_DWORD *)(v159 + 132) = -1082130432;
  *(_DWORD *)(v159 + 136) = -1082130432;
  *(_DWORD *)(v159 + 140) = -1082130432;
  *(_BYTE *)(v159 + 213) = 0;
  *(_BYTE *)(v159 + 212) = 0;
  *(_BYTE *)(v159 + 209) = 0;
  *(_BYTE *)(v159 + 208) = 0;
  *(_BYTE *)(v159 + 211) = 0;
  *(_BYTE *)(v159 + 210) = 0;
  *(_DWORD *)(v159 + 408) = 1065353216;
  *(_DWORD *)(v159 + 404) = 1065353216;
  *(_DWORD *)(v159 + 376) = 0;
  *(_DWORD *)(v159 + 712) = 0;
  *((_DWORD *)v139 + 384) = v159;
  rglString::rglString((rglString *)v548, "char_t_skills_title");
  sub_271F74(v159, (rglString *)v548);
  rglString::~rglString((rglString *)v548);
  v165 = *((_DWORD *)v139 + 384);
  v166 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v165 + 204);
  rglString::rglString((rglString *)v547, "ui_skills");
  v167 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v547);
  v166(v546, v165, v167);
  rglString::~rglString((rglString *)v547);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v139 + 110) + 252))(
    *((_DWORD *)v139 + 110),
    *((_DWORD *)v139 + 384));
  for ( i = 0; i != 7; ++i )
  {
    v169 = operator new(0x2D8u);
    *(_DWORD *)v169 = off_3D36A8;
    *(_DWORD *)(v169 + 8) = 0;
    v170 = rgl_cur_msec[0];
    *(_QWORD *)(v169 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v169 + 24) = 0;
    *(_QWORD *)(v169 + 32) = v170;
    *(_DWORD *)(v169 + 40) = 0;
    *(_QWORD *)(v169 + 48) = v170;
    *(_DWORD *)(v169 + 56) = 0;
    *(_QWORD *)(v169 + 64) = v170;
    *(_DWORD *)(v169 + 72) = 0;
    *(_QWORD *)(v169 + 80) = v170;
    *(_DWORD *)(v169 + 88) = 0;
    *(_QWORD *)(v169 + 96) = v170;
    *(_DWORD *)(v169 + 104) = 0;
    *(_QWORD *)(v169 + 112) = v170;
    rglString::rglString((rglString *)(v169 + 232));
    *(_DWORD *)(v169 + 384) = 0;
    v171 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v169 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v169 + 396) = v171;
    rglString::rglString((rglString *)(v169 + 504));
    *(_BYTE *)(v169 + 400) = 1;
    v172 = &rgl_cur_msec[*(_DWORD *)(v169 + 8)];
    v173 = *((_DWORD *)v172 + 1);
    v164 = __CFADD__(*(_DWORD *)v172, -100000);
    *(_DWORD *)(v169 + 16) = *(_DWORD *)v172 - 100000;
    *(_DWORD *)(v169 + 20) = v173 - !v164;
    *(_DWORD *)(v169 + 680) = 0;
    *(_QWORD *)(v169 + 412) = 0;
    *(_QWORD *)(v169 + 420) = 0;
    *(_WORD *)(v169 + 496) = 0;
    *(_WORD *)(v169 + 494) = 0;
    *(_WORD *)(v169 + 492) = 0;
    *(_WORD *)(v169 + 490) = 0;
    *(_QWORD *)(v169 + 476) = 0;
    *(_QWORD *)(v169 + 484) = 0;
    *(_QWORD *)(v169 + 460) = 0;
    *(_QWORD *)(v169 + 468) = 0;
    *(_QWORD *)(v169 + 444) = 0;
    *(_QWORD *)(v169 + 452) = 0;
    *(_BYTE *)(v169 + 488) = 1;
    *(_BYTE *)(v169 + 492) = 1;
    *(_DWORD *)(v169 + 500) = 0;
    *(_DWORD *)(v169 + 668) = 17;
    *(_DWORD *)(v169 + 652) = 0;
    *(_DWORD *)(v169 + 648) = 1000593162;
    *(_DWORD *)(v169 + 660) = 1019517862;
    *(_DWORD *)(v169 + 656) = 1019517862;
    *(_DWORD *)(v169 + 672) = -16777216;
    *(_DWORD *)(v169 + 676) = -16777216;
    *(_BYTE *)(v169 + 664) = 0;
    *(_DWORD *)(v169 + 684) = 0;
    *(_DWORD *)(v169 + 688) = 0;
    *(_DWORD *)(v169 + 692) = 0;
    *(_QWORD *)(v169 + 216) = 0;
    *(_QWORD *)(v169 + 224) = 0;
    *(_DWORD *)(v169 + 696) = 1;
    *(_DWORD *)(v169 + 700) = 0;
    *(_DWORD *)(v169 + 704) = 0;
    *(_DWORD *)(v169 + 708) = 1065353216;
    *(_BYTE *)(v169 + 499) = 0;
    *(_QWORD *)(v169 + 428) = 0;
    *(_QWORD *)(v169 + 436) = 0;
    *(_DWORD *)(v169 + 120) = -1082130432;
    *(_DWORD *)(v169 + 124) = -1082130432;
    *(_DWORD *)(v169 + 128) = -1082130432;
    *(_DWORD *)(v169 + 132) = -1082130432;
    *(_DWORD *)(v169 + 136) = -1082130432;
    *(_DWORD *)(v169 + 140) = -1082130432;
    *(_BYTE *)(v169 + 213) = 0;
    *(_BYTE *)(v169 + 212) = 0;
    *(_BYTE *)(v169 + 209) = 0;
    *(_BYTE *)(v169 + 208) = 0;
    *(_BYTE *)(v169 + 211) = 0;
    *(_BYTE *)(v169 + 210) = 0;
    *(_DWORD *)(v169 + 408) = 1065353216;
    *(_DWORD *)(v169 + 404) = 1065353216;
    *(_DWORD *)(v169 + 376) = 0;
    *(_DWORD *)(v169 + 712) = 0;
    *(_DWORD *)(v169 + 716) = 0;
    *(_BYTE *)(v169 + 498) = 0;
    *(_DWORD *)v169 = off_3D2908;
    *(_BYTE *)(v169 + 720) = 0;
    v454 = (int)v456 + 4 * i;
    *(_DWORD *)(v169 + 724) = 0;
    *(_DWORD *)(v454 + 1540) = v169;
    v174 = (_DWORD *)(v454 + 1540);
    rglString::rglString((rglString *)v545, "char_b_weapon_proficiencies_base");
    sub_271F74(v169, (rglString *)v545);
    rglString::~rglString((rglString *)v545);
    v175 = *(_DWORD *)(v454 + 1540);
    v176 = *(float *)(v175 + 424);
    rglString::rglString((rglString *)v543, "char_b_weapon_proficiencies_y_a");
    v177 = -1;
    v178 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v177 >= (int)off_7B1498 )
      {
        v181 = 0.0;
        goto LABEL_127;
      }
      v179 = rglString::same_as(v178, (const rglString *)v543);
      v178 = (rglString *)((char *)v178 + 288);
    }
    while ( !v179 );
    if ( v177 < 0 )
    {
      v181 = 0.0;
    }
    else
    {
      v180 = rglString::char_p((rglString *)((char *)v178 - 144));
      v181 = strtod(v180, 0);
    }
LABEL_127:
    v544[0] = *(_DWORD *)(v175 + 420);
    *(float *)&v544[1] = v176 - (float)((float)i * v181);
    rglWidget_base::set_position((_DWORD *)v175, v544);
    rglString::~rglString((rglString *)v543);
    v182 = *v174;
    v183 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*v174 + 192);
    v542 = -16777216;
    v183(v182, &v542);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v456 + 110) + 252))(*((_DWORD *)v456 + 110), *v174);
    v184 = (rglContainer_widget *)*((_DWORD *)v456 + 110);
    rglString::rglString((rglString *)v541, "+");
    rglString::rglString((rglString *)v540, "char_b_weapon_proficiency_increment_x");
    v185 = (rglString *)game_variables_ini;
    v186 = -1;
    do
    {
      if ( ++v186 >= (int)off_7B1498 )
      {
        v189 = 0.0;
        goto LABEL_134;
      }
      v187 = rglString::same_as(v185, (const rglString *)v540);
      v185 = (rglString *)((char *)v185 + 288);
    }
    while ( !v187 );
    if ( v186 < 0 )
    {
      v189 = 0.0;
    }
    else
    {
      v188 = rglString::char_p((rglString *)((char *)v185 - 144));
      v189 = strtod(v188, 0);
    }
LABEL_134:
    v539 = v189;
    rglString::rglString((rglString *)v538, "char_b_weapon_proficiency_increment_y");
    v190 = (rglString *)game_variables_ini;
    v191 = -1;
    do
    {
      if ( ++v191 >= (int)off_7B1498 )
      {
        v194 = 0.0;
        goto LABEL_141;
      }
      v192 = rglString::same_as(v190, (const rglString *)v538);
      v190 = (rglString *)((char *)v190 + 288);
    }
    while ( !v192 );
    if ( v191 < 0 )
    {
      v194 = 0.0;
    }
    else
    {
      v193 = rglString::char_p((rglString *)((char *)v190 - 144));
      v194 = strtod(v193, 0);
    }
LABEL_141:
    rglString::rglString((rglString *)v537, "char_b_weapon_proficiency_increment_y_a");
    v195 = (rglString *)game_variables_ini;
    v196 = -1;
    do
    {
      if ( ++v196 >= (int)off_7B1498 )
      {
        v199 = 0.0;
        goto LABEL_148;
      }
      v197 = rglString::same_as(v195, (const rglString *)v537);
      v195 = (rglString *)((char *)v195 + 288);
    }
    while ( !v197 );
    if ( v196 < 0 )
    {
      v199 = 0.0;
    }
    else
    {
      v198 = rglString::char_p((rglString *)((char *)v195 - 144));
      v199 = strtod(v198, 0);
    }
LABEL_148:
    v536 = v194 - (float)((float)i * v199);
    rglString::rglString((rglString *)v535, "char_b_weapon_proficiency_increment_h");
    v200 = (rglString *)game_variables_ini;
    v201 = -1;
    do
    {
      if ( ++v201 >= (int)off_7B1498 )
      {
        v204 = 0.0;
        goto LABEL_155;
      }
      v202 = rglString::same_as(v200, (const rglString *)v535);
      v200 = (rglString *)((char *)v200 + 288);
    }
    while ( !v202 );
    if ( v201 < 0 )
    {
      v204 = 0.0;
    }
    else
    {
      v203 = rglString::char_p((rglString *)((char *)v200 - 144));
      v204 = strtod(v203, 0);
    }
LABEL_155:
    v534 = v204;
    *(_DWORD *)(v454 + 1568) = widget_create_increment_button(v184, (const rglString *)v541, &v539, &v536, &v534);
    rglString::~rglString((rglString *)v535);
    rglString::~rglString((rglString *)v537);
    rglString::~rglString((rglString *)v538);
    rglString::~rglString((rglString *)v540);
    rglString::~rglString((rglString *)v541);
    v205 = *(_DWORD *)(v454 + 1568);
    v206 = (_DWORD *)(v454 + 1568);
    v207 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v205 + 128);
    rglString::rglString((rglString *)v532, "char_b_weapon_proficiency_increment_t_s");
    v208 = (rglString *)game_variables_ini;
    v209 = -1;
    do
    {
      if ( ++v209 >= (int)off_7B1498 )
      {
        v212 = 0.0;
        goto LABEL_162;
      }
      v210 = rglString::same_as(v208, (const rglString *)v532);
      v208 = (rglString *)((char *)v208 + 288);
    }
    while ( !v210 );
    if ( v209 < 0 )
    {
      v212 = 0.0;
    }
    else
    {
      v211 = rglString::char_p((rglString *)((char *)v208 - 144));
      v212 = strtod(v211, 0);
    }
LABEL_162:
    rglString::rglString((rglString *)v531, "char_b_weapon_proficiency_increment_t_s");
    v213 = (rglString *)game_variables_ini;
    v214 = -1;
    do
    {
      if ( ++v214 >= (int)off_7B1498 )
      {
        v217 = 0.0;
        goto LABEL_169;
      }
      v215 = rglString::same_as(v213, (const rglString *)v531);
      v213 = (rglString *)((char *)v213 + 288);
    }
    while ( !v215 );
    if ( v214 < 0 )
    {
      v217 = 0.0;
    }
    else
    {
      v216 = rglString::char_p((rglString *)((char *)v213 - 144));
      v217 = strtod(v216, 0);
    }
LABEL_169:
    *(float *)v533 = v212;
    *(float *)&v533[1] = v217;
    v207(v205, v533);
    rglString::~rglString((rglString *)v531);
    rglString::~rglString((rglString *)v532);
    v218 = *v206;
    v219 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v206 + 204);
    rglString::rglString((rglString *)v530, "+");
    v219(&v529, v218, v530);
    rglString::~rglString((rglString *)v530);
    v220 = *v206;
    v221 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*v206 + 196);
    v528 = -11141296;
    v221(v220, &v528);
    if ( !option_display_wp[i] )
    {
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v454 + 1540) + 220))(*(_DWORD *)(v454 + 1540));
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v206 + 220))(*v206);
    }
  }
  v222 = (rglContainer_widget *)operator new(0x370u);
  v223 = v456;
  v224 = *((_DWORD *)v456 + 110);
  rglString::rglString((rglString *)v526, "_attribs");
  rglString::operator+(v527, v224 + 716, (int)v526);
  rglContainer_widget::rglContainer_widget(v222, (const rglString *)v527);
  *(_DWORD *)v222 = off_3D4688;
  *((_DWORD *)v456 + 399) = v222;
  rglString::~rglString((rglString *)v527);
  rglString::~rglString((rglString *)v526);
  v225 = *((_DWORD *)v456 + 399);
  rglString::rglString((rglString *)v525, "char_bo_attribs");
  sub_271F74(v225, (rglString *)v525);
  rglString::~rglString((rglString *)v525);
  v226 = (rglContainer_widget *)operator new(0x370u);
  v227 = *((_DWORD *)v456 + 110);
  rglString::rglString((rglString *)v523, "general");
  rglString::operator+(v524, v227 + 716, (int)v523);
  rglContainer_widget::rglContainer_widget(v226, (const rglString *)v524);
  *(_DWORD *)v226 = off_3D4688;
  *((_DWORD *)v456 + 400) = v226;
  rglString::~rglString((rglString *)v524);
  rglString::~rglString((rglString *)v523);
  v228 = *((_DWORD *)v456 + 400);
  rglString::rglString((rglString *)v522, "char_bo_general_info");
  sub_271F74(v228, (rglString *)v522);
  rglString::~rglString((rglString *)v522);
  v229 = operator new(0x2F0u);
  *(_DWORD *)v229 = off_3D36A8;
  *(_DWORD *)(v229 + 8) = 0;
  v230 = rgl_cur_msec[0];
  *(_QWORD *)(v229 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v229 + 24) = 0;
  *(_QWORD *)(v229 + 32) = v230;
  *(_DWORD *)(v229 + 40) = 0;
  *(_QWORD *)(v229 + 48) = v230;
  *(_DWORD *)(v229 + 56) = 0;
  *(_QWORD *)(v229 + 64) = v230;
  *(_DWORD *)(v229 + 72) = 0;
  *(_QWORD *)(v229 + 80) = v230;
  *(_DWORD *)(v229 + 88) = 0;
  *(_QWORD *)(v229 + 96) = v230;
  *(_DWORD *)(v229 + 104) = 0;
  *(_QWORD *)(v229 + 112) = v230;
  rglString::rglString((rglString *)(v229 + 232));
  *(_DWORD *)(v229 + 384) = 0;
  v231 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v229 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v229 + 396) = v231;
  rglString::rglString((rglString *)(v229 + 504));
  *(_BYTE *)(v229 + 400) = 1;
  v232 = rgl_cur_msec[*(_DWORD *)(v229 + 8)];
  v233 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v229 + 8)]);
  *(_DWORD *)(v229 + 16) = v232 - 100000;
  *(_DWORD *)(v229 + 20) = v233 - !__CFADD__(v232, -100000);
  *(_DWORD *)(v229 + 680) = 0;
  *(_QWORD *)(v229 + 412) = 0;
  *(_QWORD *)(v229 + 420) = 0;
  *(_WORD *)(v229 + 496) = 0;
  *(_WORD *)(v229 + 494) = 0;
  *(_WORD *)(v229 + 492) = 0;
  *(_WORD *)(v229 + 490) = 0;
  *(_QWORD *)(v229 + 476) = 0;
  *(_QWORD *)(v229 + 484) = 0;
  *(_QWORD *)(v229 + 460) = 0;
  *(_QWORD *)(v229 + 468) = 0;
  *(_QWORD *)(v229 + 444) = 0;
  *(_QWORD *)(v229 + 452) = 0;
  *(_BYTE *)(v229 + 488) = 1;
  *(_BYTE *)(v229 + 492) = 1;
  *(_DWORD *)(v229 + 500) = 0;
  *(_DWORD *)(v229 + 668) = 17;
  *(_DWORD *)(v229 + 652) = 0;
  *(_DWORD *)(v229 + 648) = 1000593162;
  *(_DWORD *)(v229 + 660) = 1019517862;
  *(_DWORD *)(v229 + 656) = 1019517862;
  *(_DWORD *)(v229 + 672) = -16777216;
  *(_DWORD *)(v229 + 676) = -16777216;
  *(_BYTE *)(v229 + 664) = 0;
  *(_DWORD *)(v229 + 684) = 0;
  *(_DWORD *)(v229 + 688) = 0;
  *(_DWORD *)(v229 + 692) = 0;
  *(_QWORD *)(v229 + 216) = 0;
  *(_QWORD *)(v229 + 224) = 0;
  *(_DWORD *)(v229 + 696) = 1;
  *(_DWORD *)(v229 + 700) = 0;
  *(_DWORD *)(v229 + 704) = 0;
  *(_DWORD *)(v229 + 708) = 1065353216;
  *(_BYTE *)(v229 + 499) = 0;
  *(_QWORD *)(v229 + 428) = 0;
  *(_QWORD *)(v229 + 436) = 0;
  *(_DWORD *)(v229 + 120) = -1082130432;
  *(_DWORD *)(v229 + 124) = -1082130432;
  *(_DWORD *)(v229 + 128) = -1082130432;
  *(_DWORD *)(v229 + 132) = -1082130432;
  *(_DWORD *)(v229 + 136) = -1082130432;
  *(_DWORD *)(v229 + 140) = -1082130432;
  *(_BYTE *)(v229 + 213) = 0;
  *(_BYTE *)(v229 + 212) = 0;
  *(_BYTE *)(v229 + 209) = 0;
  *(_BYTE *)(v229 + 208) = 0;
  *(_BYTE *)(v229 + 211) = 0;
  *(_BYTE *)(v229 + 210) = 0;
  *(_DWORD *)(v229 + 408) = 1065353216;
  *(_DWORD *)(v229 + 404) = 1065353216;
  *(_DWORD *)(v229 + 376) = 0;
  *(_DWORD *)(v229 + 712) = 0;
  *(_DWORD *)(v229 + 716) = 0;
  *(_BYTE *)(v229 + 498) = 0;
  *(_DWORD *)v229 = off_3D1ED8;
  *(_DWORD *)(v229 + 720) = 0;
  *(_QWORD *)(v229 + 728) = rgl_cur_msec[0];
  *(_BYTE *)(v229 + 744) = 0;
  *(_BYTE *)(v229 + 736) = 0;
  *(_BYTE *)(v229 + 737) = 0;
  *(_BYTE *)(v229 + 738) = 0;
  *(_DWORD *)(v229 + 740) = 28;
  *((_DWORD *)v456 + 404) = v229;
  rglString::rglString((rglString *)v521, "char_tb_character_name");
  sub_271F74(v229, (rglString *)v521);
  rglString::~rglString((rglString *)v521);
  v234 = *((_DWORD *)v456 + 404);
  v235 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v234 + 196);
  v520 = -11141296;
  v235(v234, &v520);
  rglString::rglString((rglString *)v519, "party_button");
  v236 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v519);
  v237 = (rglMesh *)rglMesh::create_copy(v236);
  rglString::~rglString((rglString *)v519);
  rglString::rglString((rglString *)v518, "party_button_down");
  v238 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v518);
  v239 = (rglMesh *)rglMesh::create_copy(v238);
  rglString::~rglString((rglString *)v518);
  rglMesh::scale_vertices(v237, 0.66667);
  rglMesh::scale_vertices(v239, 0.66667);
  (*(void (__fastcall **)(_DWORD, int, rglMesh *))(**((_DWORD **)v223 + 404) + 152))(*((_DWORD *)v223 + 404), 4, v237);
  (*(void (__fastcall **)(_DWORD, int, rglMesh *))(**((_DWORD **)v223 + 404) + 152))(*((_DWORD *)v223 + 404), 3, v239);
  v240 = *((_DWORD *)v456 + 404);
  v241 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v240 + 204);
  v242 = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)v456 + 5)));
  v241(v517, v240, v242);
  v243 = v456;
  if ( *((_DWORD *)v456 + 5)
    || (v244 = rglString::operator==(*(_DWORD *)(cur_game + 82132) + 4, ""), v243 = v456, !v244) )
  {
    *(_BYTE *)(*((_DWORD *)v243 + 404) + 738) = 0;
  }
  else
  {
    *(_BYTE *)(*((_DWORD *)v456 + 404) + 738) = 1;
    v245 = *((_DWORD *)v456 + 404);
    v246 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v245 + 192);
    rglString::rglString((rglString *)v516, "char_tb_character_name_t_c");
    v247 = 0;
    v248 = (rglString *)game_variables_ini;
    v249 = -1;
    v596[0] = 0;
    while ( ++v249 < (int)off_7B1498 )
    {
      v250 = rglString::same_as(v248, (const rglString *)v516);
      v248 = (rglString *)((char *)v248 + 288);
      if ( v250 )
      {
        if ( v249 >= 0 )
        {
          v251 = rglString::char_p((rglString *)((char *)v248 - 144));
          sscanf(v251, "%x", v596);
          v247 = v596[0];
        }
        break;
      }
    }
    v515 = v247;
    v246(v245, &v515);
    rglString::~rglString((rglString *)v516);
    v252 = *((_DWORD *)v456 + 404);
    v253 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v252 + 204);
    rglString::rglString((rglString *)v514, "ui_enter_name_here");
    v254 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v514);
    v253(&v513, v252, v254);
    rglString::~rglString((rglString *)v514);
    v243 = v456;
  }
  v255 = v243;
  v457 = v243;
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v243 + 110) + 252))(
    *((_DWORD *)v243 + 110),
    *((_DWORD *)v243 + 404));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v255 + 110) + 252))(
    *((_DWORD *)v255 + 110),
    *((_DWORD *)v255 + 399));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v255 + 110) + 252))(
    *((_DWORD *)v255 + 110),
    *((_DWORD *)v255 + 400));
  for ( j = 0; j != 4; ++j )
  {
    v257 = operator new(0x2D0u);
    *(_DWORD *)v257 = off_3D36A8;
    *(_DWORD *)(v257 + 8) = 0;
    v258 = rgl_cur_msec[0];
    *(_QWORD *)(v257 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v257 + 24) = 0;
    *(_QWORD *)(v257 + 32) = v258;
    *(_DWORD *)(v257 + 40) = 0;
    *(_QWORD *)(v257 + 48) = v258;
    *(_DWORD *)(v257 + 56) = 0;
    *(_QWORD *)(v257 + 64) = v258;
    *(_DWORD *)(v257 + 72) = 0;
    *(_QWORD *)(v257 + 80) = v258;
    *(_DWORD *)(v257 + 88) = 0;
    *(_QWORD *)(v257 + 96) = v258;
    *(_DWORD *)(v257 + 104) = 0;
    *(_QWORD *)(v257 + 112) = v258;
    rglString::rglString((rglString *)(v257 + 232));
    *(_DWORD *)(v257 + 384) = 0;
    v259 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v257 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v257 + 396) = v259;
    rglString::rglString((rglString *)(v257 + 504));
    *(_BYTE *)(v257 + 400) = 1;
    v260 = &rgl_cur_msec[*(_DWORD *)(v257 + 8)];
    v261 = *((_DWORD *)v260 + 1);
    v164 = __CFADD__(*(_DWORD *)v260, -100000);
    *(_DWORD *)(v257 + 16) = *(_DWORD *)v260 - 100000;
    *(_DWORD *)(v257 + 20) = v261 - !v164;
    *(_DWORD *)(v257 + 680) = 0;
    *(_QWORD *)(v257 + 412) = 0;
    *(_QWORD *)(v257 + 420) = 0;
    *(_WORD *)(v257 + 496) = 0;
    *(_WORD *)(v257 + 494) = 0;
    *(_WORD *)(v257 + 492) = 0;
    *(_WORD *)(v257 + 490) = 0;
    *(_QWORD *)(v257 + 476) = 0;
    *(_QWORD *)(v257 + 484) = 0;
    *(_QWORD *)(v257 + 460) = 0;
    *(_QWORD *)(v257 + 468) = 0;
    *(_QWORD *)(v257 + 444) = 0;
    *(_QWORD *)(v257 + 452) = 0;
    *(_BYTE *)(v257 + 488) = 1;
    *(_BYTE *)(v257 + 492) = 1;
    *(_DWORD *)(v257 + 500) = 0;
    *(_DWORD *)(v257 + 668) = 17;
    *(_DWORD *)(v257 + 652) = 0;
    *(_DWORD *)(v257 + 648) = 1000593162;
    *(_DWORD *)(v257 + 660) = 1019517862;
    *(_DWORD *)(v257 + 656) = 1019517862;
    *(_DWORD *)(v257 + 672) = -16777216;
    *(_DWORD *)(v257 + 676) = -16777216;
    *(_BYTE *)(v257 + 664) = 0;
    *(_DWORD *)(v257 + 684) = 0;
    *(_DWORD *)(v257 + 688) = 0;
    *(_DWORD *)(v257 + 692) = 0;
    *(_QWORD *)(v257 + 216) = 0;
    *(_QWORD *)(v257 + 224) = 0;
    *(_DWORD *)(v257 + 696) = 1;
    *(_DWORD *)(v257 + 700) = 0;
    *(_DWORD *)(v257 + 704) = 0;
    *(_DWORD *)(v257 + 708) = 1065353216;
    *(_BYTE *)(v257 + 498) = 0;
    *(_BYTE *)(v257 + 499) = 0;
    *(_QWORD *)(v257 + 428) = 0;
    *(_QWORD *)(v257 + 436) = 0;
    *(_DWORD *)(v257 + 120) = -1082130432;
    *(_DWORD *)(v257 + 124) = -1082130432;
    *(_DWORD *)(v257 + 128) = -1082130432;
    *(_DWORD *)(v257 + 132) = -1082130432;
    *(_DWORD *)(v257 + 136) = -1082130432;
    *(_DWORD *)(v257 + 140) = -1082130432;
    *(_BYTE *)(v257 + 213) = 0;
    *(_BYTE *)(v257 + 212) = 0;
    *(_BYTE *)(v257 + 209) = 0;
    *(_BYTE *)(v257 + 208) = 0;
    *(_BYTE *)(v257 + 211) = 0;
    *(_BYTE *)(v257 + 210) = 0;
    *(_DWORD *)(v257 + 408) = 1065353216;
    *(_DWORD *)(v257 + 404) = 1065353216;
    *(_DWORD *)(v257 + 376) = 0;
    v455 = (int)v457 + 4 * j;
    *(_DWORD *)(v257 + 712) = 0;
    *(_DWORD *)(v455 + 1496) = v257;
    v262 = (_DWORD *)(v455 + 1496);
    rglString::rglString((rglString *)v512, "char_b_attribs_base");
    sub_271F74(v257, (rglString *)v512);
    rglString::~rglString((rglString *)v512);
    v263 = *(float *)(*(_DWORD *)(v455 + 1496) + 424);
    rglString::rglString((rglString *)v511, "char_b_attribs_y_a");
    v264 = -1;
    v265 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v264 >= (int)off_7B1498 )
      {
        v268 = 0.0;
        goto LABEL_189;
      }
      v266 = rglString::same_as(v265, (const rglString *)v511);
      v265 = (rglString *)((char *)v265 + 288);
    }
    while ( !v266 );
    if ( v264 < 0 )
    {
      v268 = 0.0;
    }
    else
    {
      v267 = rglString::char_p((rglString *)((char *)v265 - 144));
      v268 = strtod(v267, 0);
    }
LABEL_189:
    rglString::~rglString((rglString *)v511);
    v269 = (_DWORD *)*v262;
    v270 = v263 - (float)((float)j * v268);
    v510[0] = *(_DWORD *)(*v262 + 420);
    *(float *)&v510[1] = v270;
    rglWidget_base::set_position(v269, v510);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v457 + 399) + 252))(*((_DWORD *)v457 + 399), *v262);
    v271 = (rglContainer_widget *)*((_DWORD *)v457 + 399);
    rglString::rglString((rglString *)v509, "+");
    rglString::rglString((rglString *)v508, "char_b_attrib_increment_x");
    v272 = (rglString *)game_variables_ini;
    v273 = -1;
    do
    {
      if ( ++v273 >= (int)off_7B1498 )
      {
        v276 = 0.0;
        goto LABEL_196;
      }
      v274 = rglString::same_as(v272, (const rglString *)v508);
      v272 = (rglString *)((char *)v272 + 288);
    }
    while ( !v274 );
    if ( v273 < 0 )
    {
      v276 = 0.0;
    }
    else
    {
      v275 = rglString::char_p((rglString *)((char *)v272 - 144));
      v276 = strtod(v275, 0);
    }
LABEL_196:
    v507 = v276;
    rglString::rglString((rglString *)v506, "char_b_attrib_increment_y_a");
    v277 = (rglString *)game_variables_ini;
    v278 = -1;
    do
    {
      if ( ++v278 >= (int)off_7B1498 )
      {
        v281 = 0.0;
        goto LABEL_203;
      }
      v279 = rglString::same_as(v277, (const rglString *)v506);
      v277 = (rglString *)((char *)v277 + 288);
    }
    while ( !v279 );
    if ( v278 < 0 )
    {
      v281 = 0.0;
    }
    else
    {
      v280 = rglString::char_p((rglString *)((char *)v277 - 144));
      v281 = strtod(v280, 0);
    }
LABEL_203:
    v505 = v270 - v281;
    rglString::rglString((rglString *)v504, "char_b_attrib_increment_h");
    v282 = (rglString *)game_variables_ini;
    v283 = -1;
    do
    {
      if ( ++v283 >= (int)off_7B1498 )
      {
        v286 = 0.0;
        goto LABEL_210;
      }
      v284 = rglString::same_as(v282, (const rglString *)v504);
      v282 = (rglString *)((char *)v282 + 288);
    }
    while ( !v284 );
    if ( v283 < 0 )
    {
      v286 = 0.0;
    }
    else
    {
      v285 = rglString::char_p((rglString *)((char *)v282 - 144));
      v286 = strtod(v285, 0);
    }
LABEL_210:
    v503 = v286;
    *(_DWORD *)(v455 + 1512) = widget_create_increment_button(v271, (const rglString *)v509, &v507, &v505, &v503);
    v287 = (int *)(v455 + 1512);
    rglString::~rglString((rglString *)v504);
    rglString::~rglString((rglString *)v506);
    rglString::~rglString((rglString *)v508);
    rglString::~rglString((rglString *)v509);
    v288 = *(_DWORD *)(v455 + 1512);
    v289 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v288 + 128);
    rglString::rglString((rglString *)v501, "char_b_attrib_increment_t_s");
    v290 = (rglString *)game_variables_ini;
    v291 = -1;
    do
    {
      if ( ++v291 >= (int)off_7B1498 )
      {
        v294 = 0.0;
        goto LABEL_217;
      }
      v292 = rglString::same_as(v290, (const rglString *)v501);
      v290 = (rglString *)((char *)v290 + 288);
    }
    while ( !v292 );
    if ( v291 < 0 )
    {
      v294 = 0.0;
    }
    else
    {
      v293 = rglString::char_p((rglString *)((char *)v290 - 144));
      v294 = strtod(v293, 0);
    }
LABEL_217:
    rglString::rglString((rglString *)v500, "char_b_attrib_increment_t_s");
    v295 = (rglString *)game_variables_ini;
    v296 = -1;
    do
    {
      if ( ++v296 >= (int)off_7B1498 )
      {
        v299 = 0.0;
        goto LABEL_224;
      }
      v297 = rglString::same_as(v295, (const rglString *)v500);
      v295 = (rglString *)((char *)v295 + 288);
    }
    while ( !v297 );
    if ( v296 < 0 )
    {
      v299 = 0.0;
    }
    else
    {
      v298 = rglString::char_p((rglString *)((char *)v295 - 144));
      v299 = strtod(v298, 0);
    }
LABEL_224:
    *(float *)v502 = v294;
    *(float *)&v502[1] = v299;
    v289(v288, v502);
    rglString::~rglString((rglString *)v500);
    rglString::~rglString((rglString *)v501);
    v300 = *v287;
    v301 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v287 + 204);
    rglString::rglString((rglString *)v499, "+");
    v301(v498, v300, v499);
    rglString::~rglString((rglString *)v499);
    v302 = *v287;
    v303 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*v287 + 196);
    v497 = -11141296;
    v303(v302, &v497);
  }
  v304 = (rglContainer_widget *)*((_DWORD *)v457 + 110);
  rglString::rglString((rglString *)v496, "ui_statistics");
  v305 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v496);
  rglString::rglString((rglString *)v495, "char_b_stats_h");
  v306 = (rglString *)game_variables_ini;
  v307 = -1;
  do
  {
    if ( ++v307 >= (int)off_7B1498 )
    {
      v310 = 0.0;
      goto LABEL_232;
    }
    v308 = rglString::same_as(v306, (const rglString *)v495);
    v306 = (rglString *)((char *)v306 + 288);
  }
  while ( !v308 );
  if ( v307 < 0 )
  {
    v310 = 0.0;
  }
  else
  {
    v309 = rglString::char_p((rglString *)((char *)v306 - 144));
    v310 = strtod(v309, 0);
  }
LABEL_232:
  rglString::rglString((rglString *)v596, "medium_button");
  rglString::rglString((rglString *)v595, "medium_button_down");
  v311 = create_new_button(
           v304,
           (const rglString *)v305,
           0.0,
           0,
           v310,
           (const rglString *)v596,
           (const rglString *)v595,
           3.7,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v595);
  rglString::~rglString((rglString *)v596);
  *((_DWORD *)v457 + 371) = v311;
  rglString::~rglString((rglString *)v495);
  rglString::~rglString((rglString *)v496);
  v312 = *((_DWORD *)v457 + 371);
  rglString::rglString((rglString *)v494, "char_b_stats");
  sub_271F74(v312, (rglString *)v494);
  rglString::~rglString((rglString *)v494);
  v313 = v457;
  *((_BYTE *)v457 + 1732) = 1;
  if ( !dword_4511BC && *((_DWORD *)v457 + 5) != *(_DWORD *)(cur_game + 1756) )
    *((_BYTE *)v457 + 1732) = 0;
  if ( *((_DWORD *)v457 + 282) != -1 )
  {
    *((_BYTE *)v457 + 1732) = 0;
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v457 + 371) + 220))(*((_DWORD *)v457 + 371));
    v313 = v457;
  }
  *((_QWORD *)v313 + 186) = 0;
  if ( dword_4511BC && *((_DWORD *)v313 + 282) == -1 )
  {
    v314 = (rglContainer_widget *)*((_DWORD *)v313 + 110);
    v315 = v313;
    rglString::rglString((rglString *)v493, "ui_next");
    v316 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v493);
    rglString::rglString((rglString *)v492, "char_b_next_h");
    v317 = (rglString *)game_variables_ini;
    v318 = -1;
    do
    {
      if ( ++v318 >= (int)off_7B1498 )
      {
        v321 = 0.0;
        goto LABEL_246;
      }
      v319 = rglString::same_as(v317, (const rglString *)v492);
      v317 = (rglString *)((char *)v317 + 288);
    }
    while ( !v319 );
    if ( v318 < 0 )
    {
      v321 = 0.0;
    }
    else
    {
      v320 = rglString::char_p((rglString *)((char *)v317 - 144));
      v321 = strtod(v320, 0);
    }
LABEL_246:
    rglString::rglString((rglString *)v596, "short_button");
    rglString::rglString((rglString *)v595, "short_button_down");
    v322 = create_new_button(
             v314,
             (const rglString *)v316,
             0.0,
             0,
             v321,
             (const rglString *)v596,
             (const rglString *)v595,
             3.0,
             0.072,
             0.085);
    rglString::~rglString((rglString *)v595);
    rglString::~rglString((rglString *)v596);
    *((_DWORD *)v315 + 372) = v322;
    rglString::~rglString((rglString *)v492);
    rglString::~rglString((rglString *)v493);
    v323 = *((_DWORD *)v315 + 372);
    rglString::rglString((rglString *)v491, "char_b_next");
    sub_271F74(v323, (rglString *)v491);
    rglString::~rglString((rglString *)v491);
    v324 = (rglContainer_widget *)*((_DWORD *)v315 + 110);
    rglString::rglString((rglString *)v490, "ui_prev");
    v325 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v490);
    rglString::rglString((rglString *)v489, "char_b_prev_h");
    v326 = -1;
    v327 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v326 >= (int)off_7B1498 )
      {
        v330 = 0.0;
        goto LABEL_253;
      }
      v328 = rglString::same_as(v327, (const rglString *)v489);
      v327 = (rglString *)((char *)v327 + 288);
    }
    while ( !v328 );
    if ( v326 < 0 )
    {
      v330 = 0.0;
    }
    else
    {
      v329 = rglString::char_p((rglString *)((char *)v327 - 144));
      v330 = strtod(v329, 0);
    }
LABEL_253:
    rglString::rglString((rglString *)v596, "short_button");
    rglString::rglString((rglString *)v595, "short_button_down");
    v331 = create_new_button(
             v324,
             (const rglString *)v325,
             0.0,
             0,
             v330,
             (const rglString *)v596,
             (const rglString *)v595,
             3.0,
             0.072,
             0.085);
    rglString::~rglString((rglString *)v595);
    rglString::~rglString((rglString *)v596);
    *((_DWORD *)v315 + 373) = v331;
    rglString::~rglString((rglString *)v489);
    rglString::~rglString((rglString *)v490);
    v332 = *((_DWORD *)v315 + 373);
    rglString::rglString((rglString *)v488, "char_b_prev");
    sub_271F74(v332, (rglString *)v488);
    rglString::~rglString((rglString *)v488);
    v313 = v315;
  }
  v333 = v313;
  v334 = (rglContainer_widget *)operator new(0x370u);
  v335 = *((_DWORD *)v333 + 110);
  rglString::rglString((rglString *)v486, "skill_desc");
  rglString::operator+(v487, v335 + 716, (int)v486);
  rglContainer_widget::rglContainer_widget(v334, (const rglString *)v487);
  *(_DWORD *)v334 = off_3D4688;
  *((_DWORD *)v333 + 401) = v334;
  rglString::~rglString((rglString *)v487);
  rglString::~rglString((rglString *)v486);
  v336 = *((_DWORD *)v333 + 401);
  rglString::rglString((rglString *)v485, "char_bo_skill_desc");
  sub_271F74(v336, (rglString *)v485);
  rglString::~rglString((rglString *)v485);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v333 + 110) + 252))(
    *((_DWORD *)v333 + 110),
    *((_DWORD *)v333 + 401));
  v337 = operator new(0x2D0u);
  *(_DWORD *)v337 = off_3D36A8;
  *(_DWORD *)(v337 + 8) = 0;
  v338 = rgl_cur_msec[0];
  *(_QWORD *)(v337 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v337 + 24) = 0;
  *(_QWORD *)(v337 + 32) = v338;
  *(_DWORD *)(v337 + 40) = 0;
  *(_QWORD *)(v337 + 48) = v338;
  *(_DWORD *)(v337 + 56) = 0;
  *(_QWORD *)(v337 + 64) = v338;
  *(_DWORD *)(v337 + 72) = 0;
  *(_QWORD *)(v337 + 80) = v338;
  *(_DWORD *)(v337 + 88) = 0;
  *(_QWORD *)(v337 + 96) = v338;
  *(_DWORD *)(v337 + 104) = 0;
  *(_QWORD *)(v337 + 112) = v338;
  rglString::rglString((rglString *)(v337 + 232));
  *(_DWORD *)(v337 + 384) = 0;
  v339 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v337 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v337 + 396) = v339;
  rglString::rglString((rglString *)(v337 + 504));
  *(_BYTE *)(v337 + 400) = 1;
  v341 = &rgl_cur_msec[*(_DWORD *)(v337 + 8)];
  v340 = *(_DWORD *)v341;
  v342 = *((_DWORD *)v341 + 1);
  *(_DWORD *)(v337 + 16) = *(_DWORD *)v341 - 100000;
  *(_DWORD *)(v337 + 20) = v342 - !__CFADD__(v340, -100000);
  *(_DWORD *)(v337 + 680) = 0;
  *(_QWORD *)(v337 + 412) = 0;
  *(_QWORD *)(v337 + 420) = 0;
  *(_WORD *)(v337 + 496) = 0;
  *(_WORD *)(v337 + 494) = 0;
  *(_WORD *)(v337 + 492) = 0;
  *(_WORD *)(v337 + 490) = 0;
  *(_QWORD *)(v337 + 476) = 0;
  *(_QWORD *)(v337 + 484) = 0;
  *(_QWORD *)(v337 + 460) = 0;
  *(_QWORD *)(v337 + 468) = 0;
  *(_QWORD *)(v337 + 444) = 0;
  *(_QWORD *)(v337 + 452) = 0;
  *(_BYTE *)(v337 + 488) = 1;
  *(_BYTE *)(v337 + 492) = 1;
  *(_DWORD *)(v337 + 500) = 0;
  *(_DWORD *)(v337 + 668) = 17;
  *(_DWORD *)(v337 + 652) = 0;
  *(_DWORD *)(v337 + 648) = 1000593162;
  *(_DWORD *)(v337 + 660) = 1019517862;
  *(_DWORD *)(v337 + 656) = 1019517862;
  *(_DWORD *)(v337 + 672) = -16777216;
  *(_DWORD *)(v337 + 676) = -16777216;
  *(_BYTE *)(v337 + 664) = 0;
  *(_DWORD *)(v337 + 684) = 0;
  *(_DWORD *)(v337 + 688) = 0;
  *(_DWORD *)(v337 + 692) = 0;
  *(_QWORD *)(v337 + 216) = 0;
  *(_QWORD *)(v337 + 224) = 0;
  *(_DWORD *)(v337 + 696) = 1;
  *(_DWORD *)(v337 + 700) = 0;
  *(_DWORD *)(v337 + 704) = 0;
  *(_DWORD *)(v337 + 708) = 1065353216;
  *(_BYTE *)(v337 + 498) = 0;
  *(_BYTE *)(v337 + 499) = 0;
  *(_QWORD *)(v337 + 428) = 0;
  *(_QWORD *)(v337 + 436) = 0;
  *(_DWORD *)(v337 + 120) = -1082130432;
  *(_DWORD *)(v337 + 124) = -1082130432;
  *(_DWORD *)(v337 + 128) = -1082130432;
  *(_DWORD *)(v337 + 132) = -1082130432;
  *(_DWORD *)(v337 + 136) = -1082130432;
  *(_DWORD *)(v337 + 140) = -1082130432;
  *(_BYTE *)(v337 + 213) = 0;
  *(_BYTE *)(v337 + 212) = 0;
  *(_BYTE *)(v337 + 209) = 0;
  *(_BYTE *)(v337 + 208) = 0;
  *(_BYTE *)(v337 + 211) = 0;
  *(_BYTE *)(v337 + 210) = 0;
  *(_DWORD *)(v337 + 408) = 1065353216;
  *(_DWORD *)(v337 + 404) = 1065353216;
  *(_DWORD *)(v337 + 376) = 0;
  *(_DWORD *)(v337 + 712) = 0;
  *((_DWORD *)v333 + 369) = v337;
  rglString::rglString((rglString *)v484, "char_t_explanation");
  sub_271F74(v337, (rglString *)v484);
  rglString::~rglString((rglString *)v484);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v333 + 401) + 252))(
    *((_DWORD *)v333 + 401),
    *((_DWORD *)v333 + 369));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v333 + 369) + 220))(*((_DWORD *)v333 + 369));
  Character_window::setup_face_scene(v333);
  v343 = (rglContainer_widget *)*((_DWORD *)v333 + 110);
  rglString::rglString((rglString *)v483, "text_attribute_points");
  rglString::rglString((rglString *)v482, "");
  v479 = 0.0;
  v480 = -1.0;
  v481 = -1.0;
  *((_DWORD *)v333 + 406) = widget_create_text(
                              v343,
                              (const rglString *)v483,
                              (const rglString *)v482,
                              &v481,
                              &v480,
                              &v479);
  rglString::~rglString((rglString *)v482);
  rglString::~rglString((rglString *)v483);
  v344 = (rglContainer_widget *)*((_DWORD *)v333 + 110);
  rglString::rglString((rglString *)v478, "text_skill_points");
  rglString::rglString((rglString *)v477, "");
  v474 = 0.0;
  v475 = -1.0;
  v476 = -1.0;
  *((_DWORD *)v333 + 407) = widget_create_text(
                              v344,
                              (const rglString *)v478,
                              (const rglString *)v477,
                              &v476,
                              &v475,
                              &v474);
  rglString::~rglString((rglString *)v477);
  rglString::~rglString((rglString *)v478);
  v345 = (rglContainer_widget *)*((_DWORD *)v333 + 110);
  rglString::rglString((rglString *)v473, "text_weapon_prop_points");
  rglString::rglString((rglString *)v472, "");
  v469 = 0.0;
  v470 = -1.0;
  v471 = -1.0;
  *((_DWORD *)v333 + 408) = widget_create_text(
                              v345,
                              (const rglString *)v473,
                              (const rglString *)v472,
                              &v471,
                              &v470,
                              &v469);
  rglString::~rglString((rglString *)v472);
  rglString::~rglString((rglString *)v473);
  Character_window::update_skill_desc(v333);
  Character_window::update_attribs(v333);
  Character_window::update_wps(v333);
  Character_window::backup_stats(v333);
  *((_BYTE *)v333 + 1644) = 0;
  v346 = *((_DWORD *)v333 + 282);
  if ( v346 == 1 )
  {
    v347 = (_DWORD *)dword_7BAADC[0];
    rglString::rglString((rglString *)v465, "ui_tutorial");
    v348 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v465);
    rglString::rglString((rglString *)v464, "ui_tutorial_character_generation");
    v349 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v464);
    rglString::operator=(v347 + 202, v348);
    rglString::operator=(v347 + 7, v349);
    if ( byte_44F2C0 )
    {
      Basic_game::subprocess_text_for_ru();
      Basic_game::subprocess_text_for_ru();
    }
    v347[122] = 0;
    v347[123] = 0;
    v347[126] = 0;
    v347[199] = 0;
    v347[1] = 0;
    rglString::~rglString((rglString *)v464);
    rglString::~rglString((rglString *)v465);
    v350 = 0;
    goto LABEL_260;
  }
  if ( !v346 )
  {
    v351 = (int *)dword_7BAAE0;
    rglString::rglString((rglString *)v468, "ui_question_saving_policy");
    v352 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v468);
    rglString::rglString((rglString *)v467, "ui_saving_policy_realistic");
    v353 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v467);
    v354 = rglString::char_p((rglString *)v353);
    rglString::rglString((rglString *)v466, "ui_saving_policy_nonrealistic");
    v355 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v466);
    v356 = rglString::char_p((rglString *)v355);
    rglString::clear((rglString *)(v351 + 122));
    rglString::operator=(v351 + 7, v352);
    v351[120] = 2;
    rglString::operator=(v351 + 158, v354);
    rglString::operator=(v351 + 194, v356);
    rglString::operator=(v351 + 230, "");
    rglString::operator=(v351 + 266, "");
    rglString::operator=(v351 + 302, "");
    rglString::operator=(v351 + 338, "");
    v351[119] = -1;
    rglString::~rglString((rglString *)v466);
    rglString::~rglString((rglString *)v467);
    rglString::~rglString((rglString *)v468);
    v350 = 1;
LABEL_260:
    Game_screen::push_active_window((Game_screen *)game_screen, v350);
  }
  v357 = (int)v457 + 324;
  v358 = (_DWORD *)((char *)v457 + 328);
  for ( k = 0; k != 4; ++k )
  {
    if ( k )
    {
      v364 = (_DWORD *)((char *)v457 + 4 * k);
      v365 = v364[377];
      v366 = v364[378];
      if ( k == 3 )
      {
        v367 = *((_DWORD *)v457 + 371);
        v595[0] = v364[378];
        v368 = (_DWORD *)((char *)v457 + 328);
        for ( m = (_DWORD *)*((_DWORD *)v457 + 83); m; m = (_DWORD *)m[2] )
        {
          while ( m[4] < v366 )
          {
            m = (_DWORD *)m[3];
            if ( !m )
              goto LABEL_278;
          }
          v368 = m;
        }
LABEL_278:
        if ( v368 != v358 && v368[4] <= v366 )
          goto LABEL_290;
        v596[0] = v595;
      }
      else
      {
        v367 = v364[379];
        v595[0] = v364[378];
        v368 = (_DWORD *)((char *)v457 + 328);
        for ( n = (_DWORD *)*((_DWORD *)v457 + 83); n; n = (_DWORD *)n[2] )
        {
          while ( n[4] < v366 )
          {
            n = (_DWORD *)n[3];
            if ( !n )
              goto LABEL_286;
          }
          v368 = n;
        }
LABEL_286:
        if ( v368 != v358 && v368[4] <= v366 )
          goto LABEL_290;
        v596[0] = v595;
      }
      v368 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               v357,
               (int)v368,
               (int)&unk_3B2B78,
               v596);
LABEL_290:
      v368[5] = 0;
      v368[6] = 0;
      v368[7] = v365;
      v368[8] = v367;
      continue;
    }
    v360 = *((_DWORD *)v457 + 378);
    v361 = *((_DWORD *)v457 + 379);
    v595[0] = v360;
    v362 = (_DWORD *)((char *)v457 + 328);
    for ( ii = (_DWORD *)*((_DWORD *)v457 + 83); ii; ii = (_DWORD *)ii[2] )
    {
      while ( ii[4] < v360 )
      {
        ii = (_DWORD *)ii[3];
        if ( !ii )
          goto LABEL_268;
      }
      v362 = ii;
    }
LABEL_268:
    if ( v362 == v358 || v362[4] > v360 )
    {
      v596[0] = v595;
      v362 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               v357,
               (int)v362,
               (int)&unk_3B2B78,
               v596);
    }
    v362[5] = 0;
    v362[6] = 0;
    v362[7] = 0;
    v362[8] = v361;
  }
  v371 = *((_DWORD *)v457 + 371);
  v372 = *((_DWORD *)v457 + 381);
  v595[0] = v371;
  v373 = (_DWORD *)((char *)v457 + 328);
  for ( jj = (_DWORD *)*((_DWORD *)v457 + 83); jj; jj = (_DWORD *)jj[3] )
  {
    while ( jj[4] >= v371 )
    {
      v373 = jj;
      jj = (_DWORD *)jj[2];
      if ( !jj )
        goto LABEL_297;
    }
  }
LABEL_297:
  if ( v373 == v358 || v373[4] > v371 )
  {
    v596[0] = v595;
    v373 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             v357,
             (int)v373,
             (int)&unk_3B2B78,
             v596);
  }
  *(_QWORD *)(v373 + 5) = 0;
  v373[7] = v372;
  v373[8] = 0;
  v375 = (_DWORD *)((char *)v457 + 352);
  *((_DWORD *)v457 + 99) = *((_DWORD *)v457 + 378);
  v376 = *((_DWORD *)v457 + 404);
  v377 = *((_DWORD *)v457 + *((_DWORD *)v457 + 279) + 194);
  v595[0] = v376;
  v378 = (_DWORD *)((char *)v457 + 352);
  v379 = (_DWORD *)*((_DWORD *)v457 + 89);
  if ( v379 )
  {
    v378 = (_DWORD *)((char *)v457 + 352);
    do
    {
      while ( v379[4] < v376 )
      {
        v379 = (_DWORD *)v379[3];
        if ( !v379 )
          goto LABEL_306;
      }
      v378 = v379;
      v379 = (_DWORD *)v379[2];
    }
    while ( v379 );
  }
LABEL_306:
  if ( v378 == v375 || v378[4] > v376 )
  {
    v596[0] = v595;
    v378 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v457 + 348,
             (int)v378,
             (int)&unk_3B2B78,
             v596);
  }
  v378[5] = 0;
  v378[6] = 0;
  v378[7] = 0;
  v378[8] = v377;
  v380 = *((_DWORD *)v457 + 279);
  if ( v380 >= 1 )
  {
    for ( kk = 0; kk < v380; ++kk )
    {
      if ( kk )
      {
        v386 = (_DWORD *)((char *)v457 + 4 * kk);
        v387 = v386[195];
        if ( kk == v380 - 1 )
        {
          v388 = *((_DWORD *)v457 + 404);
          v389 = v386[194];
          v595[0] = v386[195];
          v390 = (_DWORD *)((char *)v457 + 352);
          for ( mm = (_DWORD *)*((_DWORD *)v457 + 89); mm; mm = (_DWORD *)mm[2] )
          {
            while ( mm[4] < v387 )
            {
              mm = (_DWORD *)mm[3];
              if ( !mm )
                goto LABEL_327;
            }
            v390 = mm;
          }
LABEL_327:
          if ( v390 == v375 || v390[4] > v387 )
          {
            v596[0] = v595;
            v390 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v457 + 348,
                     (int)v390,
                     (int)&unk_3B2B78,
                     v596);
          }
          v390[5] = 0;
          v390[6] = 0;
          v390[7] = v388;
          v390[8] = v389;
        }
        else
        {
          v392 = v386[194];
          v393 = v386[196];
          v595[0] = v386[195];
          v394 = (_DWORD *)((char *)v457 + 352);
          for ( nn = (_DWORD *)*((_DWORD *)v457 + 89); nn; nn = (_DWORD *)nn[2] )
          {
            while ( nn[4] < v387 )
            {
              nn = (_DWORD *)nn[3];
              if ( !nn )
                goto LABEL_336;
            }
            v394 = nn;
          }
LABEL_336:
          if ( v394 == v375 || v394[4] > v387 )
          {
            v596[0] = v595;
            v394 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v457 + 348,
                     (int)v394,
                     (int)&unk_3B2B78,
                     v596);
          }
          v394[5] = 0;
          v394[6] = 0;
          v394[7] = v393;
          v394[8] = v392;
        }
      }
      else
      {
        v382 = *((_DWORD *)v457 + 195);
        v383 = *((_DWORD *)v457 + 196);
        v595[0] = v382;
        v384 = (_DWORD *)((char *)v457 + 352);
        for ( i1 = (_DWORD *)*((_DWORD *)v457 + 89); i1; i1 = (_DWORD *)i1[2] )
        {
          while ( i1[4] < v382 )
          {
            i1 = (_DWORD *)i1[3];
            if ( !i1 )
              goto LABEL_317;
          }
          v384 = i1;
        }
LABEL_317:
        if ( v384 == v375 || v384[4] > v382 )
        {
          v596[0] = v595;
          v384 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v457 + 348,
                   (int)v384,
                   (int)&unk_3B2B78,
                   v596);
        }
        *(_QWORD *)(v384 + 5) = 0;
        v384[7] = v383;
        v384[8] = 0;
      }
      v380 = *((_DWORD *)v457 + 279);
    }
  }
  v396 = (_DWORD *)((char *)v457 + 376);
  v397 = 5;
  *((_DWORD *)v457 + 100) = *((_DWORD *)v457 + 404);
  sa = (char *)v457 + 352;
  do
  {
    v398 = v397;
    if ( v397 )
    {
      --v397;
      v403 = *((_DWORD *)v457 + v398 + 391);
      v404 = *((_DWORD *)v457 + v398 + 392);
      if ( v398 == 5 )
      {
        v405 = *((_DWORD *)v457 + 368);
        v595[0] = *((_DWORD *)v457 + 397);
        v406 = (_DWORD *)((char *)v457 + 376);
        for ( i2 = (_DWORD *)*((_DWORD *)v457 + 95); i2; i2 = (_DWORD *)i2[2] )
        {
          while ( i2[4] < v404 )
          {
            i2 = (_DWORD *)i2[3];
            if ( !i2 )
              goto LABEL_358;
          }
          v406 = i2;
        }
LABEL_358:
        if ( v406 == v396 || v406[4] > v404 )
        {
          v596[0] = v595;
          v406 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v457 + 372,
                   (int)v406,
                   (int)&unk_3B2B78,
                   v596);
        }
        v406[5] = 0;
        v406[6] = 0;
        v406[7] = v403;
        v406[8] = v405;
      }
      else
      {
        v408 = *((_DWORD *)v457 + v398 + 393);
        v595[0] = *((_DWORD *)v457 + v398 + 392);
        v409 = (_DWORD *)((char *)v457 + 376);
        for ( i3 = (_DWORD *)*((_DWORD *)v457 + 95); i3; i3 = (_DWORD *)i3[2] )
        {
          while ( i3[4] < v404 )
          {
            i3 = (_DWORD *)i3[3];
            if ( !i3 )
              goto LABEL_367;
          }
          v409 = i3;
        }
LABEL_367:
        if ( v409 == v396 || v409[4] > v404 )
        {
          v596[0] = v595;
          v409 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v457 + 372,
                   (int)v409,
                   (int)&unk_3B2B78,
                   v596);
        }
        v409[5] = 0;
        v409[6] = 0;
        v409[7] = v403;
        v409[8] = v408;
      }
    }
    else
    {
      v399 = *((_DWORD *)v457 + 392);
      v400 = *((_DWORD *)v457 + 393);
      v595[0] = v399;
      v401 = (_DWORD *)((char *)v457 + 376);
      for ( i4 = (_DWORD *)*((_DWORD *)v457 + 95); i4; i4 = (_DWORD *)i4[2] )
      {
        while ( i4[4] < v399 )
        {
          i4 = (_DWORD *)i4[3];
          if ( !i4 )
            goto LABEL_348;
        }
        v401 = i4;
      }
LABEL_348:
      if ( v401 == v396 || v401[4] > v399 )
      {
        v596[0] = v595;
        v401 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 (int)v457 + 372,
                 (int)v401,
                 (int)&unk_3B2B78,
                 v596);
      }
      v401[5] = 0;
      v401[6] = 0;
      v401[7] = 0;
      v401[8] = v400;
      v397 = -1;
    }
  }
  while ( v398 > 0 );
  v411 = *((_DWORD *)v457 + 367);
  v412 = *((_DWORD *)v457 + 368);
  v413 = *((_DWORD *)v457 + 397);
  v595[0] = v411;
  v414 = (_DWORD *)((char *)v457 + 376);
  for ( i5 = (_DWORD *)*((_DWORD *)v457 + 95); i5; i5 = (_DWORD *)i5[3] )
  {
    while ( i5[4] >= v411 )
    {
      v414 = i5;
      i5 = (_DWORD *)i5[2];
      if ( !i5 )
        goto LABEL_377;
    }
  }
LABEL_377:
  if ( v414 == v396 || v414[4] > v411 )
  {
    v596[0] = v595;
    v414 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v457 + 372,
             (int)v414,
             (int)&unk_3B2B78,
             v596);
  }
  v414[5] = v412;
  v414[6] = 0;
  v414[7] = v413;
  v414[8] = 0;
  v416 = *((_DWORD *)v457 + 368);
  v417 = *((_DWORD *)v457 + 367);
  v418 = *((_DWORD *)v457 + 397);
  v595[0] = v416;
  v419 = (_DWORD *)((char *)v457 + 376);
  for ( i6 = (_DWORD *)*((_DWORD *)v457 + 95); i6; i6 = (_DWORD *)i6[3] )
  {
    while ( i6[4] >= v416 )
    {
      v419 = i6;
      i6 = (_DWORD *)i6[2];
      if ( !i6 )
        goto LABEL_385;
    }
  }
LABEL_385:
  if ( v419 == v396 || v419[4] > v416 )
  {
    v596[0] = v595;
    v419 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v457 + 372,
             (int)v419,
             (int)&unk_3B2B78,
             v596);
  }
  v421 = v457;
  v419[5] = 0;
  v419[6] = v417;
  v419[7] = v418;
  v419[8] = 0;
  *((_DWORD *)v457 + 101) = *((_DWORD *)v457 + 367);
  v422 = *((_DWORD *)v457 + 100);
  if ( v422 )
  {
    if ( (*(_BYTE *)(v422 + 444) & 3) != 0 )
    {
      for ( i7 = *((_DWORD *)v457 + 90); (char *)i7 != sa; v421 = v425 )
      {
        v424 = *(_DWORD *)(i7 + 16);
        if ( v424 && (*(_BYTE *)(v424 + 444) & 3) == 0 )
        {
          *((_DWORD *)v421 + 80) = v424;
          *((_DWORD *)v421 + 102) = 1;
        }
        v425 = v421;
        i7 = sub_3546D0(i7);
      }
    }
    else
    {
      *((_DWORD *)v457 + 80) = v422;
      *((_DWORD *)v457 + 102) = 1;
    }
  }
  v426 = v421;
  v427 = operator new(0x2D0u);
  *(_DWORD *)v427 = off_3D36A8;
  *(_DWORD *)(v427 + 8) = 0;
  v428 = rgl_cur_msec[0];
  *(_QWORD *)(v427 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v427 + 24) = 0;
  *(_QWORD *)(v427 + 32) = v428;
  *(_DWORD *)(v427 + 40) = 0;
  *(_QWORD *)(v427 + 48) = v428;
  *(_DWORD *)(v427 + 56) = 0;
  *(_QWORD *)(v427 + 64) = v428;
  *(_DWORD *)(v427 + 72) = 0;
  *(_QWORD *)(v427 + 80) = v428;
  *(_DWORD *)(v427 + 88) = 0;
  *(_QWORD *)(v427 + 96) = v428;
  *(_DWORD *)(v427 + 104) = 0;
  *(_QWORD *)(v427 + 112) = v428;
  rglString::rglString((rglString *)(v427 + 232));
  *(_DWORD *)(v427 + 384) = 0;
  v429 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v427 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v427 + 396) = v429;
  rglString::rglString((rglString *)(v427 + 504));
  *(_BYTE *)(v427 + 400) = 1;
  v430 = rgl_cur_msec[*(_DWORD *)(v427 + 8)];
  v431 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v427 + 8)]) - !__CFADD__(v430, -100000);
  *(_DWORD *)(v427 + 16) = v430 - 100000;
  *(_DWORD *)(v427 + 20) = v431;
  *(_DWORD *)(v427 + 680) = 0;
  *(_QWORD *)(v427 + 412) = 0;
  *(_QWORD *)(v427 + 420) = 0;
  *(_QWORD *)(v427 + 476) = 0;
  *(_QWORD *)(v427 + 484) = 0;
  *(_QWORD *)(v427 + 460) = 0;
  *(_QWORD *)(v427 + 468) = 0;
  *(_QWORD *)(v427 + 444) = 0;
  *(_QWORD *)(v427 + 452) = 0;
  *(_WORD *)(v427 + 496) = 0;
  *(_WORD *)(v427 + 494) = 0;
  *(_WORD *)(v427 + 492) = 0;
  *(_WORD *)(v427 + 490) = 0;
  *(_BYTE *)(v427 + 488) = 1;
  *(_BYTE *)(v427 + 492) = 1;
  *(_DWORD *)(v427 + 500) = 0;
  *(_DWORD *)(v427 + 668) = 17;
  *(_DWORD *)(v427 + 652) = 0;
  *(_DWORD *)(v427 + 648) = 1000593162;
  *(_DWORD *)(v427 + 660) = 1019517862;
  *(_DWORD *)(v427 + 656) = 1019517862;
  *(_DWORD *)(v427 + 672) = -16777216;
  *(_DWORD *)(v427 + 676) = -16777216;
  *(_BYTE *)(v427 + 664) = 0;
  *(_DWORD *)(v427 + 684) = 0;
  *(_DWORD *)(v427 + 688) = 0;
  *(_DWORD *)(v427 + 692) = 0;
  *(_QWORD *)(v427 + 216) = 0;
  *(_QWORD *)(v427 + 224) = 0;
  *(_DWORD *)(v427 + 696) = 1;
  *(_DWORD *)(v427 + 700) = 0;
  *(_DWORD *)(v427 + 704) = 0;
  *(_DWORD *)(v427 + 708) = 1065353216;
  *(_BYTE *)(v427 + 498) = 0;
  *(_BYTE *)(v427 + 499) = 0;
  *(_QWORD *)(v427 + 428) = 0;
  *(_QWORD *)(v427 + 436) = 0;
  *(_DWORD *)(v427 + 120) = -1082130432;
  *(_DWORD *)(v427 + 124) = -1082130432;
  *(_DWORD *)(v427 + 128) = -1082130432;
  *(_DWORD *)(v427 + 132) = -1082130432;
  *(_DWORD *)(v427 + 136) = -1082130432;
  *(_DWORD *)(v427 + 140) = -1082130432;
  *(_BYTE *)(v427 + 208) = 0;
  *(_BYTE *)(v427 + 211) = 0;
  *(_BYTE *)(v427 + 210) = 0;
  *(_BYTE *)(v427 + 213) = 0;
  *(_BYTE *)(v427 + 212) = 0;
  *(_BYTE *)(v427 + 209) = 0;
  *(_DWORD *)(v427 + 408) = 1065353216;
  *(_DWORD *)(v427 + 404) = 1065353216;
  *(_DWORD *)(v427 + 376) = 0;
  *(_DWORD *)(v427 + 712) = 0;
  *((_DWORD *)v426 + 434) = v427;
  v463 = 0x3F3333333C4CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v427, (int *)&v463);
  v432 = *((_DWORD *)v426 + 434);
  v433 = v426;
  v434 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v432 + 120);
  v462[0] = 1024416809;
  v462[1] = 1024416809;
  v434(v432, v462);
  v435 = *((_DWORD *)v426 + 434);
  v436 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v435 + 144);
  rglString::rglString((rglString *)v461, "g_buttons_lb");
  v437 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v461);
  v438 = rglMesh::create_copy(v437);
  v436(v435, 0, v438);
  rglString::~rglString((rglString *)v461);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v433 + 110) + 252))(
    *((_DWORD *)v433 + 110),
    *((_DWORD *)v433 + 434));
  v439 = operator new(0x2D0u);
  *(_DWORD *)v439 = off_3D36A8;
  *(_DWORD *)(v439 + 8) = 0;
  v440 = rgl_cur_msec[0];
  *(_QWORD *)(v439 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v439 + 24) = 0;
  *(_QWORD *)(v439 + 32) = v440;
  *(_DWORD *)(v439 + 40) = 0;
  *(_QWORD *)(v439 + 48) = v440;
  *(_DWORD *)(v439 + 56) = 0;
  *(_QWORD *)(v439 + 64) = v440;
  *(_DWORD *)(v439 + 72) = 0;
  *(_QWORD *)(v439 + 80) = v440;
  *(_DWORD *)(v439 + 88) = 0;
  *(_QWORD *)(v439 + 96) = v440;
  *(_DWORD *)(v439 + 104) = 0;
  *(_QWORD *)(v439 + 112) = v440;
  rglString::rglString((rglString *)(v439 + 232));
  *(_DWORD *)(v439 + 384) = 0;
  v441 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v439 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v439 + 396) = v441;
  rglString::rglString((rglString *)(v439 + 504));
  *(_BYTE *)(v439 + 400) = 1;
  v442 = &rgl_cur_msec[*(_DWORD *)(v439 + 8)];
  v443 = *((_DWORD *)v442 + 1);
  v164 = __CFADD__(*(_DWORD *)v442, -100000);
  *(_DWORD *)(v439 + 16) = *(_DWORD *)v442 - 100000;
  *(_DWORD *)(v439 + 20) = v443 - !v164;
  *(_DWORD *)(v439 + 680) = 0;
  *(_QWORD *)(v439 + 412) = 0;
  *(_QWORD *)(v439 + 420) = 0;
  *(_WORD *)(v439 + 496) = 0;
  *(_WORD *)(v439 + 494) = 0;
  *(_WORD *)(v439 + 492) = 0;
  *(_WORD *)(v439 + 490) = 0;
  *(_QWORD *)(v439 + 476) = 0;
  *(_QWORD *)(v439 + 484) = 0;
  *(_QWORD *)(v439 + 460) = 0;
  *(_QWORD *)(v439 + 468) = 0;
  *(_QWORD *)(v439 + 444) = 0;
  *(_QWORD *)(v439 + 452) = 0;
  *(_BYTE *)(v439 + 488) = 1;
  *(_BYTE *)(v439 + 492) = 1;
  *(_DWORD *)(v439 + 500) = 0;
  *(_DWORD *)(v439 + 668) = 17;
  *(_DWORD *)(v439 + 648) = 1000593162;
  *(_DWORD *)(v439 + 652) = 0;
  *(_DWORD *)(v439 + 660) = 1019517862;
  *(_DWORD *)(v439 + 656) = 1019517862;
  *(_DWORD *)(v439 + 672) = -16777216;
  *(_DWORD *)(v439 + 676) = -16777216;
  *(_BYTE *)(v439 + 664) = 0;
  *(_DWORD *)(v439 + 684) = 0;
  *(_DWORD *)(v439 + 688) = 0;
  *(_DWORD *)(v439 + 692) = 0;
  *(_QWORD *)(v439 + 216) = 0;
  *(_QWORD *)(v439 + 224) = 0;
  *(_DWORD *)(v439 + 696) = 1;
  *(_DWORD *)(v439 + 700) = 0;
  *(_DWORD *)(v439 + 704) = 0;
  *(_DWORD *)(v439 + 708) = 1065353216;
  *(_BYTE *)(v439 + 498) = 0;
  *(_BYTE *)(v439 + 499) = 0;
  *(_QWORD *)(v439 + 428) = 0;
  *(_QWORD *)(v439 + 436) = 0;
  *(_DWORD *)(v439 + 120) = -1082130432;
  *(_DWORD *)(v439 + 124) = -1082130432;
  *(_DWORD *)(v439 + 128) = -1082130432;
  *(_DWORD *)(v439 + 132) = -1082130432;
  *(_DWORD *)(v439 + 136) = -1082130432;
  *(_DWORD *)(v439 + 140) = -1082130432;
  *(_BYTE *)(v439 + 213) = 0;
  *(_BYTE *)(v439 + 212) = 0;
  *(_BYTE *)(v439 + 209) = 0;
  *(_BYTE *)(v439 + 208) = 0;
  *(_BYTE *)(v439 + 211) = 0;
  *(_BYTE *)(v439 + 210) = 0;
  *(_DWORD *)(v439 + 408) = 1065353216;
  *(_DWORD *)(v439 + 404) = 1065353216;
  *(_DWORD *)(v439 + 376) = 0;
  *(_DWORD *)(v439 + 712) = 0;
  *((_DWORD *)v433 + 435) = v439;
  v460 = 0x3F3333333F733333LL;
  rglWidget_base::set_position((_DWORD *)v439, (int *)&v460);
  v444 = *((_DWORD *)v433 + 435);
  v445 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v444 + 120);
  v459[0] = 1024416809;
  v459[1] = 1024416809;
  v445(v444, v459);
  v446 = *((_DWORD *)v433 + 435);
  v447 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v446 + 144);
  rglString::rglString((rglString *)v458, "g_buttons_rb");
  v448 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v458);
  v449 = rglMesh::create_copy(v448);
  v447(v446, 0, v449);
  rglString::~rglString((rglString *)v458);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v433 + 110) + 252))(
    *((_DWORD *)v433 + 110),
    *((_DWORD *)v433 + 435));
  return _stack_chk_guard;
}
