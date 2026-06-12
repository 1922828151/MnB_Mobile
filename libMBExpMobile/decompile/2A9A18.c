/*
 * func-name: _ZN14Options_window8activateEv
 * func-address: 0x2a9a18
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x513d0, 0x51c64, 0x51c88, 0x76c44, 0x76c70, 0xad160, 0x131d24, 0x1320f0, 0x132384, 0x1331f8, 0x133480, 0x13e798, 0x1a0a30, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x21da90, 0x26bf50, 0x29ef00, 0x2a83c0, 0x2a91b4, 0x2a9690, 0x2af590, 0x352b90, 0x3546d0
 */

int __fastcall Options_window::activate(Options_window *this)
{
  _DWORD *v2; // r8
  Options_window *v3; // r9
  int v4; // r7
  rglString *v5; // r5
  _BOOL4 v6; // r0
  char *v7; // r0
  int v8; // r5
  int v9; // r0
  void (**v10)(rglPopup *__hidden); // r0
  void (__fastcall *v11)(int, _DWORD **); // r2
  int v12; // r5
  void (__fastcall *v13)(int, _DWORD, int); // r7
  rglMesh *mesh; // r0
  int copy; // r0
  int v16; // r8
  rglString *v17; // r7
  int v18; // r4
  _BOOL4 v19; // r0
  char *v20; // r0
  float v21; // s16
  float *v22; // r10
  int v23; // r4
  rglString *v24; // r6
  _BOOL4 v25; // r0
  char *v26; // r0
  float v27; // s0
  int v28; // r11
  rglString *v29; // r6
  float v30; // r0
  _BOOL4 v31; // r0
  char *v32; // r0
  float v33; // s0
  float v34; // r2
  int v35; // r0
  int v36; // r10
  void (__fastcall *v37)(int, _DWORD *); // r8
  rglString *v38; // r7
  int v39; // r4
  _BOOL4 v40; // r0
  char *v41; // r0
  float v42; // s16
  rglString *v43; // r7
  int v44; // r4
  _BOOL4 v45; // r0
  char *v46; // r0
  float v47; // s0
  int v48; // r5
  void (__fastcall *v49)(int, _BYTE *, int); // r4
  int v50; // r5
  void (__fastcall *v51)(int, _BYTE *, int); // r4
  int v52; // r5
  __int64 v53; // r0
  int v54; // r1
  __int64 *v55; // r6
  int v56; // r3
  bool v57; // cf
  int v58; // r4
  rglString *v59; // r7
  _BOOL4 v60; // r0
  char *v61; // r0
  float v62; // s20
  rglString *v63; // r7
  int v64; // r4
  _BOOL4 v65; // r0
  char *v66; // r0
  float v67; // s0
  int v68; // r10
  void (__fastcall *v69)(int, _DWORD *); // r8
  rglString *v70; // r7
  int v71; // r4
  _BOOL4 v72; // r0
  char *v73; // r0
  float v74; // s20
  rglString *v75; // r7
  int v76; // r4
  _BOOL4 v77; // r0
  char *v78; // r0
  float v79; // s0
  int v80; // r5
  void (__fastcall *v81)(int, _DWORD, int); // r7
  rglMesh *v82; // r0
  int v83; // r0
  rglContainer_widget *v84; // r8
  rglString *v85; // r7
  int v86; // r4
  _BOOL4 v87; // r0
  char *v88; // r0
  float v89; // s20
  rglString *v90; // r7
  int v91; // r4
  _BOOL4 v92; // r0
  char *v93; // r0
  float v94; // s0
  Options_window *v95; // r7
  int v96; // r5
  __int64 v97; // r0
  int v98; // r1
  __int64 *v99; // r6
  int v100; // r1
  int v101; // r0
  void (__fastcall *v102)(int, _DWORD *); // r2
  rglMesh *v103; // r0
  int v104; // r6
  rglContainer_widget *v105; // r11
  int v106; // r4
  rglString *v107; // r7
  _BOOL4 v108; // r0
  char *v109; // r0
  float v110; // s0
  rglString *v111; // r7
  int v112; // r4
  _BOOL4 v113; // r0
  char *v114; // r0
  float v115; // s0
  rglString *v116; // r7
  int v117; // r4
  _BOOL4 v118; // r0
  char *v119; // r0
  float v120; // s0
  int v121; // r0
  void (__fastcall *v122)(int, int *); // r2
  int v123; // r0
  void (__fastcall *v124)(int, __int64 *); // r2
  rglString *v125; // r6
  int v126; // r4
  _BOOL4 v127; // r0
  char *v128; // r0
  float v129; // s20
  rglContainer_widget *v130; // r6
  rglContainer_widget *v131; // r6
  int v132; // r0
  void (__fastcall *v133)(int, int *); // r2
  int v134; // r0
  void (__fastcall *v135)(int, float *); // r2
  rglContainer_widget *v136; // r6
  rglContainer_widget *v137; // r6
  int v138; // r0
  void (__fastcall *v139)(int, int *); // r2
  int v140; // r0
  void (__fastcall *v141)(int, float *); // r2
  rglContainer_widget *v142; // r6
  rglContainer_widget *v143; // r6
  int v144; // r0
  void (__fastcall *v145)(int, int *); // r2
  int v146; // r0
  void (__fastcall *v147)(int, float *); // r2
  rglContainer_widget *v148; // r6
  rglContainer_widget *v149; // r6
  rglContainer_widget *v150; // r6
  int v151; // r0
  void (__fastcall *v152)(int, int *); // r2
  int v153; // r0
  void (__fastcall *v154)(int, float *); // r2
  rglContainer_widget *v155; // r6
  int v156; // r6
  void (__fastcall *v157)(int, char *); // r7
  char *text; // r0
  int v159; // r7
  void (__fastcall *v160)(int, char *); // r6
  char *v161; // r0
  int v162; // r7
  void (__fastcall *v163)(int, char *); // r6
  char *v164; // r0
  rglContainer_widget *v165; // r5
  int v166; // r0
  void (__fastcall *v167)(int, int *); // r2
  int v168; // r0
  void (__fastcall *v169)(int, float *); // r2
  rglContainer_widget *v170; // r7
  int v171; // r7
  void (__fastcall *v172)(int, char *); // r6
  char *v173; // r0
  int v174; // r7
  void (__fastcall *v175)(int, char *); // r6
  char *v176; // r0
  int v177; // r7
  void (__fastcall *v178)(int, char *); // r6
  char *v179; // r0
  int v180; // r6
  void (__fastcall *v181)(int, char *); // r7
  char *v182; // r0
  rglContainer_widget *v183; // r5
  int v184; // r0
  void (__fastcall *v185)(int, int *); // r2
  int v186; // r0
  void (__fastcall *v187)(int, float *); // r2
  rglContainer_widget *v188; // r6
  int v189; // r6
  void (__fastcall *v190)(int, char *); // r7
  char *v191; // r0
  int v192; // r6
  void (__fastcall *v193)(int, char *); // r7
  char *v194; // r0
  int v195; // r6
  void (__fastcall *v196)(int, char *); // r7
  char *v197; // r0
  rglContainer_widget *v198; // r5
  int v199; // r0
  void (__fastcall *v200)(int, int *); // r2
  int v201; // r0
  void (__fastcall *v202)(int, float *); // r2
  rglContainer_widget *v203; // r6
  int v204; // r6
  void (__fastcall *v205)(int, char *); // r7
  char *v206; // r0
  int v207; // r6
  void (__fastcall *v208)(int, char *); // r7
  char *v209; // r0
  int v210; // r6
  void (__fastcall *v211)(int, char *); // r7
  char *v212; // r0
  rglContainer_widget *v213; // r5
  int v214; // r0
  void (__fastcall *v215)(int, int *); // r2
  int v216; // r0
  void (__fastcall *v217)(int, float *); // r2
  rglContainer_widget *v218; // r6
  int v219; // r6
  void (__fastcall *v220)(int, char *); // r7
  char *v221; // r0
  int v222; // r6
  void (__fastcall *v223)(int, char *); // r7
  char *v224; // r0
  int v225; // r6
  void (__fastcall *v226)(int, char *); // r7
  char *v227; // r0
  rglContainer_widget *v228; // r5
  int v229; // r0
  void (__fastcall *v230)(int, int *); // r2
  int v231; // r0
  void (__fastcall *v232)(int, float *); // r2
  rglContainer_widget *v233; // r6
  int v234; // r6
  void (__fastcall *v235)(int, char *); // r7
  char *v236; // r0
  int v237; // r6
  void (__fastcall *v238)(int, char *); // r7
  char *v239; // r0
  int v240; // r6
  void (__fastcall *v241)(int, char *); // r7
  char *v242; // r0
  rglContainer_widget *v243; // r5
  int v244; // r0
  void (__fastcall *v245)(int, int *); // r2
  int v246; // r0
  void (__fastcall *v247)(int, float *); // r2
  rglContainer_widget *v248; // r6
  int v249; // r6
  void (__fastcall *v250)(int, char *); // r7
  char *v251; // r0
  int v252; // r6
  void (__fastcall *v253)(int, char *); // r7
  char *v254; // r0
  int v255; // r6
  void (__fastcall *v256)(int, char *); // r7
  char *v257; // r0
  rglContainer_widget *v258; // r5
  int v259; // r0
  void (__fastcall *v260)(int, int *); // r2
  int v261; // r0
  void (__fastcall *v262)(int, float *); // r2
  rglContainer_widget *v263; // r6
  int v264; // r6
  void (__fastcall *v265)(int, char *); // r7
  char *v266; // r0
  int v267; // r6
  void (__fastcall *v268)(int, char *); // r7
  char *v269; // r0
  int v270; // r6
  void (__fastcall *v271)(int, char *); // r7
  char *v272; // r0
  int v273; // r6
  void (__fastcall *v274)(int, char *); // r7
  char *v275; // r0
  int v276; // r6
  void (__fastcall *v277)(int, char *); // r7
  char *v278; // r0
  rglContainer_widget *v279; // r5
  int v280; // r0
  void (__fastcall *v281)(int, int *); // r2
  int v282; // r0
  void (__fastcall *v283)(int, float *); // r2
  rglContainer_widget *v284; // r6
  rglContainer_widget *v285; // r6
  float v286; // s2
  float v287; // r0
  float v288; // s0
  int v289; // r0
  int v290; // r6
  void (__fastcall *v291)(int *, int, _DWORD **); // r7
  rglContainer_widget *v292; // r5
  int v293; // r0
  void (__fastcall *v294)(int, int *); // r2
  int v295; // r0
  void (__fastcall *v296)(int, float *); // r2
  rglContainer_widget *v297; // r6
  int v298; // r6
  void (__fastcall *v299)(int, char *); // r7
  char *v300; // r0
  int v301; // r6
  void (__fastcall *v302)(int, char *); // r7
  char *v303; // r0
  int v304; // r6
  void (__fastcall *v305)(int, char *); // r7
  char *v306; // r0
  int v307; // r6
  void (__fastcall *v308)(int, char *); // r7
  char *v309; // r0
  rglContainer_widget *v310; // r10
  rglContainer_widget *v311; // r5
  rglContainer_widget *v312; // r11
  rglContainer_widget *v313; // r8
  rglContainer_widget *v314; // r10
  rglContainer_widget *v315; // r10
  rglContainer_widget *v316; // r5
  int v317; // r5
  __int64 v318; // r0
  int v319; // r1
  int v320; // r1
  int v321; // r0
  Options_window *v322; // r8
  int v323; // r0
  void (__fastcall *v324)(int, _DWORD *); // r2
  int v325; // r6
  void (__fastcall *v326)(int, _DWORD, int); // r5
  rglMesh *v327; // r0
  int v328; // r0
  int v329; // r7
  __int64 v330; // r0
  int v331; // r1
  __int64 *v332; // r4
  int v333; // r0
  int v334; // r0
  void (__fastcall *v335)(int, _DWORD *); // r2
  int v336; // r6
  void (__fastcall *v337)(int, _DWORD, int); // r4
  rglMesh *v338; // r0
  int v339; // r0
  unsigned int v340; // r0
  int v341; // r4
  _DWORD *v342; // r7
  _DWORD *v343; // r2
  _DWORD *v344; // r1
  _DWORD *v345; // r1
  unsigned int v346; // r0
  int v347; // r4
  int v348; // r6
  _DWORD *i; // r2
  _DWORD *v350; // r2
  _DWORD *v351; // r1
  unsigned int v352; // r0
  int v353; // r4
  int v354; // r6
  _DWORD *j; // r2
  _DWORD *v356; // r2
  _DWORD *v357; // r1
  unsigned int v358; // r0
  int v359; // r4
  int v360; // r6
  _DWORD *k; // r2
  _DWORD *v362; // r1
  unsigned int v363; // r0
  int v364; // r4
  int v365; // r6
  _DWORD *m; // r2
  _DWORD *v367; // r1
  unsigned int v368; // r0
  int v369; // r4
  int v370; // r6
  _DWORD *n; // r2
  _DWORD *v372; // r2
  _DWORD *v373; // r1
  unsigned int v374; // r0
  int v375; // r4
  int v376; // r6
  _DWORD *ii; // r2
  _DWORD *v378; // r1
  unsigned int v379; // r0
  int v380; // r4
  int v381; // r6
  _DWORD *jj; // r2
  _DWORD *v383; // r1
  unsigned int v384; // r0
  int v385; // r4
  int v386; // r6
  _DWORD *kk; // r2
  _DWORD *v388; // r2
  _DWORD *v389; // r1
  unsigned int v390; // r0
  int v391; // r4
  int v392; // r6
  _DWORD *mm; // r2
  _DWORD *v394; // r2
  _DWORD *v395; // r1
  unsigned int v396; // r0
  int v397; // r4
  int v398; // r6
  _DWORD *nn; // r2
  _DWORD *v400; // r2
  _DWORD *v401; // r1
  unsigned int v402; // r0
  int v403; // r4
  int v404; // r6
  _DWORD *i1; // r2
  _DWORD *v406; // r2
  _DWORD *v407; // r1
  unsigned int v408; // r0
  int v409; // r4
  int v410; // r6
  _DWORD *i2; // r2
  _DWORD *v412; // r2
  _DWORD *v413; // r1
  unsigned int v414; // r0
  int v415; // r4
  int v416; // r6
  _DWORD *i3; // r2
  _DWORD *v418; // r1
  unsigned int v419; // r0
  int v420; // r4
  int v421; // r6
  _DWORD *i4; // r2
  _DWORD *v423; // r2
  _DWORD *v424; // r1
  unsigned int v425; // r0
  int v426; // r4
  int v427; // r6
  _DWORD *i5; // r2
  _DWORD *v429; // r2
  _DWORD *v430; // r1
  unsigned int v431; // r0
  int v432; // r4
  int v433; // r6
  _DWORD *i6; // r2
  _DWORD *v435; // r2
  _DWORD *v436; // r1
  unsigned int v437; // r0
  int v438; // r4
  int v439; // r6
  _DWORD *i7; // r2
  _DWORD *v441; // r2
  _DWORD *v442; // r1
  unsigned int v443; // r0
  int v444; // r4
  int v445; // r6
  _DWORD *i8; // r2
  _DWORD *v447; // r2
  _DWORD *v448; // r1
  unsigned int v449; // r0
  int v450; // r4
  int v451; // r6
  _DWORD *i9; // r2
  _DWORD *v453; // r2
  _DWORD *v454; // r1
  unsigned int v455; // r0
  int v456; // r4
  _DWORD *i10; // r2
  int v458; // r0
  int i11; // r0
  int v460; // r1
  float v462; // [sp+28h] [bp-4628h]
  _BYTE v463[144]; // [sp+30h] [bp-4620h] BYREF
  _DWORD v464[2]; // [sp+C0h] [bp-4590h] BYREF
  __int64 v465; // [sp+C8h] [bp-4588h] BYREF
  _BYTE v466[144]; // [sp+D0h] [bp-4580h] BYREF
  _DWORD v467[2]; // [sp+160h] [bp-44F0h] BYREF
  __int64 v468; // [sp+168h] [bp-44E8h] BYREF
  float v469; // [sp+174h] [bp-44DCh] BYREF
  _BYTE v470[144]; // [sp+178h] [bp-44D8h] BYREF
  _BYTE v471[148]; // [sp+208h] [bp-4448h] BYREF
  float v472; // [sp+29Ch] [bp-43B4h] BYREF
  _BYTE v473[144]; // [sp+2A0h] [bp-43B0h] BYREF
  _BYTE v474[148]; // [sp+330h] [bp-4320h] BYREF
  float v475; // [sp+3C4h] [bp-428Ch] BYREF
  _BYTE v476[56]; // [sp+3C8h] [bp-4288h] BYREF
  _BYTE v477[148]; // [sp+458h] [bp-41F8h] BYREF
  float v478; // [sp+4ECh] [bp-4164h] BYREF
  _BYTE v479[144]; // [sp+4F0h] [bp-4160h] BYREF
  _BYTE v480[148]; // [sp+580h] [bp-40D0h] BYREF
  float v481; // [sp+614h] [bp-403Ch] BYREF
  _BYTE v482[144]; // [sp+618h] [bp-4038h] BYREF
  _BYTE v483[148]; // [sp+6A8h] [bp-3FA8h] BYREF
  float v484; // [sp+73Ch] [bp-3F14h] BYREF
  _BYTE v485[144]; // [sp+740h] [bp-3F10h] BYREF
  _BYTE v486[48]; // [sp+7D0h] [bp-3E80h] BYREF
  float v487; // [sp+864h] [bp-3DECh] BYREF
  _BYTE v488[144]; // [sp+868h] [bp-3DE8h] BYREF
  _BYTE v489[144]; // [sp+8F8h] [bp-3D58h] BYREF
  _BYTE v490[144]; // [sp+988h] [bp-3CC8h] BYREF
  _BYTE v491[144]; // [sp+A18h] [bp-3C38h] BYREF
  _BYTE v492[144]; // [sp+AA8h] [bp-3BA8h] BYREF
  _BYTE v493[144]; // [sp+B38h] [bp-3B18h] BYREF
  float v494; // [sp+BC8h] [bp-3A88h] BYREF
  float v495; // [sp+BCCh] [bp-3A84h] BYREF
  _BYTE v496[48]; // [sp+BD0h] [bp-3A80h] BYREF
  _BYTE v497[8]; // [sp+C60h] [bp-39F0h] BYREF
  float v498[2]; // [sp+C68h] [bp-39E8h] BYREF
  int v499; // [sp+C70h] [bp-39E0h] BYREF
  float v500; // [sp+C74h] [bp-39DCh] BYREF
  _BYTE v501[144]; // [sp+C78h] [bp-39D8h] BYREF
  _BYTE v502[144]; // [sp+D08h] [bp-3948h] BYREF
  float v503; // [sp+D98h] [bp-38B8h] BYREF
  float v504; // [sp+D9Ch] [bp-38B4h] BYREF
  _BYTE v505[144]; // [sp+DA0h] [bp-38B0h] BYREF
  _BYTE v506[144]; // [sp+E30h] [bp-3820h] BYREF
  float v507; // [sp+EC0h] [bp-3790h] BYREF
  float v508; // [sp+EC4h] [bp-378Ch] BYREF
  _BYTE v509[144]; // [sp+EC8h] [bp-3788h] BYREF
  int v510; // [sp+F58h] [bp-36F8h] BYREF
  float v511[2]; // [sp+F60h] [bp-36F0h] BYREF
  int v512; // [sp+F68h] [bp-36E8h] BYREF
  float v513; // [sp+F6Ch] [bp-36E4h] BYREF
  _BYTE v514[144]; // [sp+F70h] [bp-36E0h] BYREF
  _BYTE v515[144]; // [sp+1000h] [bp-3650h] BYREF
  _BYTE v516[144]; // [sp+1090h] [bp-35C0h] BYREF
  _BYTE v517[144]; // [sp+1120h] [bp-3530h] BYREF
  _BYTE v518[144]; // [sp+11B0h] [bp-34A0h] BYREF
  _BYTE v519[144]; // [sp+1240h] [bp-3410h] BYREF
  _BYTE v520[144]; // [sp+12D0h] [bp-3380h] BYREF
  float v521; // [sp+1360h] [bp-32F0h] BYREF
  float v522; // [sp+1364h] [bp-32ECh] BYREF
  _BYTE v523[144]; // [sp+1368h] [bp-32E8h] BYREF
  int v524; // [sp+13F8h] [bp-3258h] BYREF
  float v525[2]; // [sp+1400h] [bp-3250h] BYREF
  int v526; // [sp+1408h] [bp-3248h] BYREF
  float v527; // [sp+140Ch] [bp-3244h] BYREF
  _BYTE v528[144]; // [sp+1410h] [bp-3240h] BYREF
  _BYTE v529[144]; // [sp+14A0h] [bp-31B0h] BYREF
  _BYTE v530[144]; // [sp+1530h] [bp-3120h] BYREF
  _BYTE v531[144]; // [sp+15C0h] [bp-3090h] BYREF
  _BYTE v532[144]; // [sp+1650h] [bp-3000h] BYREF
  float v533; // [sp+16E0h] [bp-2F70h] BYREF
  float v534; // [sp+16E4h] [bp-2F6Ch] BYREF
  _BYTE v535[144]; // [sp+16E8h] [bp-2F68h] BYREF
  int v536; // [sp+1778h] [bp-2ED8h] BYREF
  float v537[2]; // [sp+1780h] [bp-2ED0h] BYREF
  int v538; // [sp+1788h] [bp-2EC8h] BYREF
  float v539; // [sp+178Ch] [bp-2EC4h] BYREF
  _BYTE v540[112]; // [sp+1790h] [bp-2EC0h] BYREF
  _BYTE v541[144]; // [sp+1820h] [bp-2E30h] BYREF
  _BYTE v542[144]; // [sp+18B0h] [bp-2DA0h] BYREF
  _BYTE v543[144]; // [sp+1940h] [bp-2D10h] BYREF
  _BYTE v544[144]; // [sp+19D0h] [bp-2C80h] BYREF
  float v545; // [sp+1A60h] [bp-2BF0h] BYREF
  float v546; // [sp+1A64h] [bp-2BECh] BYREF
  _BYTE v547[144]; // [sp+1A68h] [bp-2BE8h] BYREF
  int v548; // [sp+1AF8h] [bp-2B58h] BYREF
  float v549[2]; // [sp+1B00h] [bp-2B50h] BYREF
  int v550; // [sp+1B08h] [bp-2B48h] BYREF
  float v551; // [sp+1B0Ch] [bp-2B44h] BYREF
  _BYTE v552[144]; // [sp+1B10h] [bp-2B40h] BYREF
  _BYTE v553[96]; // [sp+1BA0h] [bp-2AB0h] BYREF
  _BYTE v554[144]; // [sp+1C30h] [bp-2A20h] BYREF
  _BYTE v555[144]; // [sp+1CC0h] [bp-2990h] BYREF
  _BYTE v556[144]; // [sp+1D50h] [bp-2900h] BYREF
  float v557; // [sp+1DE0h] [bp-2870h] BYREF
  float v558; // [sp+1DE4h] [bp-286Ch] BYREF
  _BYTE v559[144]; // [sp+1DE8h] [bp-2868h] BYREF
  int v560; // [sp+1E78h] [bp-27D8h] BYREF
  float v561[2]; // [sp+1E80h] [bp-27D0h] BYREF
  int v562; // [sp+1E88h] [bp-27C8h] BYREF
  float v563; // [sp+1E8Ch] [bp-27C4h] BYREF
  _BYTE v564[144]; // [sp+1E90h] [bp-27C0h] BYREF
  _BYTE v565[144]; // [sp+1F20h] [bp-2730h] BYREF
  _BYTE v566[80]; // [sp+1FB0h] [bp-26A0h] BYREF
  _BYTE v567[144]; // [sp+2040h] [bp-2610h] BYREF
  _BYTE v568[144]; // [sp+20D0h] [bp-2580h] BYREF
  float v569; // [sp+2160h] [bp-24F0h] BYREF
  float v570; // [sp+2164h] [bp-24ECh] BYREF
  _BYTE v571[144]; // [sp+2168h] [bp-24E8h] BYREF
  int v572; // [sp+21F8h] [bp-2458h] BYREF
  float v573[2]; // [sp+2200h] [bp-2450h] BYREF
  int v574; // [sp+2208h] [bp-2448h] BYREF
  float v575; // [sp+220Ch] [bp-2444h] BYREF
  _BYTE v576[144]; // [sp+2210h] [bp-2440h] BYREF
  _BYTE v577[144]; // [sp+22A0h] [bp-23B0h] BYREF
  _BYTE v578[144]; // [sp+2330h] [bp-2320h] BYREF
  _BYTE v579[64]; // [sp+23C0h] [bp-2290h] BYREF
  _BYTE v580[144]; // [sp+2450h] [bp-2200h] BYREF
  float v581; // [sp+24E0h] [bp-2170h] BYREF
  float v582; // [sp+24E4h] [bp-216Ch] BYREF
  _BYTE v583[144]; // [sp+24E8h] [bp-2168h] BYREF
  int v584; // [sp+2578h] [bp-20D8h] BYREF
  float v585[2]; // [sp+2580h] [bp-20D0h] BYREF
  int v586; // [sp+2588h] [bp-20C8h] BYREF
  float v587; // [sp+258Ch] [bp-20C4h] BYREF
  _BYTE v588[144]; // [sp+2590h] [bp-20C0h] BYREF
  _BYTE v589[144]; // [sp+2620h] [bp-2030h] BYREF
  _BYTE v590[144]; // [sp+26B0h] [bp-1FA0h] BYREF
  _BYTE v591[144]; // [sp+2740h] [bp-1F10h] BYREF
  _BYTE v592[48]; // [sp+27D0h] [bp-1E80h] BYREF
  _BYTE v593[144]; // [sp+2860h] [bp-1DF0h] BYREF
  float v594; // [sp+28F0h] [bp-1D60h] BYREF
  float v595; // [sp+28F4h] [bp-1D5Ch] BYREF
  _BYTE v596[144]; // [sp+28F8h] [bp-1D58h] BYREF
  int v597; // [sp+2988h] [bp-1CC8h] BYREF
  float v598[2]; // [sp+2990h] [bp-1CC0h] BYREF
  int v599; // [sp+2998h] [bp-1CB8h] BYREF
  float v600; // [sp+299Ch] [bp-1CB4h] BYREF
  _BYTE v601[144]; // [sp+29A0h] [bp-1CB0h] BYREF
  _BYTE v602[144]; // [sp+2A30h] [bp-1C20h] BYREF
  _BYTE v603[144]; // [sp+2AC0h] [bp-1B90h] BYREF
  _BYTE v604[144]; // [sp+2B50h] [bp-1B00h] BYREF
  _BYTE v605[32]; // [sp+2BE0h] [bp-1A70h] BYREF
  float v606; // [sp+2C70h] [bp-19E0h] BYREF
  float v607; // [sp+2C74h] [bp-19DCh] BYREF
  _BYTE v608[144]; // [sp+2C78h] [bp-19D8h] BYREF
  int v609; // [sp+2D08h] [bp-1948h] BYREF
  float v610[2]; // [sp+2D10h] [bp-1940h] BYREF
  int v611; // [sp+2D18h] [bp-1938h] BYREF
  float v612; // [sp+2D1Ch] [bp-1934h] BYREF
  _BYTE v613[144]; // [sp+2D20h] [bp-1930h] BYREF
  _BYTE v614[144]; // [sp+2DB0h] [bp-18A0h] BYREF
  _BYTE v615[12]; // [sp+2E40h] [bp-1810h] BYREF
  float v616; // [sp+2E4Ch] [bp-1804h] BYREF
  _BYTE v617[144]; // [sp+2E50h] [bp-1800h] BYREF
  _BYTE v618[144]; // [sp+2EE0h] [bp-1770h] BYREF
  float v619; // [sp+2F70h] [bp-16E0h] BYREF
  float v620; // [sp+2F74h] [bp-16DCh] BYREF
  _BYTE v621[136]; // [sp+2F78h] [bp-16D8h] BYREF
  int v622; // [sp+3008h] [bp-1648h] BYREF
  float v623[2]; // [sp+3010h] [bp-1640h] BYREF
  int v624; // [sp+3018h] [bp-1638h] BYREF
  float v625; // [sp+301Ch] [bp-1634h] BYREF
  _BYTE v626[144]; // [sp+3020h] [bp-1630h] BYREF
  _BYTE v627[144]; // [sp+30B0h] [bp-15A0h] BYREF
  float v628; // [sp+3140h] [bp-1510h] BYREF
  float v629; // [sp+3144h] [bp-150Ch] BYREF
  _BYTE v630[144]; // [sp+3148h] [bp-1508h] BYREF
  int v631; // [sp+31D8h] [bp-1478h] BYREF
  float v632[2]; // [sp+31E0h] [bp-1470h] BYREF
  int v633; // [sp+31E8h] [bp-1468h] BYREF
  float v634; // [sp+31ECh] [bp-1464h] BYREF
  _BYTE v635[144]; // [sp+31F0h] [bp-1460h] BYREF
  _BYTE v636[144]; // [sp+3280h] [bp-13D0h] BYREF
  float v637; // [sp+3310h] [bp-1340h] BYREF
  float v638; // [sp+3314h] [bp-133Ch] BYREF
  _BYTE v639[144]; // [sp+3318h] [bp-1338h] BYREF
  int v640; // [sp+33A8h] [bp-12A8h] BYREF
  float v641[2]; // [sp+33B0h] [bp-12A0h] BYREF
  int v642; // [sp+33B8h] [bp-1298h] BYREF
  float v643; // [sp+33BCh] [bp-1294h] BYREF
  _BYTE v644[64]; // [sp+33C0h] [bp-1290h] BYREF
  _BYTE v645[144]; // [sp+3450h] [bp-1200h] BYREF
  float v646; // [sp+34E0h] [bp-1170h] BYREF
  float v647; // [sp+34E4h] [bp-116Ch] BYREF
  float v648; // [sp+34E8h] [bp-1168h] BYREF
  float v649; // [sp+34ECh] [bp-1164h] BYREF
  _BYTE v650[148]; // [sp+34F0h] [bp-1160h] BYREF
  float v651; // [sp+3584h] [bp-10CCh] BYREF
  float v652; // [sp+3588h] [bp-10C8h] BYREF
  float v653; // [sp+358Ch] [bp-10C4h] BYREF
  float v654; // [sp+3590h] [bp-10C0h] BYREF
  float v655; // [sp+3594h] [bp-10BCh] BYREF
  _BYTE v656[144]; // [sp+3598h] [bp-10B8h] BYREF
  __int64 v657; // [sp+3628h] [bp-1028h] BYREF
  int v658; // [sp+3630h] [bp-1020h] BYREF
  float v659; // [sp+3634h] [bp-101Ch] BYREF
  _BYTE v660[148]; // [sp+3638h] [bp-1018h] BYREF
  float v661; // [sp+36CCh] [bp-F84h] BYREF
  _BYTE v662[148]; // [sp+36D0h] [bp-F80h] BYREF
  float v663; // [sp+3764h] [bp-EECh] BYREF
  _BYTE v664[144]; // [sp+3768h] [bp-EE8h] BYREF
  _BYTE v665[8]; // [sp+37F8h] [bp-E58h] BYREF
  _BYTE v666[144]; // [sp+3888h] [bp-DC8h] BYREF
  _BYTE v667[144]; // [sp+3918h] [bp-D38h] BYREF
  _DWORD v668[2]; // [sp+39A8h] [bp-CA8h] BYREF
  int v669[2]; // [sp+39B0h] [bp-CA0h] BYREF
  _BYTE v670[144]; // [sp+39B8h] [bp-C98h] BYREF
  _BYTE v671[144]; // [sp+3A48h] [bp-C08h] BYREF
  _BYTE v672[144]; // [sp+3AD8h] [bp-B78h] BYREF
  _BYTE v673[144]; // [sp+3B68h] [bp-AE8h] BYREF
  _BYTE v674[8]; // [sp+3BF8h] [bp-A58h] BYREF
  _BYTE v675[144]; // [sp+3C88h] [bp-9C8h] BYREF
  _BYTE v676[144]; // [sp+3D18h] [bp-938h] BYREF
  _DWORD v677[2]; // [sp+3DA8h] [bp-8A8h] BYREF
  _BYTE v678[144]; // [sp+3DB0h] [bp-8A0h] BYREF
  _BYTE v679[144]; // [sp+3E40h] [bp-810h] BYREF
  int v680[2]; // [sp+3ED0h] [bp-780h] BYREF
  _BYTE v681[144]; // [sp+3ED8h] [bp-778h] BYREF
  _BYTE v682[144]; // [sp+3F68h] [bp-6E8h] BYREF
  _BYTE v683[8]; // [sp+3FF8h] [bp-658h] BYREF
  _BYTE v684[144]; // [sp+4088h] [bp-5C8h] BYREF
  _DWORD v685[2]; // [sp+4118h] [bp-538h] BYREF
  _BYTE v686[144]; // [sp+4120h] [bp-530h] BYREF
  _BYTE v687[144]; // [sp+41B0h] [bp-4A0h] BYREF
  _BYTE v688[144]; // [sp+4240h] [bp-410h] BYREF
  _BYTE v689[144]; // [sp+42D0h] [bp-380h] BYREF
  _BYTE v690[144]; // [sp+4360h] [bp-2F0h] BYREF
  _BYTE v691[16]; // [sp+43F0h] [bp-260h] BYREF
  _BYTE v692[148]; // [sp+4480h] [bp-1D0h] BYREF
  _DWORD *v693; // [sp+4514h] [bp-13Ch] BYREF
  int v694; // [sp+4518h] [bp-138h] BYREF
  _DWORD *v695[37]; // [sp+4520h] [bp-130h] BYREF
  _DWORD v696[39]; // [sp+45B4h] [bp-9Ch] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  v2 = 0;
  *((_BYTE *)this + 616) = 0;
  v3 = this;
  rglString::rglString((rglString *)v692, "options_window_text_color");
  v4 = -1;
  v5 = (rglString *)game_variables_ini;
  v695[0] = 0;
  while ( ++v4 < (int)off_7B1498 )
  {
    v6 = rglString::same_as(v5, (const rglString *)v692);
    v5 = (rglString *)((char *)v5 + 288);
    if ( v6 )
    {
      if ( v4 >= 0 )
      {
        v7 = rglString::char_p((rglString *)((char *)v5 - 144));
        sscanf(v7, "%x", v695);
        v2 = v695[0];
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v692);
  v693 = v2;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v691, "options");
  v8 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v8, (const rglString *)v691);
  *(_DWORD *)v8 = off_3D38B8;
  *(_BYTE *)(v8 + 876) = 0;
  *(_DWORD *)(v8 + 420) = -1222130260;
  *(_DWORD *)(v8 + 424) = -1222130260;
  v9 = *(_DWORD *)(v8 + 680);
  if ( v9 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v9 + 112))(v9, v8);
    v10 = *(void (***)(rglPopup *__hidden))v8;
  }
  else
  {
    *(_DWORD *)(v8 + 412) = -1222130260;
    v10 = off_3D38B8;
    *(_DWORD *)(v8 + 416) = -1222130260;
  }
  v10[29]((rglPopup *)v8);
  v11 = *(void (__fastcall **)(int, _DWORD **))(*(_DWORD *)v8 + 120);
  v695[0] = (_DWORD *)1065353384;
  v695[1] = (_DWORD *)1061159248;
  v11(v8, v695);
  rglWindow_manager::add_popup((int)rgl_window_manager, v8);
  *((_DWORD *)v3 + 110) = v8;
  rglString::~rglString((rglString *)v691);
  v12 = *((_DWORD *)v3 + 110);
  v13 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v12 + 144);
  rglString::rglString((rglString *)v690, "options_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v690);
  copy = rglMesh::create_copy(mesh);
  v13(v12, 0, copy);
  rglString::~rglString((rglString *)v690);
  v16 = operator new(0x388u);
  rglString::rglString((rglString *)v689, "options_tab");
  rglString::rglString((rglString *)v688, "tab_item_size_x");
  v17 = (rglString *)game_variables_ini;
  v18 = -1;
  do
  {
    if ( ++v18 >= (int)off_7B1498 )
    {
      v21 = 0.0;
      goto LABEL_16;
    }
    v19 = rglString::same_as(v17, (const rglString *)v688);
    v17 = (rglString *)((char *)v17 + 288);
  }
  while ( !v19 );
  if ( v18 < 0 )
  {
    v21 = 0.0;
  }
  else
  {
    v20 = rglString::char_p((rglString *)((char *)v17 - 144));
    v21 = strtod(v20, 0);
  }
LABEL_16:
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v16, (const rglString *)v689);
  *(_DWORD *)v16 = off_3D3E08;
  *(float *)(v16 + 900) = v21;
  *(_DWORD *)(v16 + 880) = 0;
  *(_DWORD *)(v16 + 884) = 0;
  *(_DWORD *)(v16 + 888) = 0;
  *(_DWORD *)(v16 + 892) = 13;
  v462 = 0.0;
  *(_DWORD *)(v16 + 876) = create_tab_panel((rglContainer_widget *)v16, 0);
  *((_DWORD *)v3 + 111) = v16;
  rglString::~rglString((rglString *)v688);
  rglString::~rglString((rglString *)v689);
  v22 = (float *)*((_DWORD *)v3 + 111);
  rglString::rglString((rglString *)v687, "tab_posx");
  v23 = -1;
  v24 = (rglString *)game_variables_ini;
  while ( ++v23 < (int)off_7B1498 )
  {
    v25 = rglString::same_as(v24, (const rglString *)v687);
    v24 = (rglString *)((char *)v24 + 288);
    if ( v25 )
    {
      v462 = 0.0;
      if ( v23 >= 0 )
      {
        v26 = rglString::char_p((rglString *)((char *)v24 - 144));
        v27 = strtod(v26, 0);
        v462 = v27;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v686, "tab_posy");
  v28 = -1;
  v29 = (rglString *)game_variables_ini;
  while ( 1 )
  {
    ++v28;
    v30 = 0.0;
    if ( v28 >= (int)off_7B1498 )
      break;
    v31 = rglString::same_as(v29, (const rglString *)v686);
    v29 = (rglString *)((char *)v29 + 288);
    if ( v31 )
    {
      v30 = 0.0;
      if ( v28 >= 0 )
      {
        v32 = rglString::char_p((rglString *)((char *)v29 - 144));
        v33 = strtod(v32, 0);
        v30 = v33;
      }
      break;
    }
  }
  v22[105] = v462;
  v34 = v30;
  v22[106] = v30;
  v35 = *((_DWORD *)v22 + 170);
  if ( v35 )
  {
    (*(void (__fastcall **)(int, float *))(*(_DWORD *)v35 + 112))(v35, v22);
  }
  else
  {
    v22[103] = v462;
    v22[104] = v34;
  }
  (*(void (__fastcall **)(float *))(*(_DWORD *)v22 + 116))(v22);
  rglString::~rglString((rglString *)v686);
  rglString::~rglString((rglString *)v687);
  v36 = *((_DWORD *)v3 + 111);
  v37 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v36 + 120);
  rglString::rglString((rglString *)v684, "tab_sizex");
  v38 = (rglString *)game_variables_ini;
  v39 = -1;
  do
  {
    if ( ++v39 >= (int)off_7B1498 )
    {
      v42 = 0.0;
      goto LABEL_36;
    }
    v40 = rglString::same_as(v38, (const rglString *)v684);
    v38 = (rglString *)((char *)v38 + 288);
  }
  while ( !v40 );
  if ( v39 < 0 )
  {
    v42 = 0.0;
  }
  else
  {
    v41 = rglString::char_p((rglString *)((char *)v38 - 144));
    v42 = strtod(v41, 0);
  }
LABEL_36:
  rglString::rglString((rglString *)v683, "tab_sizey");
  v43 = (rglString *)game_variables_ini;
  v44 = -1;
  do
  {
    if ( ++v44 >= (int)off_7B1498 )
    {
      v47 = 0.0;
      goto LABEL_43;
    }
    v45 = rglString::same_as(v43, (const rglString *)v683);
    v43 = (rglString *)((char *)v43 + 288);
  }
  while ( !v45 );
  if ( v44 < 0 )
  {
    v47 = 0.0;
  }
  else
  {
    v46 = rglString::char_p((rglString *)((char *)v43 - 144));
    v47 = strtod(v46, 0);
  }
LABEL_43:
  *(float *)v685 = v42;
  *(float *)&v685[1] = v47;
  v37(v36, v685);
  rglString::~rglString((rglString *)v683);
  rglString::~rglString((rglString *)v684);
  v48 = *((_DWORD *)v3 + 111);
  v49 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v48 + 264);
  rglString::rglString((rglString *)v682, "ui_general_options");
  v49(v48, v682, 13);
  rglString::~rglString((rglString *)v682);
  v50 = *((_DWORD *)v3 + 111);
  v51 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v50 + 264);
  rglString::rglString((rglString *)v681, "ui_controls");
  v51(v50, v681, 15);
  rglString::~rglString((rglString *)v681);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 110) + 252))(*((_DWORD *)v3 + 110), *((_DWORD *)v3 + 111));
  v52 = operator new(0x2D0u);
  *(_DWORD *)v52 = off_3D36A8;
  *(_DWORD *)(v52 + 8) = 0;
  v53 = rgl_cur_msec[0];
  *(_QWORD *)(v52 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v52 + 24) = 0;
  *(_QWORD *)(v52 + 32) = v53;
  *(_DWORD *)(v52 + 40) = 0;
  *(_QWORD *)(v52 + 48) = v53;
  *(_DWORD *)(v52 + 56) = 0;
  *(_QWORD *)(v52 + 64) = v53;
  *(_DWORD *)(v52 + 72) = 0;
  *(_QWORD *)(v52 + 80) = v53;
  *(_DWORD *)(v52 + 88) = 0;
  *(_QWORD *)(v52 + 96) = v53;
  *(_DWORD *)(v52 + 104) = 0;
  *(_QWORD *)(v52 + 112) = v53;
  rglString::rglString((rglString *)(v52 + 232));
  *(_DWORD *)(v52 + 384) = 0;
  v54 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v52 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v52 + 396) = v54;
  rglString::rglString((rglString *)(v52 + 504));
  *(_BYTE *)(v52 + 400) = 1;
  v55 = &rgl_cur_msec[*(_DWORD *)(v52 + 8)];
  v56 = *((_DWORD *)v55 + 1);
  v57 = __CFADD__(*(_DWORD *)v55, -100000);
  *(_DWORD *)(v52 + 16) = *(_DWORD *)v55 - 100000;
  *(_DWORD *)(v52 + 20) = v56 - !v57;
  *(_DWORD *)(v52 + 680) = 0;
  *(_QWORD *)(v52 + 412) = 0;
  *(_QWORD *)(v52 + 420) = 0;
  *(_WORD *)(v52 + 496) = 0;
  *(_WORD *)(v52 + 494) = 0;
  *(_WORD *)(v52 + 492) = 0;
  *(_WORD *)(v52 + 490) = 0;
  *(_QWORD *)(v52 + 476) = 0;
  *(_QWORD *)(v52 + 484) = 0;
  *(_QWORD *)(v52 + 460) = 0;
  *(_QWORD *)(v52 + 468) = 0;
  *(_QWORD *)(v52 + 444) = 0;
  *(_QWORD *)(v52 + 452) = 0;
  *(_BYTE *)(v52 + 488) = 1;
  *(_BYTE *)(v52 + 492) = 1;
  *(_DWORD *)(v52 + 500) = 0;
  *(_DWORD *)(v52 + 668) = 17;
  *(_DWORD *)(v52 + 652) = 0;
  *(_DWORD *)(v52 + 648) = 1000593162;
  *(_DWORD *)(v52 + 660) = 1019517862;
  *(_DWORD *)(v52 + 656) = 1019517862;
  *(_DWORD *)(v52 + 672) = -16777216;
  *(_DWORD *)(v52 + 676) = -16777216;
  *(_BYTE *)(v52 + 664) = 0;
  *(_DWORD *)(v52 + 684) = 0;
  *(_DWORD *)(v52 + 688) = 0;
  *(_DWORD *)(v52 + 692) = 0;
  *(_QWORD *)(v52 + 216) = 0;
  *(_QWORD *)(v52 + 224) = 0;
  *(_DWORD *)(v52 + 696) = 1;
  *(_DWORD *)(v52 + 700) = 0;
  *(_DWORD *)(v52 + 704) = 0;
  *(_DWORD *)(v52 + 708) = 1065353216;
  *(_BYTE *)(v52 + 498) = 0;
  *(_BYTE *)(v52 + 499) = 0;
  *(_QWORD *)(v52 + 428) = 0;
  *(_QWORD *)(v52 + 436) = 0;
  *(_DWORD *)(v52 + 120) = -1082130432;
  *(_DWORD *)(v52 + 124) = -1082130432;
  *(_DWORD *)(v52 + 128) = -1082130432;
  *(_DWORD *)(v52 + 132) = -1082130432;
  *(_DWORD *)(v52 + 136) = -1082130432;
  *(_DWORD *)(v52 + 140) = -1082130432;
  *(_BYTE *)(v52 + 213) = 0;
  *(_BYTE *)(v52 + 212) = 0;
  *(_BYTE *)(v52 + 209) = 0;
  *(_BYTE *)(v52 + 208) = 0;
  *(_BYTE *)(v52 + 211) = 0;
  *(_BYTE *)(v52 + 210) = 0;
  *(_DWORD *)(v52 + 408) = 1065353216;
  *(_DWORD *)(v52 + 404) = 1065353216;
  *(_DWORD *)(v52 + 376) = 0;
  *(_DWORD *)(v52 + 712) = 0;
  *((_DWORD *)v3 + 112) = v52;
  rglString::rglString((rglString *)v679, "options_game_logo_pos_x");
  v58 = -1;
  v59 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v58 >= (int)off_7B1498 )
    {
      v62 = 0.0;
      goto LABEL_50;
    }
    v60 = rglString::same_as(v59, (const rglString *)v679);
    v59 = (rglString *)((char *)v59 + 288);
  }
  while ( !v60 );
  if ( v58 < 0 )
  {
    v62 = 0.0;
  }
  else
  {
    v61 = rglString::char_p((rglString *)((char *)v59 - 144));
    v62 = strtod(v61, 0);
  }
LABEL_50:
  rglString::rglString((rglString *)v678, "options_game_logo_pos_y");
  v63 = (rglString *)game_variables_ini;
  v64 = -1;
  do
  {
    if ( ++v64 >= (int)off_7B1498 )
    {
      v67 = 0.0;
      goto LABEL_57;
    }
    v65 = rglString::same_as(v63, (const rglString *)v678);
    v63 = (rglString *)((char *)v63 + 288);
  }
  while ( !v65 );
  if ( v64 < 0 )
  {
    v67 = 0.0;
  }
  else
  {
    v66 = rglString::char_p((rglString *)((char *)v63 - 144));
    v67 = strtod(v66, 0);
  }
LABEL_57:
  *(float *)v680 = v62;
  *(float *)&v680[1] = v67;
  rglWidget_base::set_position((_DWORD *)v52, v680);
  rglString::~rglString((rglString *)v678);
  rglString::~rglString((rglString *)v679);
  v68 = *((_DWORD *)v3 + 112);
  v69 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v68 + 120);
  rglString::rglString((rglString *)v676, "options_game_logo_size_x");
  v70 = (rglString *)game_variables_ini;
  v71 = -1;
  do
  {
    if ( ++v71 >= (int)off_7B1498 )
    {
      v74 = 0.0;
      goto LABEL_64;
    }
    v72 = rglString::same_as(v70, (const rglString *)v676);
    v70 = (rglString *)((char *)v70 + 288);
  }
  while ( !v72 );
  if ( v71 < 0 )
  {
    v74 = 0.0;
  }
  else
  {
    v73 = rglString::char_p((rglString *)((char *)v70 - 144));
    v74 = strtod(v73, 0);
  }
LABEL_64:
  rglString::rglString((rglString *)v675, "options_game_logo_size_y");
  v75 = (rglString *)game_variables_ini;
  v76 = -1;
  do
  {
    if ( ++v76 >= (int)off_7B1498 )
    {
      v79 = 0.0;
      goto LABEL_71;
    }
    v77 = rglString::same_as(v75, (const rglString *)v675);
    v75 = (rglString *)((char *)v75 + 288);
  }
  while ( !v77 );
  if ( v76 < 0 )
  {
    v79 = 0.0;
  }
  else
  {
    v78 = rglString::char_p((rglString *)((char *)v75 - 144));
    v79 = strtod(v78, 0);
  }
LABEL_71:
  *(float *)v677 = v74;
  *(float *)&v677[1] = v79;
  v69(v68, v677);
  rglString::~rglString((rglString *)v675);
  rglString::~rglString((rglString *)v676);
  v80 = *((_DWORD *)v3 + 112);
  v81 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v80 + 144);
  rglString::rglString((rglString *)v674, "warrider_logo");
  v82 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v674);
  v83 = rglMesh::create_copy(v82);
  v81(v80, 0, v83);
  rglString::~rglString((rglString *)v674);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 110) + 252))(*((_DWORD *)v3 + 110), *((_DWORD *)v3 + 112));
  v84 = (rglContainer_widget *)*((_DWORD *)v3 + 110);
  rglString::rglString((rglString *)v673, "done_button");
  rglString::rglString((rglString *)v672, "ui_done");
  rglString::rglString((rglString *)v671, "options_done_button_posx");
  v85 = (rglString *)game_variables_ini;
  v86 = -1;
  do
  {
    if ( ++v86 >= (int)off_7B1498 )
    {
      v89 = 0.0;
      goto LABEL_78;
    }
    v87 = rglString::same_as(v85, (const rglString *)v671);
    v85 = (rglString *)((char *)v85 + 288);
  }
  while ( !v87 );
  if ( v86 < 0 )
  {
    v89 = 0.0;
  }
  else
  {
    v88 = rglString::char_p((rglString *)((char *)v85 - 144));
    v89 = strtod(v88, 0);
  }
LABEL_78:
  rglString::rglString((rglString *)v670, "options_done_button_posy");
  v90 = (rglString *)game_variables_ini;
  v91 = -1;
  do
  {
    if ( ++v91 >= (int)off_7B1498 )
    {
      v94 = 0.0;
      goto LABEL_85;
    }
    v92 = rglString::same_as(v90, (const rglString *)v670);
    v90 = (rglString *)((char *)v90 + 288);
  }
  while ( !v92 );
  if ( v91 < 0 )
  {
    v94 = 0.0;
  }
  else
  {
    v93 = rglString::char_p((rglString *)((char *)v90 - 144));
    v94 = strtod(v93, 0);
  }
LABEL_85:
  v95 = v3;
  *((_DWORD *)v3 + 153) = widget_create_medium_button(
                            v84,
                            (const rglString *)v673,
                            (const rglString *)v672,
                            v89,
                            v94,
                            0.025);
  rglString::~rglString((rglString *)v670);
  rglString::~rglString((rglString *)v671);
  rglString::~rglString((rglString *)v672);
  rglString::~rglString((rglString *)v673);
  v96 = operator new(0x2D0u);
  *(_DWORD *)v96 = off_3D36A8;
  *(_DWORD *)(v96 + 8) = 0;
  v97 = rgl_cur_msec[0];
  *(_QWORD *)(v96 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v96 + 24) = 0;
  *(_QWORD *)(v96 + 32) = v97;
  *(_DWORD *)(v96 + 40) = 0;
  *(_QWORD *)(v96 + 48) = v97;
  *(_DWORD *)(v96 + 56) = 0;
  *(_QWORD *)(v96 + 64) = v97;
  *(_DWORD *)(v96 + 72) = 0;
  *(_QWORD *)(v96 + 80) = v97;
  *(_DWORD *)(v96 + 88) = 0;
  *(_QWORD *)(v96 + 96) = v97;
  *(_DWORD *)(v96 + 104) = 0;
  *(_QWORD *)(v96 + 112) = v97;
  rglString::rglString((rglString *)(v96 + 232));
  *(_DWORD *)(v96 + 384) = 0;
  v98 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v96 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v96 + 396) = v98;
  rglString::rglString((rglString *)(v96 + 504));
  *(_BYTE *)(v96 + 400) = 1;
  v99 = &rgl_cur_msec[*(_DWORD *)(v96 + 8)];
  v100 = *((_DWORD *)v99 + 1);
  v57 = __CFADD__(*(_DWORD *)v99, -100000);
  *(_DWORD *)(v96 + 16) = *(_DWORD *)v99 - 100000;
  *(_DWORD *)(v96 + 20) = v100 - !v57;
  *(_DWORD *)(v96 + 680) = 0;
  *(_QWORD *)(v96 + 412) = 0;
  *(_QWORD *)(v96 + 420) = 0;
  *(_WORD *)(v96 + 496) = 0;
  *(_WORD *)(v96 + 494) = 0;
  *(_WORD *)(v96 + 492) = 0;
  *(_WORD *)(v96 + 490) = 0;
  *(_QWORD *)(v96 + 476) = 0;
  *(_QWORD *)(v96 + 484) = 0;
  *(_QWORD *)(v96 + 460) = 0;
  *(_QWORD *)(v96 + 468) = 0;
  *(_QWORD *)(v96 + 444) = 0;
  *(_QWORD *)(v96 + 452) = 0;
  *(_BYTE *)(v96 + 488) = 1;
  *(_BYTE *)(v96 + 492) = 1;
  *(_DWORD *)(v96 + 500) = 0;
  *(_DWORD *)(v96 + 668) = 17;
  *(_DWORD *)(v96 + 652) = 0;
  *(_DWORD *)(v96 + 648) = 1000593162;
  *(_DWORD *)(v96 + 660) = 1019517862;
  *(_DWORD *)(v96 + 656) = 1019517862;
  *(_DWORD *)(v96 + 672) = -16777216;
  *(_DWORD *)(v96 + 676) = -16777216;
  *(_BYTE *)(v96 + 664) = 0;
  *(_DWORD *)(v96 + 684) = 0;
  *(_DWORD *)(v96 + 688) = 0;
  *(_DWORD *)(v96 + 692) = 0;
  *(_QWORD *)(v96 + 216) = 0;
  *(_QWORD *)(v96 + 224) = 0;
  *(_DWORD *)(v96 + 696) = 1;
  *(_DWORD *)(v96 + 700) = 0;
  *(_DWORD *)(v96 + 704) = 0;
  *(_DWORD *)(v96 + 708) = 1065353216;
  *(_BYTE *)(v96 + 498) = 0;
  *(_BYTE *)(v96 + 499) = 0;
  *(_QWORD *)(v96 + 428) = 0;
  *(_QWORD *)(v96 + 436) = 0;
  *(_DWORD *)(v96 + 120) = -1082130432;
  *(_DWORD *)(v96 + 124) = -1082130432;
  *(_DWORD *)(v96 + 128) = -1082130432;
  *(_DWORD *)(v96 + 132) = -1082130432;
  *(_DWORD *)(v96 + 136) = -1082130432;
  *(_DWORD *)(v96 + 140) = -1082130432;
  *(_BYTE *)(v96 + 213) = 0;
  *(_BYTE *)(v96 + 212) = 0;
  *(_BYTE *)(v96 + 209) = 0;
  *(_BYTE *)(v96 + 208) = 0;
  *(_BYTE *)(v96 + 211) = 0;
  *(_BYTE *)(v96 + 210) = 0;
  *(_DWORD *)(v96 + 408) = 1065353216;
  *(_DWORD *)(v96 + 404) = 1065353216;
  *(_DWORD *)(v96 + 376) = 0;
  *(_DWORD *)(v96 + 712) = 0;
  *((_DWORD *)v3 + 152) = v96;
  v669[0] = 1062291374;
  v669[1] = 1028174905;
  rglWidget_base::set_position((_DWORD *)v96, v669);
  v101 = *((_DWORD *)v3 + 152);
  v102 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v101 + 120);
  v668[0] = 1020054733;
  v668[1] = 1020054733;
  v102(v101, v668);
  rglString::rglString((rglString *)v667, "g_buttons_b");
  v103 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v667);
  v104 = rglMesh::create_copy(v103);
  rglString::~rglString((rglString *)v667);
  *(_DWORD *)(v104 + 704) = 255;
  *(_BYTE *)(v104 + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)v95 + 152) + 144))(*((_DWORD *)v95 + 152), 0, v104);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v95 + 110) + 252))(
    *((_DWORD *)v95 + 110),
    *((_DWORD *)v95 + 152));
  v105 = (rglContainer_widget *)*((_DWORD *)v3 + 110);
  rglString::rglString((rglString *)v666, "difficulty_rating_text");
  rglString::rglString((rglString *)v665, "");
  rglString::rglString((rglString *)v664, "options_difficulty_pos_x");
  v106 = -1;
  v107 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v106 >= (int)off_7B1498 )
    {
      v110 = 0.0;
      goto LABEL_92;
    }
    v108 = rglString::same_as(v107, (const rglString *)v664);
    v107 = (rglString *)((char *)v107 + 288);
  }
  while ( !v108 );
  if ( v106 < 0 )
  {
    v110 = 0.0;
  }
  else
  {
    v109 = rglString::char_p((rglString *)((char *)v107 - 144));
    v110 = strtod(v109, 0);
  }
LABEL_92:
  v663 = v110;
  rglString::rglString((rglString *)v662, "options_difficulty_pos_y");
  v111 = (rglString *)game_variables_ini;
  v112 = -1;
  do
  {
    if ( ++v112 >= (int)off_7B1498 )
    {
      v115 = 0.0;
      goto LABEL_99;
    }
    v113 = rglString::same_as(v111, (const rglString *)v662);
    v111 = (rglString *)((char *)v111 + 288);
  }
  while ( !v113 );
  if ( v112 < 0 )
  {
    v115 = 0.0;
  }
  else
  {
    v114 = rglString::char_p((rglString *)((char *)v111 - 144));
    v115 = strtod(v114, 0);
  }
LABEL_99:
  v661 = v115;
  rglString::rglString((rglString *)v660, "options_difficulty_size");
  v116 = (rglString *)game_variables_ini;
  v117 = -1;
  do
  {
    if ( ++v117 >= (int)off_7B1498 )
    {
      v120 = 0.0;
      goto LABEL_106;
    }
    v118 = rglString::same_as(v116, (const rglString *)v660);
    v116 = (rglString *)((char *)v116 + 288);
  }
  while ( !v118 );
  if ( v117 < 0 )
  {
    v120 = 0.0;
  }
  else
  {
    v119 = rglString::char_p((rglString *)((char *)v116 - 144));
    v120 = strtod(v119, 0);
  }
LABEL_106:
  v659 = v120;
  *((_DWORD *)v3 + 148) = widget_create_text(
                            v105,
                            (const rglString *)v666,
                            (const rglString *)v665,
                            &v663,
                            &v661,
                            &v659);
  rglString::~rglString((rglString *)v660);
  rglString::~rglString((rglString *)v662);
  rglString::~rglString((rglString *)v664);
  rglString::~rglString((rglString *)v665);
  rglString::~rglString((rglString *)v666);
  v121 = *((_DWORD *)v3 + 148);
  v122 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v121 + 136);
  v658 = 16;
  v122(v121, &v658);
  v123 = *((_DWORD *)v3 + 148);
  v124 = *(void (__fastcall **)(int, __int64 *))(*(_DWORD *)v123 + 120);
  v657 = 0x3E072B023E28F5C3LL;
  v124(v123, &v657);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 148) + 192))(*((_DWORD *)v3 + 148), &v693);
  Options_window::update_difficulty_rating(v3);
  rglString::rglString((rglString *)v656, "options_right_control_offset_x");
  v125 = (rglString *)game_variables_ini;
  v126 = -1;
  do
  {
    if ( ++v126 >= (int)off_7B1498 )
    {
      v129 = 0.0;
      goto LABEL_113;
    }
    v127 = rglString::same_as(v125, (const rglString *)v656);
    v125 = (rglString *)((char *)v125 + 288);
  }
  while ( !v127 );
  if ( v126 < 0 )
  {
    v129 = 0.0;
  }
  else
  {
    v128 = rglString::char_p((rglString *)((char *)v125 - 144));
    v129 = strtod(v128, 0);
  }
LABEL_113:
  rglString::~rglString((rglString *)v656);
  v654 = 0.057;
  v651 = 0.81;
  v655 = 0.05;
  v653 = v129 + 0.45;
  v652 = v129 + 0.503;
  v130 = (rglContainer_widget *)*((_DWORD *)v3 + 110);
  rglString::rglString((rglString *)v650, "scrollable_widget");
  v647 = 0.76;
  v646 = 0.6;
  v649 = 0.0;
  v648 = 0.05;
  *((_DWORD *)v3 + 149) = widget_create_vertical_scrollable(v130, (const rglString *)v650, &v649, &v648, &v647, &v646);
  rglString::~rglString((rglString *)v650);
  v131 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v645, "music_volume_text");
  rglString::rglString((rglString *)v644, "ui_music_volume");
  v643 = 0.025;
  *((_DWORD *)v3 + 136) = widget_create_text(
                            v131,
                            (const rglString *)v645,
                            (const rglString *)v644,
                            &v655,
                            &v651,
                            &v643);
  rglString::~rglString((rglString *)v644);
  rglString::~rglString((rglString *)v645);
  v132 = *((_DWORD *)v3 + 136);
  v133 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v132 + 136);
  v642 = 4;
  v133(v132, &v642);
  v134 = *((_DWORD *)v3 + 136);
  v135 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v134 + 120);
  v641[0] = (float)(v653 - v655) + -0.01;
  v641[1] = 0.03;
  v135(v134, v641);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 136) + 192))(*((_DWORD *)v3 + 136), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 136) + 188))(&v640);
  v136 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v639, "music_volume_slider");
  v637 = 0.02;
  v638 = v651 + -0.002;
  *((_DWORD *)v3 + 132) = widget_create_slider_hor(v136, (const rglString *)v639, &v652, &v638, &v637);
  rglString::~rglString((rglString *)v639);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 132) + 76))(*((_DWORD *)v3 + 132), LODWORD(flt_451110));
  v651 = v651 + -0.04;
  v137 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v636, "sound_volume_text");
  rglString::rglString((rglString *)v635, "ui_sound_volume");
  v634 = 0.025;
  *((_DWORD *)v3 + 137) = widget_create_text(
                            v137,
                            (const rglString *)v636,
                            (const rglString *)v635,
                            &v655,
                            &v651,
                            &v634);
  rglString::~rglString((rglString *)v635);
  rglString::~rglString((rglString *)v636);
  v138 = *((_DWORD *)v3 + 137);
  v139 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v138 + 136);
  v633 = 4;
  v139(v138, &v633);
  v140 = *((_DWORD *)v3 + 137);
  v141 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v140 + 120);
  v632[0] = (float)(v653 - v655) + -0.01;
  v632[1] = 0.03;
  v141(v140, v632);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 137) + 192))(*((_DWORD *)v3 + 137), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 137) + 188))(&v631);
  v142 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v630, "sound_volume_slider");
  v629 = v651 + -0.002;
  v628 = 0.02;
  *((_DWORD *)v3 + 133) = widget_create_slider_hor(v142, (const rglString *)v630, &v652, &v629, &v628);
  rglString::~rglString((rglString *)v630);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 133) + 76))(*((_DWORD *)v3 + 133), LODWORD(flt_451114));
  v651 = v651 + -0.04;
  v143 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v627, "mouse_sensitivity_text");
  rglString::rglString((rglString *)v626, "ui_mouse_sensitivity");
  v625 = 0.025;
  *((_DWORD *)v3 + 138) = widget_create_text(
                            v143,
                            (const rglString *)v627,
                            (const rglString *)v626,
                            &v655,
                            &v651,
                            &v625);
  rglString::~rglString((rglString *)v626);
  rglString::~rglString((rglString *)v627);
  v144 = *((_DWORD *)v3 + 138);
  v145 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v144 + 136);
  v624 = 4;
  v145(v144, &v624);
  v146 = *((_DWORD *)v3 + 138);
  v147 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v146 + 120);
  v623[0] = (float)(v653 - v655) + -0.01;
  v623[1] = 0.03;
  v147(v146, v623);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 138) + 192))(*((_DWORD *)v3 + 138), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 138) + 188))(&v622);
  v148 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v621, "mouse_sensitivity_slider");
  v619 = 0.02;
  v620 = v651 + -0.002;
  *((_DWORD *)v3 + 134) = widget_create_slider_hor(v148, (const rglString *)v621, &v652, &v620, &v619);
  rglString::~rglString((rglString *)v621);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 134) + 76))(*((_DWORD *)v3 + 134), LODWORD(flt_451118));
  v651 = v651 + -0.04;
  v149 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v618, "invert_mouse");
  rglString::rglString((rglString *)v617, "ui_invert_mouse_y_axis");
  v616 = 0.025;
  *((_DWORD *)v3 + 135) = widget_create_check_box(
                            v149,
                            (const rglString *)v618,
                            (const rglString *)v617,
                            &v654,
                            &v651,
                            &v616);
  rglString::~rglString((rglString *)v617);
  rglString::~rglString((rglString *)v618);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 135) + 68))(*((_DWORD *)v3 + 135), dword_45111C);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 135) + 192))(*((_DWORD *)v3 + 135), &v693);
  (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v3 + 138) + 188))(v615);
  v651 = v651 + -0.04;
  v150 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v614, "control_block_dir_text");
  rglString::rglString((rglString *)v613, "ui_control_block_direction");
  v612 = 0.025;
  *((_DWORD *)v3 + 139) = widget_create_text(
                            v150,
                            (const rglString *)v614,
                            (const rglString *)v613,
                            &v655,
                            &v651,
                            &v612);
  rglString::~rglString((rglString *)v613);
  rglString::~rglString((rglString *)v614);
  v151 = *((_DWORD *)v3 + 139);
  v152 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v151 + 136);
  v611 = 4;
  v152(v151, &v611);
  v153 = *((_DWORD *)v3 + 139);
  v154 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v153 + 120);
  v610[0] = (float)(v653 - v655) + -0.01;
  v610[1] = 0.03;
  v154(v153, v610);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 139) + 192))(*((_DWORD *)v3 + 139), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 139) + 188))(&v609);
  v155 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v608, "defend_dir_control_button");
  v606 = 0.02;
  v607 = v651 + -0.006;
  *((_DWORD *)v3 + 118) = widget_create_combo_label(v155, (const rglString *)v608, &v653, &v607, &v606);
  rglString::~rglString((rglString *)v608);
  v156 = *((_DWORD *)v3 + 118);
  v157 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v156 + 264);
  rglString::rglString((rglString *)v605, "ui_automatic_recommended");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v605);
  v157(v156, text);
  rglString::~rglString((rglString *)v605);
  v159 = *((_DWORD *)v3 + 118);
  v160 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v159 + 264);
  rglString::rglString((rglString *)v604, "ui_by_mouse_movement");
  v161 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v604);
  v160(v159, v161);
  rglString::~rglString((rglString *)v604);
  v162 = *((_DWORD *)v3 + 118);
  v163 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v162 + 264);
  rglString::rglString((rglString *)v603, "ui_by_keyboard");
  v164 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v603);
  v163(v162, v164);
  rglString::~rglString((rglString *)v603);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 118) + 68))(*((_DWORD *)v3 + 118), dword_451178);
  v651 = v651 + -0.04;
  v165 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v602, "control_attack_dir_text");
  rglString::rglString((rglString *)v601, "ui_control_attack_direction");
  v600 = 0.025;
  *((_DWORD *)v3 + 140) = widget_create_text(
                            v165,
                            (const rglString *)v602,
                            (const rglString *)v601,
                            &v655,
                            &v651,
                            &v600);
  rglString::~rglString((rglString *)v601);
  rglString::~rglString((rglString *)v602);
  v166 = *((_DWORD *)v3 + 140);
  v167 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v166 + 136);
  v599 = 4;
  v167(v166, &v599);
  v168 = *((_DWORD *)v3 + 140);
  v169 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v168 + 120);
  v598[0] = (float)(v653 - v655) + -0.01;
  v598[1] = 0.03;
  v169(v168, v598);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 140) + 192))(*((_DWORD *)v3 + 140), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 140) + 188))(&v597);
  v170 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v596, "attack_dir_control_button");
  v594 = 0.02;
  v595 = v651 + -0.006;
  *((_DWORD *)v3 + 119) = widget_create_combo_label(v170, (const rglString *)v596, &v653, &v595, &v594);
  rglString::~rglString((rglString *)v596);
  v171 = *((_DWORD *)v3 + 119);
  v172 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v171 + 264);
  rglString::rglString((rglString *)v593, "ui_by_relative_enemy_position");
  v173 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v593);
  v172(v171, v173);
  rglString::~rglString((rglString *)v593);
  v174 = *((_DWORD *)v3 + 119);
  v175 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v174 + 264);
  rglString::rglString((rglString *)v592, "ui_by_inverse_mouse_movement");
  v176 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v592);
  v175(v174, v176);
  rglString::~rglString((rglString *)v592);
  v177 = *((_DWORD *)v3 + 119);
  v178 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v177 + 264);
  rglString::rglString((rglString *)v591, "ui_by_mouse_movement");
  v179 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v591);
  v178(v177, v179);
  rglString::~rglString((rglString *)v591);
  v180 = *((_DWORD *)v3 + 119);
  v181 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v180 + 264);
  rglString::rglString((rglString *)v590, "ui_by_keyboard");
  v182 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v590);
  v181(v180, v182);
  rglString::~rglString((rglString *)v590);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 119) + 68))(*((_DWORD *)v3 + 119), dword_451174);
  v651 = v651 + -0.04;
  v183 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v589, "lance_control_text");
  rglString::rglString((rglString *)v588, "ui_lance_control");
  v587 = 0.025;
  *((_DWORD *)v3 + 141) = widget_create_text(
                            v183,
                            (const rglString *)v589,
                            (const rglString *)v588,
                            &v655,
                            &v651,
                            &v587);
  rglString::~rglString((rglString *)v588);
  rglString::~rglString((rglString *)v589);
  v184 = *((_DWORD *)v3 + 141);
  v185 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v184 + 136);
  v586 = 4;
  v185(v184, &v586);
  v186 = *((_DWORD *)v3 + 141);
  v187 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v186 + 120);
  v585[0] = (float)(v653 - v655) + -0.01;
  v585[1] = 0.03;
  v187(v186, v585);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 141) + 192))(*((_DWORD *)v3 + 141), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 141) + 188))(&v584);
  v188 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v583, "lance_control_button");
  v581 = 0.02;
  v582 = v651 + -0.006;
  *((_DWORD *)v3 + 120) = widget_create_combo_label(v188, (const rglString *)v583, &v653, &v582, &v581);
  rglString::~rglString((rglString *)v583);
  v189 = *((_DWORD *)v3 + 120);
  v190 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v189 + 264);
  rglString::rglString((rglString *)v580, "ui_automatic_recommended");
  v191 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v580);
  v190(v189, v191);
  rglString::~rglString((rglString *)v580);
  v192 = *((_DWORD *)v3 + 120);
  v193 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v192 + 264);
  rglString::rglString((rglString *)v579, "ui_manual_easy");
  v194 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v579);
  v193(v192, v194);
  rglString::~rglString((rglString *)v579);
  v195 = *((_DWORD *)v3 + 120);
  v196 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v195 + 264);
  rglString::rglString((rglString *)v578, "ui_manual_hard");
  v197 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v578);
  v196(v195, v197);
  rglString::~rglString((rglString *)v578);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 120) + 68))(*((_DWORD *)v3 + 120), dword_45117C);
  v651 = v651 + -0.04;
  v198 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v577, "damage_to_player_text");
  rglString::rglString((rglString *)v576, "ui_damage_to_player");
  v575 = 0.025;
  *((_DWORD *)v3 + 142) = widget_create_text(
                            v198,
                            (const rglString *)v577,
                            (const rglString *)v576,
                            &v655,
                            &v651,
                            &v575);
  rglString::~rglString((rglString *)v576);
  rglString::~rglString((rglString *)v577);
  v199 = *((_DWORD *)v3 + 142);
  v200 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v199 + 136);
  v574 = 4;
  v200(v199, &v574);
  v201 = *((_DWORD *)v3 + 142);
  v202 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v201 + 120);
  v573[0] = (float)(v653 - v655) + -0.01;
  v573[1] = 0.03;
  v202(v201, v573);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 142) + 192))(*((_DWORD *)v3 + 142), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 142) + 188))(&v572);
  v203 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v571, "combat_difficulty_button");
  v569 = 0.02;
  v570 = v651 + -0.006;
  *((_DWORD *)v3 + 113) = widget_create_combo_label(v203, (const rglString *)v571, &v653, &v570, &v569);
  rglString::~rglString((rglString *)v571);
  v204 = *((_DWORD *)v3 + 113);
  v205 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v204 + 264);
  rglString::rglString((rglString *)v568, "ui_reduced_to_1_over_4_easiest");
  v206 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v568);
  v205(v204, v206);
  rglString::~rglString((rglString *)v568);
  v207 = *((_DWORD *)v3 + 113);
  v208 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v207 + 264);
  rglString::rglString((rglString *)v567, "ui_reduced_to_1_over_2_easy");
  v209 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v567);
  v208(v207, v209);
  rglString::~rglString((rglString *)v567);
  v210 = *((_DWORD *)v3 + 113);
  v211 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v210 + 264);
  rglString::rglString((rglString *)v566, "ui_normal");
  v212 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v566);
  v211(v210, v212);
  rglString::~rglString((rglString *)v566);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 113) + 68))(*((_DWORD *)v3 + 113), dword_451150);
  v651 = v651 + -0.04;
  v213 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v565, "damage_to_friends_text");
  rglString::rglString((rglString *)v564, "ui_damage_to_friends");
  v563 = 0.025;
  *((_DWORD *)v3 + 143) = widget_create_text(
                            v213,
                            (const rglString *)v565,
                            (const rglString *)v564,
                            &v655,
                            &v651,
                            &v563);
  rglString::~rglString((rglString *)v564);
  rglString::~rglString((rglString *)v565);
  v214 = *((_DWORD *)v3 + 143);
  v215 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v214 + 136);
  v562 = 4;
  v215(v214, &v562);
  v216 = *((_DWORD *)v3 + 143);
  v217 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v216 + 120);
  v561[0] = (float)(v653 - v655) + -0.01;
  v561[1] = 0.03;
  v217(v216, v561);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 143) + 192))(*((_DWORD *)v3 + 143), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 143) + 188))(&v560);
  v218 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v559, "friend_combat_difficulty_button");
  v557 = 0.02;
  v558 = v651 + -0.006;
  *((_DWORD *)v3 + 114) = widget_create_combo_label(v218, (const rglString *)v559, &v653, &v558, &v557);
  rglString::~rglString((rglString *)v559);
  v219 = *((_DWORD *)v3 + 114);
  v220 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v219 + 264);
  rglString::rglString((rglString *)v556, "ui_reduced_to_1_over_2_easiest");
  v221 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v556);
  v220(v219, v221);
  rglString::~rglString((rglString *)v556);
  v222 = *((_DWORD *)v3 + 114);
  v223 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v222 + 264);
  rglString::rglString((rglString *)v555, "ui_reduced_to_3_over_4_easy");
  v224 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v555);
  v223(v222, v224);
  rglString::~rglString((rglString *)v555);
  v225 = *((_DWORD *)v3 + 114);
  v226 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v225 + 264);
  rglString::rglString((rglString *)v554, "ui_normal");
  v227 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v554);
  v226(v225, v227);
  rglString::~rglString((rglString *)v554);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 114) + 68))(*((_DWORD *)v3 + 114), dword_451154);
  v651 = v651 + -0.04;
  v228 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v553, "combat_ai_text");
  rglString::rglString((rglString *)v552, "ui_combat_ai");
  v551 = 0.025;
  *((_DWORD *)v3 + 144) = widget_create_text(
                            v228,
                            (const rglString *)v553,
                            (const rglString *)v552,
                            &v655,
                            &v651,
                            &v551);
  rglString::~rglString((rglString *)v552);
  rglString::~rglString((rglString *)v553);
  v229 = *((_DWORD *)v3 + 144);
  v230 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v229 + 136);
  v550 = 4;
  v230(v229, &v550);
  v231 = *((_DWORD *)v3 + 144);
  v232 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v231 + 120);
  v549[0] = (float)(v653 - v655) + -0.01;
  v549[1] = 0.03;
  v232(v231, v549);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 144) + 192))(*((_DWORD *)v3 + 144), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 144) + 188))(&v548);
  v233 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v547, "combat_ai_button");
  v545 = 0.02;
  v546 = v651 + -0.006;
  *((_DWORD *)v3 + 115) = widget_create_combo_label(v233, (const rglString *)v547, &v653, &v546, &v545);
  rglString::~rglString((rglString *)v547);
  v234 = *((_DWORD *)v3 + 115);
  v235 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v234 + 264);
  rglString::rglString((rglString *)v544, "ui_good");
  v236 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v544);
  v235(v234, v236);
  rglString::~rglString((rglString *)v544);
  v237 = *((_DWORD *)v3 + 115);
  v238 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v237 + 264);
  rglString::rglString((rglString *)v543, "ui_average_caps");
  v239 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v543);
  v238(v237, v239);
  rglString::~rglString((rglString *)v543);
  v240 = *((_DWORD *)v3 + 115);
  v241 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v240 + 264);
  rglString::rglString((rglString *)v542, "ui_poor");
  v242 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v542);
  v241(v240, v242);
  rglString::~rglString((rglString *)v542);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 115) + 68))(*((_DWORD *)v3 + 115), dword_451144);
  *(_BYTE *)(*((_DWORD *)v3 + 115) + 900) = 0;
  v651 = v651 + -0.04;
  v243 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v541, "campaign_ai_text");
  rglString::rglString((rglString *)v540, "ui_campaign_ai");
  v539 = 0.025;
  *((_DWORD *)v3 + 145) = widget_create_text(
                            v243,
                            (const rglString *)v541,
                            (const rglString *)v540,
                            &v655,
                            &v651,
                            &v539);
  rglString::~rglString((rglString *)v540);
  rglString::~rglString((rglString *)v541);
  v244 = *((_DWORD *)v3 + 145);
  v245 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v244 + 136);
  v538 = 4;
  v245(v244, &v538);
  v246 = *((_DWORD *)v3 + 145);
  v247 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v246 + 120);
  v537[0] = (float)(v653 - v655) + -0.01;
  v537[1] = 0.03;
  v247(v246, v537);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 145) + 192))(*((_DWORD *)v3 + 145), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 145) + 188))(&v536);
  v248 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v535, "campaign_ai_button");
  v533 = 0.02;
  v534 = v651 + -0.006;
  *((_DWORD *)v3 + 116) = widget_create_combo_label(v248, (const rglString *)v535, &v653, &v534, &v533);
  rglString::~rglString((rglString *)v535);
  v249 = *((_DWORD *)v3 + 116);
  v250 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v249 + 264);
  rglString::rglString((rglString *)v532, "ui_good");
  v251 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v532);
  v250(v249, v251);
  rglString::~rglString((rglString *)v532);
  v252 = *((_DWORD *)v3 + 116);
  v253 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v252 + 264);
  rglString::rglString((rglString *)v531, "ui_average_caps");
  v254 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v531);
  v253(v252, v254);
  rglString::~rglString((rglString *)v531);
  v255 = *((_DWORD *)v3 + 116);
  v256 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v255 + 264);
  rglString::rglString((rglString *)v530, "ui_poor");
  v257 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v530);
  v256(v255, v257);
  rglString::~rglString((rglString *)v530);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 116) + 68))(*((_DWORD *)v3 + 116), dword_451148);
  *(_BYTE *)(*((_DWORD *)v3 + 116) + 900) = 0;
  v651 = v651 + -0.04;
  v258 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v529, "combat_speed_text");
  rglString::rglString((rglString *)v528, "ui_combat_speed");
  v527 = 0.025;
  *((_DWORD *)v3 + 146) = widget_create_text(
                            v258,
                            (const rglString *)v529,
                            (const rglString *)v528,
                            &v655,
                            &v651,
                            &v527);
  rglString::~rglString((rglString *)v528);
  rglString::~rglString((rglString *)v529);
  v259 = *((_DWORD *)v3 + 146);
  v260 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v259 + 136);
  v526 = 4;
  v260(v259, &v526);
  v261 = *((_DWORD *)v3 + 146);
  v262 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v261 + 120);
  v525[0] = (float)(v653 - v655) + -0.01;
  v525[1] = 0.03;
  v262(v261, v525);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 146) + 192))(*((_DWORD *)v3 + 146), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 146) + 188))(&v524);
  v263 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v523, "combat_speed_button");
  v521 = 0.02;
  v522 = v651 + -0.006;
  *((_DWORD *)v3 + 117) = widget_create_combo_label(v263, (const rglString *)v523, &v653, &v522, &v521);
  rglString::~rglString((rglString *)v523);
  v264 = *((_DWORD *)v3 + 117);
  v265 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v264 + 264);
  rglString::rglString((rglString *)v520, "ui_combat_speed_slowest");
  v266 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v520);
  v265(v264, v266);
  rglString::~rglString((rglString *)v520);
  v267 = *((_DWORD *)v3 + 117);
  v268 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v267 + 264);
  rglString::rglString((rglString *)v519, "ui_combat_speed_slower");
  v269 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v519);
  v268(v267, v269);
  rglString::~rglString((rglString *)v519);
  v270 = *((_DWORD *)v3 + 117);
  v271 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v270 + 264);
  rglString::rglString((rglString *)v518, "ui_combat_speed_normal");
  v272 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v518);
  v271(v270, v272);
  rglString::~rglString((rglString *)v518);
  v273 = *((_DWORD *)v3 + 117);
  v274 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v273 + 264);
  rglString::rglString((rglString *)v517, "ui_combat_speed_faster");
  v275 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v517);
  v274(v273, v275);
  rglString::~rglString((rglString *)v517);
  v276 = *((_DWORD *)v3 + 117);
  v277 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v276 + 264);
  rglString::rglString((rglString *)v516, "ui_combat_speed_fastest");
  v278 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v516);
  v277(v276, v278);
  rglString::~rglString((rglString *)v516);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 117) + 68))(*((_DWORD *)v3 + 117), dword_45114C);
  v651 = v651 + -0.04;
  v279 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v515, "battle_size_desc_text");
  rglString::rglString((rglString *)v514, "ui_battle_size");
  v513 = 0.025;
  *((_DWORD *)v3 + 130) = widget_create_text(
                            v279,
                            (const rglString *)v515,
                            (const rglString *)v514,
                            &v655,
                            &v651,
                            &v513);
  rglString::~rglString((rglString *)v514);
  rglString::~rglString((rglString *)v515);
  v280 = *((_DWORD *)v3 + 130);
  v281 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v280 + 136);
  v512 = 4;
  v281(v280, &v512);
  v282 = *((_DWORD *)v3 + 130);
  v283 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v282 + 120);
  v511[0] = (float)(v653 - v655) + -0.01;
  v511[1] = 0.03;
  v283(v282, v511);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 130) + 192))(*((_DWORD *)v3 + 130), &v693);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v3 + 130) + 188))(&v510);
  v284 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v509, "battle_size_slider");
  v507 = 0.02;
  v508 = v651 + -0.002;
  *((_DWORD *)v3 + 131) = widget_create_slider_hor(v284, (const rglString *)v509, &v652, &v508, &v507);
  rglString::~rglString((rglString *)v509);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 131) + 76))(*((_DWORD *)v3 + 131), LODWORD(flt_451180));
  v285 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v506, "battle_size_text");
  rglString::rglString((rglString *)v505, "");
  v503 = 0.02;
  v504 = v652 + 0.23;
  *((_DWORD *)v3 + 129) = widget_create_text(
                            v285,
                            (const rglString *)v506,
                            (const rglString *)v505,
                            &v504,
                            &v651,
                            &v503);
  rglString::~rglString((rglString *)v505);
  rglString::~rglString((rglString *)v506);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 129) + 192))(*((_DWORD *)v3 + 129), &v693);
  v286 = flt_451180;
  v287 = floorf(flt_451180 * 120.0);
  v288 = (float)(v286 * 120.0) - v287;
  v289 = (int)v287;
  if ( v288 > 0.5 )
    ++v289;
  rgl_snprintf((char *)v696, 0x40u, "%d", v289 + 30);
  v290 = *((_DWORD *)v3 + 129);
  v291 = *(void (__fastcall **)(int *, int, _DWORD **))(*(_DWORD *)v290 + 204);
  rglString::rglString((rglString *)v695, (const char *)v696);
  v291(&v694, v290, v695);
  rglString::~rglString((rglString *)v695);
  v651 = v651 + -0.04;
  v292 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v502, "turn_camera_with_horse_text");
  rglString::rglString((rglString *)v501, "ui_turn_camera_with_horse");
  v500 = 0.025;
  *((_DWORD *)v3 + 147) = widget_create_text(
                            v292,
                            (const rglString *)v502,
                            (const rglString *)v501,
                            &v655,
                            &v651,
                            &v500);
  rglString::~rglString((rglString *)v501);
  rglString::~rglString((rglString *)v502);
  v293 = *((_DWORD *)v3 + 147);
  v294 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v293 + 136);
  v499 = 4;
  v294(v293, &v499);
  v295 = *((_DWORD *)v3 + 147);
  v296 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v295 + 120);
  v498[0] = (float)(v653 - v655) + -0.01;
  v498[1] = 0.03;
  v296(v295, v498);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 147) + 192))(*((_DWORD *)v3 + 147), &v693);
  (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v3 + 147) + 188))(v497);
  v297 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v496, "turn_camera_with_horse_button");
  v495 = v651 + -0.006;
  v494 = 0.02;
  *((_DWORD *)v3 + 121) = widget_create_combo_label(v297, (const rglString *)v496, &v653, &v495, &v494);
  rglString::~rglString((rglString *)v496);
  v298 = *((_DWORD *)v3 + 121);
  v299 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v298 + 264);
  rglString::rglString((rglString *)v493, "ui_turn_never");
  v300 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v493);
  v299(v298, v300);
  rglString::~rglString((rglString *)v493);
  v301 = *((_DWORD *)v3 + 121);
  v302 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v301 + 264);
  rglString::rglString((rglString *)v492, "ui_turn_ranged_only");
  v303 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v492);
  v302(v301, v303);
  rglString::~rglString((rglString *)v492);
  v304 = *((_DWORD *)v3 + 121);
  v305 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v304 + 264);
  rglString::rglString((rglString *)v491, "ui_turn_melee_only");
  v306 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v491);
  v305(v304, v306);
  rglString::~rglString((rglString *)v491);
  v307 = *((_DWORD *)v3 + 121);
  v308 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v307 + 264);
  rglString::rglString((rglString *)v490, "ui_turn_always");
  v309 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v490);
  v308(v307, v309);
  rglString::~rglString((rglString *)v490);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 121) + 68))(*((_DWORD *)v3 + 121), dword_451170);
  v651 = v651 + -0.04;
  v310 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v489, "attack_dir");
  rglString::rglString((rglString *)v488, "ui_show_attack_direction");
  v487 = 0.025;
  *((_DWORD *)v3 + 123) = widget_create_check_box(
                            v310,
                            (const rglString *)v489,
                            (const rglString *)v488,
                            &v654,
                            &v651,
                            &v487);
  rglString::~rglString((rglString *)v488);
  rglString::~rglString((rglString *)v489);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 123) + 68))(*((_DWORD *)v3 + 123), dword_45116C);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 123) + 192))(*((_DWORD *)v3 + 123), &v693);
  v651 = v651 + -0.04;
  v311 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v486, "reticule");
  rglString::rglString((rglString *)v485, "ui_show_targeting_reticule");
  v484 = 0.025;
  *((_DWORD *)v3 + 122) = widget_create_check_box(
                            v311,
                            (const rglString *)v486,
                            (const rglString *)v485,
                            &v654,
                            &v651,
                            &v484);
  rglString::~rglString((rglString *)v485);
  rglString::~rglString((rglString *)v486);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 122) + 68))(*((_DWORD *)v3 + 122), dword_451168);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 122) + 192))(*((_DWORD *)v3 + 122), &v693);
  v651 = v651 + -0.04;
  v312 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v483, "show_labels");
  rglString::rglString((rglString *)v482, "ui_show_names_of_friendly_troops");
  v481 = 0.025;
  *((_DWORD *)v3 + 124) = widget_create_check_box(
                            v312,
                            (const rglString *)v483,
                            (const rglString *)v482,
                            &v654,
                            &v651,
                            &v481);
  rglString::~rglString((rglString *)v482);
  rglString::~rglString((rglString *)v483);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 124) + 68))(*((_DWORD *)v3 + 124), dword_451158);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 124) + 192))(*((_DWORD *)v3 + 124), &v693);
  v651 = v651 + -0.04;
  v313 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v480, "show_damage");
  rglString::rglString((rglString *)v479, "ui_report_damage");
  v478 = 0.025;
  *((_DWORD *)v3 + 125) = widget_create_check_box(
                            v313,
                            (const rglString *)v480,
                            (const rglString *)v479,
                            &v654,
                            &v651,
                            &v478);
  rglString::~rglString((rglString *)v479);
  rglString::~rglString((rglString *)v480);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 125) + 68))(*((_DWORD *)v3 + 125), dword_45115C);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 125) + 192))(*((_DWORD *)v3 + 125), &v693);
  v651 = v651 + -0.04;
  v314 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v477, "show_shot_difficulty");
  rglString::rglString((rglString *)v476, "ui_report_shot_difficulty");
  v475 = 0.025;
  *((_DWORD *)v3 + 126) = widget_create_check_box(
                            v314,
                            (const rglString *)v477,
                            (const rglString *)v476,
                            &v654,
                            &v651,
                            &v475);
  rglString::~rglString((rglString *)v476);
  rglString::~rglString((rglString *)v477);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 126) + 68))(*((_DWORD *)v3 + 126), dword_451160);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 126) + 192))(*((_DWORD *)v3 + 126), &v693);
  v651 = v651 + -0.04;
  v315 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v474, "show_casualties");
  rglString::rglString((rglString *)v473, "ui_report_casualties");
  v472 = 0.025;
  *((_DWORD *)v3 + 127) = widget_create_check_box(
                            v315,
                            (const rglString *)v474,
                            (const rglString *)v473,
                            &v654,
                            &v651,
                            &v472);
  rglString::~rglString((rglString *)v473);
  rglString::~rglString((rglString *)v474);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 127) + 68))(*((_DWORD *)v3 + 127), dword_451164);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 127) + 192))(*((_DWORD *)v3 + 127), &v693);
  v651 = v651 + -0.04;
  v316 = *(rglContainer_widget **)(*((_DWORD *)v3 + 149) + 1864);
  rglString::rglString((rglString *)v471, "show_experience");
  rglString::rglString((rglString *)v470, "ui_report_experience");
  v469 = 0.025;
  *((_DWORD *)v3 + 128) = widget_create_check_box(
                            v316,
                            (const rglString *)v471,
                            (const rglString *)v470,
                            &v654,
                            &v651,
                            &v469);
  rglString::~rglString((rglString *)v470);
  rglString::~rglString((rglString *)v471);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v3 + 128) + 68))(*((_DWORD *)v3 + 128), dword_451184);
  (*(void (__fastcall **)(_DWORD, _DWORD **))(**((_DWORD **)v3 + 128) + 192))(*((_DWORD *)v3 + 128), &v693);
  v651 = v651 + -0.04;
  rglVertical_scrollable_widget::update_board_size_and_position_using_children(*((rglVertical_scrollable_widget **)v3
                                                                               + 149));
  if ( cur_game )
    Game::update_average_difficulty_rating((Game *)cur_game);
  byte_3EA91B = 0;
  v317 = operator new(0x2D0u);
  *(_DWORD *)v317 = off_3D36A8;
  *(_DWORD *)(v317 + 8) = 0;
  v318 = rgl_cur_msec[0];
  *(_QWORD *)(v317 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v317 + 24) = 0;
  *(_QWORD *)(v317 + 32) = v318;
  *(_DWORD *)(v317 + 40) = 0;
  *(_QWORD *)(v317 + 48) = v318;
  *(_DWORD *)(v317 + 56) = 0;
  *(_QWORD *)(v317 + 64) = v318;
  *(_DWORD *)(v317 + 72) = 0;
  *(_QWORD *)(v317 + 80) = v318;
  *(_DWORD *)(v317 + 88) = 0;
  *(_QWORD *)(v317 + 96) = v318;
  *(_DWORD *)(v317 + 104) = 0;
  *(_QWORD *)(v317 + 112) = v318;
  rglString::rglString((rglString *)(v317 + 232));
  *(_DWORD *)(v317 + 384) = 0;
  v319 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v317 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v317 + 396) = v319;
  rglString::rglString((rglString *)(v317 + 504));
  *(_BYTE *)(v317 + 400) = 1;
  v320 = rgl_cur_msec[*(_DWORD *)(v317 + 8)];
  v321 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v317 + 8)]) - !__CFADD__(v320, -100000);
  *(_DWORD *)(v317 + 16) = v320 - 100000;
  *(_DWORD *)(v317 + 20) = v321;
  *(_DWORD *)(v317 + 680) = 0;
  *(_QWORD *)(v317 + 412) = 0;
  *(_QWORD *)(v317 + 420) = 0;
  *(_WORD *)(v317 + 496) = 0;
  *(_WORD *)(v317 + 494) = 0;
  *(_QWORD *)(v317 + 476) = 0;
  *(_QWORD *)(v317 + 484) = 0;
  *(_QWORD *)(v317 + 460) = 0;
  *(_QWORD *)(v317 + 468) = 0;
  *(_QWORD *)(v317 + 444) = 0;
  *(_QWORD *)(v317 + 452) = 0;
  *(_WORD *)(v317 + 492) = 0;
  *(_WORD *)(v317 + 490) = 0;
  *(_BYTE *)(v317 + 488) = 1;
  *(_BYTE *)(v317 + 492) = 1;
  *(_DWORD *)(v317 + 500) = 0;
  *(_DWORD *)(v317 + 668) = 17;
  *(_DWORD *)(v317 + 652) = 0;
  *(_DWORD *)(v317 + 648) = 1000593162;
  *(_DWORD *)(v317 + 660) = 1019517862;
  *(_DWORD *)(v317 + 656) = 1019517862;
  v322 = v3;
  *(_DWORD *)(v317 + 672) = -16777216;
  *(_DWORD *)(v317 + 676) = -16777216;
  *(_BYTE *)(v317 + 664) = 0;
  *(_DWORD *)(v317 + 684) = 0;
  *(_DWORD *)(v317 + 688) = 0;
  *(_DWORD *)(v317 + 692) = 0;
  *(_QWORD *)(v317 + 216) = 0;
  *(_QWORD *)(v317 + 224) = 0;
  *(_DWORD *)(v317 + 696) = 1;
  *(_DWORD *)(v317 + 700) = 0;
  *(_DWORD *)(v317 + 704) = 0;
  *(_DWORD *)(v317 + 708) = 1065353216;
  *(_BYTE *)(v317 + 498) = 0;
  *(_BYTE *)(v317 + 499) = 0;
  *(_QWORD *)(v317 + 428) = 0;
  *(_QWORD *)(v317 + 436) = 0;
  *(_DWORD *)(v317 + 120) = -1082130432;
  *(_DWORD *)(v317 + 124) = -1082130432;
  *(_DWORD *)(v317 + 128) = -1082130432;
  *(_DWORD *)(v317 + 132) = -1082130432;
  *(_DWORD *)(v317 + 136) = -1082130432;
  *(_DWORD *)(v317 + 140) = -1082130432;
  *(_BYTE *)(v317 + 208) = 0;
  *(_BYTE *)(v317 + 211) = 0;
  *(_BYTE *)(v317 + 210) = 0;
  *(_BYTE *)(v317 + 213) = 0;
  *(_BYTE *)(v317 + 212) = 0;
  *(_BYTE *)(v317 + 209) = 0;
  *(_DWORD *)(v317 + 408) = 1065353216;
  *(_DWORD *)(v317 + 404) = 1065353216;
  *(_DWORD *)(v317 + 376) = 0;
  *(_DWORD *)(v317 + 712) = 0;
  *((_DWORD *)v3 + 150) = v317;
  v468 = 0x3F3333333C4CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v317, (int *)&v468);
  v323 = *((_DWORD *)v3 + 150);
  v324 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v323 + 120);
  v467[0] = 1024416809;
  v467[1] = 1024416809;
  v324(v323, v467);
  v325 = *((_DWORD *)v3 + 150);
  v326 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v325 + 144);
  rglString::rglString((rglString *)v466, "g_buttons_lb");
  v327 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v466);
  v328 = rglMesh::create_copy(v327);
  v326(v325, 0, v328);
  rglString::~rglString((rglString *)v466);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v322 + 110) + 252))(
    *((_DWORD *)v322 + 110),
    *((_DWORD *)v322 + 150));
  v329 = operator new(0x2D0u);
  *(_DWORD *)v329 = off_3D36A8;
  *(_DWORD *)(v329 + 8) = 0;
  v330 = rgl_cur_msec[0];
  *(_QWORD *)(v329 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v329 + 24) = 0;
  *(_QWORD *)(v329 + 32) = v330;
  *(_DWORD *)(v329 + 40) = 0;
  *(_QWORD *)(v329 + 48) = v330;
  *(_DWORD *)(v329 + 56) = 0;
  *(_QWORD *)(v329 + 64) = v330;
  *(_DWORD *)(v329 + 72) = 0;
  *(_QWORD *)(v329 + 80) = v330;
  *(_DWORD *)(v329 + 88) = 0;
  *(_QWORD *)(v329 + 96) = v330;
  *(_DWORD *)(v329 + 104) = 0;
  *(_QWORD *)(v329 + 112) = v330;
  rglString::rglString((rglString *)(v329 + 232));
  *(_DWORD *)(v329 + 384) = 0;
  v331 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v329 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v329 + 396) = v331;
  rglString::rglString((rglString *)(v329 + 504));
  *(_BYTE *)(v329 + 400) = 1;
  v332 = &rgl_cur_msec[*(_DWORD *)(v329 + 8)];
  v333 = *((_DWORD *)v332 + 1);
  v57 = __CFADD__(*(_DWORD *)v332, -100000);
  *(_DWORD *)(v329 + 16) = *(_DWORD *)v332 - 100000;
  *(_DWORD *)(v329 + 20) = v333 - !v57;
  *(_DWORD *)(v329 + 680) = 0;
  *(_QWORD *)(v329 + 412) = 0;
  *(_QWORD *)(v329 + 420) = 0;
  *(_WORD *)(v329 + 496) = 0;
  *(_WORD *)(v329 + 494) = 0;
  *(_WORD *)(v329 + 492) = 0;
  *(_WORD *)(v329 + 490) = 0;
  *(_QWORD *)(v329 + 476) = 0;
  *(_QWORD *)(v329 + 484) = 0;
  *(_QWORD *)(v329 + 460) = 0;
  *(_QWORD *)(v329 + 468) = 0;
  *(_QWORD *)(v329 + 444) = 0;
  *(_QWORD *)(v329 + 452) = 0;
  *(_BYTE *)(v329 + 488) = 1;
  *(_BYTE *)(v329 + 492) = 1;
  *(_DWORD *)(v329 + 500) = 0;
  *(_DWORD *)(v329 + 668) = 17;
  *(_DWORD *)(v329 + 648) = 1000593162;
  *(_DWORD *)(v329 + 652) = 0;
  *(_DWORD *)(v329 + 660) = 1019517862;
  *(_DWORD *)(v329 + 656) = 1019517862;
  *(_DWORD *)(v329 + 672) = -16777216;
  *(_DWORD *)(v329 + 676) = -16777216;
  *(_BYTE *)(v329 + 664) = 0;
  *(_DWORD *)(v329 + 684) = 0;
  *(_DWORD *)(v329 + 688) = 0;
  *(_DWORD *)(v329 + 692) = 0;
  *(_QWORD *)(v329 + 216) = 0;
  *(_QWORD *)(v329 + 224) = 0;
  *(_DWORD *)(v329 + 696) = 1;
  *(_DWORD *)(v329 + 700) = 0;
  *(_DWORD *)(v329 + 704) = 0;
  *(_DWORD *)(v329 + 708) = 1065353216;
  *(_BYTE *)(v329 + 498) = 0;
  *(_BYTE *)(v329 + 499) = 0;
  *(_QWORD *)(v329 + 428) = 0;
  *(_QWORD *)(v329 + 436) = 0;
  *(_DWORD *)(v329 + 120) = -1082130432;
  *(_DWORD *)(v329 + 124) = -1082130432;
  *(_DWORD *)(v329 + 128) = -1082130432;
  *(_DWORD *)(v329 + 132) = -1082130432;
  *(_DWORD *)(v329 + 136) = -1082130432;
  *(_DWORD *)(v329 + 140) = -1082130432;
  *(_BYTE *)(v329 + 213) = 0;
  *(_BYTE *)(v329 + 212) = 0;
  *(_BYTE *)(v329 + 209) = 0;
  *(_BYTE *)(v329 + 208) = 0;
  *(_BYTE *)(v329 + 211) = 0;
  *(_BYTE *)(v329 + 210) = 0;
  *(_DWORD *)(v329 + 408) = 1065353216;
  *(_DWORD *)(v329 + 404) = 1065353216;
  *(_DWORD *)(v329 + 376) = 0;
  *(_DWORD *)(v329 + 712) = 0;
  *((_DWORD *)v3 + 151) = v329;
  v465 = 0x3F3333333F733333LL;
  rglWidget_base::set_position((_DWORD *)v329, (int *)&v465);
  v334 = *((_DWORD *)v3 + 151);
  v335 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v334 + 120);
  v464[0] = 1024416809;
  v464[1] = 1024416809;
  v335(v334, v464);
  v336 = *((_DWORD *)v3 + 151);
  v337 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v336 + 144);
  rglString::rglString((rglString *)v463, "g_buttons_rb");
  v338 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v463);
  v339 = rglMesh::create_copy(v338);
  v337(v336, 0, v339);
  rglString::~rglString((rglString *)v463);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v322 + 110) + 252))(
    *((_DWORD *)v322 + 110),
    *((_DWORD *)v322 + 151));
  v340 = *((_DWORD *)v3 + 132);
  v341 = *((_DWORD *)v3 + 133);
  v342 = (_DWORD *)((char *)v3 + 328);
  v696[0] = v340;
  v343 = (_DWORD *)*((_DWORD *)v3 + 83);
  v344 = (_DWORD *)((char *)v3 + 328);
  if ( v343 )
  {
    v344 = (_DWORD *)((char *)v3 + 328);
    do
    {
      while ( v343[4] < v340 )
      {
        v343 = (_DWORD *)v343[3];
        if ( !v343 )
          goto LABEL_123;
      }
      v344 = v343;
      v343 = (_DWORD *)v343[2];
    }
    while ( v343 );
  }
LABEL_123:
  if ( v344 == v342 || v344[4] > v340 )
  {
    v695[0] = v696;
    v344 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v344,
             (int)&unk_3B2B78,
             v695);
  }
  v344[5] = 0;
  v344[6] = 0;
  v344[7] = 0;
  v344[8] = v341;
  v345 = (_DWORD *)((char *)v3 + 328);
  v346 = *((_DWORD *)v3 + 133);
  v347 = *((_DWORD *)v3 + 132);
  v348 = *((_DWORD *)v3 + 134);
  v696[0] = v346;
  for ( i = (_DWORD *)*((_DWORD *)v3 + 83); i; i = (_DWORD *)i[3] )
  {
    while ( i[4] >= v346 )
    {
      v345 = i;
      i = (_DWORD *)i[2];
      if ( !i )
        goto LABEL_131;
    }
  }
LABEL_131:
  if ( v345 == v342 || v345[4] > v346 )
  {
    v695[0] = v696;
    v345 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v345,
             (int)&unk_3B2B78,
             v695);
  }
  v350 = v345 + 6;
  v345[5] = 0;
  v351 = (_DWORD *)((char *)v3 + 328);
  *v350 = 0;
  v350[1] = v347;
  v350[2] = v348;
  v352 = *((_DWORD *)v3 + 134);
  v353 = *((_DWORD *)v3 + 133);
  v354 = *((_DWORD *)v3 + 135);
  v696[0] = v352;
  for ( j = (_DWORD *)*((_DWORD *)v3 + 83); j; j = (_DWORD *)j[3] )
  {
    while ( j[4] >= v352 )
    {
      v351 = j;
      j = (_DWORD *)j[2];
      if ( !j )
        goto LABEL_139;
    }
  }
LABEL_139:
  if ( v351 == v342 || v351[4] > v352 )
  {
    v695[0] = v696;
    v351 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v351,
             (int)&unk_3B2B78,
             v695);
  }
  v356 = v351 + 6;
  v351[5] = 0;
  v357 = (_DWORD *)((char *)v3 + 328);
  *v356 = 0;
  v356[1] = v353;
  v356[2] = v354;
  v358 = *((_DWORD *)v3 + 135);
  v359 = *((_DWORD *)v3 + 118);
  v360 = *((_DWORD *)v3 + 134);
  v696[0] = v358;
  for ( k = (_DWORD *)*((_DWORD *)v3 + 83); k; k = (_DWORD *)k[3] )
  {
    while ( k[4] >= v358 )
    {
      v357 = k;
      k = (_DWORD *)k[2];
      if ( !k )
        goto LABEL_147;
    }
  }
LABEL_147:
  if ( v357 == v342 || v357[4] > v358 )
  {
    v695[0] = v696;
    v357 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v357,
             (int)&unk_3B2B78,
             v695);
  }
  v357[5] = 0;
  v357[6] = 0;
  v357[7] = v360;
  v357[8] = v359;
  v362 = (_DWORD *)((char *)v3 + 328);
  v363 = *((_DWORD *)v3 + 118);
  v364 = *((_DWORD *)v3 + 119);
  v365 = *((_DWORD *)v3 + 135);
  v696[0] = v363;
  for ( m = (_DWORD *)*((_DWORD *)v3 + 83); m; m = (_DWORD *)m[3] )
  {
    while ( m[4] >= v363 )
    {
      v362 = m;
      m = (_DWORD *)m[2];
      if ( !m )
        goto LABEL_155;
    }
  }
LABEL_155:
  if ( v362 == v342 || v362[4] > v363 )
  {
    v695[0] = v696;
    v362 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v362,
             (int)&unk_3B2B78,
             v695);
  }
  v362[5] = 0;
  v362[6] = 0;
  v362[7] = v365;
  v362[8] = v364;
  v367 = (_DWORD *)((char *)v3 + 328);
  v368 = *((_DWORD *)v3 + 119);
  v369 = *((_DWORD *)v3 + 118);
  v370 = *((_DWORD *)v3 + 120);
  v696[0] = v368;
  for ( n = (_DWORD *)*((_DWORD *)v3 + 83); n; n = (_DWORD *)n[3] )
  {
    while ( n[4] >= v368 )
    {
      v367 = n;
      n = (_DWORD *)n[2];
      if ( !n )
        goto LABEL_163;
    }
  }
LABEL_163:
  if ( v367 == v342 || v367[4] > v368 )
  {
    v695[0] = v696;
    v367 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v367,
             (int)&unk_3B2B78,
             v695);
  }
  v372 = v367 + 6;
  v367[5] = 0;
  v373 = (_DWORD *)((char *)v3 + 328);
  *v372 = 0;
  v372[1] = v369;
  v372[2] = v370;
  v374 = *((_DWORD *)v3 + 120);
  v375 = *((_DWORD *)v3 + 113);
  v376 = *((_DWORD *)v3 + 119);
  v696[0] = v374;
  for ( ii = (_DWORD *)*((_DWORD *)v3 + 83); ii; ii = (_DWORD *)ii[3] )
  {
    while ( ii[4] >= v374 )
    {
      v373 = ii;
      ii = (_DWORD *)ii[2];
      if ( !ii )
        goto LABEL_171;
    }
  }
LABEL_171:
  if ( v373 == v342 || v373[4] > v374 )
  {
    v695[0] = v696;
    v373 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v373,
             (int)&unk_3B2B78,
             v695);
  }
  v373[5] = 0;
  v373[6] = 0;
  v373[7] = v376;
  v373[8] = v375;
  v378 = (_DWORD *)((char *)v3 + 328);
  v379 = *((_DWORD *)v3 + 113);
  v380 = *((_DWORD *)v3 + 114);
  v381 = *((_DWORD *)v3 + 120);
  v696[0] = v379;
  for ( jj = (_DWORD *)*((_DWORD *)v3 + 83); jj; jj = (_DWORD *)jj[3] )
  {
    while ( jj[4] >= v379 )
    {
      v378 = jj;
      jj = (_DWORD *)jj[2];
      if ( !jj )
        goto LABEL_179;
    }
  }
LABEL_179:
  if ( v378 == v342 || v378[4] > v379 )
  {
    v695[0] = v696;
    v378 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v378,
             (int)&unk_3B2B78,
             v695);
  }
  v378[5] = 0;
  v378[6] = 0;
  v378[7] = v381;
  v378[8] = v380;
  v383 = (_DWORD *)((char *)v3 + 328);
  v384 = *((_DWORD *)v3 + 114);
  v385 = *((_DWORD *)v3 + 113);
  v386 = *((_DWORD *)v3 + 115);
  v696[0] = v384;
  for ( kk = (_DWORD *)*((_DWORD *)v3 + 83); kk; kk = (_DWORD *)kk[3] )
  {
    while ( kk[4] >= v384 )
    {
      v383 = kk;
      kk = (_DWORD *)kk[2];
      if ( !kk )
        goto LABEL_187;
    }
  }
LABEL_187:
  if ( v383 == v342 || v383[4] > v384 )
  {
    v695[0] = v696;
    v383 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v383,
             (int)&unk_3B2B78,
             v695);
  }
  v388 = v383 + 6;
  v383[5] = 0;
  v389 = (_DWORD *)((char *)v3 + 328);
  *v388 = 0;
  v388[1] = v385;
  v388[2] = v386;
  v390 = *((_DWORD *)v3 + 115);
  v391 = *((_DWORD *)v3 + 114);
  v392 = *((_DWORD *)v3 + 116);
  v696[0] = v390;
  for ( mm = (_DWORD *)*((_DWORD *)v3 + 83); mm; mm = (_DWORD *)mm[3] )
  {
    while ( mm[4] >= v390 )
    {
      v389 = mm;
      mm = (_DWORD *)mm[2];
      if ( !mm )
        goto LABEL_195;
    }
  }
LABEL_195:
  if ( v389 == v342 || v389[4] > v390 )
  {
    v695[0] = v696;
    v389 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v389,
             (int)&unk_3B2B78,
             v695);
  }
  v394 = v389 + 6;
  v389[5] = 0;
  v395 = (_DWORD *)((char *)v3 + 328);
  *v394 = 0;
  v394[1] = v391;
  v394[2] = v392;
  v396 = *((_DWORD *)v3 + 116);
  v397 = *((_DWORD *)v3 + 115);
  v398 = *((_DWORD *)v3 + 117);
  v696[0] = v396;
  for ( nn = (_DWORD *)*((_DWORD *)v3 + 83); nn; nn = (_DWORD *)nn[3] )
  {
    while ( nn[4] >= v396 )
    {
      v395 = nn;
      nn = (_DWORD *)nn[2];
      if ( !nn )
        goto LABEL_203;
    }
  }
LABEL_203:
  if ( v395 == v342 || v395[4] > v396 )
  {
    v695[0] = v696;
    v395 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v395,
             (int)&unk_3B2B78,
             v695);
  }
  v400 = v395 + 6;
  v395[5] = 0;
  v401 = (_DWORD *)((char *)v3 + 328);
  *v400 = 0;
  v400[1] = v397;
  v400[2] = v398;
  v402 = *((_DWORD *)v3 + 117);
  v403 = *((_DWORD *)v3 + 116);
  v404 = *((_DWORD *)v3 + 131);
  v696[0] = v402;
  for ( i1 = (_DWORD *)*((_DWORD *)v3 + 83); i1; i1 = (_DWORD *)i1[3] )
  {
    while ( i1[4] >= v402 )
    {
      v401 = i1;
      i1 = (_DWORD *)i1[2];
      if ( !i1 )
        goto LABEL_211;
    }
  }
LABEL_211:
  if ( v401 == v342 || v401[4] > v402 )
  {
    v695[0] = v696;
    v401 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v401,
             (int)&unk_3B2B78,
             v695);
  }
  v406 = v401 + 6;
  v401[5] = 0;
  v407 = (_DWORD *)((char *)v3 + 328);
  *v406 = 0;
  v406[1] = v403;
  v406[2] = v404;
  v408 = *((_DWORD *)v3 + 131);
  v409 = *((_DWORD *)v3 + 117);
  v410 = *((_DWORD *)v3 + 121);
  v696[0] = v408;
  for ( i2 = (_DWORD *)*((_DWORD *)v3 + 83); i2; i2 = (_DWORD *)i2[3] )
  {
    while ( i2[4] >= v408 )
    {
      v407 = i2;
      i2 = (_DWORD *)i2[2];
      if ( !i2 )
        goto LABEL_219;
    }
  }
LABEL_219:
  if ( v407 == v342 || v407[4] > v408 )
  {
    v695[0] = v696;
    v407 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v407,
             (int)&unk_3B2B78,
             v695);
  }
  v412 = v407 + 6;
  v407[5] = 0;
  v413 = (_DWORD *)((char *)v3 + 328);
  *v412 = 0;
  v412[1] = v409;
  v412[2] = v410;
  v414 = *((_DWORD *)v3 + 121);
  v415 = *((_DWORD *)v3 + 123);
  v416 = *((_DWORD *)v3 + 131);
  v696[0] = v414;
  for ( i3 = (_DWORD *)*((_DWORD *)v3 + 83); i3; i3 = (_DWORD *)i3[3] )
  {
    while ( i3[4] >= v414 )
    {
      v413 = i3;
      i3 = (_DWORD *)i3[2];
      if ( !i3 )
        goto LABEL_227;
    }
  }
LABEL_227:
  if ( v413 == v342 || v413[4] > v414 )
  {
    v695[0] = v696;
    v413 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v413,
             (int)&unk_3B2B78,
             v695);
  }
  v413[5] = 0;
  v413[6] = 0;
  v413[7] = v416;
  v413[8] = v415;
  v418 = (_DWORD *)((char *)v3 + 328);
  v419 = *((_DWORD *)v3 + 123);
  v420 = *((_DWORD *)v3 + 121);
  v421 = *((_DWORD *)v3 + 122);
  v696[0] = v419;
  for ( i4 = (_DWORD *)*((_DWORD *)v3 + 83); i4; i4 = (_DWORD *)i4[3] )
  {
    while ( i4[4] >= v419 )
    {
      v418 = i4;
      i4 = (_DWORD *)i4[2];
      if ( !i4 )
        goto LABEL_235;
    }
  }
LABEL_235:
  if ( v418 == v342 || v418[4] > v419 )
  {
    v695[0] = v696;
    v418 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v418,
             (int)&unk_3B2B78,
             v695);
  }
  v423 = v418 + 6;
  v418[5] = 0;
  v424 = (_DWORD *)((char *)v3 + 328);
  *v423 = 0;
  v423[1] = v420;
  v423[2] = v421;
  v425 = *((_DWORD *)v3 + 122);
  v426 = *((_DWORD *)v3 + 123);
  v427 = *((_DWORD *)v3 + 124);
  v696[0] = v425;
  for ( i5 = (_DWORD *)*((_DWORD *)v3 + 83); i5; i5 = (_DWORD *)i5[3] )
  {
    while ( i5[4] >= v425 )
    {
      v424 = i5;
      i5 = (_DWORD *)i5[2];
      if ( !i5 )
        goto LABEL_243;
    }
  }
LABEL_243:
  if ( v424 == v342 || v424[4] > v425 )
  {
    v695[0] = v696;
    v424 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v424,
             (int)&unk_3B2B78,
             v695);
  }
  v429 = v424 + 6;
  v424[5] = 0;
  v430 = (_DWORD *)((char *)v3 + 328);
  *v429 = 0;
  v429[1] = v426;
  v429[2] = v427;
  v431 = *((_DWORD *)v3 + 124);
  v432 = *((_DWORD *)v3 + 122);
  v433 = *((_DWORD *)v3 + 125);
  v696[0] = v431;
  for ( i6 = (_DWORD *)*((_DWORD *)v3 + 83); i6; i6 = (_DWORD *)i6[3] )
  {
    while ( i6[4] >= v431 )
    {
      v430 = i6;
      i6 = (_DWORD *)i6[2];
      if ( !i6 )
        goto LABEL_251;
    }
  }
LABEL_251:
  if ( v430 == v342 || v430[4] > v431 )
  {
    v695[0] = v696;
    v430 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v430,
             (int)&unk_3B2B78,
             v695);
  }
  v435 = v430 + 6;
  v430[5] = 0;
  v436 = (_DWORD *)((char *)v3 + 328);
  *v435 = 0;
  v435[1] = v432;
  v435[2] = v433;
  v437 = *((_DWORD *)v3 + 125);
  v438 = *((_DWORD *)v3 + 124);
  v439 = *((_DWORD *)v3 + 126);
  v696[0] = v437;
  for ( i7 = (_DWORD *)*((_DWORD *)v3 + 83); i7; i7 = (_DWORD *)i7[3] )
  {
    while ( i7[4] >= v437 )
    {
      v436 = i7;
      i7 = (_DWORD *)i7[2];
      if ( !i7 )
        goto LABEL_259;
    }
  }
LABEL_259:
  if ( v436 == v342 || v436[4] > v437 )
  {
    v695[0] = v696;
    v436 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v436,
             (int)&unk_3B2B78,
             v695);
  }
  v441 = v436 + 6;
  v436[5] = 0;
  v442 = (_DWORD *)((char *)v3 + 328);
  *v441 = 0;
  v441[1] = v438;
  v441[2] = v439;
  v443 = *((_DWORD *)v3 + 126);
  v444 = *((_DWORD *)v3 + 125);
  v445 = *((_DWORD *)v3 + 127);
  v696[0] = v443;
  for ( i8 = (_DWORD *)*((_DWORD *)v3 + 83); i8; i8 = (_DWORD *)i8[3] )
  {
    while ( i8[4] >= v443 )
    {
      v442 = i8;
      i8 = (_DWORD *)i8[2];
      if ( !i8 )
        goto LABEL_267;
    }
  }
LABEL_267:
  if ( v442 == v342 || v442[4] > v443 )
  {
    v695[0] = v696;
    v442 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v442,
             (int)&unk_3B2B78,
             v695);
  }
  v447 = v442 + 6;
  v442[5] = 0;
  v448 = (_DWORD *)((char *)v3 + 328);
  *v447 = 0;
  v447[1] = v444;
  v447[2] = v445;
  v449 = *((_DWORD *)v3 + 127);
  v450 = *((_DWORD *)v3 + 126);
  v451 = *((_DWORD *)v3 + 128);
  v696[0] = v449;
  for ( i9 = (_DWORD *)*((_DWORD *)v3 + 83); i9; i9 = (_DWORD *)i9[3] )
  {
    while ( i9[4] >= v449 )
    {
      v448 = i9;
      i9 = (_DWORD *)i9[2];
      if ( !i9 )
        goto LABEL_275;
    }
  }
LABEL_275:
  if ( v448 == v342 || v448[4] > v449 )
  {
    v695[0] = v696;
    v448 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v448,
             (int)&unk_3B2B78,
             v695);
  }
  v453 = v448 + 6;
  v448[5] = 0;
  v454 = (_DWORD *)((char *)v3 + 328);
  *v453 = 0;
  v453[1] = v450;
  v453[2] = v451;
  v455 = *((_DWORD *)v3 + 128);
  v456 = *((_DWORD *)v3 + 127);
  v696[0] = v455;
  for ( i10 = (_DWORD *)*((_DWORD *)v3 + 83); i10; i10 = (_DWORD *)i10[3] )
  {
    while ( i10[4] >= v455 )
    {
      v454 = i10;
      i10 = (_DWORD *)i10[2];
      if ( !i10 )
        goto LABEL_283;
    }
  }
LABEL_283:
  if ( v454 == v342 || v454[4] > v455 )
  {
    v695[0] = v696;
    v454 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v3 + 324,
             (int)v454,
             (int)&unk_3B2B78,
             v695);
  }
  *(_QWORD *)(v454 + 5) = 0;
  v454[7] = v456;
  v454[8] = 0;
  v458 = *((_DWORD *)v3 + 132);
  *((_DWORD *)v3 + 99) = v458;
  if ( v458 )
  {
    if ( (*(_BYTE *)(v458 + 444) & 3) != 0 )
    {
      for ( i11 = *((_DWORD *)v3 + 84); (_DWORD *)i11 != v342; i11 = sub_3546D0(i11) )
      {
        v460 = *(_DWORD *)(i11 + 16);
        if ( v460 && (*(_BYTE *)(v460 + 444) & 3) == 0 )
        {
          *((_DWORD *)v3 + 80) = v460;
          *((_DWORD *)v3 + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)v3 + 80) = v458;
      *((_DWORD *)v3 + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
