/*
 * func-name: _ZN23Graphics_options_window8activateEv
 * func-address: 0x29f534
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51bb0, 0x51c64, 0x51c88, 0x76c44, 0x76c70, 0xad160, 0x131d24, 0x1320f0, 0x132384, 0x1331f8, 0x133480, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e270, 0x20e318, 0x21012c, 0x2150bc, 0x21da90, 0x26bf50, 0x29ef00, 0x2a6fa0, 0x2a7320, 0x2a83c0, 0x2a889c, 0x2a91b4, 0x2a9690, 0x352b90
 */

int __fastcall Graphics_options_window::activate(Graphics_options_window *this)
{
  int v2; // r8
  int v3; // r7
  rglString *v4; // r5
  _BOOL4 v5; // r0
  char *v6; // r0
  int v7; // r5
  int v8; // r0
  void (**v9)(rglPopup *__hidden); // r0
  void (__fastcall *v10)(int, int *); // r2
  rglMesh *mesh; // r0
  int copy; // r5
  int v13; // r8
  int v14; // r4
  rglString *v15; // r7
  _BOOL4 v16; // r0
  char *v17; // r0
  float v18; // s16
  float v19; // r10
  float *v20; // r11
  int v21; // r4
  rglString *v22; // r6
  _BOOL4 v23; // r0
  char *v24; // r0
  float v25; // s0
  rglString *v26; // r6
  int v27; // r4
  float v28; // r0
  _BOOL4 v29; // r0
  char *v30; // r0
  float v31; // s0
  float v32; // r2
  int v33; // r0
  int v34; // r9
  void (__fastcall *v35)(int, _DWORD *); // r8
  rglString *v36; // r7
  int v37; // r4
  _BOOL4 v38; // r0
  char *v39; // r0
  float v40; // s16
  rglString *v41; // r7
  int v42; // r4
  _BOOL4 v43; // r0
  char *v44; // r0
  float v45; // s0
  int v46; // r4
  void (__fastcall *v47)(int, _BYTE *, int); // r6
  int v48; // r4
  void (__fastcall *v49)(int, _BYTE *, int); // r6
  int v50; // r4
  void (__fastcall *v51)(int, _BYTE *, int); // r6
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
  int v68; // r9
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
  int v80; // r4
  void (__fastcall *v81)(int, _DWORD, int); // r6
  rglMesh *v82; // r0
  int v83; // r0
  rglContainer_widget *v84; // r4
  int *text; // r0
  rglContainer_widget *v86; // r5
  rglContainer_widget *v87; // r4
  const char *v88; // r1
  rglContainer_widget *v89; // r4
  int v90; // r0
  void (__fastcall *v91)(int, int *); // r2
  int v92; // r0
  void (__fastcall *v93)(int, float *); // r2
  rglContainer_widget *v94; // r4
  rglContainer_widget *v95; // r4
  int v96; // r0
  void (__fastcall *v97)(int, int *); // r2
  int v98; // r0
  void (__fastcall *v99)(int, float *); // r2
  rglContainer_widget *v100; // r5
  int v101; // r4
  void (__fastcall *v102)(int, char *); // r6
  char *v103; // r0
  rglContainer_widget *v104; // r5
  int v105; // r0
  void (__fastcall *v106)(int, int *); // r2
  int v107; // r0
  void (__fastcall *v108)(int, float *); // r2
  rglContainer_widget *v109; // r5
  int v110; // r4
  void (__fastcall *v111)(int, char *); // r6
  char *v112; // r0
  unsigned int v113; // r5
  Graphics_options_window *v114; // r6
  int v115; // r0
  unsigned int v116; // r7
  Graphics_options_window *v117; // r10
  int v118; // r6
  void (__fastcall *v119)(int, _BYTE *); // r8
  int v120; // r0
  Graphics_options_window *v121; // r11
  unsigned int v122; // r5
  Graphics_options_window *v123; // r4
  int v124; // r0
  unsigned int v125; // r7
  int v126; // r6
  Graphics_options_window *v127; // r9
  void (__fastcall *v128)(int, _BYTE *); // r4
  rglContainer_widget *v129; // r4
  int v130; // r0
  void (__fastcall *v131)(int, int *); // r2
  int v132; // r0
  void (__fastcall *v133)(int, float *); // r2
  rglContainer_widget *v134; // r6
  float v135; // s20
  int v136; // r0
  void (__fastcall *v137)(int, int *); // r2
  int v138; // r0
  void (__fastcall *v139)(int, float *); // r2
  rglContainer_widget *v140; // r5
  rglContainer_widget *v141; // r4
  int v142; // r0
  void (__fastcall *v143)(int, int *); // r2
  int v144; // r0
  void (__fastcall *v145)(int, float *); // r2
  rglContainer_widget *v146; // r5
  int v147; // r5
  void (__fastcall *v148)(int, char *); // r6
  char *v149; // r0
  int v150; // r5
  void (__fastcall *v151)(int, char *); // r6
  char *v152; // r0
  int v153; // r5
  void (__fastcall *v154)(int, char *); // r6
  char *v155; // r0
  rglContainer_widget *v156; // r5
  int v157; // r0
  void (__fastcall *v158)(int, int *); // r2
  int v159; // r0
  void (__fastcall *v160)(int, float *); // r2
  char *v161; // r0
  char *v162; // r0
  rglContainer_widget *v163; // r5
  int v164; // r0
  void (__fastcall *v165)(int, int *); // r2
  int v166; // r0
  void (__fastcall *v167)(int, float *); // r2
  rglContainer_widget *v168; // r5
  rglContainer_widget *v169; // r4
  int v170; // r0
  void (__fastcall *v171)(int, int *); // r2
  int v172; // r0
  void (__fastcall *v173)(int, float *); // r2
  rglContainer_widget *v174; // r5
  int v175; // r4
  void (__fastcall *v176)(int, char *); // r7
  char *v177; // r0
  int v178; // r4
  void (__fastcall *v179)(int, char *); // r7
  char *v180; // r0
  int v181; // r4
  void (__fastcall *v182)(int, char *); // r7
  char *v183; // r0
  rglContainer_widget *v184; // r4
  int v185; // r0
  void (__fastcall *v186)(int, int *); // r2
  int v187; // r0
  void (__fastcall *v188)(int, float *); // r2
  rglContainer_widget *v189; // r5
  int v190; // r5
  void (__fastcall *v191)(int, char *); // r7
  char *v192; // r0
  int v193; // r5
  void (__fastcall *v194)(int, char *); // r7
  char *v195; // r0
  int v196; // r1
  int v197; // r0
  int v198; // r4
  void (__fastcall *v199)(int, char *); // r7
  char *v200; // r0
  rglContainer_widget *v201; // r4
  rglContainer_widget *v202; // r5
  float v203; // s0
  rglContainer_widget *v204; // r4
  int v205; // r0
  void (__fastcall *v206)(int, int *); // r2
  int v207; // r0
  void (__fastcall *v208)(int, float *); // r2
  char *v209; // r0
  char *v210; // r0
  rglContainer_widget *v211; // r6
  rglContainer_widget *v212; // r5
  rglContainer_widget *v213; // r5
  int v214; // r0
  void (__fastcall *v215)(int, int *); // r2
  int v216; // r0
  void (__fastcall *v217)(int, float *); // r2
  rglContainer_widget *v218; // r5
  int v219; // r5
  void (__fastcall *v220)(int, char *); // r6
  char *v221; // r0
  int v222; // r5
  void (__fastcall *v223)(int, char *); // r6
  char *v224; // r0
  int v225; // r5
  void (__fastcall *v226)(int, char *); // r6
  char *v227; // r0
  rglContainer_widget *v228; // r5
  int v229; // r0
  void (__fastcall *v230)(int, int *); // r2
  int v231; // r0
  void (__fastcall *v232)(int, float *); // r2
  rglContainer_widget *v233; // r5
  int v234; // r4
  void (__fastcall *v235)(int, char *); // r6
  char *v236; // r0
  int v237; // r4
  void (__fastcall *v238)(int, char *); // r6
  char *v239; // r0
  int v240; // r4
  void (__fastcall *v241)(int, char *); // r6
  char *v242; // r0
  float v243; // s0
  rglContainer_widget *v244; // r4
  int v245; // r0
  void (__fastcall *v246)(int, int *); // r2
  int v247; // r0
  void (__fastcall *v248)(int, float *); // r2
  rglContainer_widget *v249; // r4
  rglContainer_widget *v250; // r5
  int v251; // r0
  float v252; // s20
  float v253; // s22
  float v254; // s24
  float v255; // s0
  int v256; // r4
  char *v257; // r0
  char *v258; // r0
  int v259; // r5
  void (__fastcall *v260)(int *, int, _BYTE *); // r7
  rglContainer_widget *v261; // r4
  int v262; // r0
  void (__fastcall *v263)(int, int *); // r2
  int v264; // r0
  void (__fastcall *v265)(int, float *); // r2
  rglContainer_widget *v266; // r4
  float v267; // s20
  int v268; // r0
  void (__fastcall *v269)(int, _DWORD *); // r2
  int v270; // r0
  void (__fastcall *v271)(int, int *); // r2
  rglContainer_widget *v272; // r4
  rglContainer_widget *v273; // r5
  rglContainer_widget *v274; // r5
  int v275; // r0
  void (__fastcall *v276)(int, int *); // r2
  int v277; // r0
  void (__fastcall *v278)(int, float *); // r2
  rglContainer_widget *v279; // r7
  float v280; // s21
  int v281; // r0
  void (__fastcall *v282)(int, _DWORD *); // r2
  int v283; // r0
  void (__fastcall *v284)(int, int *); // r2
  rglContainer_widget *v285; // r7
  rglContainer_widget *v286; // r5
  rglContainer_widget *v287; // r5
  int v288; // r0
  void (__fastcall *v289)(int, int *); // r2
  int v290; // r0
  void (__fastcall *v291)(int, float *); // r2
  rglContainer_widget *v292; // r5
  int v293; // r5
  void (__fastcall *v294)(int, _BYTE *); // r7
  int v295; // r5
  void (__fastcall *v296)(int, _BYTE *); // r7
  int v297; // r5
  void (__fastcall *v298)(int, _BYTE *); // r7
  int v299; // r5
  void (__fastcall *v300)(int, _BYTE *); // r7
  int v301; // r7
  void (__fastcall *v302)(int, _BYTE *); // r5
  int v303; // r7
  void (__fastcall *v304)(int, _BYTE *); // r5
  rglContainer_widget *v305; // r7
  int v306; // r0
  void (__fastcall *v307)(int, int *); // r2
  int v308; // r0
  void (__fastcall *v309)(int, float *); // r2
  rglContainer_widget *v310; // r7
  int v311; // r6
  void (__fastcall *v312)(int, char *); // r5
  char *v313; // r0
  int v314; // r6
  void (__fastcall *v315)(int, _BYTE *); // r5
  int v316; // r6
  void (__fastcall *v317)(int, _BYTE *); // r5
  int v318; // r5
  void (__fastcall *v319)(int, _BYTE *); // r6
  int v320; // r5
  void (__fastcall *v321)(int, _BYTE *); // r6
  int v322; // r5
  void (__fastcall *v323)(int, _BYTE *); // r6
  rglContainer_widget *v324; // r5
  int v325; // r0
  void (__fastcall *v326)(int, int *); // r2
  int v327; // r0
  void (__fastcall *v328)(int, float *); // r2
  rglContainer_widget *v329; // r5
  int v330; // r5
  void (__fastcall *v331)(int, char *); // r6
  char *v332; // r0
  int v333; // r5
  void (__fastcall *v334)(int, char *); // r6
  char *v335; // r0
  int v336; // r5
  void (__fastcall *v337)(int, char *); // r6
  char *v338; // r0
  rglContainer_widget *v339; // r4
  rglContainer_widget *v340; // r5
  rglContainer_widget *v341; // r5
  rglContainer_widget *v342; // r5
  rglContainer_widget *v343; // r5
  rglContainer_widget *v344; // r5
  rglContainer_widget *v345; // r10
  int v346; // r4
  rglString *v347; // r7
  _BOOL4 v348; // r0
  char *v349; // r0
  float v350; // s0
  int v351; // r0
  void (__fastcall *v352)(int, int *); // r2
  int v353; // r0
  void (__fastcall *v354)(int, _DWORD *); // r2
  rglContainer_widget *v355; // r9
  rglString *v356; // r7
  int v357; // r4
  _BOOL4 v358; // r0
  char *v359; // r0
  float v360; // s0
  rglString *v361; // r7
  int v362; // r4
  _BOOL4 v363; // r0
  char *v364; // r0
  float v365; // s0
  int v366; // r4
  void (__fastcall *v367)(int, char *); // r9
  char *v368; // r0
  int v369; // r4
  void (__fastcall *v370)(int, char *); // r5
  char *v371; // r0
  int v372; // r4
  void (__fastcall *v373)(int, char *); // r5
  char *v374; // r0
  int v375; // r4
  void (__fastcall *v376)(int, char *); // r5
  char *v377; // r0
  int v378; // r4
  void (__fastcall *v379)(int, char *); // r5
  char *v380; // r0
  rglContainer_widget *v381; // r9
  int v382; // r4
  rglString *v383; // r7
  _BOOL4 v384; // r0
  char *v385; // r0
  float v386; // s0
  rglString *v387; // r7
  int v388; // r4
  _BOOL4 v389; // r0
  char *v390; // r0
  float v391; // s0
  rglString *v392; // r7
  int v393; // r4
  _BOOL4 v394; // r0
  char *v395; // r0
  float v396; // s0
  int v397; // r0
  void (__fastcall *v398)(int, int *); // r2
  int v399; // r0
  void (__fastcall *v400)(int, _DWORD *); // r2
  int v401; // r3
  int v402; // r5
  __int64 v403; // r0
  int v404; // r1
  int v405; // r1
  int v406; // r0
  int v407; // r0
  void (__fastcall *v408)(int, _DWORD *); // r2
  int v409; // r9
  Graphics_options_window *v410; // r10
  void (__fastcall *v411)(int, _DWORD, int); // r5
  rglMesh *v412; // r0
  int v413; // r0
  int v414; // r6
  __int64 v415; // r0
  int v416; // r1
  __int64 *v417; // r4
  int v418; // r0
  int v419; // r0
  void (__fastcall *v420)(int, _DWORD *); // r2
  int v421; // r4
  void (__fastcall *v422)(int, _DWORD, int); // r5
  rglMesh *v423; // r0
  int v424; // r0
  Graphics_options_window *v426; // [sp+20h] [bp-5BE0h]
  Language_Manager *v427; // [sp+24h] [bp-5BDCh]
  int v428; // [sp+28h] [bp-5BD8h]
  int v429; // [sp+28h] [bp-5BD8h]
  _BYTE v430[144]; // [sp+30h] [bp-5BD0h] BYREF
  _DWORD v431[2]; // [sp+C0h] [bp-5B40h] BYREF
  __int64 v432; // [sp+C8h] [bp-5B38h] BYREF
  _BYTE v433[144]; // [sp+D0h] [bp-5B30h] BYREF
  _DWORD v434[2]; // [sp+160h] [bp-5AA0h] BYREF
  __int64 v435; // [sp+168h] [bp-5A98h] BYREF
  char v436[8]; // [sp+170h] [bp-5A90h] BYREF
  _DWORD v437[2]; // [sp+178h] [bp-5A88h] BYREF
  int v438; // [sp+180h] [bp-5A80h] BYREF
  float v439; // [sp+184h] [bp-5A7Ch] BYREF
  _BYTE v440[148]; // [sp+188h] [bp-5A78h] BYREF
  float v441; // [sp+21Ch] [bp-59E4h] BYREF
  _BYTE v442[148]; // [sp+220h] [bp-59E0h] BYREF
  float v443; // [sp+2B4h] [bp-594Ch] BYREF
  _BYTE v444[144]; // [sp+2B8h] [bp-5948h] BYREF
  _BYTE v445[144]; // [sp+348h] [bp-58B8h] BYREF
  _BYTE v446[40]; // [sp+3D8h] [bp-5828h] BYREF
  _BYTE v447[144]; // [sp+468h] [bp-5798h] BYREF
  _BYTE v448[144]; // [sp+4F8h] [bp-5708h] BYREF
  _BYTE v449[144]; // [sp+588h] [bp-5678h] BYREF
  _BYTE v450[144]; // [sp+618h] [bp-55E8h] BYREF
  _BYTE v451[148]; // [sp+6A8h] [bp-5558h] BYREF
  float v452; // [sp+73Ch] [bp-54C4h] BYREF
  _BYTE v453[144]; // [sp+740h] [bp-54C0h] BYREF
  float v454; // [sp+7D0h] [bp-5430h] BYREF
  float v455; // [sp+7D4h] [bp-542Ch] BYREF
  _BYTE v456[40]; // [sp+7D8h] [bp-5428h] BYREF
  _BYTE v457[144]; // [sp+868h] [bp-5398h] BYREF
  int v458; // [sp+8F8h] [bp-5308h] BYREF
  _DWORD v459[2]; // [sp+900h] [bp-5300h] BYREF
  int v460; // [sp+908h] [bp-52F8h] BYREF
  float v461; // [sp+90Ch] [bp-52F4h] BYREF
  float v462; // [sp+910h] [bp-52F0h] BYREF
  float v463; // [sp+914h] [bp-52ECh] BYREF
  _BYTE v464[144]; // [sp+918h] [bp-52E8h] BYREF
  _BYTE v465[144]; // [sp+9A8h] [bp-5258h] BYREF
  _BYTE v466[144]; // [sp+A38h] [bp-51C8h] BYREF
  int v467; // [sp+AC8h] [bp-5138h] BYREF
  float v468; // [sp+AD4h] [bp-512Ch] BYREF
  _BYTE v469[144]; // [sp+AD8h] [bp-5128h] BYREF
  _BYTE v470[144]; // [sp+B68h] [bp-5098h] BYREF
  int v471; // [sp+BF8h] [bp-5008h] BYREF
  float v472; // [sp+C04h] [bp-4FFCh] BYREF
  _BYTE v473[144]; // [sp+C08h] [bp-4FF8h] BYREF
  _BYTE v474[144]; // [sp+C98h] [bp-4F68h] BYREF
  int v475; // [sp+D28h] [bp-4ED8h] BYREF
  float v476; // [sp+D34h] [bp-4ECCh] BYREF
  _BYTE v477[144]; // [sp+D38h] [bp-4EC8h] BYREF
  _BYTE v478[144]; // [sp+DC8h] [bp-4E38h] BYREF
  int v479; // [sp+E58h] [bp-4DA8h] BYREF
  float v480; // [sp+E64h] [bp-4D9Ch] BYREF
  _BYTE v481[144]; // [sp+E68h] [bp-4D98h] BYREF
  _BYTE v482[144]; // [sp+EF8h] [bp-4D08h] BYREF
  int v483; // [sp+F88h] [bp-4C78h] BYREF
  float v484; // [sp+F94h] [bp-4C6Ch] BYREF
  _BYTE v485[104]; // [sp+F98h] [bp-4C68h] BYREF
  _BYTE v486[144]; // [sp+1028h] [bp-4BD8h] BYREF
  int v487; // [sp+10B8h] [bp-4B48h] BYREF
  float v488; // [sp+10C4h] [bp-4B3Ch] BYREF
  _BYTE v489[144]; // [sp+10C8h] [bp-4B38h] BYREF
  _BYTE v490[144]; // [sp+1158h] [bp-4AA8h] BYREF
  _BYTE v491[144]; // [sp+11E8h] [bp-4A18h] BYREF
  _BYTE v492[144]; // [sp+1278h] [bp-4988h] BYREF
  _BYTE v493[144]; // [sp+1308h] [bp-48F8h] BYREF
  float v494; // [sp+1398h] [bp-4868h] BYREF
  float v495; // [sp+139Ch] [bp-4864h] BYREF
  _BYTE v496[96]; // [sp+13A0h] [bp-4860h] BYREF
  int v497; // [sp+1430h] [bp-47D0h] BYREF
  float v498[2]; // [sp+1438h] [bp-47C8h] BYREF
  int v499; // [sp+1440h] [bp-47C0h] BYREF
  float v500; // [sp+1444h] [bp-47BCh] BYREF
  _BYTE v501[144]; // [sp+1448h] [bp-47B8h] BYREF
  _BYTE v502[144]; // [sp+14D8h] [bp-4728h] BYREF
  _BYTE v503[144]; // [sp+1568h] [bp-4698h] BYREF
  _BYTE v504[144]; // [sp+15F8h] [bp-4608h] BYREF
  _BYTE v505[144]; // [sp+1688h] [bp-4578h] BYREF
  _BYTE v506[144]; // [sp+1718h] [bp-44E8h] BYREF
  _BYTE v507[88]; // [sp+17A8h] [bp-4458h] BYREF
  _BYTE v508[144]; // [sp+1838h] [bp-43C8h] BYREF
  float v509; // [sp+18C8h] [bp-4338h] BYREF
  float v510; // [sp+18CCh] [bp-4334h] BYREF
  _BYTE v511[144]; // [sp+18D0h] [bp-4330h] BYREF
  int v512; // [sp+1960h] [bp-42A0h] BYREF
  float v513[2]; // [sp+1968h] [bp-4298h] BYREF
  int v514; // [sp+1970h] [bp-4290h] BYREF
  float v515; // [sp+1974h] [bp-428Ch] BYREF
  _BYTE v516[144]; // [sp+1978h] [bp-4288h] BYREF
  _BYTE v517[144]; // [sp+1A08h] [bp-41F8h] BYREF
  _BYTE v518[144]; // [sp+1A98h] [bp-4168h] BYREF
  _BYTE v519[144]; // [sp+1B28h] [bp-40D8h] BYREF
  _BYTE v520[72]; // [sp+1BB8h] [bp-4048h] BYREF
  _BYTE v521[144]; // [sp+1C48h] [bp-3FB8h] BYREF
  _BYTE v522[144]; // [sp+1CD8h] [bp-3F28h] BYREF
  _BYTE v523[144]; // [sp+1D68h] [bp-3E98h] BYREF
  float v524; // [sp+1DF8h] [bp-3E08h] BYREF
  float v525; // [sp+1DFCh] [bp-3E04h] BYREF
  _BYTE v526[144]; // [sp+1E00h] [bp-3E00h] BYREF
  int v527; // [sp+1E90h] [bp-3D70h] BYREF
  float v528[2]; // [sp+1E98h] [bp-3D68h] BYREF
  int v529; // [sp+1EA0h] [bp-3D60h] BYREF
  float v530; // [sp+1EA4h] [bp-3D5Ch] BYREF
  _BYTE v531[144]; // [sp+1EA8h] [bp-3D58h] BYREF
  _BYTE v532[144]; // [sp+1F38h] [bp-3CC8h] BYREF
  float v533; // [sp+1FC8h] [bp-3C38h] BYREF
  float v534; // [sp+1FCCh] [bp-3C34h] BYREF
  _BYTE v535[48]; // [sp+1FD0h] [bp-3C30h] BYREF
  int v536; // [sp+2060h] [bp-3BA0h] BYREF
  float v537; // [sp+2068h] [bp-3B98h] BYREF
  float v538; // [sp+206Ch] [bp-3B94h] BYREF
  _BYTE v539[144]; // [sp+2070h] [bp-3B90h] BYREF
  _BYTE v540[144]; // [sp+2100h] [bp-3B00h] BYREF
  int v541; // [sp+2190h] [bp-3A70h] BYREF
  int v542; // [sp+219Ch] [bp-3A64h] BYREF
  _DWORD v543[2]; // [sp+21A0h] [bp-3A60h] BYREF
  float v544; // [sp+21A8h] [bp-3A58h] BYREF
  float v545; // [sp+21ACh] [bp-3A54h] BYREF
  _BYTE v546[144]; // [sp+21B0h] [bp-3A50h] BYREF
  _BYTE v547[144]; // [sp+2240h] [bp-39C0h] BYREF
  int v548; // [sp+22D0h] [bp-3930h] BYREF
  float v549[2]; // [sp+22D8h] [bp-3928h] BYREF
  int v550; // [sp+22E0h] [bp-3920h] BYREF
  float v551; // [sp+22E4h] [bp-391Ch] BYREF
  _BYTE v552[144]; // [sp+22E8h] [bp-3918h] BYREF
  _BYTE v553[136]; // [sp+2378h] [bp-3888h] BYREF
  float v554; // [sp+2408h] [bp-37F8h] BYREF
  float v555; // [sp+240Ch] [bp-37F4h] BYREF
  _BYTE v556[144]; // [sp+2410h] [bp-37F0h] BYREF
  int v557; // [sp+24A0h] [bp-3760h] BYREF
  float v558; // [sp+24A8h] [bp-3758h] BYREF
  float v559; // [sp+24ACh] [bp-3754h] BYREF
  _BYTE v560[144]; // [sp+24B0h] [bp-3750h] BYREF
  _BYTE v561[144]; // [sp+2540h] [bp-36C0h] BYREF
  int v562; // [sp+25D0h] [bp-3630h] BYREF
  int v563; // [sp+25DCh] [bp-3624h] BYREF
  _DWORD v564[2]; // [sp+25E0h] [bp-3620h] BYREF
  float v565; // [sp+25E8h] [bp-3618h] BYREF
  float v566; // [sp+25ECh] [bp-3614h] BYREF
  _BYTE v567[144]; // [sp+25F0h] [bp-3610h] BYREF
  _BYTE v568[144]; // [sp+2680h] [bp-3580h] BYREF
  int v569; // [sp+2710h] [bp-34F0h] BYREF
  float v570[2]; // [sp+2718h] [bp-34E8h] BYREF
  int v571; // [sp+2720h] [bp-34E0h] BYREF
  float v572; // [sp+2724h] [bp-34DCh] BYREF
  _BYTE v573[144]; // [sp+2728h] [bp-34D8h] BYREF
  _BYTE v574[72]; // [sp+27B8h] [bp-3448h] BYREF
  int v575; // [sp+2848h] [bp-33B8h] BYREF
  int v576; // [sp+2850h] [bp-33B0h] BYREF
  _BYTE v577[144]; // [sp+2858h] [bp-33A8h] BYREF
  _BYTE v578[144]; // [sp+28E8h] [bp-3318h] BYREF
  float v579; // [sp+2978h] [bp-3288h] BYREF
  float v580; // [sp+297Ch] [bp-3284h] BYREF
  _BYTE v581[144]; // [sp+2980h] [bp-3280h] BYREF
  int v582; // [sp+2A10h] [bp-31F0h] BYREF
  float v583; // [sp+2A18h] [bp-31E8h] BYREF
  float v584; // [sp+2A1Ch] [bp-31E4h] BYREF
  _BYTE v585[144]; // [sp+2A20h] [bp-31E0h] BYREF
  _BYTE v586[144]; // [sp+2AB0h] [bp-3150h] BYREF
  char v587[8]; // [sp+2B40h] [bp-30C0h] BYREF
  float v588[2]; // [sp+2B48h] [bp-30B8h] BYREF
  int v589; // [sp+2B50h] [bp-30B0h] BYREF
  float v590; // [sp+2B54h] [bp-30ACh] BYREF
  _BYTE v591[144]; // [sp+2B58h] [bp-30A8h] BYREF
  _BYTE v592[24]; // [sp+2BE8h] [bp-3018h] BYREF
  _BYTE v593[144]; // [sp+2C78h] [bp-2F88h] BYREF
  _BYTE v594[144]; // [sp+2D08h] [bp-2EF8h] BYREF
  _BYTE v595[144]; // [sp+2D98h] [bp-2E68h] BYREF
  float v596; // [sp+2E28h] [bp-2DD8h] BYREF
  float v597; // [sp+2E2Ch] [bp-2DD4h] BYREF
  _BYTE v598[144]; // [sp+2E30h] [bp-2DD0h] BYREF
  char v599[8]; // [sp+2EC0h] [bp-2D40h] BYREF
  float v600[2]; // [sp+2EC8h] [bp-2D38h] BYREF
  int v601; // [sp+2ED0h] [bp-2D30h] BYREF
  float v602; // [sp+2ED4h] [bp-2D2Ch] BYREF
  _BYTE v603[144]; // [sp+2ED8h] [bp-2D28h] BYREF
  _BYTE v604[144]; // [sp+2F68h] [bp-2C98h] BYREF
  _BYTE v605[8]; // [sp+2FF8h] [bp-2C08h] BYREF
  _BYTE v606[144]; // [sp+3088h] [bp-2B78h] BYREF
  _BYTE v607[144]; // [sp+3118h] [bp-2AE8h] BYREF
  float v608; // [sp+31A8h] [bp-2A58h] BYREF
  float v609; // [sp+31ACh] [bp-2A54h] BYREF
  _BYTE v610[144]; // [sp+31B0h] [bp-2A50h] BYREF
  char v611[8]; // [sp+3240h] [bp-29C0h] BYREF
  float v612[2]; // [sp+3248h] [bp-29B8h] BYREF
  int v613; // [sp+3250h] [bp-29B0h] BYREF
  float v614; // [sp+3254h] [bp-29ACh] BYREF
  _BYTE v615[144]; // [sp+3258h] [bp-29A8h] BYREF
  _BYTE v616[144]; // [sp+32E8h] [bp-2918h] BYREF
  float v617; // [sp+3378h] [bp-2888h] BYREF
  float v618; // [sp+337Ch] [bp-2884h] BYREF
  _BYTE v619[128]; // [sp+3380h] [bp-2880h] BYREF
  int v620; // [sp+3410h] [bp-27F0h] BYREF
  float v621; // [sp+3418h] [bp-27E8h] BYREF
  float v622; // [sp+341Ch] [bp-27E4h] BYREF
  _BYTE v623[144]; // [sp+3420h] [bp-27E0h] BYREF
  _BYTE v624[144]; // [sp+34B0h] [bp-2750h] BYREF
  _BYTE v625[144]; // [sp+3540h] [bp-26C0h] BYREF
  int v626; // [sp+35D0h] [bp-2630h] BYREF
  float v627[2]; // [sp+35D8h] [bp-2628h] BYREF
  int v628; // [sp+35E0h] [bp-2620h] BYREF
  float v629; // [sp+35E4h] [bp-261Ch] BYREF
  _BYTE v630[144]; // [sp+35E8h] [bp-2618h] BYREF
  _BYTE v631[144]; // [sp+3678h] [bp-2588h] BYREF
  int v632; // [sp+3708h] [bp-24F8h] BYREF
  float v633; // [sp+3714h] [bp-24ECh] BYREF
  _BYTE v634[144]; // [sp+3718h] [bp-24E8h] BYREF
  _BYTE v635[88]; // [sp+37A8h] [bp-2458h] BYREF
  int v636; // [sp+3838h] [bp-23C8h] BYREF
  float v637; // [sp+3844h] [bp-23BCh] BYREF
  _BYTE v638[144]; // [sp+3848h] [bp-23B8h] BYREF
  _BYTE v639[144]; // [sp+38D8h] [bp-2328h] BYREF
  _BYTE v640[144]; // [sp+3968h] [bp-2298h] BYREF
  _BYTE v641[144]; // [sp+39F8h] [bp-2208h] BYREF
  _BYTE v642[144]; // [sp+3A88h] [bp-2178h] BYREF
  float v643; // [sp+3B18h] [bp-20E8h] BYREF
  float v644; // [sp+3B1Ch] [bp-20E4h] BYREF
  _BYTE v645[144]; // [sp+3B20h] [bp-20E0h] BYREF
  int v646; // [sp+3BB0h] [bp-2050h] BYREF
  float v647[2]; // [sp+3BB8h] [bp-2048h] BYREF
  int v648; // [sp+3BC0h] [bp-2040h] BYREF
  float v649; // [sp+3BC4h] [bp-203Ch] BYREF
  _BYTE v650[56]; // [sp+3BC8h] [bp-2038h] BYREF
  _BYTE v651[144]; // [sp+3C58h] [bp-1FA8h] BYREF
  _BYTE v652[144]; // [sp+3CE8h] [bp-1F18h] BYREF
  _BYTE v653[144]; // [sp+3D78h] [bp-1E88h] BYREF
  _BYTE v654[144]; // [sp+3E08h] [bp-1DF8h] BYREF
  float v655; // [sp+3E98h] [bp-1D68h] BYREF
  float v656; // [sp+3E9Ch] [bp-1D64h] BYREF
  _BYTE v657[144]; // [sp+3EA0h] [bp-1D60h] BYREF
  int v658; // [sp+3F30h] [bp-1CD0h] BYREF
  float v659[2]; // [sp+3F38h] [bp-1CC8h] BYREF
  int v660; // [sp+3F40h] [bp-1CC0h] BYREF
  float v661; // [sp+3F44h] [bp-1CBCh] BYREF
  _BYTE v662[144]; // [sp+3F48h] [bp-1CB8h] BYREF
  _BYTE v663[40]; // [sp+3FD8h] [bp-1C28h] BYREF
  float v664; // [sp+4068h] [bp-1B98h] BYREF
  float v665; // [sp+406Ch] [bp-1B94h] BYREF
  _BYTE v666[144]; // [sp+4070h] [bp-1B90h] BYREF
  char v667[8]; // [sp+4100h] [bp-1B00h] BYREF
  float v668[3]; // [sp+4108h] [bp-1AF8h] BYREF
  int v669; // [sp+4114h] [bp-1AECh] BYREF
  float v670; // [sp+4118h] [bp-1AE8h] BYREF
  float v671; // [sp+411Ch] [bp-1AE4h] BYREF
  _BYTE v672[144]; // [sp+4120h] [bp-1AE0h] BYREF
  _BYTE v673[144]; // [sp+41B0h] [bp-1A50h] BYREF
  _BYTE v674[144]; // [sp+4240h] [bp-19C0h] BYREF
  int v675; // [sp+42D0h] [bp-1930h] BYREF
  float v676[2]; // [sp+42D8h] [bp-1928h] BYREF
  int v677; // [sp+42E0h] [bp-1920h] BYREF
  float v678; // [sp+42E4h] [bp-191Ch] BYREF
  _BYTE v679[144]; // [sp+42E8h] [bp-1918h] BYREF
  _BYTE v680[136]; // [sp+4378h] [bp-1888h] BYREF
  _BYTE v681[144]; // [sp+4408h] [bp-17F8h] BYREF
  _BYTE v682[144]; // [sp+4498h] [bp-1768h] BYREF
  _BYTE v683[144]; // [sp+4528h] [bp-16D8h] BYREF
  float v684; // [sp+45B8h] [bp-1648h] BYREF
  float v685; // [sp+45BCh] [bp-1644h] BYREF
  _BYTE v686[144]; // [sp+45C0h] [bp-1640h] BYREF
  int v687; // [sp+4650h] [bp-15B0h] BYREF
  float v688[2]; // [sp+4658h] [bp-15A8h] BYREF
  int v689; // [sp+4660h] [bp-15A0h] BYREF
  float v690; // [sp+4664h] [bp-159Ch] BYREF
  _BYTE v691[144]; // [sp+4668h] [bp-1598h] BYREF
  _BYTE v692[144]; // [sp+46F8h] [bp-1508h] BYREF
  float v693; // [sp+4788h] [bp-1478h] BYREF
  float v694; // [sp+478Ch] [bp-1474h] BYREF
  _BYTE v695[112]; // [sp+4790h] [bp-1470h] BYREF
  int v696; // [sp+4820h] [bp-13E0h] BYREF
  float v697[3]; // [sp+4828h] [bp-13D8h] BYREF
  int v698; // [sp+4834h] [bp-13CCh] BYREF
  float v699; // [sp+4838h] [bp-13C8h] BYREF
  float v700; // [sp+483Ch] [bp-13C4h] BYREF
  _BYTE v701[144]; // [sp+4840h] [bp-13C0h] BYREF
  int v702; // [sp+48D0h] [bp-1330h] BYREF
  float v703[2]; // [sp+48D8h] [bp-1328h] BYREF
  int v704; // [sp+48E0h] [bp-1320h] BYREF
  float v705; // [sp+48E4h] [bp-131Ch] BYREF
  _BYTE v706[144]; // [sp+48E8h] [bp-1318h] BYREF
  _BYTE v707[144]; // [sp+4978h] [bp-1288h] BYREF
  _BYTE v708[144]; // [sp+4A08h] [bp-11F8h] BYREF
  _BYTE v709[144]; // [sp+4A98h] [bp-1168h] BYREF
  _BYTE v710[144]; // [sp+4B28h] [bp-10D8h] BYREF
  float v711; // [sp+4BB8h] [bp-1048h] BYREF
  float v712; // [sp+4BBCh] [bp-1044h] BYREF
  _BYTE v713[64]; // [sp+4BC0h] [bp-1040h] BYREF
  int v714; // [sp+4C50h] [bp-FB0h] BYREF
  float v715[2]; // [sp+4C58h] [bp-FA8h] BYREF
  int v716; // [sp+4C60h] [bp-FA0h] BYREF
  float v717; // [sp+4C64h] [bp-F9Ch] BYREF
  _BYTE v718[144]; // [sp+4C68h] [bp-F98h] BYREF
  _BYTE v719[144]; // [sp+4CF8h] [bp-F08h] BYREF
  _BYTE v720[144]; // [sp+4D88h] [bp-E78h] BYREF
  float v721; // [sp+4E18h] [bp-DE8h] BYREF
  float v722; // [sp+4E1Ch] [bp-DE4h] BYREF
  _BYTE v723[144]; // [sp+4E20h] [bp-DE0h] BYREF
  int v724; // [sp+4EB0h] [bp-D50h] BYREF
  float v725[2]; // [sp+4EB8h] [bp-D48h] BYREF
  int v726; // [sp+4EC0h] [bp-D40h] BYREF
  float v727; // [sp+4EC4h] [bp-D3Ch] BYREF
  _BYTE v728[144]; // [sp+4EC8h] [bp-D38h] BYREF
  _BYTE v729[144]; // [sp+4F58h] [bp-CA8h] BYREF
  _BYTE v730[24]; // [sp+4FE8h] [bp-C18h] BYREF
  _BYTE v731[144]; // [sp+5078h] [bp-B88h] BYREF
  int v732; // [sp+5108h] [bp-AF8h] BYREF
  float v733[2]; // [sp+5110h] [bp-AF0h] BYREF
  int v734; // [sp+5118h] [bp-AE8h] BYREF
  float v735; // [sp+511Ch] [bp-AE4h] BYREF
  _BYTE v736[144]; // [sp+5120h] [bp-AE0h] BYREF
  _BYTE v737[144]; // [sp+51B0h] [bp-A50h] BYREF
  int v738; // [sp+5240h] [bp-9C0h] BYREF
  float v739; // [sp+524Ch] [bp-9B4h] BYREF
  _BYTE v740[144]; // [sp+5250h] [bp-9B0h] BYREF
  _BYTE v741[144]; // [sp+52E0h] [bp-920h] BYREF
  float v742; // [sp+5370h] [bp-890h] BYREF
  float v743; // [sp+5374h] [bp-88Ch] BYREF
  float v744; // [sp+5378h] [bp-888h] BYREF
  float v745; // [sp+537Ch] [bp-884h] BYREF
  _BYTE v746[128]; // [sp+5380h] [bp-880h] BYREF
  float v747; // [sp+5414h] [bp-7ECh] BYREF
  float v748; // [sp+5418h] [bp-7E8h] BYREF
  float v749; // [sp+541Ch] [bp-7E4h] BYREF
  float v750; // [sp+5420h] [bp-7E0h] BYREF
  float v751; // [sp+5424h] [bp-7DCh] BYREF
  float v752; // [sp+5428h] [bp-7D8h] BYREF
  float v753; // [sp+542Ch] [bp-7D4h] BYREF
  _BYTE v754[144]; // [sp+5430h] [bp-7D0h] BYREF
  _BYTE v755[144]; // [sp+54C0h] [bp-740h] BYREF
  int v756[36]; // [sp+5550h] [bp-6B0h] BYREF
  _BYTE v757[144]; // [sp+55E0h] [bp-620h] BYREF
  _BYTE v758[144]; // [sp+5670h] [bp-590h] BYREF
  _BYTE v759[144]; // [sp+5700h] [bp-500h] BYREF
  _BYTE v760[112]; // [sp+5790h] [bp-470h] BYREF
  _BYTE v761[144]; // [sp+5820h] [bp-3E0h] BYREF
  _DWORD v762[2]; // [sp+58B0h] [bp-350h] BYREF
  _BYTE v763[144]; // [sp+58B8h] [bp-348h] BYREF
  _BYTE v764[144]; // [sp+5948h] [bp-2B8h] BYREF
  int v765[2]; // [sp+59D8h] [bp-228h] BYREF
  _BYTE v766[144]; // [sp+59E0h] [bp-220h] BYREF
  _BYTE v767[144]; // [sp+5A70h] [bp-190h] BYREF
  _BYTE v768[112]; // [sp+5B00h] [bp-100h] BYREF
  _BYTE v769[112]; // [sp+5B90h] [bp-70h] BYREF
  int v770; // [sp+5C20h] [bp+20h] BYREF
  _DWORD v771[2]; // [sp+5CB0h] [bp+B0h] BYREF
  _BYTE v772[48]; // [sp+5CB8h] [bp+B8h] BYREF
  _BYTE v773[96]; // [sp+5D48h] [bp+148h] BYREF
  char v774[4]; // [sp+5DD8h] [bp+1D8h] BYREF
  _BYTE v775[20]; // [sp+5E68h] [bp+268h] BYREF
  _BYTE v776[36]; // [sp+5EF8h] [bp+2F8h] BYREF
  _BYTE v777[24]; // [sp+5F88h] [bp+388h] BYREF
  _BYTE v778[8]; // [sp+6018h] [bp+418h] BYREF
  int v779; // [sp+60A8h] [bp+4A8h] BYREF
  char v780[128]; // [sp+60ACh] [bp+4ACh] BYREF
  char v781[32]; // [sp+612Ch] [bp+52Ch] BYREF
  char v782[32]; // [sp+614Ch] [bp+54Ch] BYREF
  char v783[84]; // [sp+616Ch] [bp+56Ch] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 2);
  v2 = 0;
  *((_BYTE *)this + 725) = 0;
  *((_BYTE *)this + 724) = 0;
  rglString::rglString((rglString *)v778, "options_window_text_color");
  v3 = -1;
  v4 = (rglString *)game_variables_ini;
  v756[0] = 0;
  while ( ++v3 < (int)off_7B1498 )
  {
    v5 = rglString::same_as(v4, (const rglString *)v778);
    v4 = (rglString *)((char *)v4 + 288);
    if ( v5 )
    {
      if ( v3 >= 0 )
      {
        v6 = rglString::char_p((rglString *)((char *)v4 - 144));
        sscanf(v6, "%x", v756);
        v2 = v756[0];
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v778);
  v779 = v2;
  *((_DWORD *)this + 172) = dword_4511A4;
  *((_DWORD *)this + 175) = HIDWORD(dbl_451220);
  *((_BYTE *)this + 708) = rgl_DOF_mode_selected;
  *((_DWORD *)this + 176) = dword_45121C;
  *((_DWORD *)this + 173) = dword_451120;
  *((_DWORD *)this + 174) = dword_451128;
  *((_DWORD *)this + 178) = dword_451234;
  *((_DWORD *)this + 179) = dword_45113C;
  *((_DWORD *)this + 180) = dword_451230;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v777, "graphics_options");
  v7 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v7, (const rglString *)v777);
  *(_DWORD *)v7 = off_3D38B8;
  *(_BYTE *)(v7 + 876) = 0;
  *(_DWORD *)(v7 + 420) = -1222130260;
  *(_DWORD *)(v7 + 424) = -1222130260;
  v8 = *(_DWORD *)(v7 + 680);
  if ( v8 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 112))(v8, v7);
    v9 = *(void (***)(rglPopup *__hidden))v7;
  }
  else
  {
    *(_DWORD *)(v7 + 412) = -1222130260;
    v9 = off_3D38B8;
    *(_DWORD *)(v7 + 416) = -1222130260;
  }
  v9[29]((rglPopup *)v7);
  v10 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v7 + 120);
  v756[0] = 1065353384;
  v756[1] = 1061159248;
  v10(v7, v756);
  rglWindow_manager::add_popup((int)rgl_window_manager, v7);
  *((_DWORD *)this + 110) = v7;
  rglString::~rglString((rglString *)v777);
  rglString::rglString((rglString *)v776, "options_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v776);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v776);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  v13 = operator new(0x388u);
  rglString::rglString((rglString *)v775, "options_tab");
  rglString::rglString((rglString *)v774, "tab_item_size_x");
  v14 = -1;
  v15 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v14 >= (int)off_7B1498 )
    {
      v18 = 0.0;
      goto LABEL_16;
    }
    v16 = rglString::same_as(v15, (const rglString *)v774);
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
LABEL_16:
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v13, (const rglString *)v775);
  v19 = 0.0;
  *(_DWORD *)v13 = off_3D3E08;
  *(float *)(v13 + 900) = v18;
  *(_DWORD *)(v13 + 880) = 0;
  *(_DWORD *)(v13 + 884) = 0;
  *(_DWORD *)(v13 + 888) = 0;
  *(_DWORD *)(v13 + 892) = 14;
  *(_DWORD *)(v13 + 876) = create_tab_panel((rglContainer_widget *)v13, (rglWidget_base *)off_3D3E08);
  *((_DWORD *)this + 112) = v13;
  rglString::~rglString((rglString *)v774);
  rglString::~rglString((rglString *)v775);
  v426 = this;
  v20 = (float *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v773, "tab_posx");
  v21 = -1;
  v22 = (rglString *)game_variables_ini;
  while ( ++v21 < (int)off_7B1498 )
  {
    v23 = rglString::same_as(v22, (const rglString *)v773);
    v22 = (rglString *)((char *)v22 + 288);
    if ( v23 )
    {
      v19 = 0.0;
      if ( v21 >= 0 )
      {
        v24 = rglString::char_p((rglString *)((char *)v22 - 144));
        v25 = strtod(v24, 0);
        v19 = v25;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v772, "tab_posy");
  v26 = (rglString *)game_variables_ini;
  v27 = -1;
  while ( 1 )
  {
    ++v27;
    v28 = 0.0;
    if ( v27 >= (int)off_7B1498 )
      break;
    v29 = rglString::same_as(v26, (const rglString *)v772);
    v26 = (rglString *)((char *)v26 + 288);
    if ( v29 )
    {
      v28 = 0.0;
      if ( v27 >= 0 )
      {
        v30 = rglString::char_p((rglString *)((char *)v26 - 144));
        v31 = strtod(v30, 0);
        v28 = v31;
      }
      break;
    }
  }
  v32 = v28;
  v20[105] = v19;
  v20[106] = v28;
  v33 = *((_DWORD *)v20 + 170);
  if ( v33 )
  {
    (*(void (__fastcall **)(int, float *))(*(_DWORD *)v33 + 112))(v33, v20);
  }
  else
  {
    v20[103] = v19;
    v20[104] = v32;
  }
  (*(void (__fastcall **)(float *))(*(_DWORD *)v20 + 116))(v20);
  rglString::~rglString((rglString *)v772);
  rglString::~rglString((rglString *)v773);
  v34 = *((_DWORD *)this + 112);
  v35 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v34 + 120);
  rglString::rglString((rglString *)&v770, "tab_sizex");
  v36 = (rglString *)game_variables_ini;
  v37 = -1;
  do
  {
    if ( ++v37 >= (int)off_7B1498 )
    {
      v40 = 0.0;
      goto LABEL_36;
    }
    v38 = rglString::same_as(v36, (const rglString *)&v770);
    v36 = (rglString *)((char *)v36 + 288);
  }
  while ( !v38 );
  if ( v37 < 0 )
  {
    v40 = 0.0;
  }
  else
  {
    v39 = rglString::char_p((rglString *)((char *)v36 - 144));
    v40 = strtod(v39, 0);
  }
LABEL_36:
  rglString::rglString((rglString *)v769, "tab_sizey");
  v41 = (rglString *)game_variables_ini;
  v42 = -1;
  do
  {
    if ( ++v42 >= (int)off_7B1498 )
    {
      v45 = 0.0;
      goto LABEL_43;
    }
    v43 = rglString::same_as(v41, (const rglString *)v769);
    v41 = (rglString *)((char *)v41 + 288);
  }
  while ( !v43 );
  if ( v42 < 0 )
  {
    v45 = 0.0;
  }
  else
  {
    v44 = rglString::char_p((rglString *)((char *)v41 - 144));
    v45 = strtod(v44, 0);
  }
LABEL_43:
  *(float *)v771 = v40;
  *(float *)&v771[1] = v45;
  v35(v34, v771);
  rglString::~rglString((rglString *)v769);
  rglString::~rglString((rglString *)&v770);
  v46 = *((_DWORD *)v426 + 112);
  v47 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v46 + 264);
  rglString::rglString((rglString *)v768, "ui_general_options");
  v47(v46, v768, 13);
  rglString::~rglString((rglString *)v768);
  v48 = *((_DWORD *)v426 + 112);
  v49 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v48 + 264);
  rglString::rglString((rglString *)v767, "ui_video_options");
  v49(v48, v767, 14);
  rglString::~rglString((rglString *)v767);
  v50 = *((_DWORD *)v426 + 112);
  v51 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v50 + 264);
  rglString::rglString((rglString *)v766, "ui_controls");
  v51(v50, v766, 15);
  rglString::~rglString((rglString *)v766);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v426 + 110) + 252))(
    *((_DWORD *)v426 + 110),
    *((_DWORD *)v426 + 112));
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
  *((_DWORD *)v426 + 113) = v52;
  rglString::rglString((rglString *)v764, "options_game_logo_pos_x");
  v58 = -1;
  v59 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v58 >= (int)off_7B1498 )
    {
      v62 = 0.0;
      goto LABEL_50;
    }
    v60 = rglString::same_as(v59, (const rglString *)v764);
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
  rglString::rglString((rglString *)v763, "options_game_logo_pos_y");
  v63 = (rglString *)game_variables_ini;
  v64 = -1;
  do
  {
    if ( ++v64 >= (int)off_7B1498 )
    {
      v67 = 0.0;
      goto LABEL_57;
    }
    v65 = rglString::same_as(v63, (const rglString *)v763);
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
  *(float *)v765 = v62;
  *(float *)&v765[1] = v67;
  rglWidget_base::set_position((_DWORD *)v52, v765);
  rglString::~rglString((rglString *)v763);
  rglString::~rglString((rglString *)v764);
  v68 = *((_DWORD *)v426 + 113);
  v69 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v68 + 120);
  rglString::rglString((rglString *)v761, "options_game_logo_size_x");
  v70 = (rglString *)game_variables_ini;
  v71 = -1;
  do
  {
    if ( ++v71 >= (int)off_7B1498 )
    {
      v74 = 0.0;
      goto LABEL_64;
    }
    v72 = rglString::same_as(v70, (const rglString *)v761);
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
  rglString::rglString((rglString *)v760, "options_game_logo_size_y");
  v75 = (rglString *)game_variables_ini;
  v76 = -1;
  do
  {
    if ( ++v76 >= (int)off_7B1498 )
    {
      v79 = 0.0;
      goto LABEL_71;
    }
    v77 = rglString::same_as(v75, (const rglString *)v760);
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
  *(float *)v762 = v74;
  *(float *)&v762[1] = v79;
  v69(v68, v762);
  rglString::~rglString((rglString *)v760);
  rglString::~rglString((rglString *)v761);
  v80 = *((_DWORD *)v426 + 113);
  v81 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v80 + 144);
  rglString::rglString((rglString *)v759, "warrider_logo");
  v82 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v759);
  v83 = rglMesh::create_copy(v82);
  v81(v80, 0, v83);
  rglString::~rglString((rglString *)v759);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v426 + 110) + 252))(
    *((_DWORD *)v426 + 110),
    *((_DWORD *)v426 + 113));
  v84 = (rglContainer_widget *)*((_DWORD *)v426 + 110);
  rglString::rglString((rglString *)v758, "done_button");
  rglString::rglString((rglString *)v757, "ui_done");
  *((_DWORD *)v426 + 111) = widget_create_medium_button(
                              v84,
                              (const rglString *)v758,
                              (const rglString *)v757,
                              0.8,
                              0.04,
                              0.025);
  rglString::~rglString((rglString *)v757);
  rglString::~rglString((rglString *)v758);
  sprintf(v783, "%d", (int)(float)(flt_45118C * 100.0));
  rglString::rglString((rglString *)v756, v783);
  rglString::rglString((rglString *)v755, ".");
  rglString::insert((rglString *)v756, 1, (const rglString *)v755);
  rglString::~rglString((rglString *)v755);
  if ( rglString::operator==((int)v756, "2.20") )
  {
    rglString::rglString((rglString *)v754, "ui_default");
    text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v754);
    rglString::operator=(v756, text);
    rglString::~rglString((rglString *)v754);
  }
  v753 = 0.05;
  v751 = 0.38;
  v750 = 0.433;
  v749 = 0.435;
  v747 = 1.15;
  v752 = 0.057;
  v748 = 0.42;
  v86 = (rglContainer_widget *)*((_DWORD *)v426 + 110);
  rglString::rglString((rglString *)v746, "scrollable_widget");
  v742 = 0.6;
  v743 = 0.76;
  v744 = 0.05;
  v745 = 0.0;
  *((_DWORD *)v426 + 169) = widget_create_vertical_scrollable(v86, (const rglString *)v746, &v745, &v744, &v743, &v742);
  rglString::~rglString((rglString *)v746);
  v87 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v741, "render_method_value_text");
  v88 = "DirectX 7";
  if ( dword_4511D8 )
    v88 = "DirectX 9";
  rglString::rglString((rglString *)v740, v88);
  v739 = 0.025;
  *((_DWORD *)v426 + 146) = widget_create_text(
                              v87,
                              (const rglString *)v741,
                              (const rglString *)v740,
                              &v748,
                              &v747,
                              &v739);
  rglString::~rglString((rglString *)v740);
  rglString::~rglString((rglString *)v741);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v426 + 146) + 192))(*((_DWORD *)v426 + 146), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v426 + 146) + 188))(&v738);
  v89 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v737, "render_method_text");
  rglString::rglString((rglString *)v736, "ui_enable_vertex_shaders2");
  v735 = 0.025;
  *((_DWORD *)v426 + 145) = widget_create_text(
                              v89,
                              (const rglString *)v737,
                              (const rglString *)v736,
                              &v753,
                              &v747,
                              &v735);
  rglString::~rglString((rglString *)v736);
  rglString::~rglString((rglString *)v737);
  v90 = *((_DWORD *)v426 + 145);
  v91 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v90 + 136);
  v734 = 4;
  v91(v90, &v734);
  v92 = *((_DWORD *)v426 + 145);
  v93 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v92 + 120);
  v733[0] = (float)(v751 - v753) + -0.01;
  v733[1] = 0.03;
  v93(v92, v733);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v426 + 145) + 192))(*((_DWORD *)v426 + 145), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v426 + 145) + 188))(&v732);
  v94 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v731, "render_method_button");
  rglString::rglString((rglString *)v730, "ui_change");
  *((_DWORD *)v426 + 141) = widget_create_medium_button(
                              v94,
                              (const rglString *)v731,
                              (const rglString *)v730,
                              v748 + 0.13,
                              v747,
                              0.0175);
  rglString::~rglString((rglString *)v730);
  rglString::~rglString((rglString *)v731);
  v747 = v747 + -0.04;
  v95 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v729, "screen_resolution_text");
  rglString::rglString((rglString *)v728, "ui_screen_size2");
  v727 = 0.025;
  *((_DWORD *)v426 + 147) = widget_create_text(
                              v95,
                              (const rglString *)v729,
                              (const rglString *)v728,
                              &v753,
                              &v747,
                              &v727);
  rglString::~rglString((rglString *)v728);
  rglString::~rglString((rglString *)v729);
  v96 = *((_DWORD *)v426 + 147);
  v97 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v96 + 136);
  v726 = 4;
  v97(v96, &v726);
  v98 = *((_DWORD *)v426 + 147);
  v99 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v98 + 120);
  v725[0] = (float)(v751 - v753) + -0.01;
  v725[1] = 0.03;
  v99(v98, v725);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v426 + 147) + 192))(*((_DWORD *)v426 + 147), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v426 + 147) + 188))(&v724);
  v100 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v723, "screen_resolution_button");
  v721 = 0.02;
  v722 = v747 + -0.006;
  *((_DWORD *)v426 + 123) = widget_create_combo_button(v100, (const rglString *)v723, &v749, &v722, &v721);
  rglString::~rglString((rglString *)v723);
  v101 = *((_DWORD *)v426 + 123);
  v102 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v101 + 264);
  rglString::rglString((rglString *)v720, "ui_use_desktop_resolution2");
  v103 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v720);
  v102(v101, v103);
  rglString::~rglString((rglString *)v720);
  if ( !LODWORD(dbl_4511F0) )
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v426 + 123) + 68))(
      *((_DWORD *)v426 + 123),
      954437177 * ((*(_DWORD *)(*((_DWORD *)v426 + 123) + 736) - *(_DWORD *)(*((_DWORD *)v426 + 123) + 732)) >> 4) - 1);
  v747 = v747 + -0.04;
  v104 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v719, "msaa_text");
  rglString::rglString((rglString *)v718, "ui_antialiasing2");
  v717 = 0.025;
  *((_DWORD *)v426 + 127) = widget_create_text(
                              v104,
                              (const rglString *)v719,
                              (const rglString *)v718,
                              &v753,
                              &v747,
                              &v717);
  rglString::~rglString((rglString *)v718);
  rglString::~rglString((rglString *)v719);
  v105 = *((_DWORD *)v426 + 127);
  v106 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v105 + 136);
  v716 = 4;
  v106(v105, &v716);
  v107 = *((_DWORD *)v426 + 127);
  v108 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v107 + 120);
  v715[0] = (float)(v751 - v753) + -0.01;
  v715[1] = 0.03;
  v108(v107, v715);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v426 + 127) + 192))(*((_DWORD *)v426 + 127), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v426 + 127) + 188))(&v714);
  v109 = *(rglContainer_widget **)(*((_DWORD *)v426 + 169) + 1864);
  rglString::rglString((rglString *)v713, "msaa_button");
  v711 = 0.02;
  v712 = v747 + -0.006;
  *((_DWORD *)v426 + 129) = widget_create_combo_label(v109, (const rglString *)v713, &v751, &v712, &v711);
  rglString::~rglString((rglString *)v713);
  v110 = *((_DWORD *)v426 + 129);
  v111 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v110 + 264);
  rglString::rglString((rglString *)v710, "ui_none");
  v112 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v710);
  v111(v110, v112);
  rglString::~rglString((rglString *)v710);
  if ( __PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) )
  {
    v113 = 0;
    v114 = v426;
    v115 = dword_450BA8;
    if ( dword_450BAC != dword_450BA8 )
    {
      v113 = 0;
      v116 = 0;
      do
      {
        v427 = *(Language_Manager **)(v115 + 4 * v116);
        v428 = dword_3E5A88;
        rgl_snprintf(v782, 0x20u, "%dx", v427);
        v117 = v114;
        v118 = *((_DWORD *)v114 + 129);
        v119 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v118 + 264);
        rglString::rglString((rglString *)v709, v782);
        v120 = v118;
        v114 = v117;
        v119(v120, v709);
        rglString::~rglString((rglString *)v709);
        ++v116;
        if ( (Language_Manager *)v428 == v427 )
          v113 = v116;
        v115 = dword_450BA8;
      }
      while ( v116 < (dword_450BAC - dword_450BA8) >> 2 );
    }
    (*(void (__fastcall **)(_DWORD, unsigned int))(**((_DWORD **)v114 + 129) + 68))(*((_DWORD *)v114 + 129), v113);
    v121 = v114;
  }
  else
  {
    v122 = 0;
    v123 = v426;
    v124 = dword_450BB4;
    if ( dword_450BB8 != dword_450BB4 )
    {
      v122 = 0;
      v125 = 0;
      do
      {
        v429 = *(_DWORD *)(v124 + 4 * v125);
        rgl_snprintf(v781, 0x20u, "%dx", v429);
        v126 = *((_DWORD *)v123 + 129);
        v127 = v123;
        v128 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v126 + 264);
        rglString::rglString((rglString *)v708, v781);
        v128(v126, v708);
        v123 = v127;
        rglString::~rglString((rglString *)v708);
        ++v125;
        if ( !v429 )
          v122 = v125;
        v124 = dword_450BB4;
      }
      while ( v125 < (dword_450BB8 - dword_450BB4) >> 2 );
    }
    (*(void (__fastcall **)(_DWORD, unsigned int))(**((_DWORD **)v123 + 129) + 68))(*((_DWORD *)v123 + 129), v122);
    v121 = v123;
  }
  v747 = v747 + -0.04;
  if ( rgl_HLSL_mode )
  {
    v129 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v707, "gamma_text");
    rglString::rglString((rglString *)v706, "ui_gamma");
    v705 = 0.025;
    *((_DWORD *)v121 + 148) = widget_create_text(
                                v129,
                                (const rglString *)v707,
                                (const rglString *)v706,
                                &v753,
                                &v747,
                                &v705);
    rglString::~rglString((rglString *)v706);
    rglString::~rglString((rglString *)v707);
    v130 = *((_DWORD *)v121 + 148);
    v131 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v130 + 136);
    v704 = 4;
    v131(v130, &v704);
    v132 = *((_DWORD *)v121 + 148);
    v133 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v132 + 120);
    v703[0] = (float)(v751 - v753) + -0.01;
    v703[1] = 0.03;
    v133(v132, v703);
    (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 148) + 192))(*((_DWORD *)v121 + 148), &v779);
    (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 148) + 188))(&v702);
    v134 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v701, "gamma_value_text");
    v135 = v750 + 0.23;
    v699 = 0.02;
    v700 = v750 + 0.23;
    *((_DWORD *)v121 + 149) = widget_create_text(
                                v134,
                                (const rglString *)v701,
                                (const rglString *)v756,
                                &v700,
                                &v747,
                                &v699);
    rglString::~rglString((rglString *)v701);
    v136 = *((_DWORD *)v121 + 149);
    v137 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v136 + 136);
    v698 = 4;
    v137(v136, &v698);
    v138 = *((_DWORD *)v121 + 149);
    v139 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v138 + 120);
    v697[0] = (float)(*(float *)(*(_DWORD *)(*((_DWORD *)v121 + 169) + 1864) + 428) + -0.001) - v135;
    v697[1] = 0.03;
    v139(v138, v697);
    (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 149) + 192))(*((_DWORD *)v121 + 149), &v779);
    (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 149) + 188))(&v696);
    v140 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v695, "gamma_slider");
    v693 = 0.02;
    v694 = v747 + -0.002;
    *((_DWORD *)v121 + 114) = widget_create_slider_hor(v140, (const rglString *)v695, &v750, &v694, &v693);
    rglString::~rglString((rglString *)v695);
    *(_DWORD *)(*((_DWORD *)v121 + 114) + 704) = 1069547520;
    *(_DWORD *)(*((_DWORD *)v121 + 114) + 708) = 1075838976;
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v121 + 114) + 76))(
      *((_DWORD *)v121 + 114),
      LODWORD(flt_45118C));
    v747 = v747 + -0.04;
  }
  else
  {
    *((_DWORD *)v121 + 148) = 0;
    *((_DWORD *)v121 + 149) = 0;
    *((_DWORD *)v121 + 114) = 0;
  }
  v141 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v692, "shadow_quality_text");
  rglString::rglString((rglString *)v691, "ui_shadow_quality2");
  v690 = 0.025;
  *((_DWORD *)v121 + 144) = widget_create_text(
                              v141,
                              (const rglString *)v692,
                              (const rglString *)v691,
                              &v753,
                              &v747,
                              &v690);
  rglString::~rglString((rglString *)v691);
  rglString::~rglString((rglString *)v692);
  v142 = *((_DWORD *)v121 + 144);
  v143 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v142 + 136);
  v689 = 4;
  v143(v142, &v689);
  v144 = *((_DWORD *)v121 + 144);
  v145 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v144 + 120);
  v688[0] = (float)(v751 - v753) + -0.01;
  v688[1] = 0.03;
  v145(v144, v688);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 144) + 192))(*((_DWORD *)v121 + 144), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 144) + 188))(&v687);
  v146 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v686, "shadow_quality_button");
  v684 = 0.02;
  v685 = v747 + -0.006;
  *((_DWORD *)v121 + 124) = widget_create_combo_label(v146, (const rglString *)v686, &v751, &v685, &v684);
  rglString::~rglString((rglString *)v686);
  v147 = *((_DWORD *)v121 + 124);
  v148 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v147 + 264);
  rglString::rglString((rglString *)v683, "ui_m_low2");
  v149 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v683);
  v148(v147, v149);
  rglString::~rglString((rglString *)v683);
  v150 = *((_DWORD *)v121 + 124);
  v151 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v150 + 264);
  rglString::rglString((rglString *)v682, "ui_m_high2");
  v152 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v682);
  v151(v150, v152);
  rglString::~rglString((rglString *)v682);
  v153 = *((_DWORD *)v121 + 124);
  v154 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v153 + 264);
  rglString::rglString((rglString *)v681, "ui_m_ultra_high2");
  v155 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v681);
  v154(v153, v155);
  rglString::~rglString((rglString *)v681);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 124) + 68))(*((_DWORD *)v121 + 124), dword_451214);
  v747 = v747 + -0.04;
  v156 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v680, "texture_detail_text");
  rglString::rglString((rglString *)v679, "ui_texture_detail2");
  v678 = 0.025;
  *((_DWORD *)v121 + 142) = widget_create_text(
                              v156,
                              (const rglString *)v680,
                              (const rglString *)v679,
                              &v753,
                              &v747,
                              &v678);
  rglString::~rglString((rglString *)v679);
  rglString::~rglString((rglString *)v680);
  v157 = *((_DWORD *)v121 + 142);
  v158 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v157 + 136);
  v677 = 4;
  v158(v157, &v677);
  v159 = *((_DWORD *)v121 + 142);
  v160 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v159 + 120);
  v676[0] = (float)(v751 - v753) + -0.01;
  v676[1] = 0.03;
  v160(v159, v676);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 142) + 192))(*((_DWORD *)v121 + 142), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 142) + 188))(&v675);
  rglString::rglString((rglString *)v674, "ui_percentage_value");
  v161 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v674);
  v162 = rglString::char_p((rglString *)v161);
  rgl_snprintf(v783, 0x80u, v162, dword_4511A4);
  rglString::~rglString((rglString *)v674);
  v163 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v673, "texture_detail_value_text");
  rglString::rglString((rglString *)v672, v783);
  v670 = 0.02;
  v671 = v750 + 0.23;
  *((_DWORD *)v121 + 143) = widget_create_text(
                              v163,
                              (const rglString *)v673,
                              (const rglString *)v672,
                              &v671,
                              &v747,
                              &v670);
  rglString::~rglString((rglString *)v672);
  rglString::~rglString((rglString *)v673);
  v164 = *((_DWORD *)v121 + 143);
  v165 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v164 + 136);
  v669 = 4;
  v165(v164, &v669);
  v166 = *((_DWORD *)v121 + 143);
  v167 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v166 + 120);
  v668[0] = (float)(v751 - v753) + -0.01;
  v668[1] = 0.03;
  v167(v166, v668);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 143) + 192))(*((_DWORD *)v121 + 143), &v779);
  (*(void (__fastcall **)(char *))(**((_DWORD **)v121 + 143) + 188))(v667);
  v168 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v666, "texture_quality_slider");
  v664 = 0.02;
  v665 = v747 + -0.002;
  *((_DWORD *)v121 + 117) = widget_create_slider_hor(v168, (const rglString *)v666, &v750, &v665, &v664);
  rglString::~rglString((rglString *)v666);
  *(_DWORD *)(*((_DWORD *)v121 + 117) + 704) = 1092616192;
  *(_DWORD *)(*((_DWORD *)v121 + 117) + 708) = 1120403456;
  (*(void (__fastcall **)(_DWORD, float))(**((_DWORD **)v121 + 117) + 76))(*((_DWORD *)v121 + 117), (float)dword_4511A4);
  v747 = (float)(v747 + -0.04) + -0.02;
  if ( rgl_HLSL_mode )
  {
    v169 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v663, "shader_quality_text");
    rglString::rglString((rglString *)v662, "ui_shader_quality");
    v661 = 0.025;
    *((_DWORD *)v121 + 125) = widget_create_text(
                                v169,
                                (const rglString *)v663,
                                (const rglString *)v662,
                                &v753,
                                &v747,
                                &v661);
    rglString::~rglString((rglString *)v662);
    rglString::~rglString((rglString *)v663);
    v170 = *((_DWORD *)v121 + 125);
    v171 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v170 + 136);
    v660 = 4;
    v171(v170, &v660);
    v172 = *((_DWORD *)v121 + 125);
    v173 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v172 + 120);
    v659[0] = (float)(v751 - v753) + -0.01;
    v659[1] = 0.03;
    v173(v172, v659);
    (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 125) + 192))(*((_DWORD *)v121 + 125), &v779);
    (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 125) + 188))(&v658);
    v174 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v657, "shader_quality_button");
    v655 = 0.02;
    v656 = v747 + -0.006;
    *((_DWORD *)v121 + 126) = widget_create_combo_label(v174, (const rglString *)v657, &v751, &v656, &v655);
    rglString::~rglString((rglString *)v657);
    v175 = *((_DWORD *)v121 + 126);
    v176 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v175 + 264);
    rglString::rglString((rglString *)v654, "ui_low");
    v177 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v654);
    v176(v175, v177);
    rglString::~rglString((rglString *)v654);
    v178 = *((_DWORD *)v121 + 126);
    v179 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v178 + 264);
    rglString::rglString((rglString *)v653, "ui_medium");
    v180 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v653);
    v179(v178, v180);
    rglString::~rglString((rglString *)v653);
    v181 = *((_DWORD *)v121 + 126);
    v182 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v181 + 264);
    rglString::rglString((rglString *)v652, "ui_high");
    v183 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v652);
    v182(v181, v183);
    rglString::~rglString((rglString *)v652);
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 126) + 68))(*((_DWORD *)v121 + 126), dword_45121C);
    v747 = v747 + -0.04;
  }
  else
  {
    *(_QWORD *)((char *)v121 + 500) = 0;
  }
  v184 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v651, "hdr_mode_text");
  rglString::rglString((rglString *)v650, "ui_hdr_mode");
  v649 = 0.025;
  *((_DWORD *)v121 + 128) = widget_create_text(
                              v184,
                              (const rglString *)v651,
                              (const rglString *)v650,
                              &v753,
                              &v747,
                              &v649);
  rglString::~rglString((rglString *)v650);
  rglString::~rglString((rglString *)v651);
  v185 = *((_DWORD *)v121 + 128);
  v186 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v185 + 136);
  v648 = 4;
  v186(v185, &v648);
  v187 = *((_DWORD *)v121 + 128);
  v188 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v187 + 120);
  v647[0] = (float)(v751 - v753) + -0.01;
  v647[1] = 0.03;
  v188(v187, v647);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 128) + 192))(*((_DWORD *)v121 + 128), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 128) + 188))(&v646);
  v189 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v645, "hdr_mode_button");
  v643 = 0.02;
  v644 = v747 + -0.006;
  *((_DWORD *)v121 + 130) = widget_create_combo_label(v189, (const rglString *)v645, &v751, &v644, &v643);
  rglString::~rglString((rglString *)v645);
  v190 = *((_DWORD *)v121 + 130);
  v191 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v190 + 264);
  rglString::rglString((rglString *)v642, "ui_off2");
  v192 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v642);
  v191(v190, v192);
  rglString::~rglString((rglString *)v642);
  v193 = *((_DWORD *)v121 + 130);
  v194 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v193 + 264);
  rglString::rglString((rglString *)v641, "ui_low");
  v195 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v641);
  v194(v193, v195);
  rglString::~rglString((rglString *)v641);
  if ( dword_45141C )
  {
    v196 = 0;
    v197 = HIDWORD(dbl_451220);
    if ( dbl_451220 >= 0.0 )
    {
      if ( SHIDWORD(dbl_451220) > 1 )
        v197 = 1;
      v196 = v197;
    }
    HIDWORD(dbl_451220) = v196;
  }
  else
  {
    v198 = *((_DWORD *)v121 + 130);
    v199 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v198 + 264);
    rglString::rglString((rglString *)v640, "ui_high");
    v200 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v640);
    v199(v198, v200);
    rglString::~rglString((rglString *)v640);
    v196 = HIDWORD(dbl_451220);
  }
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 130) + 68))(*((_DWORD *)v121 + 130), v196);
  v747 = v747 + -0.04;
  v201 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v639, "autoexp_button");
  rglString::rglString((rglString *)v638, "ui_autoexpore");
  v637 = 0.025;
  *((_DWORD *)v121 + 132) = widget_create_check_box(
                              v201,
                              (const rglString *)v639,
                              (const rglString *)v638,
                              &v752,
                              &v747,
                              &v637);
  rglString::~rglString((rglString *)v638);
  rglString::~rglString((rglString *)v639);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 132) + 68))(*((_DWORD *)v121 + 132), dword_451228);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 132) + 192))(*((_DWORD *)v121 + 132), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 132) + 188))(&v636);
  v747 = v747 + -0.04;
  v202 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v635, "dof_mode_button");
  rglString::rglString((rglString *)v634, "ui_use_depth_effects");
  v633 = 0.025;
  *((_DWORD *)v121 + 131) = widget_create_check_box(
                              v202,
                              (const rglString *)v635,
                              (const rglString *)v634,
                              &v752,
                              &v747,
                              &v633);
  rglString::~rglString((rglString *)v634);
  rglString::~rglString((rglString *)v635);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v121 + 131) + 68))(
    *((_DWORD *)v121 + 131),
    LODWORD(dbl_451220));
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 131) + 192))(*((_DWORD *)v121 + 131), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 131) + 188))(&v632);
  v203 = v747 + -0.04;
  *((_DWORD *)v121 + 138) = 0;
  dword_451234 = 0;
  v747 = v203 + -0.02;
  v204 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v631, "grass_density_text");
  rglString::rglString((rglString *)v630, "ui_grass_density");
  v629 = 0.025;
  *((_DWORD *)v121 + 150) = widget_create_text(
                              v204,
                              (const rglString *)v631,
                              (const rglString *)v630,
                              &v753,
                              &v747,
                              &v629);
  rglString::~rglString((rglString *)v630);
  rglString::~rglString((rglString *)v631);
  v205 = *((_DWORD *)v121 + 150);
  v206 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v205 + 136);
  v628 = 4;
  v206(v205, &v628);
  v207 = *((_DWORD *)v121 + 150);
  v208 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v207 + 120);
  v627[0] = (float)(v751 - v753) + -0.01;
  v627[1] = 0.03;
  v208(v207, v627);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 150) + 192))(*((_DWORD *)v121 + 150), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 150) + 188))(&v626);
  rglString::rglString((rglString *)v625, "ui_percentage_value");
  v209 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v625);
  v210 = rglString::char_p((rglString *)v209);
  rgl_snprintf(v783, 0x80u, v210, dword_451138);
  rglString::~rglString((rglString *)v625);
  v211 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v624, "grass_density_value_text");
  rglString::rglString((rglString *)v623, v783);
  v621 = 0.02;
  v622 = v750 + 0.23;
  *((_DWORD *)v121 + 151) = widget_create_text(
                              v211,
                              (const rglString *)v624,
                              (const rglString *)v623,
                              &v622,
                              &v747,
                              &v621);
  rglString::~rglString((rglString *)v623);
  rglString::~rglString((rglString *)v624);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 151) + 192))(*((_DWORD *)v121 + 151), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 151) + 188))(&v620);
  v212 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v619, "grass_density_slider");
  v617 = 0.02;
  v618 = v747 + -0.002;
  *((_DWORD *)v121 + 118) = widget_create_slider_hor(v212, (const rglString *)v619, &v750, &v618, &v617);
  rglString::~rglString((rglString *)v619);
  *(_DWORD *)(*((_DWORD *)v121 + 118) + 704) = 0;
  *(_DWORD *)(*((_DWORD *)v121 + 118) + 708) = 1120403456;
  (*(void (__fastcall **)(_DWORD, float))(**((_DWORD **)v121 + 118) + 76))(*((_DWORD *)v121 + 118), (float)dword_451138);
  v747 = v747 + -0.04;
  v213 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v616, "realistic_shadows_on_plants_text");
  rglString::rglString((rglString *)v615, "ui_realistic_shadows_on_plants");
  v614 = 0.025;
  *((_DWORD *)v121 + 162) = widget_create_text(
                              v213,
                              (const rglString *)v616,
                              (const rglString *)v615,
                              &v753,
                              &v747,
                              &v614);
  rglString::~rglString((rglString *)v615);
  rglString::~rglString((rglString *)v616);
  v214 = *((_DWORD *)v121 + 162);
  v215 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v214 + 136);
  v613 = 4;
  v215(v214, &v613);
  v216 = *((_DWORD *)v121 + 162);
  v217 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v216 + 120);
  v612[0] = (float)(v751 - v753) + -0.01;
  v612[1] = 0.03;
  v217(v216, v612);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 162) + 192))(*((_DWORD *)v121 + 162), &v779);
  (*(void (__fastcall **)(char *))(**((_DWORD **)v121 + 162) + 188))(v611);
  v218 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v610, "realistic_shadows_on_plants_button");
  v609 = v747 + -0.006;
  v608 = 0.02;
  *((_DWORD *)v121 + 122) = widget_create_combo_label(v218, (const rglString *)v610, &v751, &v609, &v608);
  rglString::~rglString((rglString *)v610);
  v219 = *((_DWORD *)v121 + 122);
  v220 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v219 + 264);
  rglString::rglString((rglString *)v607, "ui_none");
  v221 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v607);
  v220(v219, v221);
  rglString::~rglString((rglString *)v607);
  v222 = *((_DWORD *)v121 + 122);
  v223 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v222 + 264);
  rglString::rglString((rglString *)v606, "ui_quick");
  v224 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v606);
  v223(v222, v224);
  rglString::~rglString((rglString *)v606);
  v225 = *((_DWORD *)v121 + 122);
  v226 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v225 + 264);
  rglString::rglString((rglString *)v605, "ui_full");
  v227 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v605);
  v226(v225, v227);
  rglString::~rglString((rglString *)v605);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 122) + 68))(*((_DWORD *)v121 + 122), dword_451188);
  v747 = v747 + -0.04;
  v228 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v604, "flora_lod_detail_text");
  rglString::rglString((rglString *)v603, "ui_flora_lod_detail");
  v602 = 0.025;
  *((_DWORD *)v121 + 134) = widget_create_text(
                              v228,
                              (const rglString *)v604,
                              (const rglString *)v603,
                              &v753,
                              &v747,
                              &v602);
  rglString::~rglString((rglString *)v603);
  rglString::~rglString((rglString *)v604);
  v229 = *((_DWORD *)v121 + 134);
  v230 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v229 + 136);
  v601 = 4;
  v230(v229, &v601);
  v231 = *((_DWORD *)v121 + 134);
  v232 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v231 + 120);
  v600[0] = (float)(v751 - v753) + -0.01;
  v600[1] = 0.03;
  v232(v231, v600);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 134) + 192))(*((_DWORD *)v121 + 134), &v779);
  (*(void (__fastcall **)(char *))(**((_DWORD **)v121 + 134) + 188))(v599);
  v233 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v598, "flora_lod_detail_button");
  v596 = 0.02;
  v597 = v747 + -0.006;
  *((_DWORD *)v121 + 133) = widget_create_combo_label(v233, (const rglString *)v598, &v751, &v597, &v596);
  rglString::~rglString((rglString *)v598);
  v234 = *((_DWORD *)v121 + 133);
  v235 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v234 + 264);
  rglString::rglString((rglString *)v595, "ui_low");
  v236 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v595);
  v235(v234, v236);
  rglString::~rglString((rglString *)v595);
  v237 = *((_DWORD *)v121 + 133);
  v238 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v237 + 264);
  rglString::rglString((rglString *)v594, "ui_medium");
  v239 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v594);
  v238(v237, v239);
  rglString::~rglString((rglString *)v594);
  v240 = *((_DWORD *)v121 + 133);
  v241 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v240 + 264);
  rglString::rglString((rglString *)v593, "ui_high");
  v242 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v593);
  v241(v240, v242);
  rglString::~rglString((rglString *)v593);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 133) + 68))(*((_DWORD *)v121 + 133), 2 - dword_451230);
  v243 = v747 + -0.04;
  v747 = v747 + -0.04;
  if ( rgl_HLSL_mode )
  {
    v244 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v592, "flora_degrade_distance_text");
    rglString::rglString((rglString *)v591, "ui_flora_degrade_distance");
    v590 = 0.025;
    *((_DWORD *)v121 + 136) = widget_create_text(
                                v244,
                                (const rglString *)v592,
                                (const rglString *)v591,
                                &v753,
                                &v747,
                                &v590);
    rglString::~rglString((rglString *)v591);
    rglString::~rglString((rglString *)v592);
    v245 = *((_DWORD *)v121 + 136);
    v246 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v245 + 136);
    v589 = 4;
    v246(v245, &v589);
    v247 = *((_DWORD *)v121 + 136);
    v248 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v247 + 120);
    v588[0] = (float)(v751 - v753) + -0.01;
    v588[1] = 0.03;
    v248(v247, v588);
    (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 136) + 192))(*((_DWORD *)v121 + 136), &v779);
    (*(void (__fastcall **)(char *))(**((_DWORD **)v121 + 136) + 188))(v587);
    v249 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v586, "flora_degrade_distance_value_text");
    rglString::rglString((rglString *)v585, "");
    v583 = 0.02;
    v584 = v750 + 0.23;
    *((_DWORD *)v121 + 137) = widget_create_text(
                                v249,
                                (const rglString *)v586,
                                (const rglString *)v585,
                                &v584,
                                &v747,
                                &v583);
    rglString::~rglString((rglString *)v585);
    rglString::~rglString((rglString *)v586);
    (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 137) + 192))(*((_DWORD *)v121 + 137), &v779);
    (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 137) + 188))(&v582);
    v250 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
    rglString::rglString((rglString *)v581, "flora_degrade_distance_slider");
    v579 = 0.02;
    v580 = v747 + -0.002;
    *((_DWORD *)v121 + 135) = widget_create_slider_hor(v250, (const rglString *)v581, &v750, &v580, &v579);
    rglString::~rglString((rglString *)v581);
    *(_DWORD *)(*((_DWORD *)v121 + 135) + 704) = 1117126656;
    *(_DWORD *)(*((_DWORD *)v121 + 135) + 708) = 1125515264;
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 135) + 76))(*((_DWORD *)v121 + 135), dword_45122C);
    v251 = *((_DWORD *)v121 + 135);
    v252 = *(float *)&dword_45122C;
    v253 = *(float *)(v251 + 704);
    v254 = *(float *)(v251 + 708);
    rglString::rglString((rglString *)v578, "ui_percentage_value");
    v255 = (float)((float)(v252 - v253) * (float)(75.0 / (float)(v254 - v253))) + 25.0;
    v256 = (int)v255;
    if ( v255 > 100.0 )
      v256 = 100;
    v257 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v578);
    v258 = rglString::char_p((rglString *)v257);
    rgl_snprintf(v780, 0x80u, v258, v256);
    rglString::~rglString((rglString *)v578);
    v259 = *((_DWORD *)v121 + 137);
    v260 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v259 + 204);
    rglString::rglString((rglString *)v577, v780);
    v260(&v576, v259, v577);
    rglString::~rglString((rglString *)v577);
    (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 137) + 188))(&v575);
    v243 = v747 + -0.04;
    v747 = v747 + -0.04;
  }
  else
  {
    *(_QWORD *)((char *)v121 + 540) = 0;
    *((_DWORD *)v121 + 137) = 0;
  }
  v747 = v243 + -0.02;
  v261 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v574, "character_detail_text");
  rglString::rglString((rglString *)v573, "ui_character_detail");
  v572 = 0.025;
  *((_DWORD *)v121 + 152) = widget_create_text(
                              v261,
                              (const rglString *)v574,
                              (const rglString *)v573,
                              &v753,
                              &v747,
                              &v572);
  rglString::~rglString((rglString *)v573);
  rglString::~rglString((rglString *)v574);
  v262 = *((_DWORD *)v121 + 152);
  v263 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v262 + 136);
  v571 = 4;
  v263(v262, &v571);
  v264 = *((_DWORD *)v121 + 152);
  v265 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v264 + 120);
  v570[0] = (float)(v751 - v753) + -0.01;
  v570[1] = 0.03;
  v265(v264, v570);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 152) + 192))(*((_DWORD *)v121 + 152), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 152) + 188))(&v569);
  v266 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v568, "character_detail_low_text");
  rglString::rglString((rglString *)v567, "ui_low");
  v267 = v750;
  v565 = 0.02;
  v566 = v750 + -0.055;
  *((_DWORD *)v121 + 153) = widget_create_text(
                              v266,
                              (const rglString *)v568,
                              (const rglString *)v567,
                              &v566,
                              &v747,
                              &v565);
  rglString::~rglString((rglString *)v567);
  rglString::~rglString((rglString *)v568);
  v268 = *((_DWORD *)v121 + 153);
  v269 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v268 + 120);
  v564[0] = 1026564293;
  v564[1] = 1022739087;
  v269(v268, v564);
  v270 = *((_DWORD *)v121 + 153);
  v271 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v270 + 136);
  v563 = 8;
  v271(v270, &v563);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 153) + 192))(*((_DWORD *)v121 + 153), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 153) + 188))(&v562);
  v272 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v561, "character_detail_high_text");
  rglString::rglString((rglString *)v560, "ui_high");
  v558 = 0.02;
  v559 = v267 + 0.23;
  *((_DWORD *)v121 + 154) = widget_create_text(
                              v272,
                              (const rglString *)v561,
                              (const rglString *)v560,
                              &v559,
                              &v747,
                              &v558);
  rglString::~rglString((rglString *)v560);
  rglString::~rglString((rglString *)v561);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 154) + 192))(*((_DWORD *)v121 + 154), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 154) + 188))(&v557);
  v273 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v556, "character_detail_slider");
  v554 = 0.02;
  v555 = v747 + -0.002;
  *((_DWORD *)v121 + 115) = widget_create_slider_hor(v273, (const rglString *)v556, &v750, &v555, &v554);
  rglString::~rglString((rglString *)v556);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 115) + 76))(*((_DWORD *)v121 + 115), dword_451190);
  v747 = v747 + -0.04;
  v274 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v553, "character_shadow_detail_text");
  rglString::rglString((rglString *)v552, "ui_character_shadow_detail");
  v551 = 0.025;
  *((_DWORD *)v121 + 155) = widget_create_text(
                              v274,
                              (const rglString *)v553,
                              (const rglString *)v552,
                              &v753,
                              &v747,
                              &v551);
  rglString::~rglString((rglString *)v552);
  rglString::~rglString((rglString *)v553);
  v275 = *((_DWORD *)v121 + 155);
  v276 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v275 + 136);
  v550 = 4;
  v276(v275, &v550);
  v277 = *((_DWORD *)v121 + 155);
  v278 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v277 + 120);
  v549[0] = (float)(v751 - v753) + -0.01;
  v549[1] = 0.03;
  v278(v277, v549);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 155) + 192))(*((_DWORD *)v121 + 155), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 155) + 188))(&v548);
  v279 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v547, "character_shadow_detail_low_text");
  rglString::rglString((rglString *)v546, "ui_low");
  v280 = v750;
  v544 = 0.02;
  v545 = v750 + -0.055;
  *((_DWORD *)v121 + 156) = widget_create_text(
                              v279,
                              (const rglString *)v547,
                              (const rglString *)v546,
                              &v545,
                              &v747,
                              &v544);
  rglString::~rglString((rglString *)v546);
  rglString::~rglString((rglString *)v547);
  v281 = *((_DWORD *)v121 + 156);
  v282 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v281 + 120);
  v543[0] = 1026564293;
  v543[1] = 1022739087;
  v282(v281, v543);
  v283 = *((_DWORD *)v121 + 156);
  v284 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v283 + 136);
  v542 = 8;
  v284(v283, &v542);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 156) + 192))(*((_DWORD *)v121 + 156), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 156) + 188))(&v541);
  v285 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v540, "character_shadow_detail_high_text");
  rglString::rglString((rglString *)v539, "ui_high");
  v537 = 0.02;
  v538 = v280 + 0.23;
  *((_DWORD *)v121 + 157) = widget_create_text(
                              v285,
                              (const rglString *)v540,
                              (const rglString *)v539,
                              &v538,
                              &v747,
                              &v537);
  rglString::~rglString((rglString *)v539);
  rglString::~rglString((rglString *)v540);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 157) + 192))(*((_DWORD *)v121 + 157), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 157) + 188))(&v536);
  v286 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v535, "character_shadow_detail_slider");
  v533 = 0.02;
  v534 = v747 + -0.002;
  *((_DWORD *)v121 + 116) = widget_create_slider_hor(v286, (const rglString *)v535, &v750, &v534, &v533);
  rglString::~rglString((rglString *)v535);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v121 + 116) + 76))(
    *((_DWORD *)v121 + 116),
    LODWORD(flt_451194));
  v747 = (float)(v747 + -0.04) + -0.02;
  v287 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v532, "number_of_corpses_text");
  rglString::rglString((rglString *)v531, "ui_number_of_corpses");
  v530 = 0.025;
  *((_DWORD *)v121 + 166) = widget_create_text(
                              v287,
                              (const rglString *)v532,
                              (const rglString *)v531,
                              &v753,
                              &v747,
                              &v530);
  rglString::~rglString((rglString *)v531);
  rglString::~rglString((rglString *)v532);
  v288 = *((_DWORD *)v121 + 166);
  v289 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v288 + 136);
  v529 = 4;
  v289(v288, &v529);
  v290 = *((_DWORD *)v121 + 166);
  v291 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v290 + 120);
  v528[0] = (float)(v751 - v753) + -0.01;
  v528[1] = 0.03;
  v291(v290, v528);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 166) + 192))(*((_DWORD *)v121 + 166), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 166) + 188))(&v527);
  v292 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v526, "number_of_corpses_button");
  v524 = 0.02;
  v525 = v747 + -0.006;
  *((_DWORD *)v121 + 119) = widget_create_combo_button(v292, (const rglString *)v526, &v749, &v525, &v524);
  rglString::~rglString((rglString *)v526);
  v293 = *((_DWORD *)v121 + 119);
  v294 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v293 + 264);
  rglString::rglString((rglString *)v523, "150");
  v294(v293, v523);
  rglString::~rglString((rglString *)v523);
  v295 = *((_DWORD *)v121 + 119);
  v296 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v295 + 264);
  rglString::rglString((rglString *)v522, "40");
  v296(v295, v522);
  rglString::~rglString((rglString *)v522);
  v297 = *((_DWORD *)v121 + 119);
  v298 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v297 + 264);
  rglString::rglString((rglString *)v521, "20");
  v298(v297, v521);
  rglString::~rglString((rglString *)v521);
  v299 = *((_DWORD *)v121 + 119);
  v300 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v299 + 264);
  rglString::rglString((rglString *)v520, "10");
  v300(v299, v520);
  rglString::~rglString((rglString *)v520);
  v301 = *((_DWORD *)v121 + 119);
  v302 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v301 + 264);
  rglString::rglString((rglString *)v519, "5");
  v302(v301, v519);
  rglString::~rglString((rglString *)v519);
  v303 = *((_DWORD *)v121 + 119);
  v304 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v303 + 264);
  rglString::rglString((rglString *)v518, "0");
  v304(v303, v518);
  rglString::~rglString((rglString *)v518);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 119) + 68))(*((_DWORD *)v121 + 119), 5 - rgl_config);
  v747 = v747 + -0.04;
  v305 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v517, "number_of_ragdolls_text");
  rglString::rglString((rglString *)v516, "ui_number_of_ragdolls");
  v515 = 0.025;
  *((_DWORD *)v121 + 167) = widget_create_text(
                              v305,
                              (const rglString *)v517,
                              (const rglString *)v516,
                              &v753,
                              &v747,
                              &v515);
  rglString::~rglString((rglString *)v516);
  rglString::~rglString((rglString *)v517);
  v306 = *((_DWORD *)v121 + 167);
  v307 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v306 + 136);
  v514 = 4;
  v307(v306, &v514);
  v308 = *((_DWORD *)v121 + 167);
  v309 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v308 + 120);
  v513[0] = (float)(v751 - v753) + -0.01;
  v513[1] = 0.03;
  v309(v308, v513);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 167) + 192))(*((_DWORD *)v121 + 167), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 167) + 188))(&v512);
  v310 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v511, "number_of_ragdolls_button");
  v509 = 0.02;
  v510 = v747 + -0.006;
  *((_DWORD *)v121 + 120) = widget_create_combo_button(v310, (const rglString *)v511, &v749, &v510, &v509);
  rglString::~rglString((rglString *)v511);
  v311 = *((_DWORD *)v121 + 120);
  v312 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v311 + 264);
  rglString::rglString((rglString *)v508, "ui_unlimited");
  v313 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v508);
  v312(v311, v313);
  rglString::~rglString((rglString *)v508);
  v314 = *((_DWORD *)v121 + 120);
  v315 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v314 + 264);
  rglString::rglString((rglString *)v507, "10");
  v315(v314, v507);
  rglString::~rglString((rglString *)v507);
  v316 = *((_DWORD *)v121 + 120);
  v317 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v316 + 264);
  rglString::rglString((rglString *)v506, "5");
  v317(v316, v506);
  rglString::~rglString((rglString *)v506);
  v318 = *((_DWORD *)v121 + 120);
  v319 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v318 + 264);
  rglString::rglString((rglString *)v505, "3");
  v319(v318, v505);
  rglString::~rglString((rglString *)v505);
  v320 = *((_DWORD *)v121 + 120);
  v321 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v320 + 264);
  rglString::rglString((rglString *)v504, "1");
  v321(v320, v504);
  rglString::~rglString((rglString *)v504);
  v322 = *((_DWORD *)v121 + 120);
  v323 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v322 + 264);
  rglString::rglString((rglString *)v503, "0");
  v323(v322, v503);
  rglString::~rglString((rglString *)v503);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 120) + 68))(*((_DWORD *)v121 + 120), 5 - dword_451108);
  v747 = v747 + -0.04;
  v324 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v502, "blood_stains_text");
  rglString::rglString((rglString *)v501, "ui_blood_stains");
  v500 = 0.025;
  *((_DWORD *)v121 + 158) = widget_create_text(
                              v324,
                              (const rglString *)v502,
                              (const rglString *)v501,
                              &v753,
                              &v747,
                              &v500);
  rglString::~rglString((rglString *)v501);
  rglString::~rglString((rglString *)v502);
  v325 = *((_DWORD *)v121 + 158);
  v326 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v325 + 136);
  v499 = 4;
  v326(v325, &v499);
  v327 = *((_DWORD *)v121 + 158);
  v328 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v327 + 120);
  v498[0] = (float)(v751 - v753) + -0.01;
  v498[1] = 0.03;
  v328(v327, v498);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 158) + 192))(*((_DWORD *)v121 + 158), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 158) + 188))(&v497);
  v329 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v496, "blood_stains_button");
  v495 = v747 + -0.006;
  v494 = 0.02;
  *((_DWORD *)v121 + 121) = widget_create_combo_label(v329, (const rglString *)v496, &v751, &v495, &v494);
  rglString::~rglString((rglString *)v496);
  v330 = *((_DWORD *)v121 + 121);
  v331 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v330 + 264);
  rglString::rglString((rglString *)v493, "ui_off2");
  v332 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v493);
  v331(v330, v332);
  rglString::~rglString((rglString *)v493);
  v333 = *((_DWORD *)v121 + 121);
  v334 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v333 + 264);
  rglString::rglString((rglString *)v492, "ui_near_player_only");
  v335 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v492);
  v334(v333, v335);
  rglString::~rglString((rglString *)v492);
  v336 = *((_DWORD *)v121 + 121);
  v337 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v336 + 264);
  rglString::rglString((rglString *)v491, "ui_on");
  v338 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v491);
  v337(v336, v338);
  rglString::~rglString((rglString *)v491);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 121) + 68))(*((_DWORD *)v121 + 121), dword_451120);
  v747 = v747 + -0.04;
  v339 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v490, "dynamic_lighting_button");
  rglString::rglString((rglString *)v489, "ui_dynamic_lighting");
  v488 = 0.025;
  *((_DWORD *)v121 + 159) = widget_create_check_box(
                              v339,
                              (const rglString *)v490,
                              (const rglString *)v489,
                              &v752,
                              &v747,
                              &v488);
  rglString::~rglString((rglString *)v489);
  rglString::~rglString((rglString *)v490);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 159) + 68))(*((_DWORD *)v121 + 159), dword_451124);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 159) + 192))(*((_DWORD *)v121 + 159), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 159) + 188))(&v487);
  v747 = v747 + -0.04;
  v340 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v486, "character_shadows_button");
  rglString::rglString((rglString *)v485, "ui_character_shadows");
  v484 = 0.025;
  *((_DWORD *)v121 + 160) = widget_create_check_box(
                              v340,
                              (const rglString *)v486,
                              (const rglString *)v485,
                              &v752,
                              &v747,
                              &v484);
  rglString::~rglString((rglString *)v485);
  rglString::~rglString((rglString *)v486);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 160) + 68))(*((_DWORD *)v121 + 160), dword_45112C);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 160) + 192))(*((_DWORD *)v121 + 160), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 160) + 188))(&v483);
  v747 = v747 + -0.04;
  v341 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v482, "environment_shadows_button");
  rglString::rglString((rglString *)v481, "ui_environment_shadows");
  v480 = 0.025;
  *((_DWORD *)v121 + 161) = widget_create_check_box(
                              v341,
                              (const rglString *)v482,
                              (const rglString *)v481,
                              &v752,
                              &v747,
                              &v480);
  rglString::~rglString((rglString *)v481);
  rglString::~rglString((rglString *)v482);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 161) + 68))(*((_DWORD *)v121 + 161), dword_451130);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 161) + 192))(*((_DWORD *)v121 + 161), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 161) + 188))(&v479);
  v747 = v747 + -0.04;
  v342 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v478, "particles_button");
  rglString::rglString((rglString *)v477, "ui_particle_systems");
  v476 = 0.025;
  *((_DWORD *)v121 + 163) = widget_create_check_box(
                              v342,
                              (const rglString *)v478,
                              (const rglString *)v477,
                              &v752,
                              &v747,
                              &v476);
  rglString::~rglString((rglString *)v477);
  rglString::~rglString((rglString *)v478);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 163) + 68))(*((_DWORD *)v121 + 163), dword_451128);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 163) + 192))(*((_DWORD *)v121 + 163), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 163) + 188))(&v475);
  v747 = v747 + -0.04;
  v343 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v474, "anisotropy_button");
  rglString::rglString((rglString *)v473, "ui_anisotropic_filtering");
  v472 = 0.025;
  *((_DWORD *)v121 + 164) = widget_create_check_box(
                              v343,
                              (const rglString *)v474,
                              (const rglString *)v473,
                              &v752,
                              &v747,
                              &v472);
  rglString::~rglString((rglString *)v473);
  rglString::~rglString((rglString *)v474);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 164) + 68))(*((_DWORD *)v121 + 164), dword_45113C);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 164) + 192))(*((_DWORD *)v121 + 164), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 164) + 188))(&v471);
  v747 = v747 + -0.04;
  v344 = *(rglContainer_widget **)(*((_DWORD *)v121 + 169) + 1864);
  rglString::rglString((rglString *)v470, "fast_water_reflection_button");
  rglString::rglString((rglString *)v469, "ui_fast_water_reflection");
  v468 = 0.025;
  *((_DWORD *)v121 + 165) = widget_create_check_box(
                              v344,
                              (const rglString *)v470,
                              (const rglString *)v469,
                              &v752,
                              &v747,
                              &v468);
  rglString::~rglString((rglString *)v469);
  rglString::~rglString((rglString *)v470);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 165) + 68))(*((_DWORD *)v121 + 165), dword_4511D0);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 165) + 192))(*((_DWORD *)v121 + 165), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 165) + 188))(&v467);
  v747 = v747 + -0.04;
  rglVertical_scrollable_widget::update_board_size_and_position_using_children(*((rglVertical_scrollable_widget **)v121
                                                                               + 169));
  v345 = (rglContainer_widget *)*((_DWORD *)v121 + 110);
  rglString::rglString((rglString *)v466, "overall_quality_text");
  rglString::rglString((rglString *)v465, "ui_overall_quality");
  rglString::rglString((rglString *)v464, "graphics_options_overall_label_posx");
  v346 = -1;
  v347 = (rglString *)game_variables_ini;
  while ( ++v346 < (int)off_7B1498 )
  {
    v348 = rglString::same_as(v347, (const rglString *)v464);
    v347 = (rglString *)((char *)v347 + 288);
    if ( v348 )
    {
      if ( v346 >= 0 )
      {
        v349 = rglString::char_p((rglString *)((char *)v347 - 144));
        v350 = strtod(v349, 0);
        goto LABEL_114;
      }
      break;
    }
  }
  v350 = 0.0;
LABEL_114:
  v461 = 0.025;
  v462 = 0.6;
  v463 = v350;
  *((_DWORD *)v121 + 139) = widget_create_text(
                              v345,
                              (const rglString *)v466,
                              (const rglString *)v465,
                              &v463,
                              &v462,
                              &v461);
  rglString::~rglString((rglString *)v464);
  rglString::~rglString((rglString *)v465);
  rglString::~rglString((rglString *)v466);
  v351 = *((_DWORD *)v121 + 139);
  v352 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v351 + 136);
  v460 = 16;
  v352(v351, &v460);
  v353 = *((_DWORD *)v121 + 139);
  v354 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v353 + 120);
  v459[0] = 1044549468;
  v459[1] = 1022739087;
  v354(v353, v459);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 139) + 192))(*((_DWORD *)v121 + 139), &v779);
  (*(void (__fastcall **)(int *))(**((_DWORD **)v121 + 139) + 188))(&v458);
  v355 = (rglContainer_widget *)*((_DWORD *)v121 + 110);
  rglString::rglString((rglString *)v457, "set_overall_quality_combo");
  rglString::rglString((rglString *)v456, "graphics_options_overall_combo_posx");
  v356 = (rglString *)game_variables_ini;
  v357 = -1;
  do
  {
    if ( ++v357 >= (int)off_7B1498 )
    {
      v360 = 0.0;
      goto LABEL_121;
    }
    v358 = rglString::same_as(v356, (const rglString *)v456);
    v356 = (rglString *)((char *)v356 + 288);
  }
  while ( !v358 );
  if ( v357 < 0 )
  {
    v360 = 0.0;
  }
  else
  {
    v359 = rglString::char_p((rglString *)((char *)v356 - 144));
    v360 = strtod(v359, 0);
  }
LABEL_121:
  v455 = v360;
  v454 = 0.56;
  rglString::rglString((rglString *)v453, "graphics_options_overall_combo_text_size");
  v361 = (rglString *)game_variables_ini;
  v362 = -1;
  do
  {
    if ( ++v362 >= (int)off_7B1498 )
    {
      v365 = 0.0;
      goto LABEL_128;
    }
    v363 = rglString::same_as(v361, (const rglString *)v453);
    v361 = (rglString *)((char *)v361 + 288);
  }
  while ( !v363 );
  if ( v362 < 0 )
  {
    v365 = 0.0;
  }
  else
  {
    v364 = rglString::char_p((rglString *)((char *)v361 - 144));
    v365 = strtod(v364, 0);
  }
LABEL_128:
  v452 = v365;
  *((_DWORD *)v121 + 140) = widget_create_combo_button(v355, (const rglString *)v457, &v455, &v454, &v452);
  rglString::~rglString((rglString *)v453);
  rglString::~rglString((rglString *)v456);
  rglString::~rglString((rglString *)v457);
  v366 = *((_DWORD *)v121 + 140);
  v367 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v366 + 264);
  rglString::rglString((rglString *)v451, "ui_custom");
  v368 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v451);
  v367(v366, v368);
  rglString::~rglString((rglString *)v451);
  v369 = *((_DWORD *)v121 + 140);
  v370 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v369 + 264);
  rglString::rglString((rglString *)v450, "ui_low");
  v371 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v450);
  v370(v369, v371);
  rglString::~rglString((rglString *)v450);
  v372 = *((_DWORD *)v121 + 140);
  v373 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v372 + 264);
  rglString::rglString((rglString *)v449, "ui_medium");
  v374 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v449);
  v373(v372, v374);
  rglString::~rglString((rglString *)v449);
  v375 = *((_DWORD *)v121 + 140);
  v376 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v375 + 264);
  rglString::rglString((rglString *)v448, "ui_high");
  v377 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v448);
  v376(v375, v377);
  rglString::~rglString((rglString *)v448);
  v378 = *((_DWORD *)v121 + 140);
  v379 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v378 + 264);
  rglString::rglString((rglString *)v447, "ui_very_high");
  v380 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v447);
  v379(v378, v380);
  rglString::~rglString((rglString *)v447);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v121 + 140) + 68))(*((_DWORD *)v121 + 140), dword_45110C);
  v381 = (rglContainer_widget *)*((_DWORD *)v121 + 110);
  rglString::rglString((rglString *)v446, "performance_meter_text");
  rglString::rglString((rglString *)v445, "");
  rglString::rglString((rglString *)v444, "graphics_options_performance_posx");
  v382 = -1;
  v383 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v382 >= (int)off_7B1498 )
    {
      v386 = 0.0;
      goto LABEL_135;
    }
    v384 = rglString::same_as(v383, (const rglString *)v444);
    v383 = (rglString *)((char *)v383 + 288);
  }
  while ( !v384 );
  if ( v382 < 0 )
  {
    v386 = 0.0;
  }
  else
  {
    v385 = rglString::char_p((rglString *)((char *)v383 - 144));
    v386 = strtod(v385, 0);
  }
LABEL_135:
  v443 = v386;
  rglString::rglString((rglString *)v442, "graphics_options_performance_posy");
  v387 = (rglString *)game_variables_ini;
  v388 = -1;
  do
  {
    if ( ++v388 >= (int)off_7B1498 )
    {
      v391 = 0.0;
      goto LABEL_142;
    }
    v389 = rglString::same_as(v387, (const rglString *)v442);
    v387 = (rglString *)((char *)v387 + 288);
  }
  while ( !v389 );
  if ( v388 < 0 )
  {
    v391 = 0.0;
  }
  else
  {
    v390 = rglString::char_p((rglString *)((char *)v387 - 144));
    v391 = strtod(v390, 0);
  }
LABEL_142:
  v441 = v391;
  rglString::rglString((rglString *)v440, "graphics_options_performance_textsize");
  v392 = (rglString *)game_variables_ini;
  v393 = -1;
  do
  {
    if ( ++v393 >= (int)off_7B1498 )
    {
      v396 = 0.0;
      goto LABEL_149;
    }
    v394 = rglString::same_as(v392, (const rglString *)v440);
    v392 = (rglString *)((char *)v392 + 288);
  }
  while ( !v394 );
  if ( v393 < 0 )
  {
    v396 = 0.0;
  }
  else
  {
    v395 = rglString::char_p((rglString *)((char *)v392 - 144));
    v396 = strtod(v395, 0);
  }
LABEL_149:
  v439 = v396;
  *((_DWORD *)v121 + 168) = widget_create_text(
                              v381,
                              (const rglString *)v446,
                              (const rglString *)v445,
                              &v443,
                              &v441,
                              &v439);
  rglString::~rglString((rglString *)v440);
  rglString::~rglString((rglString *)v442);
  rglString::~rglString((rglString *)v444);
  rglString::~rglString((rglString *)v445);
  rglString::~rglString((rglString *)v446);
  v397 = *((_DWORD *)v121 + 168);
  v398 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v397 + 136);
  v438 = 16;
  v398(v397, &v438);
  v399 = *((_DWORD *)v121 + 168);
  v400 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v399 + 120);
  v437[0] = 1044549468;
  v437[1] = 1022739087;
  v400(v399, v437);
  (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v121 + 168) + 192))(*((_DWORD *)v121 + 168), &v779);
  (*(void (__fastcall **)(char *))(**((_DWORD **)v121 + 168) + 188))(v436);
  Graphics_options_window::calculate_estimated_performance(v121);
  if ( dword_45110C )
  {
    v401 = 113;
    if ( !rgl_HDR_mode_selected )
      v401 = 21;
    Graphics_options_window::auto_set_options(
      v121,
      dword_45110C,
      (unsigned __int8)rgl_HDR_mode_selected | (unsigned __int8)rgl_DOF_mode_selected,
      v401);
    *((_BYTE *)v121 + 724) = 0;
  }
  byte_3EA91B = 0;
  v402 = operator new(0x2D0u);
  *(_DWORD *)v402 = off_3D36A8;
  *(_DWORD *)(v402 + 8) = 0;
  v403 = rgl_cur_msec[0];
  *(_QWORD *)(v402 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v402 + 24) = 0;
  *(_QWORD *)(v402 + 32) = v403;
  *(_DWORD *)(v402 + 40) = 0;
  *(_QWORD *)(v402 + 48) = v403;
  *(_DWORD *)(v402 + 56) = 0;
  *(_QWORD *)(v402 + 64) = v403;
  *(_DWORD *)(v402 + 72) = 0;
  *(_QWORD *)(v402 + 80) = v403;
  *(_DWORD *)(v402 + 88) = 0;
  *(_QWORD *)(v402 + 96) = v403;
  *(_DWORD *)(v402 + 104) = 0;
  *(_QWORD *)(v402 + 112) = v403;
  rglString::rglString((rglString *)(v402 + 232));
  *(_DWORD *)(v402 + 384) = 0;
  v404 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v402 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v402 + 396) = v404;
  rglString::rglString((rglString *)(v402 + 504));
  *(_BYTE *)(v402 + 400) = 1;
  v405 = rgl_cur_msec[*(_DWORD *)(v402 + 8)];
  v406 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v402 + 8)]) - !__CFADD__(v405, -100000);
  *(_DWORD *)(v402 + 16) = v405 - 100000;
  *(_DWORD *)(v402 + 20) = v406;
  *(_DWORD *)(v402 + 680) = 0;
  *(_QWORD *)(v402 + 412) = 0;
  *(_QWORD *)(v402 + 420) = 0;
  *(_WORD *)(v402 + 496) = 0;
  *(_WORD *)(v402 + 494) = 0;
  *(_QWORD *)(v402 + 476) = 0;
  *(_QWORD *)(v402 + 484) = 0;
  *(_QWORD *)(v402 + 460) = 0;
  *(_QWORD *)(v402 + 468) = 0;
  *(_QWORD *)(v402 + 444) = 0;
  *(_QWORD *)(v402 + 452) = 0;
  *(_WORD *)(v402 + 492) = 0;
  *(_WORD *)(v402 + 490) = 0;
  *(_BYTE *)(v402 + 488) = 1;
  *(_BYTE *)(v402 + 492) = 1;
  *(_DWORD *)(v402 + 500) = 0;
  *(_DWORD *)(v402 + 668) = 17;
  *(_DWORD *)(v402 + 652) = 0;
  *(_DWORD *)(v402 + 648) = 1000593162;
  *(_DWORD *)(v402 + 660) = 1019517862;
  *(_DWORD *)(v402 + 656) = 1019517862;
  *(_DWORD *)(v402 + 672) = -16777216;
  *(_DWORD *)(v402 + 676) = -16777216;
  *(_BYTE *)(v402 + 664) = 0;
  *(_DWORD *)(v402 + 684) = 0;
  *(_DWORD *)(v402 + 688) = 0;
  *(_DWORD *)(v402 + 692) = 0;
  *(_QWORD *)(v402 + 216) = 0;
  *(_QWORD *)(v402 + 224) = 0;
  *(_DWORD *)(v402 + 696) = 1;
  *(_DWORD *)(v402 + 700) = 0;
  *(_DWORD *)(v402 + 704) = 0;
  *(_DWORD *)(v402 + 708) = 1065353216;
  *(_BYTE *)(v402 + 498) = 0;
  *(_BYTE *)(v402 + 499) = 0;
  *(_QWORD *)(v402 + 428) = 0;
  *(_QWORD *)(v402 + 436) = 0;
  *(_DWORD *)(v402 + 120) = -1082130432;
  *(_DWORD *)(v402 + 124) = -1082130432;
  *(_DWORD *)(v402 + 128) = -1082130432;
  *(_DWORD *)(v402 + 132) = -1082130432;
  *(_DWORD *)(v402 + 136) = -1082130432;
  *(_DWORD *)(v402 + 140) = -1082130432;
  *(_BYTE *)(v402 + 208) = 0;
  *(_BYTE *)(v402 + 211) = 0;
  *(_BYTE *)(v402 + 210) = 0;
  *(_BYTE *)(v402 + 213) = 0;
  *(_BYTE *)(v402 + 212) = 0;
  *(_BYTE *)(v402 + 209) = 0;
  *(_DWORD *)(v402 + 408) = 1065353216;
  *(_DWORD *)(v402 + 404) = 1065353216;
  *(_DWORD *)(v402 + 376) = 0;
  *(_DWORD *)(v402 + 712) = 0;
  *((_DWORD *)v121 + 170) = v402;
  v435 = 0x3F3333333C4CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v402, (int *)&v435);
  v407 = *((_DWORD *)v121 + 170);
  v408 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v407 + 120);
  v434[0] = 1024416809;
  v434[1] = 1024416809;
  v408(v407, v434);
  v409 = *((_DWORD *)v121 + 170);
  v410 = v121;
  v411 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v409 + 144);
  rglString::rglString((rglString *)v433, "g_buttons_lb");
  v412 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v433);
  v413 = rglMesh::create_copy(v412);
  v411(v409, 0, v413);
  rglString::~rglString((rglString *)v433);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v410 + 110) + 252))(
    *((_DWORD *)v410 + 110),
    *((_DWORD *)v410 + 170));
  v414 = operator new(0x2D0u);
  *(_DWORD *)v414 = off_3D36A8;
  *(_DWORD *)(v414 + 8) = 0;
  v415 = rgl_cur_msec[0];
  *(_QWORD *)(v414 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v414 + 24) = 0;
  *(_QWORD *)(v414 + 32) = v415;
  *(_DWORD *)(v414 + 40) = 0;
  *(_QWORD *)(v414 + 48) = v415;
  *(_DWORD *)(v414 + 56) = 0;
  *(_QWORD *)(v414 + 64) = v415;
  *(_DWORD *)(v414 + 72) = 0;
  *(_QWORD *)(v414 + 80) = v415;
  *(_DWORD *)(v414 + 88) = 0;
  *(_QWORD *)(v414 + 96) = v415;
  *(_DWORD *)(v414 + 104) = 0;
  *(_QWORD *)(v414 + 112) = v415;
  rglString::rglString((rglString *)(v414 + 232));
  *(_DWORD *)(v414 + 384) = 0;
  v416 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v414 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v414 + 396) = v416;
  rglString::rglString((rglString *)(v414 + 504));
  *(_BYTE *)(v414 + 400) = 1;
  v417 = &rgl_cur_msec[*(_DWORD *)(v414 + 8)];
  v418 = *((_DWORD *)v417 + 1);
  v57 = __CFADD__(*(_DWORD *)v417, -100000);
  *(_DWORD *)(v414 + 16) = *(_DWORD *)v417 - 100000;
  *(_DWORD *)(v414 + 20) = v418 - !v57;
  *(_DWORD *)(v414 + 680) = 0;
  *(_QWORD *)(v414 + 412) = 0;
  *(_QWORD *)(v414 + 420) = 0;
  *(_WORD *)(v414 + 496) = 0;
  *(_WORD *)(v414 + 494) = 0;
  *(_WORD *)(v414 + 492) = 0;
  *(_WORD *)(v414 + 490) = 0;
  *(_QWORD *)(v414 + 476) = 0;
  *(_QWORD *)(v414 + 484) = 0;
  *(_QWORD *)(v414 + 460) = 0;
  *(_QWORD *)(v414 + 468) = 0;
  *(_QWORD *)(v414 + 444) = 0;
  *(_QWORD *)(v414 + 452) = 0;
  *(_BYTE *)(v414 + 488) = 1;
  *(_BYTE *)(v414 + 492) = 1;
  *(_DWORD *)(v414 + 500) = 0;
  *(_DWORD *)(v414 + 668) = 17;
  *(_DWORD *)(v414 + 648) = 1000593162;
  *(_DWORD *)(v414 + 652) = 0;
  *(_DWORD *)(v414 + 660) = 1019517862;
  *(_DWORD *)(v414 + 656) = 1019517862;
  *(_DWORD *)(v414 + 672) = -16777216;
  *(_DWORD *)(v414 + 676) = -16777216;
  *(_BYTE *)(v414 + 664) = 0;
  *(_DWORD *)(v414 + 684) = 0;
  *(_DWORD *)(v414 + 688) = 0;
  *(_DWORD *)(v414 + 692) = 0;
  *(_QWORD *)(v414 + 216) = 0;
  *(_QWORD *)(v414 + 224) = 0;
  *(_DWORD *)(v414 + 696) = 1;
  *(_DWORD *)(v414 + 700) = 0;
  *(_DWORD *)(v414 + 704) = 0;
  *(_DWORD *)(v414 + 708) = 1065353216;
  *(_BYTE *)(v414 + 498) = 0;
  *(_BYTE *)(v414 + 499) = 0;
  *(_QWORD *)(v414 + 428) = 0;
  *(_QWORD *)(v414 + 436) = 0;
  *(_DWORD *)(v414 + 120) = -1082130432;
  *(_DWORD *)(v414 + 124) = -1082130432;
  *(_DWORD *)(v414 + 128) = -1082130432;
  *(_DWORD *)(v414 + 132) = -1082130432;
  *(_DWORD *)(v414 + 136) = -1082130432;
  *(_DWORD *)(v414 + 140) = -1082130432;
  *(_BYTE *)(v414 + 213) = 0;
  *(_BYTE *)(v414 + 212) = 0;
  *(_BYTE *)(v414 + 209) = 0;
  *(_BYTE *)(v414 + 208) = 0;
  *(_BYTE *)(v414 + 211) = 0;
  *(_BYTE *)(v414 + 210) = 0;
  *(_DWORD *)(v414 + 408) = 1065353216;
  *(_DWORD *)(v414 + 404) = 1065353216;
  *(_DWORD *)(v414 + 376) = 0;
  *(_DWORD *)(v414 + 712) = 0;
  *((_DWORD *)v121 + 171) = v414;
  v432 = 0x3F3333333F733333LL;
  rglWidget_base::set_position((_DWORD *)v414, (int *)&v432);
  v419 = *((_DWORD *)v121 + 171);
  v420 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v419 + 120);
  v431[0] = 1024416809;
  v431[1] = 1024416809;
  v420(v419, v431);
  v421 = *((_DWORD *)v121 + 171);
  v422 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v421 + 144);
  rglString::rglString((rglString *)v430, "g_buttons_rb");
  v423 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v430);
  v424 = rglMesh::create_copy(v423);
  v422(v421, 0, v424);
  rglString::~rglString((rglString *)v430);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v410 + 110) + 252))(
    *((_DWORD *)v410 + 110),
    *((_DWORD *)v410 + 171));
  rglString::~rglString((rglString *)v756);
  return _stack_chk_guard;
}
