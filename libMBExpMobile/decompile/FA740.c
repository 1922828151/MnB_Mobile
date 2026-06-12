/*
 * func-name: _ZN7Mission17check_attack_clsnERKiRK4ItemP7MissileR4BlowR10Attack_recRf
 * func-address: 0xfa740
 * export-type: decompile
 * callers: 0x8a2a0, 0xd15e4
 * callees: 0x51190, 0x512bc, 0x513d0, 0x516b8, 0x5173c, 0x51de4, 0x559d8, 0x5a490, 0x5cd20, 0x64f34, 0x6bc68, 0x6dc38, 0x6e0a4, 0x6fed0, 0x76c70, 0x82da0, 0x839bc, 0x882fc, 0x88afc, 0xaf574, 0xafce8, 0xd0910, 0xd0e5c, 0xd150c, 0xd2ad8, 0xd3f24, 0xd4dd0, 0xf8ac0, 0xfa230, 0xff188, 0x100c84, 0x141060, 0x14f6f8, 0x1aab3c, 0x1d56c4, 0x20ddf0, 0x20df1c, 0x21ada0, 0x221a84
 */

int __fastcall Mission::check_attack_clsn(int *a1, int *a2, int *a3, int a4, int a5, int a6, _DWORD *a7)
{
  float v7; // s16
  float v8; // s17
  float v9; // s18
  float v10; // s20
  float v11; // s21
  float v12; // s24
  float v13; // s25
  float v14; // s30
  int v18; // r5
  int v19; // r7
  int v20; // r0
  float v21; // s22
  int v22; // r1
  float v23; // s0
  float v24; // s8
  float v25; // s19
  float v26; // s23
  float v27; // s31
  float v28; // s26
  float v29; // s27
  float v30; // s21
  float v31; // s25
  float v32; // s17
  float v33; // s29
  float v34; // s28
  float v35; // r7
  unsigned int v36; // s23
  float v37; // s0
  unsigned int v38; // s31
  float v39; // s27
  float v40; // r0
  float v41; // s0
  int v42; // r0
  float v43; // s4
  float v44; // s2
  int v45; // s2
  int v46; // s4
  int v47; // s6
  int v48; // r4
  int v49; // r0
  int v50; // r5
  int v51; // r6
  _BYTE *v52; // r7
  float v53; // s26
  float v54; // s19
  float v55; // s28
  float v56; // s22
  float v57; // r0
  float v58; // s0
  float v59; // s4
  float v60; // s2
  float v61; // s6
  int v62; // r0
  int v63; // r1
  float v64; // s8
  float *v65; // r0
  float v66; // s10
  float *v67; // r9
  float *v68; // r0
  int v69; // r6
  int v70; // r4
  __int64 v71; // d17
  int *v72; // r6
  _QWORD *v73; // r10
  int v74; // r7
  int v75; // r11
  _BOOL4 v76; // r0
  int v77; // r3
  float v78; // s2
  int **v79; // r9
  int *v80; // r4
  _QWORD *v81; // r5
  int v82; // r10
  int v83; // r0
  int v84; // r0
  int v85; // r1
  __int16 v86; // r2
  int *v87; // r0
  int *v88; // r0
  float v89; // s0
  int v90; // r1
  char v91; // r6
  int v92; // r0
  int v93; // r1
  int v94; // r2
  int v95; // r3
  int v96; // r3
  int v97; // r8
  __int64 *v98; // r7
  float *v99; // r11
  int v100; // r3
  int v101; // r6
  int v102; // r2
  float v103; // s0
  float *v104; // r0
  float v105; // s2
  int v106; // r1
  int v107; // r0
  int v108; // r9
  float v109; // s27
  float v110; // r0
  float v111; // s0
  int v112; // r0
  int v113; // r7
  int v114; // r1
  float v115; // s0
  int v116; // r6
  int v117; // r8
  int v118; // r3
  int v119; // r4
  float v120; // s0
  float v121; // s28
  float v122; // s19
  float v123; // s23
  float v124; // s26
  float v125; // s22
  float v126; // s25
  float v127; // r0
  float v128; // s2
  float v129; // s0
  float v130; // s4
  int v131; // r0
  int v132; // r3
  int v133; // r0
  int v134; // r0
  int v135; // r7
  bool v136; // cc
  int v137; // r2
  _DWORD *v138; // r1
  bool v139; // cc
  _DWORD *v140; // r0
  __int64 v141; // d17
  int *v142; // r6
  int v143; // r5
  __int64 v144; // d17
  __int64 v145; // d17
  int v146; // r1
  __int64 v147; // d17
  int *v148; // r4
  __int64 v149; // d17
  int v150; // r0
  _BOOL4 v151; // r0
  int v152; // r0
  bool v153; // zf
  _BOOL4 v154; // r4
  int v155; // r0
  int v156; // r1
  float v157; // s6
  int v158; // r1
  int v159; // r0
  int v160; // r2
  int v161; // r0
  int v162; // r1
  int v163; // r0
  __int64 v164; // d17
  __int64 v165; // d17
  int v166; // r1
  signed int v167; // r2
  unsigned int v168; // r2
  _BOOL4 v169; // r2
  int v170; // r4
  int v171; // r7
  int v172; // r6
  _BOOL4 v173; // r0
  unsigned int v174; // r1
  int v175; // r8
  float *v176; // r6
  int v177; // r0
  bool v178; // zf
  __int64 v179; // r0
  _BOOL4 v180; // r1
  unsigned int v181; // r0
  _BOOL4 v182; // r2
  unsigned int v183; // r0
  float v184; // s2
  float v185; // s0
  float v186; // r0
  float v187; // s2
  float v188; // s29
  int v189; // r4
  bool v190; // zf
  float v191; // s0
  float v192; // s28
  float v193; // s19
  float v194; // s23
  float v195; // s26
  float v196; // s22
  float v197; // s25
  float v198; // r0
  float v199; // s2
  float v200; // s0
  float v201; // s4
  float *v202; // r5
  int v203; // r0
  int *v204; // r8
  Agent *v205; // r7
  unsigned int v206; // r1
  bool v207; // cc
  int v208; // r4
  int is_friend; // r0
  int v210; // r1
  Mission *v211; // r4
  int v212; // r0
  unsigned int v213; // r1
  bool v214; // cc
  char *text; // r0
  unsigned int v216; // r2
  __int64 v217; // d17
  __int64 v218; // d17
  __int64 v219; // d17
  float v220; // r0
  float v221; // s0
  float *v222; // r0
  float v223; // s0
  float v224; // s4
  float v225; // s2
  int v226; // r3
  Missile *v227; // r0
  __int64 v228; // d17
  __int64 v229; // d17
  int v230; // r1
  int v231; // r0
  int v232; // r0
  float v233; // r0
  float v234; // s0
  float v235; // r0
  float v236; // s0
  int v237; // r1
  int v238; // r0
  unsigned int v239; // r1
  float v240; // s0
  int v241; // r12
  _DWORD *v242; // r4
  int v243; // r1
  bool v244; // cc
  int v245; // r2
  float v246; // s0
  _QWORD *v247; // r5
  Missile *v248; // r10
  int v249; // r0
  int v250; // r2
  _BOOL4 is_enemy; // r0
  __int64 *v252; // r6
  float v253; // r0
  float v254; // s0
  int v255; // r0
  int v256; // r7
  int v257; // r4
  float v258; // s0
  float v259; // s28
  float v260; // s19
  float v261; // s23
  float v262; // s26
  float v263; // s22
  float v264; // s25
  float v265; // r0
  float v266; // s2
  float v267; // s0
  float v268; // s4
  int v269; // r0
  __int64 v270; // d17
  __int64 v271; // d17
  float v272; // r0
  int v273; // r9
  int v274; // r0
  int v275; // r1
  int v276; // r0
  int v277; // r4
  int v278; // r5
  _BOOL4 v279; // r1
  _BOOL4 is_charging; // r0
  int v281; // r0
  _BOOL4 v282; // r0
  Missile *v283; // r10
  int v284; // r12
  int v285; // r1
  int v286; // r9
  unsigned int v287; // r3
  unsigned int v288; // r2
  unsigned int v289; // r3
  int v290; // r7
  int *v291; // r2
  unsigned int v292; // r1
  int v293; // r3
  int v294; // t1
  int v295; // r0
  __int16 v296; // r8
  int v297; // r1
  int v298; // r0
  bool v299; // zf
  int v300; // r0
  unsigned int v301; // r2
  float v302; // s0
  unsigned int v304; // r7
  unsigned int v305; // r10
  float v306; // r0
  float v307; // s0
  double v308; // d16
  double v309; // d17
  float v310; // s2
  int v311; // r2
  float v312; // s2
  float v313; // s4
  int v314; // r1
  int v315; // r5
  __int64 *v316; // r2
  int v317; // r1
  __int64 v318; // d16
  __int64 v319; // d17
  __int64 v320; // d18
  __int64 v321; // d19
  _QWORD *v322; // r3
  __int64 v323; // d20
  __int64 v324; // d21
  __int64 v325; // d23
  _QWORD *v326; // r2
  float v327; // r0
  float v328; // s0
  __int64 v329; // d16
  __int64 v330; // d17
  __int64 v331; // d18
  __int64 v332; // d19
  __int64 v333; // d21
  int v334; // r0
  __int16 v335; // r5
  __int64 v336; // r0
  int v337; // r4
  float v338; // s0
  int v339; // r0
  int v340; // r0
  bool v341; // zf
  int v342; // r11
  int v343; // r1
  int v344; // r5
  int v345; // r0
  unsigned int v346; // r4
  int v347; // r0
  void (__fastcall *v348)(int, int *, char *); // r3
  float *v349; // r10
  int *v350; // r8
  int v351; // r0
  int v352; // r0
  int v353; // r1
  int v354; // r1
  int v355; // r3
  bool v356; // zf
  int v357; // [sp+10h] [bp-A9A0h]
  int v358; // [sp+10h] [bp-A9A0h]
  int v359; // [sp+6Ch] [bp-A944h]
  int v360; // [sp+70h] [bp-A940h]
  float v361; // [sp+74h] [bp-A93Ch]
  float v362; // [sp+78h] [bp-A938h]
  _BOOL4 v363; // [sp+80h] [bp-A930h]
  int *v364; // [sp+98h] [bp-A918h]
  _BYTE *v365; // [sp+A0h] [bp-A910h]
  int v366; // [sp+A4h] [bp-A90Ch]
  int v367; // [sp+B0h] [bp-A900h]
  float v368; // [sp+B8h] [bp-A8F8h]
  float v369; // [sp+BCh] [bp-A8F4h]
  float v370; // [sp+C0h] [bp-A8F0h]
  float v371; // [sp+C4h] [bp-A8ECh]
  char v372; // [sp+C8h] [bp-A8E8h]
  float *v373; // [sp+CCh] [bp-A8E4h]
  float *v374; // [sp+D0h] [bp-A8E0h]
  float *v375; // [sp+D4h] [bp-A8DCh]
  _DWORD *v376; // [sp+D8h] [bp-A8D8h]
  _QWORD *v377; // [sp+E0h] [bp-A8D0h]
  _QWORD *v378; // [sp+E4h] [bp-A8CCh]
  _QWORD *v379; // [sp+E8h] [bp-A8C8h]
  _QWORD *v380; // [sp+ECh] [bp-A8C4h]
  float v381; // [sp+F0h] [bp-A8C0h]
  float v382; // [sp+F4h] [bp-A8BCh]
  float v383; // [sp+F8h] [bp-A8B8h]
  int v384; // [sp+FCh] [bp-A8B4h]
  _QWORD *v385; // [sp+100h] [bp-A8B0h]
  _QWORD *v386; // [sp+104h] [bp-A8ACh]
  int *v387; // [sp+108h] [bp-A8A8h]
  int v388; // [sp+10Ch] [bp-A8A4h]
  char v389; // [sp+110h] [bp-A8A0h]
  int *v390; // [sp+114h] [bp-A89Ch]
  int *v391; // [sp+118h] [bp-A898h]
  int v392; // [sp+11Ch] [bp-A894h]
  float v394; // [sp+124h] [bp-A88Ch]
  _BOOL4 v395; // [sp+124h] [bp-A88Ch]
  int v396; // [sp+124h] [bp-A88Ch]
  int v397; // [sp+124h] [bp-A88Ch]
  int v398; // [sp+124h] [bp-A88Ch]
  float *v399; // [sp+128h] [bp-A888h]
  _DWORD *v400; // [sp+128h] [bp-A888h]
  int *v401; // [sp+12Ch] [bp-A884h]
  unsigned int *v402; // [sp+12Ch] [bp-A884h]
  Agent *v403; // [sp+130h] [bp-A880h]
  Agent *v404; // [sp+130h] [bp-A880h]
  Agent *v405; // [sp+130h] [bp-A880h]
  Agent *v406; // [sp+130h] [bp-A880h]
  int *v407; // [sp+134h] [bp-A87Ch]
  int v408; // [sp+134h] [bp-A87Ch]
  float v409; // [sp+138h] [bp-A878h]
  int v410; // [sp+138h] [bp-A878h]
  float v411; // [sp+13Ch] [bp-A874h]
  float v412; // [sp+13Ch] [bp-A874h]
  int v413; // [sp+13Ch] [bp-A874h]
  float v414; // [sp+140h] [bp-A870h]
  float v415; // [sp+140h] [bp-A870h]
  int v416; // [sp+140h] [bp-A870h]
  float v417; // [sp+144h] [bp-A86Ch]
  float v418; // [sp+144h] [bp-A86Ch]
  int v419; // [sp+144h] [bp-A86Ch]
  float v420; // [sp+148h] [bp-A868h]
  int v421; // [sp+148h] [bp-A868h]
  float v422; // [sp+14Ch] [bp-A864h]
  int v423; // [sp+14Ch] [bp-A864h]
  int v424; // [sp+14Ch] [bp-A864h]
  Missile *v425; // [sp+150h] [bp-A860h]
  int v426; // [sp+158h] [bp-A858h] BYREF
  int v427; // [sp+15Ch] [bp-A854h] BYREF
  int v428; // [sp+160h] [bp-A850h] BYREF
  __int64 v429; // [sp+164h] [bp-A84Ch]
  __int64 v430; // [sp+16Ch] [bp-A844h]
  __int64 v431; // [sp+174h] [bp-A83Ch]
  __int64 v432; // [sp+17Ch] [bp-A834h]
  __int64 v433; // [sp+184h] [bp-A82Ch] BYREF
  __int64 v434; // [sp+18Ch] [bp-A824h]
  __int64 v435; // [sp+194h] [bp-A81Ch] BYREF
  __int64 v436; // [sp+19Ch] [bp-A814h]
  unsigned __int64 v437; // [sp+1A4h] [bp-A80Ch]
  __int64 v438; // [sp+1ACh] [bp-A804h]
  __int64 v439; // [sp+1B4h] [bp-A7FCh]
  __int64 v440; // [sp+1BCh] [bp-A7F4h]
  __int64 v441; // [sp+1C4h] [bp-A7ECh]
  __int64 v442; // [sp+1CCh] [bp-A7E4h]
  __int64 v443; // [sp+1D4h] [bp-A7DCh]
  __int64 v444; // [sp+1DCh] [bp-A7D4h]
  int v445; // [sp+1E4h] [bp-A7CCh]
  char v446; // [sp+38Bh] [bp-A625h] BYREF
  int v447; // [sp+38Ch] [bp-A624h] BYREF
  _QWORD v448[2]; // [sp+390h] [bp-A620h] BYREF
  __int64 v449; // [sp+3A0h] [bp-A610h] BYREF
  __int64 v450; // [sp+3A8h] [bp-A608h]
  __int64 v451; // [sp+3B0h] [bp-A600h]
  __int64 v452; // [sp+3B8h] [bp-A5F8h]
  __int64 v453; // [sp+3C0h] [bp-A5F0h]
  __int64 v454; // [sp+3C8h] [bp-A5E8h]
  __int64 v455; // [sp+3D0h] [bp-A5E0h]
  __int64 v456; // [sp+3D8h] [bp-A5D8h]
  char v457; // [sp+3E7h] [bp-A5C9h] BYREF
  int v458; // [sp+3E8h] [bp-A5C8h] BYREF
  int v459; // [sp+3ECh] [bp-A5C4h] BYREF
  float v460; // [sp+3F0h] [bp-A5C0h] BYREF
  int v461; // [sp+3F4h] [bp-A5BCh] BYREF
  _QWORD v462[2]; // [sp+3F8h] [bp-A5B8h] BYREF
  __int64 v463; // [sp+408h] [bp-A5A8h] BYREF
  __int64 v464; // [sp+410h] [bp-A5A0h]
  char v465; // [sp+41Fh] [bp-A591h] BYREF
  _BYTE v466[144]; // [sp+420h] [bp-A590h] BYREF
  float v467; // [sp+4B0h] [bp-A500h] BYREF
  int v468; // [sp+4B4h] [bp-A4FCh] BYREF
  int v469; // [sp+4B8h] [bp-A4F8h] BYREF
  char v470; // [sp+4BFh] [bp-A4F1h] BYREF
  float v471; // [sp+4C0h] [bp-A4F0h] BYREF
  int v472; // [sp+4C4h] [bp-A4ECh] BYREF
  int v473; // [sp+4C8h] [bp-A4E8h] BYREF
  char v474; // [sp+4CFh] [bp-A4E1h] BYREF
  float v475; // [sp+4D0h] [bp-A4E0h] BYREF
  int v476; // [sp+4D4h] [bp-A4DCh] BYREF
  int v477; // [sp+4D8h] [bp-A4D8h] BYREF
  char v478; // [sp+4DFh] [bp-A4D1h] BYREF
  float v479; // [sp+4E0h] [bp-A4D0h] BYREF
  int v480; // [sp+4E4h] [bp-A4CCh] BYREF
  int v481; // [sp+4E8h] [bp-A4C8h] BYREF
  char v482; // [sp+4EFh] [bp-A4C1h] BYREF
  int v483; // [sp+4F0h] [bp-A4C0h] BYREF
  float v484; // [sp+4F8h] [bp-A4B8h] BYREF
  int v485; // [sp+4FCh] [bp-A4B4h] BYREF
  int v486; // [sp+500h] [bp-A4B0h] BYREF
  char v487; // [sp+507h] [bp-A4A9h] BYREF
  float v488; // [sp+508h] [bp-A4A8h] BYREF
  int v489; // [sp+50Ch] [bp-A4A4h] BYREF
  int v490; // [sp+510h] [bp-A4A0h] BYREF
  char v491; // [sp+517h] [bp-A499h] BYREF
  float v492; // [sp+518h] [bp-A498h] BYREF
  int v493; // [sp+51Ch] [bp-A494h] BYREF
  int v494; // [sp+520h] [bp-A490h] BYREF
  char v495; // [sp+527h] [bp-A489h] BYREF
  float v496; // [sp+528h] [bp-A488h] BYREF
  int v497; // [sp+52Ch] [bp-A484h] BYREF
  int v498; // [sp+530h] [bp-A480h] BYREF
  char v499; // [sp+536h] [bp-A47Ah] BYREF
  char v500; // [sp+537h] [bp-A479h] BYREF
  int v501; // [sp+538h] [bp-A478h] BYREF
  float v502; // [sp+53Ch] [bp-A474h] BYREF
  int v503; // [sp+540h] [bp-A470h] BYREF
  char v504; // [sp+547h] [bp-A469h]
  __int64 v505; // [sp+548h] [bp-A468h] BYREF
  __int64 v506; // [sp+550h] [bp-A460h]
  char v507; // [sp+55Bh] [bp-A455h] BYREF
  int v508; // [sp+55Ch] [bp-A454h] BYREF
  _QWORD v509[2]; // [sp+560h] [bp-A450h] BYREF
  __int64 v510; // [sp+570h] [bp-A440h] BYREF
  __int64 v511; // [sp+578h] [bp-A438h]
  char v512; // [sp+583h] [bp-A42Dh] BYREF
  int v513; // [sp+584h] [bp-A42Ch] BYREF
  void (**v514)(rglCapsule *__hidden); // [sp+588h] [bp-A428h] BYREF
  __int64 v515; // [sp+58Ch] [bp-A424h]
  __int64 v516; // [sp+594h] [bp-A41Ch]
  __int64 v517; // [sp+59Ch] [bp-A414h]
  __int64 v518; // [sp+5A4h] [bp-A40Ch]
  __int64 v519; // [sp+5ACh] [bp-A404h]
  __int64 v520; // [sp+5B4h] [bp-A3FCh]
  __int64 v521; // [sp+5BCh] [bp-A3F4h]
  __int64 v522; // [sp+5C4h] [bp-A3ECh]
  unsigned __int64 v523; // [sp+5CCh] [bp-A3E4h]
  __int64 v524; // [sp+5D4h] [bp-A3DCh]
  __int64 v525; // [sp+5DCh] [bp-A3D4h]
  __int64 v526; // [sp+5E4h] [bp-A3CCh]
  __int64 v527; // [sp+5ECh] [bp-A3C4h]
  __int64 v528; // [sp+5F4h] [bp-A3BCh]
  __int64 v529; // [sp+5FCh] [bp-A3B4h]
  __int64 v530; // [sp+604h] [bp-A3ACh]
  int v531; // [sp+60Ch] [bp-A3A4h]
  _DWORD v532[8]; // [sp+610h] [bp-A3A0h] BYREF
  __int64 v533; // [sp+630h] [bp-A380h]
  __int64 v534; // [sp+638h] [bp-A378h]
  int v535; // [sp+644h] [bp-A36Ch]
  int v536; // [sp+648h] [bp-A368h]
  int v537; // [sp+64Ch] [bp-A364h]
  _BYTE v538[12]; // [sp+698h] [bp-A318h] BYREF
  __int64 v539; // [sp+6A4h] [bp-A30Ch]
  __int64 v540; // [sp+6ACh] [bp-A304h]
  __int64 v541; // [sp+6B4h] [bp-A2FCh]
  __int64 v542; // [sp+6BCh] [bp-A2F4h]
  __int64 v543; // [sp+6C4h] [bp-A2ECh]
  __int64 v544; // [sp+6CCh] [bp-A2E4h]
  __int64 v545; // [sp+6D4h] [bp-A2DCh]
  unsigned __int64 v546; // [sp+6DCh] [bp-A2D4h]
  __int64 v547; // [sp+6E4h] [bp-A2CCh]
  _QWORD v548[6]; // [sp+6ECh] [bp-A2C4h] BYREF
  __int64 v549; // [sp+720h] [bp-A290h] BYREF
  __int64 v550; // [sp+728h] [bp-A288h]
  __int64 v551; // [sp+730h] [bp-A280h]
  __int64 v552; // [sp+738h] [bp-A278h]
  _BYTE v553[136]; // [sp+748h] [bp-A268h] BYREF
  __int64 v554; // [sp+7D0h] [bp-A1E0h]
  __int64 v555; // [sp+7D8h] [bp-A1D8h]
  __int64 v556; // [sp+7E0h] [bp-A1D0h]
  __int64 v557; // [sp+7E8h] [bp-A1C8h]
  int v558; // [sp+7F4h] [bp-A1BCh] BYREF
  __int64 v559; // [sp+7F8h] [bp-A1B8h] BYREF
  __int64 v560; // [sp+800h] [bp-A1B0h]
  __int64 v561; // [sp+808h] [bp-A1A8h] BYREF
  __int64 v562; // [sp+810h] [bp-A1A0h]
  int v563; // [sp+81Ch] [bp-A194h] BYREF
  int v564[6]; // [sp+820h] [bp-A190h] BYREF
  int **v565; // [sp+838h] [bp-A178h]
  float v566; // [sp+840h] [bp-A170h] BYREF
  _DWORD v567[2]; // [sp+844h] [bp-A16Ch] BYREF
  _BYTE v568[8116]; // [sp+84Ch] [bp-A164h] BYREF
  __int64 v569; // [sp+2848h] [bp-8168h] BYREF
  __int64 v570; // [sp+2850h] [bp-8160h]
  float v571[4]; // [sp+2858h] [bp-8158h] BYREF
  void (**v572)(rglCapsule *__hidden); // [sp+2868h] [bp-8148h] BYREF
  __int64 v573; // [sp+286Ch] [bp-8144h]
  __int64 v574; // [sp+2874h] [bp-813Ch]
  __int64 v575; // [sp+287Ch] [bp-8134h]
  _QWORD v576[3]; // [sp+2884h] [bp-812Ch]
  __int64 v577; // [sp+289Ch] [bp-8114h]
  __int64 v578; // [sp+28A4h] [bp-810Ch]
  unsigned __int64 v579; // [sp+28ACh] [bp-8104h] BYREF
  __int64 v580; // [sp+28B4h] [bp-80FCh]
  __int64 v581; // [sp+28BCh] [bp-80F4h] BYREF
  __int64 v582; // [sp+28C4h] [bp-80ECh]
  __int64 v583; // [sp+28CCh] [bp-80E4h]
  __int64 v584; // [sp+28D4h] [bp-80DCh]
  __int64 v585; // [sp+28DCh] [bp-80D4h]
  __int64 v586; // [sp+28E4h] [bp-80CCh]
  int v587; // [sp+28ECh] [bp-80C4h]
  int v588; // [sp+28F4h] [bp-80BCh] BYREF
  _QWORD v589[3809]; // [sp+28F8h] [bp-80B8h] BYREF
  _BYTE v590[36]; // [sp+A8F8h] [bp-B8h] BYREF
  int v591; // [sp+A91Ch] [bp-94h] BYREF
  _BYTE v592[144]; // [sp+A920h] [bp-90h] BYREF

  v18 = a6;
  *a7 = 1065353216;
  v573 = 0x8FFFFFFFFLL;
  v574 = 0x5F5E100FFFFFFFFLL;
  v575 = -429496729500000000LL;
  v19 = 0;
  LODWORD(v576[0]) = -100000000;
  v577 = 0;
  LODWORD(v578) = 0;
  *(_QWORD *)((char *)v576 + 4) = 0;
  *(_QWORD *)((char *)&v576[1] + 4) = 0;
  v572 = off_3D1938;
  if ( a4 )
  {
    Missile::get_movement_dir((Missile *)v571, a4);
    v425 = (Missile *)a4;
    Missile::get_trajectory_capsule(a4, (int)&v572, v571);
    v20 = 1;
    v21 = 0.0;
    v394 = 0.2;
    v369 = 0.2;
    v371 = 0.2;
    v370 = 0.2;
    v382 = 0.2;
    v381 = 0.2;
    v383 = 0.2;
    v420 = 0.2;
    v422 = 0.2;
    v417 = 0.2;
    v414 = 0.2;
    v411 = 0.2;
  }
  else
  {
    v425 = 0;
    if ( *(float *)(a6 + 80) < -10000000.0 )
      return v19;
    if ( *(float *)(a6 + 144) < -10000000.0 )
      (*(void (**)(void))(rgl_log + 16))();
    if ( *a3 < 0 )
    {
      v24 = 0.15;
    }
    else
    {
      if ( *a2 < 0 )
      {
        v23 = 0.0;
      }
      else if ( *(_DWORD *)(cur_mission + 8) <= *a2 )
      {
        v23 = 0.0;
      }
      else
      {
        v22 = 24240 * (*a2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v22 + 4) )
          v23 = *(float *)(v22 + 636);
        else
          v23 = 0.0;
      }
      v24 = v23 + (float)((float)*(int *)(item_kinds + 3120 * *a3 + 3080) * 0.01);
    }
    if ( *(_DWORD *)a6 )
    {
      v21 = 0.0;
    }
    else
    {
      v21 = v24 + -1.0;
      if ( (float)(v24 + -1.0) < 0.0 )
        v21 = 0.0;
    }
    v25 = *(float *)(a6 + 52);
    v26 = *(float *)(a6 + 48);
    v418 = *(float *)(a6 + 116);
    v415 = *(float *)(a6 + 112);
    v27 = *(float *)(a6 + 84);
    v28 = *(float *)(a6 + 144);
    v29 = *(float *)(a6 + 80);
    v30 = *(float *)(a6 + 56);
    v31 = (float)(v24 * v418) + *(float *)(a6 + 148);
    v32 = *(float *)(a6 + 120);
    v33 = *(float *)(a6 + 88);
    v34 = *(float *)(a6 + 152);
    v412 = *(float *)(a6 + 148);
    v394 = v24;
    v371 = (float)(v24 * v25) + v27;
    v10 = v31 - v371;
    v370 = (float)(v24 * v26) + v29;
    v12 = (float)((float)(v24 * v415) + v28) - v370;
    v422 = (float)(v24 * v415) + v28;
    v369 = (float)(v24 * v30) + v33;
    v14 = (float)((float)(v24 * v32) + v34) - v369;
    v420 = (float)(v24 * v32) + v34;
    v35 = sqrtf((float)((float)(v12 * v12) + (float)(v10 * v10)) + (float)(v14 * v14));
    *(float *)&v36 = (float)(v21 * v26) + v29;
    v37 = v21 * v30;
    *(float *)&v38 = (float)(v21 * v25) + v27;
    v11 = v31;
    v579 = __PAIR64__(v38, v36);
    v39 = v37 + v33;
    v383 = *(float *)&v36;
    v381 = *(float *)&v38;
    *(float *)&v580 = v37 + v33;
    v587 = 1036831949;
    *(float *)&v581 = v422;
    *((float *)&v581 + 1) = v31;
    *(float *)&v582 = v420;
    v382 = v37 + v33;
    v572[15]((rglCapsule *)&v572);
    v13 = v35;
    v40 = floorf(v35 / 0.05);
    v41 = (float)(v35 / 0.05) - v40;
    v42 = (int)v40;
    v43 = (float)(v21 * v418) + v412;
    v44 = v21 * v415;
    v417 = (float)(v21 * v32) + v34;
    v7 = v417 - v39;
    v414 = v43;
    v9 = v43 - *(float *)&v38;
    v411 = v44 + v28;
    v8 = (float)(v44 + v28) - *(float *)&v36;
    if ( v41 > 0.5 )
      ++v42;
    v20 = v42 + 1;
  }
  v367 = v20;
  v366 = 0;
  if ( *a3 >= 0 )
    v366 = (unsigned __int8)(*(_BYTE *)(item_kinds + 3120 * *a3 + 3022) & 0x20) >> 5;
  if ( !*(_DWORD *)(a6 + 8) )
  {
    v429 = v573;
    v430 = v574;
    v435 = v577;
    v436 = v578;
    v433 = v576[1];
    v434 = v576[2];
    v431 = v575;
    v432 = v576[0];
    v428 = (int)off_3D1938;
    v443 = v585;
    v444 = v586;
    v441 = v583;
    v442 = v584;
    v439 = v581;
    v440 = v582;
    v437 = v579;
    v438 = v580;
    v445 = 0;
    if ( v425 || !*(_DWORD *)a6 || ((unsigned __int8)v366 & (*(_DWORD *)a6 == 3)) == 1 )
    {
      v46 = HIDWORD(v439);
      v45 = v439;
      v401 = a2;
      v47 = v440;
      if ( *(float *)&v437 < *(float *)&v439 )
        v45 = v437;
      LODWORD(v433) = v45;
      if ( *((float *)&v437 + 1) < *((float *)&v439 + 1) )
        v46 = HIDWORD(v437);
      HIDWORD(v433) = v46;
      if ( *(float *)&v438 < *(float *)&v440 )
        v47 = v438;
      LODWORD(v434) = v47;
      rglCapsule::box_max_((float *)v589, (float *)&v428);
      v435 = v589[0];
      v436 = v589[1];
      v407 = a1;
      rglScene_map::get_body_parts_near_box(*a1, (float *)&v433, (float *)&v435, (int)&loc_208114 + 2, (int)v589, &v588);
      v48 = v588;
      v49 = 0;
      v50 = 0;
      if ( v588 < 1 )
        goto LABEL_61;
      v51 = 0;
      v52 = v590;
      while ( 1 )
      {
        v50 = *((_DWORD *)v589 + v51);
        if ( rgl_intersect_bodies(&v428, v50, 1, v590) )
          break;
        ++v51;
        v50 = 0;
        v49 = 0;
        if ( v51 >= v48 )
          goto LABEL_61;
      }
    }
    else
    {
      v53 = v21;
      v54 = *((float *)&v439 + 1) - *((float *)&v437 + 1);
      v55 = *(float *)&v439 - *(float *)&v437;
      v56 = *(float *)&v440 - *(float *)&v438;
      v57 = sqrtf((float)((float)(v55 * v55) + (float)(v54 * v54)) + (float)(v56 * v56));
      v58 = v57;
      if ( v57 <= 1.0e-10 )
      {
        v61 = 0.0;
        v60 = 1.0;
        v407 = a1;
        v59 = 0.0;
      }
      else
      {
        v407 = a1;
        v59 = v56 * (float)(1.0 / v57);
        v60 = v54 * (float)(1.0 / v57);
        v61 = v55 * (float)(1.0 / v57);
      }
      v21 = v53;
      v50 = 0;
      v49 = 0;
      v401 = a2;
      if ( *a2 < 0 )
        goto LABEL_61;
      v50 = 0;
      v49 = 0;
      if ( *(_DWORD *)(cur_mission + 8) <= *a2 )
        goto LABEL_61;
      v62 = 24240 * (*a2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC));
      v63 = *(_DWORD *)(v62 + 4);
      v64 = v63 ? *(float *)(v62 + 908) : 1.0;
      v50 = 0;
      v49 = 0;
      if ( v58 <= 0.4 )
        goto LABEL_61;
      v50 = 0;
      v65 = &flt_FB260;
      if ( *(_DWORD *)a6 == 3 )
        v65 = &flt_FB264;
      if ( !v63 )
      {
        v49 = 0;
        goto LABEL_61;
      }
      if ( v64 <= 0.4 )
      {
        v49 = 0;
        goto LABEL_61;
      }
      v66 = *v65;
      v49 = 0;
      if ( v64 >= v66 )
        goto LABEL_61;
      *(float *)&v439 = (float)((float)(v58 + -0.3) * v61) + *(float *)&v437;
      *((float *)&v439 + 1) = (float)((float)(v58 + -0.3) * v60) + *((float *)&v437 + 1);
      *(float *)&v440 = (float)((float)(v58 + -0.3) * v59) + *(float *)&v438;
      (*(void (__fastcall **)(int *))(v428 + 60))(&v428);
      v67 = (float *)(*(int (__fastcall **)(int *))(v428 + 44))(&v428);
      v68 = (float *)(*(int (__fastcall **)(int *))(v428 + 48))(&v428);
      rglScene_map::get_body_parts_near_box(*v407, v67, v68, (int)&loc_208114 + 2, (int)v589, &v591);
      v69 = v591;
      v50 = 0;
      v49 = 0;
      if ( v591 < 1 )
        goto LABEL_61;
      v70 = 0;
      v52 = v592;
      while ( 1 )
      {
        v50 = *((_DWORD *)v589 + v70);
        if ( rgl_intersect_bodies(&v428, v50, 1, v592) )
          break;
        ++v70;
        v50 = 0;
        v49 = 0;
        if ( v70 >= v69 )
          goto LABEL_61;
      }
    }
    v71 = *((_QWORD *)v52 + 3);
    v49 = 1;
    v569 = *((_QWORD *)v52 + 2);
    v570 = v71;
LABEL_61:
    v359 = v50;
    v409 = 1000000.0;
    v567[0] = 0;
    v360 = 0;
    if ( v49 == 1 )
    {
      v360 = 1;
      v409 = (float)((float)((float)(*(float *)&v569 - *(float *)&v579) * (float)(*(float *)&v569 - *(float *)&v579))
                   + (float)((float)(*((float *)&v569 + 1) - *((float *)&v579 + 1))
                           * (float)(*((float *)&v569 + 1) - *((float *)&v579 + 1))))
           + (float)((float)(*(float *)&v570 - *(float *)&v580) * (float)(*(float *)&v570 - *(float *)&v580));
    }
    a2 = v401;
    v18 = a6;
    goto LABEL_64;
  }
  v567[0] = 0;
  v407 = a1;
  v409 = 1000000.0;
  v360 = 0;
  v359 = 0;
LABEL_64:
  v19 = 0;
  if ( *(_DWORD *)(v18 + 8) )
    return v19;
  v72 = v407;
  v73 = v548;
  v74 = v360 ^ 1;
  v402 = (unsigned int *)a2;
  v75 = v18;
  if ( !v425 )
  {
    v76 = 0;
    v77 = 0;
    v372 = 0;
    if ( v74 != 1 )
      goto LABEL_425;
  }
  v78 = sqrtf(
          (float)((float)((float)(*(float *)&v579 - *(float *)&v581) * (float)(*(float *)&v579 - *(float *)&v581))
                + (float)((float)(*((float *)&v579 + 1) - *((float *)&v581 + 1))
                        * (float)(*((float *)&v579 + 1) - *((float *)&v581 + 1))))
        + (float)((float)(*(float *)&v580 - *(float *)&v582) * (float)(*(float *)&v580 - *(float *)&v582)));
  v564[5] = 0;
  v564[4] = 0;
  v565 = 0;
  v566 = v78 + 5.0;
  rglProximity_map_point<Agent *>::begin_search((int)(v407 + 88450), (float *)&v579, &v566, v564);
  v79 = v565;
  v77 = 0;
  v372 = 0;
  if ( !v565 )
    goto LABEL_424;
  v392 = 0;
  do
  {
LABEL_69:
    v80 = v79[1];
    v81 = v73;
    v82 = *v402;
    v83 = v80[2];
    if ( v83 == *v402 )
    {
      v73 = v81;
    }
    else if ( v82 >= 0
           && v83 == *(_DWORD *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v407[6] + ((*v402 >> 2) & 0x3FFFFFFC)) + 272) )
    {
      v73 = v81;
    }
    else
    {
      v84 = v80[5981];
      if ( (unsigned int)(v84 - 2) < 2 )
        goto LABEL_77;
      if ( v84 != 4 )
      {
        v73 = v81;
        goto LABEL_91;
      }
      if ( (float)((float)(rgl_cur_msec[v80[5944]] - *((_QWORD *)v80 + 2973)) / 100000.0) >= 3.0 )
      {
        v73 = v81;
      }
      else
      {
LABEL_77:
        v85 = ((unsigned int)v82 >> 2) & 0x3FFFFFFC;
        v86 = v82 & 0xF;
        v73 = v81;
        v87 = (int *)(24240 * v86 + *(_DWORD *)(v407[6] + v85));
        if ( v87[68] >= 0 || v80[10] == 1 || v80[68] >= 0 || !Agent::is_charging((Agent *)v87) )
        {
          if ( off_7B8FDC
            && (!dword_3D9728 || *(_BYTE *)(cur_mission + 50388))
            && (*v402 & 0x80000000) == 0
            && Agent::is_friend(
                 (Agent *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v407[6] + ((*v402 >> 2) & 0x3FFFFFFC))),
                 (const Agent *)v79[1]) )
          {
            goto LABEL_91;
          }
          v88 = v79[1];
          v89 = (float)((float)((float)(*((float *)v88 + 16) - *(float *)&v579)
                              * (float)(*((float *)v88 + 16) - *(float *)&v579))
                      + (float)((float)(*((float *)v88 + 17) - *((float *)&v579 + 1))
                              * (float)(*((float *)v88 + 17) - *((float *)&v579 + 1))))
              + (float)((float)(*((float *)v88 + 18) - *(float *)&v580) * (float)(*((float *)v88 + 18) - *(float *)&v580));
          if ( v89 < (float)((float)(v78 + 5.0) * (float)(v78 + 5.0)) )
          {
            v90 = v392;
            *(_DWORD *)&v568[4 * v392++ + 4092] = v88[2];
            *(float *)&v567[v90 + 1] = v89;
          }
        }
      }
    }
    v91 = 1;
    if ( !v79 )
      break;
LABEL_91:
    v79 = (int **)*v79;
    v91 = 0;
    *((_DWORD *)v73 + 83) = v79;
  }
  while ( v79 );
  v92 = *((_DWORD *)v73 + 77);
  v93 = *((_DWORD *)v73 + 79);
  v94 = *((_DWORD *)v73 + 80);
  v95 = *((_DWORD *)v73 + 81);
  while ( (v91 & 1) != 0 )
  {
LABEL_98:
    v79 = *(int ***)(*(_DWORD *)(*(_DWORD *)((char *)&loc_56624 + (_DWORD)v407) + 4 * v95) + 4 * *((_DWORD *)v73 + 82));
    v91 = 0;
    *((_DWORD *)v73 + 83) = v79;
    if ( v79 )
      goto LABEL_69;
  }
  if ( v95 != v93 )
  {
    v95 = *(_DWORD *)((_BYTE *)&loc_56628 + (_DWORD)v407) & (v95 + 1);
    *((_DWORD *)v73 + 81) = v95;
    goto LABEL_98;
  }
  v96 = *((_DWORD *)v73 + 82);
  if ( v96 != v94 )
  {
    *((_DWORD *)v73 + 81) = v92;
    *((_DWORD *)v73 + 82) = v407[88459] & (v96 + 1);
    v95 = v92;
    goto LABEL_98;
  }
  v77 = 0;
  v372 = 0;
  v97 = a5;
  v75 = a6;
  v72 = v407;
  v98 = &v569;
  if ( v392 < 1 )
    goto LABEL_424;
  v99 = (float *)v568;
  v100 = 0;
  do
  {
    v101 = v100 + 1;
    v399 = (float *)&v567[v100 + 1];
    v102 = v100;
    v103 = *v399;
    v104 = v99;
    v403 = (Agent *)(v100 + 1);
    v105 = *v399;
    if ( v100 + 1 < v392 )
    {
      do
      {
        v106 = v102;
        v102 = v101;
        if ( *v104 >= v103 )
        {
          if ( *v104 == v103
            && *(_DWORD *)(24240 * (*(_DWORD *)&v568[4 * v101 + 4092] & 0xF)
                         + *(_DWORD *)(v407[6] + ((*(_DWORD *)&v568[4 * v101 + 4092] >> 2) & 0x3FFFFFFC))
                         + 40) == 1 )
          {
            v106 = v101;
          }
          v102 = v106;
        }
        ++v101;
        ++v104;
      }
      while ( v392 != v101 );
      v105 = *(float *)&v567[v102 + 1];
    }
    ++v99;
    v107 = *(_DWORD *)&v568[4 * v100 + 4092];
    *(_DWORD *)&v568[4 * v100 + 4092] = *(_DWORD *)&v568[4 * v102 + 4092];
    *(_DWORD *)&v568[4 * v102 + 4092] = v107;
    *v399 = v105;
    *(float *)&v567[v102 + 1] = v103;
    ++v100;
  }
  while ( v403 != (Agent *)v392 );
  v365 = (char *)v425 + 8272;
  v364 = (int *)((char *)v425 + 8264);
  v108 = 0;
  v363 = v425 == 0;
  v380 = (_QWORD *)((char *)v425 + 140);
  v387 = (int *)((char *)v425 + 8256);
  v379 = (_QWORD *)(a5 + 112);
  v378 = (_QWORD *)(a5 + 96);
  v377 = (_QWORD *)(a5 + 8);
  v391 = (int *)(a5 + 80);
  v386 = (_QWORD *)(a5 + 40);
  v362 = v13 / 0.15;
  v385 = (_QWORD *)(a5 + 24);
  v400 = (_DWORD *)(a5 + 60);
  v390 = (int *)(a5 + 64);
  v73 = v548;
  v75 = a6;
  v72 = v407;
  v372 = 0;
  v361 = v13 / 0.1;
  v109 = v394 - v21;
  v368 = (float)(v394 - v21) + -0.15;
  while ( 2 )
  {
    v239 = *(_DWORD *)&v568[4 * v108 + 4092];
    *((_DWORD *)v73 + 76) = v239;
    if ( !v425
      && ((*v402 | v239) & 0x80000000) == 0
      && Agent::is_friend(
           (Agent *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v72[6] + ((*v402 >> 2) & 0x3FFFFFFC))),
           (const Agent *)(24240 * (v239 & 0xF) + *(_DWORD *)(v72[6] + ((v239 >> 2) & 0x3FFFFFFC)))) == 1 )
    {
      v77 = 0;
      v240 = *(float *)(24240 * (*v402 & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v402 >> 2) & 0x3FFFFFFC))
                      + 908);
      if ( v240 < 0.45 || v240 > 0.6 )
        goto LABEL_417;
    }
    v241 = v72[6];
    v242 = (_DWORD *)(24240 * (v73[38] & 0xF) + *(_DWORD *)(v241 + ((*((_DWORD *)v73 + 76) >> 2) & 0x3FFFFFFC)));
    v376 = v242 + 10;
    if ( v242[10] )
    {
      v243 = 1;
      if ( off_7B8FDC && dword_3D9748 && !*(_BYTE *)(cur_mission + 50388) )
      {
        v243 = 0;
        v244 = (int)*v402 <= 0;
        if ( (*v402 & 0x80000000) == 0 )
          v244 = *(_DWORD *)(cur_mission + 8) <= (int)*v402;
        if ( !v244 )
        {
          v245 = 24240 * (*v402 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v402 >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v245 + 4) )
          {
            v243 = *(_DWORD *)(v245 + 608);
            if ( v243 != 1 )
            {
              v243 = 0;
              if ( !v425 )
              {
                v243 = 1;
                v246 = *(float *)(v245 + 908);
                if ( v246 >= 0.45 )
                  v243 = v246 > 0.6;
              }
            }
          }
        }
      }
      if ( v425 )
      {
        v247 = v73;
        v248 = v425;
        v77 = 0;
        if ( *v365 )
        {
LABEL_391:
          v72 = v407;
          v98 = &v569;
          v73 = v247;
          goto LABEL_417;
        }
      }
      else
      {
        v77 = 0;
        if ( *(_DWORD *)(v75 + 4) )
        {
          v72 = v407;
          v98 = &v569;
          goto LABEL_417;
        }
        v247 = v73;
        v250 = v242[69];
        v248 = 0;
        if ( v250 >= 0 && *(_DWORD *)(cur_mission + 8) > v250 )
        {
          if ( *(_DWORD *)(24240 * (v242[69] & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v242[69] >> 4))
                         + 4) )
          {
            if ( v243 == 1 && ((*v402 | v250) & 0x80000000) == 0 )
            {
              is_enemy = Agent::is_enemy(
                           (_DWORD *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v241 + ((*v402 >> 2) & 0x3FFFFFFC))),
                           (_DWORD *)(24240 * (v242[69] & 0xF) + *(_DWORD *)(v241 + 4 * (v242[69] >> 4))));
              v77 = 0;
              if ( !is_enemy )
                goto LABEL_391;
            }
          }
        }
      }
      v77 = 0;
      if ( !v242[318] )
      {
        v425 = v248;
        goto LABEL_391;
      }
      v532[1] = -1;
      v532[2] = 8;
      v532[3] = -1;
      v388 = v108;
      v532[4] = 100000000;
      v532[5] = 100000000;
      v273 = (int)v242;
      v532[6] = -100000000;
      v532[7] = -100000000;
      v535 = 0;
      v536 = 0;
      v537 = 0;
      v533 = 0;
      v534 = 0;
      v532[0] = off_3D1938;
      Agent::get_body_capsule((Agent *)v242, (rglCapsule *)v532);
      v521 = v577;
      v522 = v578;
      v519 = v576[1];
      v520 = v576[2];
      v517 = v575;
      v518 = v576[0];
      v515 = v573;
      v516 = v574;
      v514 = off_3D1938;
      v529 = v585;
      v530 = v586;
      v527 = v583;
      v528 = v584;
      v525 = v581;
      v526 = v582;
      v523 = v579;
      v524 = v580;
      v531 = 1065353216;
      v72 = v407;
      v98 = &v569;
      if ( !rgl_intersect_bodies(v532, &v514, 0, 0) )
      {
        v425 = v248;
        v73 = v247;
        v114 = v392;
LABEL_411:
        v108 = v388;
        v77 = 0;
        goto LABEL_418;
      }
      v425 = v248;
      if ( v248 )
      {
        v274 = Agent::check_collision_agent_limbs((int)v242, (float *)&v572, (float *)&v561, &v559, &v558);
        v114 = v392;
        v73 = v247;
        if ( !v274 )
          goto LABEL_411;
      }
      else
      {
        v587 = 1036831949;
        v572[15]((rglCapsule *)&v572);
        v110 = floorf(v362);
        v73 = v247;
        v111 = v362 - v110;
        v112 = (int)v110;
        if ( v111 > 0.5 )
          ++v112;
        v113 = v112 + 1;
        if ( v112 + 1 < 1 )
        {
          v98 = &v569;
          v114 = v392;
          v77 = 0;
          v108 = v388;
          v75 = a6;
          v72 = v407;
          goto LABEL_418;
        }
        v119 = 0;
        do
        {
          v120 = (float)v119 / (float)v113;
          v121 = v381 + (float)(v9 * v120);
          v122 = v383 + (float)(v8 * v120);
          v123 = v382 + (float)(v7 * v120);
          v124 = (float)(v371 + (float)(v10 * v120)) - v121;
          v125 = (float)(v370 + (float)(v12 * v120)) - v122;
          v126 = (float)(v369 + (float)(v14 * v120)) - v123;
          v127 = sqrtf((float)(v126 * v126) + (float)((float)(v125 * v125) + (float)(v124 * v124)));
          if ( v127 <= 1.0e-10 )
          {
            v130 = 0.0;
            v129 = 1.0;
            v128 = 0.0;
          }
          else
          {
            v128 = v126 * (float)(1.0 / v127);
            v129 = v124 * (float)(1.0 / v127);
            v130 = v125 * (float)(1.0 / v127);
          }
          v579 = __PAIR64__(LODWORD(v121), LODWORD(v122));
          *(float *)&v580 = v123;
          *(float *)&v581 = v122 + (float)(v109 * v130);
          *((float *)&v581 + 1) = v121 + (float)(v109 * v129);
          *(float *)&v582 = v123 + (float)(v109 * v128);
          v572[15]((rglCapsule *)&v572);
          v131 = Agent::check_collision_agent_limbs(v273, (float *)&v572, (float *)&v561, &v559, &v558);
          ++v119;
        }
        while ( v119 < v113 && v131 != 1 );
        v98 = &v569;
        v114 = v392;
        v75 = a6;
        v72 = v407;
        if ( v131 != 1 )
        {
          v77 = 0;
          v108 = v388;
          goto LABEL_418;
        }
      }
      v133 = (int)off_7B8FDC;
      if ( off_7B8FDC )
        v133 = 1;
      if ( !(v133 | v363) )
      {
        v134 = *v402;
        if ( *v402 != *(_DWORD *)(cur_mission + 120) )
        {
          v135 = *(_DWORD *)(v273 + 276);
          v136 = v135 <= 0;
          if ( v135 >= 0 )
          {
            v132 = *(_DWORD *)(cur_mission + 8);
            v136 = v132 <= v135;
          }
          if ( !v136 )
          {
            v137 = *(_DWORD *)(cur_mission + 24);
            v138 = (_DWORD *)(24240 * (*(_DWORD *)(v273 + 276) & 0xF)
                            + *(_DWORD *)(v137 + ((*(_DWORD *)(v273 + 276) >> 2) & 0x3FFFFFFC)));
            if ( v138[1] )
            {
              v139 = v134 <= 0;
              if ( v134 >= 0 )
                v139 = v132 <= v134;
              if ( !v139 )
              {
                v140 = (_DWORD *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v137 + ((*v402 >> 2) & 0x3FFFFFFC)));
                if ( v140[1] )
                {
                  if ( !Agent::is_enemy(v140, v138) )
                  {
LABEL_475:
                    Missile::stick_make_invisible(v425);
                    return 2;
                  }
                }
              }
            }
          }
        }
      }
      *(_DWORD *)v97 = 0;
      *(_DWORD *)(v97 + 4) = *v402;
      v141 = v562;
      *v377 = v561;
      *(_QWORD *)(a5 + 16) = v141;
      *(_DWORD *)(v97 + 56) = v558;
      if ( v425 )
      {
        v512 = 1;
        v142 = a3;
        v143 = (int)v407;
        Mission::compute_blow_magnitude(
          (Mission *)v407,
          (int)a3,
          (int)v425,
          v390,
          &v513,
          v402,
          (unsigned int *)&v563,
          (float *)v75,
          v357,
          &v512);
        *(_DWORD *)(v97 + 60) = 1;
        Missile::get_movement_dir((Missile *)&v510, (int)v425);
        v144 = v511;
        *v385 = v510;
        *(_QWORD *)(a5 + 32) = v144;
        v145 = v511;
        *v386 = v510;
        *(_QWORD *)(a5 + 48) = v145;
        *(_DWORD *)(v97 + 76) = (*(_DWORD *)(item_kinds + 3120 * *v387 + 3088) >> 8) & 3;
        v146 = v387[1];
        *v391 = *v387;
        *(_DWORD *)(a5 + 84) = v146;
        *(_DWORD *)(v97 + 88) = v425;
        *(_BYTE *)(v97 + 92) = 1;
        Missile::get_movement_dir((Missile *)v509, (int)v425);
        v147 = v509[1];
        v148 = (int *)v402;
        *v378 = v509[0];
        *(_QWORD *)(a5 + 104) = v147;
        v149 = v380[1];
        *v379 = *v380;
        *(_QWORD *)(a5 + 120) = v149;
      }
      else
      {
        sqrtf(
          (float)((float)((float)(*(float *)(v97 + 8) - *(float *)(v75 + 80))
                        * (float)(*(float *)(v97 + 8) - *(float *)(v75 + 80)))
                + (float)((float)(*(float *)(v97 + 12) - *(float *)(v75 + 84))
                        * (float)(*(float *)(v97 + 12) - *(float *)(v75 + 84))))
        + (float)((float)(*(float *)(v97 + 16) - *(float *)(v75 + 88))
                * (float)(*(float *)(v97 + 16) - *(float *)(v75 + 88))));
        v512 = 1;
        v142 = a3;
        v143 = (int)v407;
        Mission::compute_blow_magnitude(
          (Mission *)v407,
          (int)a3,
          0,
          v390,
          &v513,
          v402,
          (unsigned int *)&v563,
          (float *)v75,
          v357,
          &v512);
        v158 = v513;
        *(_DWORD *)(v97 + 60) = v513;
        v148 = (int *)v402;
        v159 = *a3;
        v160 = 2;
        if ( *a3 >= 0 )
        {
          if ( v158 )
            v161 = *(_DWORD *)(item_kinds + 3120 * v159 + 3088) >> 8;
          else
            v161 = *(int *)(item_kinds + 3120 * v159 + 3092) >> 8;
          v160 = v161 & 3;
        }
        *(_DWORD *)(v97 + 76) = v160;
        v164 = v560;
        *v385 = v559;
        *(_QWORD *)(a5 + 32) = v164;
        v165 = v560;
        *v386 = v559;
        *(_QWORD *)(a5 + 48) = v165;
        v166 = a3[1];
        *v391 = *a3;
        *(_DWORD *)(a5 + 84) = v166;
      }
      Agent::fill_blow_kill_info(v273, (_DWORD *)v97);
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        Mission::register_blow_to_agent(v143, v148, (unsigned int *)&v563, (float *)v97);
      v108 = v388;
      if ( v425 )
      {
        v77 = 1;
        v73 = v548;
        a3 = v142;
        *v365 = 1;
        v72 = (int *)v143;
        v75 = a6;
        goto LABEL_424;
      }
      a3 = v142;
      v75 = a6;
      *(_DWORD *)(a6 + 4) = 1;
      v72 = (int *)v143;
      if ( (float)((float)*(int *)(24240 * (v563 & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v563 >> 2) & 0x3FFFFFFC))
                                 + 1256)
                 + 10.0) > *(float *)v390
        || (*v402 & 0x80000000) == 0
        && Agent::is_charging((Agent *)(24240 * (*v402 & 0xF)
                                      + *(_DWORD *)(*(_DWORD *)(v143 + 24) + ((*v402 >> 2) & 0x3FFFFFFC)))) )
      {
        v77 = 1;
        v73 = v548;
LABEL_424:
        v74 = v360 ^ 1;
        v76 = *(_DWORD *)(v75 + 8) != 0;
LABEL_425:
        if ( v76 )
          return v77;
        if ( (v372 & 1) != 0 )
          return v77;
        if ( (*((_DWORD *)v73 + 86) != 0) | v74 )
          return v77;
        v277 = v75;
        v421 = 0;
        v278 = v77;
        v279 = 0;
        if ( (*v402 & 0x80000000) == 0 )
        {
          is_charging = Agent::is_charging((Agent *)(24240 * (*v402 & 0xF)
                                                   + *(_DWORD *)(v72[6] + ((*v402 >> 2) & 0x3FFFFFFC))));
          v279 = 0;
          if ( is_charging )
            v279 = *(_DWORD *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v72[6] + ((*v402 >> 2) & 0x3FFFFFFC)) + 880) == 476;
        }
        v413 = 3;
        v281 = *(_DWORD *)(v359 + 12);
        if ( v281 < 0 || v279 )
        {
          v282 = 0;
          v283 = v425;
          v284 = v278;
          goto LABEL_437;
        }
        v285 = *v72;
        v286 = 0;
        v283 = v425;
        v284 = v278;
        v287 = *(_DWORD *)(*v72 + 144);
        v288 = *(_DWORD *)(*v72 + 148);
        if ( v287 >= v288 )
          goto LABEL_449;
        v289 = v287 + 4;
        v286 = 0;
        do
        {
          v290 = *(_DWORD *)(*(_DWORD *)(v289 - 4) + 8);
          if ( v290 == v281 )
            v286 = *(_DWORD *)(v289 - 4);
          if ( v289 >= v288 )
            break;
          v289 += 4;
        }
        while ( v290 != v281 );
        if ( v290 != v281 )
        {
LABEL_449:
          v291 = *(int **)(v285 + 156);
          v292 = *(_DWORD *)(v285 + 160);
          while ( (unsigned int)v291 < v292 )
          {
            v294 = *v291++;
            v293 = v294;
            if ( *(_DWORD *)(v294 + 8) == v281 )
              v286 = v293;
          }
        }
        v421 = 0;
        if ( v286 )
        {
          if ( *(_DWORD *)(v286 + 16) == 12 )
          {
            v413 = 4;
            v295 = *(_DWORD *)(v286 + 12);
            if ( v295 < 0 )
            {
              v282 = 0;
            }
            else if ( v72[12490] <= v295 )
            {
              v282 = 0;
            }
            else
            {
              v296 = v295 & 0xF;
              v297 = v72[12494];
              if ( *(_DWORD *)(664 * (*(_DWORD *)(v286 + 12) & 0xF)
                             + *(_DWORD *)(v297 + 4 * (*(_DWORD *)(v286 + 12) >> 4))
                             + 4) )
              {
                v461 = *(_DWORD *)(v286 + 12);
                v423 = *(_DWORD *)(v297 + 4 * ((unsigned int)v295 >> 4));
                *(_DWORD *)(v75 + 8) = 1;
                v298 = *(_DWORD *)(664 * (v295 & 0xF) + v423 + 428);
                v299 = v298 == 0;
                if ( v298 )
                  v299 = v298 == 10;
                if ( !v299 )
                {
                  v282 = 0;
                  goto LABEL_437;
                }
                v300 = 664 * v296 + v423;
                v406 = (Agent *)(v300 + 432);
                v301 = *(_DWORD *)(mob_kinds + 240 * *(_DWORD *)(v300 + 432) + 144) & 0x8000;
                v410 = (v301 >> 15) ^ 1;
                if ( !(v301 >> 15) )
                {
                  v408 = (int)v72;
                  v398 = v278;
                  v459 = 0;
                  v460 = 0.0;
                  goto LABEL_502;
                }
                if ( *(float *)(v300 + 612) <= 0.0 )
                {
                  v421 = 0;
                  v282 = v410 == 0;
                }
                else
                {
                  v408 = (int)v72;
                  v459 = 0;
                  v460 = 0.0;
                  v398 = v278;
                  if ( *(float *)(v300 + 612) > 0.0 )
                  {
                    v457 = 0;
                    v458 = -1;
                    Mission::compute_blow_magnitude(
                      (Mission *)v72,
                      (int)a3,
                      (int)v425,
                      (int *)&v460,
                      &v459,
                      v402,
                      (unsigned int *)&v458,
                      (float *)v75,
                      v357,
                      &v457);
                    if ( v425 )
                    {
                      v302 = 0.1;
                      goto LABEL_484;
                    }
                    if ( (*v402 & 0x80000000) == 0
                      && Agent::is_charging((Agent *)(24240 * (*v402 & 0xF)
                                                    + *(_DWORD *)(v72[6] + ((*v402 >> 2) & 0x3FFFFFFC)))) )
                    {
                      v302 = 0.2;
LABEL_484:
                      v460 = v460 * v302;
                    }
                    if ( *a3 >= 0 && (*(_BYTE *)(item_kinds + 3120 * *a3 + 3019) & 4) != 0 )
                      v460 = v460 * 1.1;
                    if ( *(_DWORD *)(664 * v296 + v423 + 616) == *(_DWORD *)(24240 * (*v402 & 0xF)
                                                                           + *(_DWORD *)(v72[6]
                                                                                       + ((*v402 >> 2) & 0x3FFFFFFC))
                                                                           + 1088) )
                    {
                      v460 = 0.0;
                    }
                    else
                    {
                      v304 = rgl_cur_msec[v72[278]];
                      v305 = HIDWORD(rgl_cur_msec[v72[278]]);
                      v306 = (float)(__int64)(__PAIR64__(v305, v304) - *((_QWORD *)v72 + 140));
                      v307 = v306 / 100000.0;
                      if ( (float)(v306 / 100000.0) >= 0.0 )
                      {
                        v310 = v460;
                      }
                      else
                      {
                        if ( v307 <= -0.6 )
                        {
                          v309 = 0.4;
                          v308 = v460;
                        }
                        else
                        {
                          v308 = v307 + 1.0;
                          v309 = v460;
                        }
                        v310 = v308 * v309;
                        v460 = v310;
                      }
                      v311 = -1;
                      v312 = v310 / -80.0;
                      v313 = 0.0;
                      if ( v307 < 0.0 )
                        v313 = v306 / 100000.0;
                      v314 = (int)(float)((float)(v313 + v312) * 100000.0);
                      if ( (float)(v313 + v312) <= -1.2 )
                        v314 = -120000;
                      else
                        v311 = (int)(float)((float)(v313 + v312) * 100000.0) >> 31;
                      *((_QWORD *)v72 + 140) = __PAIR64__(v305, v304) - __PAIR64__(v311, v314);
                      v283 = v425;
                    }
                  }
LABEL_502:
                  v315 = 0;
                  v419 = *(_DWORD *)v406;
                  v316 = (__int64 *)(664 * v296 + v423);
                  v317 = cur_game;
                  v416 = mob_kinds;
                  *(_DWORD *)(cur_game + 90524) = 0;
                  *(_DWORD *)(v317 + 90528) = 0;
                  *(_DWORD *)(v317 + 90532) = 0;
                  *(unsigned __int32 *)((char *)&stru_16188.st_value + v317) = 1065353216;
                  *(_DWORD *)(v317 + 90512) = 1065353216;
                  *(_DWORD *)(v317 + 90516) = 1065353216;
                  v318 = v316[3];
                  v319 = v316[4];
                  v320 = v316[5];
                  v321 = v316[6];
                  v322 = v316 + 9;
                  v316 += 7;
                  v323 = *v316;
                  v324 = v316[1];
                  v325 = v322[1];
                  *(_QWORD *)(v317 + 90652) = *v322;
                  *(_QWORD *)(v317 + 90660) = v325;
                  *(_QWORD *)(v317 + 90636) = v323;
                  *(_QWORD *)(v317 + 90644) = v324;
                  v326 = (_QWORD *)(v317 + 90620);
                  v317 += 90604;
                  *v326 = v320;
                  v326[1] = v321;
                  *(_QWORD *)v317 = v318;
                  *(_QWORD *)(v317 + 8) = v319;
                  *(_DWORD *)(cur_game + 103672) = v461;
                  v455 = v569;
                  v456 = v570;
                  if ( v283 )
                  {
                    Missile::get_movement_dir((Missile *)v448, (int)v283);
                    v451 = v448[0];
                    v452 = v448[1];
                    v327 = sqrtf(
                             (float)((float)(*(float *)v448 * *(float *)v448)
                                   + (float)(*((float *)v448 + 1) * *((float *)v448 + 1)))
                           + (float)(*(float *)&v452 * *(float *)&v452));
                    if ( v327 <= 1.0e-10 )
                    {
                      v328 = 0.0;
                      v451 = 0x3F80000000000000LL;
                    }
                    else
                    {
                      *(float *)&v451 = (float)(1.0 / v327) * *(float *)&v451;
                      *((float *)&v451 + 1) = (float)(1.0 / v327) * *((float *)&v451 + 1);
                      v328 = (float)(1.0 / v327) * *(float *)&v452;
                    }
                    *(float *)&v452 = v328;
                    v453 = 0;
                    LODWORD(v454) = 1065353216;
                    rglMat3::ortogonalize((rglMat3 *)&v449);
                    v315 = 0;
                    v334 = *(_DWORD *)(v416 + 240 * v419 + 144);
                    if ( (v334 & 0x58000) != 0 )
                    {
                      if ( (v334 & 0x80000) != 0 )
                        Missile::stick_make_invisible(v283);
                      else
                        Missile::stick_to_mission_object((int)v283, (_DWORD *)(v286 + 12), (float *)(v286 + 88), &v569);
                      v315 = 1;
                    }
                  }
                  else
                  {
                    v329 = *(_QWORD *)(v75 + 96);
                    v330 = *(_QWORD *)(v75 + 104);
                    v331 = *(_QWORD *)(v75 + 112);
                    v332 = *(_QWORD *)(v75 + 120);
                    v333 = *(_QWORD *)(v75 + 136);
                    v453 = *(_QWORD *)(v75 + 128);
                    v454 = v333;
                    v451 = v331;
                    v452 = v332;
                    v449 = v329;
                    v450 = v330;
                  }
                  v421 = v315;
                  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
                  {
                    v335 = v296;
                    *(float *)(664 * v296 + v423 + 612) = *(float *)(664 * v296 + v423 + 612) - v460;
                  }
                  else
                  {
                    dword_7B2078 = -1;
                    dword_7B207C = -1;
                    qword_7B2060 = v461;
                    qword_7B2068 = (__int64)v460;
                    *(_QWORD *)&dword_7B2590 = v455;
                    *(_QWORD *)&flt_7B2598 = v456;
                    *(_QWORD *)&dword_7B2580 = v453;
                    *(_QWORD *)&dword_7B2588 = v454;
                    *(_QWORD *)&dword_7B2570 = v451;
                    *(_QWORD *)&dword_7B2578 = v452;
                    *(_QWORD *)&dword_7B2560 = v449;
                    *(_QWORD *)&dword_7B2568 = v450;
                    flt_7B25D0 = (float)(int)*v402;
                    Simple_trigger_list::tick((Simple_trigger_list *)(v416 + 240 * v419 + 228), -42);
                    HIDWORD(v336) = dword_7B207C;
                    if ( dword_7B207C < 0 )
                    {
                      v335 = v296;
                      v339 = 664 * v296 + v423;
                      v338 = *(float *)(v339 + 612) - v460;
                      *(float *)(v339 + 612) = v338;
                    }
                    else
                    {
                      LODWORD(v336) = dword_7B2078;
                      v335 = v296;
                      v337 = 664 * v296 + v423;
                      v338 = *(float *)(v337 + 612) - (float)v336;
                      *(float *)(v337 + 612) = v338;
                    }
                    v340 = *(_DWORD *)(mob_kinds + 240 * *(_DWORD *)v406 + 144) & 0x8800;
                    v341 = v340 == 34816;
                    if ( v340 == 34816 )
                      v341 = v283 == 0;
                    if ( v341
                      && (!off_7B8FDC
                       || dword_7BADA0 >= 0
                       && *v402 == *(int *)((char *)&multiplayer_data[15563] + dword_7BADA0 * (_DWORD)&stru_101D8)
                       || flt_1777B24 >= 0.0) )
                    {
                      flt_1777B24 = v338 / *(float *)(664 * v335 + v423 + 608);
                      if ( flt_1777B24 < 0.0 )
                        flt_1777B24 = 0.0;
                    }
                  }
                  v342 = 664 * v335 + v423;
                  if ( *(float *)(v342 + 612) <= 0.0 )
                  {
                    v344 = v342 + 600;
                    v343 = *(_DWORD *)(v342 + 600);
                    v345 = *(_DWORD *)(v343 + 268);
                    if ( *(_DWORD *)(v343 + 272) != v345 )
                    {
                      v346 = 0;
                      do
                      {
                        v347 = *(_DWORD *)(v345 + 4 * v346);
                        v348 = *(void (__fastcall **)(int, int *, char *))(*(_DWORD *)v347 + 68);
                        v447 = 2;
                        v446 = 1;
                        v348(v347, &v447, &v446);
                        ++v346;
                        v345 = *(_DWORD *)(*(_DWORD *)v344 + 268);
                      }
                      while ( v346 < (*(_DWORD *)(*(_DWORD *)v344 + 272) - v345) >> 2 );
                    }
                  }
                  v349 = (float *)(v342 + 612);
                  v424 = v416 + 240 * v419;
                  v350 = (int *)(v424 + 144);
                  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && (*(_BYTE *)(v424 + 145) & 0x80) != 0 )
                  {
                    v351 = *(_DWORD *)(24240 * (*v402 & 0xF)
                                     + *(_DWORD *)(*(_DWORD *)(v408 + 24) + ((*v402 >> 2) & 0x3FFFFFFC))
                                     + 56);
                    if ( v351 >= 0 && *(int *)((char *)&multiplayer_data[74] + v351 * (_DWORD)&stru_101D8) == 2 )
                    {
                      MPL_event::MPL_event((MPL_event *)&v428);
                      v427 = (int)*v349;
                      v426 = *(unsigned __int8 *)(a5 + 92);
                      Network_manager::get_mob_hit_point_change_event(
                        (int)&network_manager,
                        (int)&v428,
                        &v461,
                        (int)v402,
                        (int)&v449,
                        &v427,
                        &v426);
                      Server_network::broadcast_event_to_players_on_map(
                        (Server_network *)&unk_3D97A8,
                        (const MPL_event *)&v428);
                    }
                  }
                  v352 = *v350;
                  if ( (*v350 & 0x8000) != 0
                    && !*(_BYTE *)(a5 + 92)
                    && (*v402 & 0x80000000) == 0
                    && *(_DWORD *)(v408 + 8) > (signed int)*v402 )
                  {
                    v353 = 24240 * (*v402 & 0xF) + *(_DWORD *)(*(_DWORD *)(v408 + 24) + ((*v402 >> 2) & 0x3FFFFFFC));
                    if ( *(_DWORD *)(v353 + 4) )
                    {
                      v354 = *(_DWORD *)(v353 + 56);
                      if ( v354 >= 0 )
                      {
                        v355 = *(int *)((char *)&multiplayer_data[74] + v354 * (_DWORD)&stru_101D8);
                        v356 = v355 == 2;
                        if ( v355 == 2 )
                          v356 = v354 == dword_7BADA0;
                        if ( v356 )
                        {
                          qword_1777B38 = (__int64)&aZn11rglmeshLod_1[rgl_cur_msec[unk_1777B30] + 40];
                          v352 = *v350;
                        }
                      }
                    }
                  }
                  if ( (v352 & 0x8000) != 0 && *v349 <= 0.0 )
                  {
                    qword_7B2060 = v461;
                    LODWORD(qword_7B2068) = *v402;
                    qword_7B2068 = (int)qword_7B2068;
                    Simple_trigger_list::tick((Simple_trigger_list *)(v424 + 228), -43);
                  }
                  v284 = v398;
                  v277 = a6;
                  v283 = v425;
                  v282 = v410 == 0;
                }
              }
              else
              {
                v282 = 0;
              }
            }
          }
          else
          {
            v282 = 0;
          }
        }
        else
        {
          v282 = 0;
        }
LABEL_437:
        if ( v360 == 1 )
        {
          if ( v283 )
          {
            v19 = 2;
            if ( !v421 )
            {
              v19 = 4;
              if ( (unsigned int)(v413 - 3) <= 1 )
              {
                Missile::stick_to_static((int)v283, &v569);
                return v413;
              }
            }
            return v19;
          }
          v19 = 3;
          if ( !v282 )
            return v19;
          *(_DWORD *)(v277 + 16) = 0;
        }
        return v284;
      }
      v73 = v548;
      v98 = &v569;
      v167 = ((((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF)
           % 0x3DC9;
      v72 = (int *)v143;
      v77 = 0;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *(float *)(a6 + 16) = *(float *)(a6 + 16) * (float)((float)((float)((float)v167 / 15817.0) * 0.2) + 0.4);
      goto LABEL_417;
    }
    v77 = 0;
    if ( !v242[318] )
    {
      v72 = v407;
      goto LABEL_417;
    }
    *((_DWORD *)v73 + 24) = -1;
    *((_DWORD *)v73 + 25) = 8;
    *((_DWORD *)v73 + 26) = -1;
    *((_DWORD *)v73 + 27) = 100000000;
    *((_DWORD *)v73 + 28) = 100000000;
    *((_DWORD *)v73 + 29) = -100000000;
    *((_DWORD *)v73 + 30) = -100000000;
    *((_DWORD *)v73 + 36) = 0;
    *((_DWORD *)v73 + 37) = 0;
    *((_DWORD *)v73 + 38) = 0;
    memset(&v553[32], 0, 16);
    *((_DWORD *)v73 + 23) = off_3D1938;
    Agent::get_body_capsule((Agent *)v242, (rglCapsule *)v553);
    if ( !v425 )
    {
      *(_QWORD *)&v538[4] = v573;
      v539 = v574;
      v544 = v577;
      v545 = v578;
      v542 = v576[1];
      v543 = v576[2];
      v540 = v575;
      v541 = v576[0];
      *((_DWORD *)v73 - 21) = off_3D1938;
      v548[4] = v585;
      v548[5] = v586;
      v548[2] = v583;
      v548[3] = v584;
      v548[0] = v581;
      v548[1] = v582;
      v546 = v579;
      v547 = v580;
      *((float *)v73 - 4) = v383;
      *((float *)v73 - 3) = v381;
      *((float *)v73 - 2) = v382;
      *((_DWORD *)v73 + 12) = 1065353216;
      *(float *)v73 = v422;
      *((float *)v73 + 1) = v11;
      *((float *)v73 + 2) = v420;
      if ( rgl_intersect_bodies(v553, v538, 0, 0) )
      {
        v252 = v98;
        v253 = floorf(v361);
        v254 = v361 - v253;
        v255 = (int)v253;
        if ( v254 > 0.5 )
          ++v255;
        v256 = v255 + 1;
        if ( v255 + 1 >= 1 )
        {
          v405 = (Agent *)v242;
          v257 = 0;
          do
          {
            v258 = (float)v257 / (float)v256;
            v259 = v414 - (float)(v9 * v258);
            v260 = v411 - (float)(v8 * v258);
            v261 = v417 - (float)(v7 * v258);
            v262 = (float)(v11 - (float)(v10 * v258)) - v259;
            v263 = (float)(v422 - (float)(v12 * v258)) - v260;
            v264 = (float)(v420 - (float)(v14 * v258)) - v261;
            v265 = sqrtf((float)(v264 * v264) + (float)((float)(v263 * v263) + (float)(v262 * v262)));
            if ( v265 <= 1.0e-10 )
            {
              v268 = 0.0;
              v267 = 1.0;
              v266 = 0.0;
            }
            else
            {
              v266 = v264 * (float)(1.0 / v265);
              v267 = v262 * (float)(1.0 / v265);
              v268 = v263 * (float)(1.0 / v265);
            }
            *((float *)v252 + 25) = v260;
            *((float *)v252 + 26) = v259;
            *((float *)v252 + 27) = v261;
            *((float *)v252 + 29) = v260 + (float)(v368 * v268);
            *((float *)v252 + 30) = v259 + (float)(v368 * v267);
            *((float *)v252 + 31) = v261 + (float)(v368 * v266);
            (*(void (__fastcall **)(_DWORD))(*((_DWORD *)v252 + 8) + 60))(&v572);
            v269 = rgl_intersect_bodies(v553, &v572, 1, &v549);
            ++v257;
            v556 = v551;
            v557 = v552;
            v554 = v549;
            v555 = v550;
          }
          while ( v257 < v256 && !v269 );
          v114 = v392;
          v77 = 0;
          v98 = v252;
          v75 = a6;
          if ( v269 )
            goto LABEL_403;
          v72 = v407;
LABEL_418:
          if ( v77 )
            goto LABEL_424;
          if ( ++v108 >= v114 )
            goto LABEL_424;
          continue;
        }
        v98 = v252;
      }
      v72 = v407;
      v77 = 0;
LABEL_417:
      v114 = v392;
      goto LABEL_418;
    }
    break;
  }
  v405 = (Agent *)v242;
  v249 = rgl_intersect_bodies(&v572, v553, 1, &v549);
  v77 = 0;
  v556 = v551;
  v557 = v552;
  v554 = v549;
  v555 = v550;
  v114 = v392;
  if ( !v249 )
  {
    v72 = v407;
    goto LABEL_418;
  }
LABEL_403:
  *((_DWORD *)v73 + 86) = Mission::check_parry(v407, v402, &v563, v425, &v579, &v581, v75, &v508, a7);
  v507 = 0;
  Mission::compute_blow_magnitude(
    (Mission *)v407,
    (int)a3,
    (int)v425,
    v390,
    v400,
    v402,
    (unsigned int *)&v563,
    (float *)v75,
    v358,
    &v507);
  *(_DWORD *)v97 = 0;
  *(_DWORD *)(v97 + 4) = *v402;
  if ( v425 )
  {
    Missile::get_movement_dir((Missile *)&v505, (int)v425);
    v270 = v506;
    *v385 = v505;
    *(_QWORD *)(a5 + 32) = v270;
    v271 = v506;
    *v386 = v505;
    *(_QWORD *)(a5 + 48) = v271;
    v272 = sqrtf(
             (float)((float)(*(float *)(v97 + 40) * *(float *)(v97 + 40))
                   + (float)(*(float *)(v97 + 44) * *(float *)(v97 + 44)))
           + (float)(*(float *)(v97 + 48) * *(float *)(v97 + 48)));
    if ( v272 <= 1.0e-10 )
    {
      v115 = 0.0;
      *(_DWORD *)(v97 + 40) = 0;
      *(_DWORD *)(v97 + 44) = 1065353216;
    }
    else
    {
      *(float *)(v97 + 40) = (float)(1.0 / v272) * *(float *)(v97 + 40);
      *(float *)(v97 + 44) = (float)(1.0 / v272) * *(float *)(v97 + 44);
      v115 = (float)(1.0 / v272) * *(float *)(v97 + 48);
    }
    v116 = v97;
    *(float *)(v97 + 48) = v115;
    v117 = (int)v405;
    v118 = v387[1];
    *v391 = *v387;
    *(_DWORD *)(a5 + 84) = v118;
    *(_DWORD *)(v116 + 76) = (*(_DWORD *)(item_kinds + 3120 * *v387 + 3088) >> 8) & 3;
  }
  else
  {
    v275 = a3[1];
    *v391 = *a3;
    *(_DWORD *)(a5 + 84) = v275;
    if ( *a3 < 0 )
    {
      *(_DWORD *)(v97 + 76) = 2;
      v117 = (int)v405;
    }
    else
    {
      v117 = (int)v405;
      v276 = item_kinds + 3120 * *a3;
      if ( *v400 )
        v150 = *(_DWORD *)(v276 + 3088) >> 8;
      else
        v150 = *(int *)(v276 + 3092) >> 8;
      *(_DWORD *)(a5 + 76) = v150 & 3;
    }
  }
  v384 = 0;
  if ( *((_DWORD *)v73 + 86) )
  {
    v151 = 0;
    if ( !v425 )
    {
      v384 = Mission::check_attack_crush_trough_block(v407);
      if ( v384 == 1
        && (!((*(_DWORD *)v75 != 3) | v366)
         || (*v402 & 0x80000000) == 0
         && *(int *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v407[6] + ((*v402 >> 2) & 0x3FFFFFFC)) + 272) >= 0) )
      {
        *((_DWORD *)v73 + 86) = 0;
        *(_DWORD *)(v75 + 24) = 1;
      }
      v151 = *((_DWORD *)v73 + 86) == 5;
    }
  }
  else
  {
    v151 = 0;
  }
  v395 = v151;
  Agent::get_weapon_item(&v503, v117, 1);
  v152 = *((_DWORD *)v73 + 86);
  v153 = v152 == 0;
  if ( v152 )
    v153 = v152 == 7;
  if ( !v153 && v503 >= 0 && *(_BYTE *)(item_kinds + 3120 * v503 + 3016) == 7 )
  {
    v500 = 0;
    Mission::compute_blow_magnitude(
      (Mission *)v407,
      (int)a3,
      (int)v425,
      (int *)&v502,
      &v501,
      v402,
      (unsigned int *)&v563,
      (float *)v75,
      v357,
      &v500);
    if ( *a3 >= 0 && (*(_BYTE *)(item_kinds + 3120 * *a3 + 3019) & 4) != 0 )
      v502 = v502 + v502;
    if ( (*v402 & 0x80000000) == 0
      && Agent::is_charging((Agent *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v407[6] + ((*v402 >> 2) & 0x3FFFFFFC)))) )
    {
      v502 = v502 + v502;
    }
    if ( *((_DWORD *)v73 + 86) == 6 )
      v502 = v502 * 0.5;
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v154 = 0;
      if ( !off_7B8FDC || !dword_3D9748 || *(_BYTE *)(cur_mission + 50388) )
        goto LABEL_169;
      if ( (*v402 & 0x80000000) != 0 )
        goto LABEL_172;
      v154 = 1;
      if ( *(_DWORD *)(cur_mission + 8) > (signed int)*v402 )
      {
        v155 = 24240 * (*v402 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v402 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v155 + 4) )
          v154 = *(_DWORD *)(v155 + 608) != 1;
      }
LABEL_169:
      if ( (*v402 & 0x80000000) != 0
        || *((int *)v405 + 2) < 0
        || Agent::is_enemy(
             (_DWORD *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v407[6] + ((*v402 >> 2) & 0x3FFFFFFC))),
             (_DWORD *)(24240 * (*((_DWORD *)v405 + 2) & 0xF)
                      + *(_DWORD *)(v407[6] + ((*((_DWORD *)v405 + 2) >> 2) & 0x3FFFFFFC))))
        || v154 )
      {
LABEL_172:
        Agent::deliver_damage_to_shield((int)v405, (int)v502);
      }
    }
    v75 = a6;
    if ( v425 )
    {
      v156 = -1;
      if ( *v387 >= 0 )
      {
        v156 = *v387;
        if ( *(_BYTE *)(item_kinds + 3120 * *v387 + 3016) != 0xA )
          v156 = *v364;
      }
      if ( (*(_BYTE *)(item_kinds + 3120 * v156 + 3019) & 1) != 0 )
      {
        if ( v503 >= 0 )
        {
          v162 = *(_DWORD *)(item_kinds + 3120 * v503 + 3068);
          v163 = 0;
          if ( v162 )
          {
            v163 = *(_DWORD *)(item_kinds + 3120 * v503 + 3068);
            switch ( v504 )
            {
              case 1:
                v163 = v162 - 4;
                break;
              case 2:
                v163 = v162 - 3;
                break;
              case 3:
              case 4:
              case 6:
              case 8:
              case 9:
              case 10:
              case 11:
              case 12:
              case 13:
              case 14:
              case 15:
              case 16:
              case 17:
              case 19:
              case 20:
              case 23:
              case 28:
                break;
              case 5:
                v163 = v162 - 2;
                break;
              case 7:
                v163 = v162 - 1;
                break;
              case 18:
              case 26:
                v163 = v162 + 3;
                break;
              case 21:
                v163 = v162 - 3;
                break;
              case 22:
                v163 = v162 - 2;
                break;
              case 24:
                v163 = v162 + 1;
                break;
              case 25:
                v163 = v162 + 2;
                break;
              case 27:
                v163 = v162 + 4;
                break;
              case 29:
                v163 = v162 + 6;
                break;
              default:
                v163 = *(_DWORD *)(item_kinds + 3120 * v503 + 3068);
                break;
            }
          }
          v157 = (float)v163;
          if ( v163 < 0 )
            v157 = 0.0;
        }
        else
        {
          v157 = 0.0;
        }
        if ( v502 > (float)(flt_4513AC + (float)(flt_4513B0 * v157)) )
        {
          *((_DWORD *)v73 + 86) = 0;
          v168 = (((unsigned int)&loc_269EC0
                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                 + 3) >> 16)
               & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          *(float *)(a6 + 16) = *(float *)(a6 + 16)
                              * (float)((float)((float)((float)(v168 % 0x3DC9) / 15817.0) * 0.2) + 0.4);
        }
      }
    }
  }
  v77 = 0;
  v169 = 1;
  v170 = a5;
  if ( (*((_DWORD *)v73 + 86) != 0) | v384 )
  {
    v171 = 0;
    v172 = (int)v405;
    v173 = 0;
    if ( *a3 >= 0 )
      v171 = (*(_DWORD *)(item_kinds + 3120 * *a3 + 3016) >> 17) & 1;
    v174 = *((_DWORD *)v405 + 220) - 310;
    if ( v174 <= 0x47 )
      v173 = dword_3A53D0[v174] >= 0;
    if ( (v425 || v173) && v503 >= 0 && *(_BYTE *)(item_kinds + 3120 * v503 + 3016) == 7 )
    {
      if ( v425 )
      {
        if ( (*(_DWORD *)(item_kinds + 3120 * *v387 + 3024) & 0xFF000) != 0x10000 )
          Missile::stick_to_shield(v425, &v563);
        else
          Missile::stick_make_invisible(v425);
      }
      v172 = (int)v405;
      v170 = a5;
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        if ( v503 < 0 )
        {
          v183 = 0;
          v180 = v171 == 0;
          v182 = 1;
          goto LABEL_266;
        }
        v180 = v171 == 0;
        v181 = *(_DWORD *)(item_kinds + 3120 * v503 + 3016) & 0x40000;
        v182 = v181 == 0;
        v183 = v181 >> 18;
        if ( v171 && !v182 )
        {
          v499 = 1;
          v496 = 0.1;
          v497 = 113;
          v498 = 113;
          Agent::make_sound(v405, (bool *)&v499, &v498, &v497, &v496);
        }
        else
        {
LABEL_266:
          v190 = v182;
          if ( v182 )
            v190 = v180;
          if ( v190 )
          {
            v495 = 1;
            v492 = 0.1;
            v493 = 114;
            v494 = 114;
            Agent::make_sound(v405, (bool *)&v495, &v494, &v493, &v492);
          }
          else if ( v183 == 1 )
          {
            v491 = 1;
            v488 = 0.1;
            v489 = 115;
            v490 = 115;
            Agent::make_sound(v405, (bool *)&v491, &v490, &v489, &v488);
          }
          else
          {
            v487 = 1;
            v484 = 0.1;
            v485 = 116;
            v486 = 116;
            Agent::make_sound(v405, (bool *)&v487, &v486, &v485, &v484);
          }
        }
      }
    }
    else
    {
      Agent::get_weapon_item(&v483, (int)v405, 0);
      if ( *a3 != -1 )
      {
        if ( v483 < 0 )
        {
          v179 = (v171 == 0) | 0x100000000LL;
        }
        else
        {
          v178 = (*(_BYTE *)(item_kinds + 3120 * v483 + 3018) & 4) == 0;
          v179 = v171 == 0;
          if ( (*(_BYTE *)(item_kinds + 3120 * v483 + 3018) & 4) != 0 )
            v178 = v171 == 0;
          else
            HIDWORD(v179) = 1;
          if ( !v178 )
          {
            v478 = 1;
            v475 = 0.1;
            v476 = 110;
            v477 = 110;
            Agent::make_sound(v405, (bool *)&v478, &v477, &v476, &v475);
            goto LABEL_349;
          }
        }
        if ( v179 == 0x100000001LL )
        {
          v474 = 1;
          v471 = 0.1;
          v472 = 111;
          v473 = 111;
          Agent::make_sound(v405, (bool *)&v474, &v473, &v472, &v471);
        }
        else
        {
          v470 = 1;
          v467 = 0.1;
          v468 = 112;
          v469 = 112;
          Agent::make_sound(v405, (bool *)&v470, &v469, &v468, &v467);
        }
        goto LABEL_349;
      }
      v482 = 1;
      v479 = 0.1;
      v480 = 109;
      v481 = 109;
      Agent::make_sound(v405, (bool *)&v482, &v481, &v480, &v479);
    }
LABEL_349:
    v77 = 0;
    v169 = 1;
    v98 = &v569;
    if ( v567[0] )
    {
      if ( v395 )
        *(_DWORD *)(v75 + 28) = 1;
      Agent::register_parry(v172, v170, v75, v567);
      v77 = v567[0];
      v169 = v567[0] == 0;
    }
  }
  else
  {
    v172 = (int)v405;
    v98 = &v569;
  }
  v175 = v172;
  if ( !v169 )
  {
    v73 = v548;
    v114 = v392;
    v97 = a5;
    v72 = v407;
    goto LABEL_418;
  }
  v73 = v548;
  v72 = v407;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v114 = v392;
LABEL_354:
    v97 = a5;
    goto LABEL_418;
  }
  v176 = (float *)v75;
  if ( v425 )
  {
    v177 = v367;
  }
  else
  {
    v396 = v77;
    v184 = 1.0;
    v185 = 1.0
         - (float)((float)((float)(*(float *)(v75 + 112) * *(float *)(v75 + 48))
                         + (float)(*(float *)(v75 + 116) * *(float *)(v75 + 52)))
                 + (float)(*(float *)(v75 + 120) * *(float *)(v75 + 56)));
    if ( v185 >= 0.0 )
    {
      if ( v185 >= 2.0 )
        v185 = 2.0;
      v184 = v185 + 1.0;
    }
    v186 = ceilf((float)v367 * v184);
    v77 = v396;
    if ( (float)((float)v367 * v184) > 0.0 )
      v187 = 0.00000001;
    else
      v187 = -0.00000001;
    v177 = (int)(float)(v186 + v187);
  }
  v375 = (float *)(v175 + 72);
  v188 = (float)v177;
  v374 = (float *)(v175 + 68);
  v373 = (float *)(v175 + 64);
  v189 = v177;
  v367 = v177;
  v389 = 0;
  do
  {
LABEL_272:
    if ( v189 < 1 || v77 )
    {
      v73 = v548;
      v75 = (int)v176;
      v114 = v392;
      v72 = v407;
      goto LABEL_354;
    }
    --v189;
    if ( !v425 && *(_DWORD *)v176 )
    {
      v191 = (float)v189 / v188;
      v192 = v414 - (float)(v9 * v191);
      v193 = v411 - (float)(v8 * v191);
      v194 = v417 - (float)(v7 * v191);
      v195 = (float)(v11 - (float)(v10 * v191)) - v192;
      v196 = (float)(v422 - (float)(v12 * v191)) - v193;
      v197 = (float)(v420 - (float)(v14 * v191)) - v194;
      v198 = sqrtf((float)(v197 * v197) + (float)((float)(v196 * v196) + (float)(v195 * v195)));
      if ( v198 <= 1.0e-10 )
      {
        v201 = 0.0;
        v200 = 1.0;
        v199 = 0.0;
      }
      else
      {
        v199 = v197 * (float)(1.0 / v198);
        v200 = v195 * (float)(1.0 / v198);
        v201 = v196 * (float)(1.0 / v198);
      }
      v579 = __PAIR64__(LODWORD(v192), LODWORD(v193));
      *(float *)&v580 = v194;
      *(float *)&v581 = v193 + (float)(v109 * v201);
      *((float *)&v581 + 1) = v192 + (float)(v109 * v200);
      *(float *)&v582 = v194 + (float)(v109 * v199);
      v572[15]((rglCapsule *)&v572);
    }
    v77 = Agent::check_collision_agent_limbs(v175, (float *)&v572, (float *)&v561, &v559, &v558);
  }
  while ( v77 != 1
       || (float)((float)((float)((float)(*(float *)&v561 - *(float *)&v579) * (float)(*(float *)&v561 - *(float *)&v579))
                        + (float)((float)(*((float *)&v561 + 1) - *((float *)&v579 + 1))
                                * (float)(*((float *)&v561 + 1) - *((float *)&v579 + 1))))
                + (float)((float)(*(float *)&v562 - *(float *)&v580) * (float)(*(float *)&v562 - *(float *)&v580))) >= v409 );
  v404 = (Agent *)v175;
  if ( (*v402 & 0x80000000) != 0 )
  {
    v397 = v189;
    v202 = v176;
    v204 = v407;
LABEL_308:
    v211 = (Mission *)v204;
    ++*((_DWORD *)v202 + 3);
    if ( !off_7B8FDC )
    {
      v212 = *v402;
      v213 = v204[30];
      if ( *v402 == v213 )
      {
        v214 = v212 < 0;
        if ( v212 >= 0 )
        {
          v213 = v563;
          v214 = v563 < 0;
        }
        if ( !v214
          && Agent::is_friend(
               (Agent *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v204[6] + ((*v402 >> 2) & 0x3FFFFFFC))),
               (const Agent *)(24240 * (v213 & 0xF) + *(_DWORD *)(v204[6] + ((v213 >> 2) & 0x3FFFFFFC)))) == 1 )
        {
          rglString::rglString((rglString *)v466, "ui_you_hit_a_friendly_troop");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v466);
          v211 = (Mission *)v204;
          v428 = -65536;
          LOBYTE(v449) = 0;
          rglWindow_manager::post_message_line(
            (rglWindow_manager *)rgl_window_manager,
            (const rglString *)text,
            &v428,
            (const bool *)&v449);
          rglString::~rglString((rglString *)v466);
        }
      }
    }
    if ( v384 == 1 )
    {
      v216 = (((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v202[4] = v202[4] * (float)((float)((float)((float)(v216 % 0x3DC9) / 15817.0) * 0.2) + 0.4);
    }
    *(_DWORD *)a5 = 0;
    *(_DWORD *)(a5 + 4) = *v402;
    v217 = v562;
    *v377 = v561;
    *(_QWORD *)(a5 + 16) = v217;
    *(_DWORD *)(a5 + 56) = v558;
    if ( v425 )
    {
      v465 = 1;
      Mission::compute_blow_magnitude(
        v211,
        (int)a3,
        (int)v425,
        v390,
        v400,
        v402,
        (unsigned int *)&v563,
        v202,
        v357,
        &v465);
      Missile::get_movement_dir((Missile *)&v463, (int)v425);
      v218 = v464;
      *v385 = v463;
      *(_QWORD *)(a5 + 32) = v218;
      v219 = v464;
      *v386 = v463;
      *(_QWORD *)(a5 + 48) = v219;
      v220 = sqrtf(
               (float)((float)(*(float *)(a5 + 40) * *(float *)(a5 + 40))
                     + (float)(*(float *)(a5 + 44) * *(float *)(a5 + 44)))
             + (float)(*(float *)(a5 + 48) * *(float *)(a5 + 48)));
      if ( v220 <= 1.0e-10 )
      {
        v221 = 0.0;
        *(_DWORD *)(a5 + 40) = 0;
        *(_DWORD *)(a5 + 44) = 1065353216;
      }
      else
      {
        *(float *)(a5 + 40) = (float)(1.0 / v220) * *(float *)(a5 + 40);
        *(float *)(a5 + 44) = (float)(1.0 / v220) * *(float *)(a5 + 44);
        v221 = (float)(1.0 / v220) * *(float *)(a5 + 48);
      }
      v98 = &v569;
      *(float *)(a5 + 48) = v221;
      v226 = v387[1];
      *v391 = *v387;
      *(_DWORD *)(a5 + 84) = v226;
      *(_DWORD *)(a5 + 76) = (*(_DWORD *)(item_kinds + 3120 * *v387 + 3088) >> 8) & 3;
      v227 = v425;
      if ( (v389 & 1) != 0 )
        v227 = 0;
      *(_DWORD *)(a5 + 88) = v227;
      *(_BYTE *)(a5 + 92) = 1;
      Missile::get_movement_dir((Missile *)v462, (int)v425);
      v228 = v462[1];
      v176 = v202;
      *v378 = v462[0];
      *(_QWORD *)(a5 + 104) = v228;
      v229 = v380[1];
      *v379 = *v380;
      *(_QWORD *)(a5 + 120) = v229;
    }
    else
    {
      sqrtf(
        (float)((float)((float)(*(float *)(a5 + 8) - v202[20]) * (float)(*(float *)(a5 + 8) - v202[20]))
              + (float)((float)(*(float *)(a5 + 12) - v202[21]) * (float)(*(float *)(a5 + 12) - v202[21])))
      + (float)((float)(*(float *)(a5 + 16) - v202[22]) * (float)(*(float *)(a5 + 16) - v202[22])));
      v465 = 1;
      Mission::compute_blow_magnitude(v211, (int)a3, 0, v390, v400, v402, (unsigned int *)&v563, v202, v357, &v465);
      if ( (*v402 & 0x80000000) != 0 )
      {
        v224 = *(float *)&v561 - v202[20];
        v225 = *((float *)&v561 + 1) - v202[21];
        v223 = *(float *)&v562 - v202[22];
      }
      else
      {
        v222 = (float *)(24240 * (*v402 & 0xF) + *(_DWORD *)(*((_DWORD *)v211 + 6) + ((*v402 >> 2) & 0x3FFFFFFC)));
        v223 = *v375 - v222[18];
        v224 = *v373 - v222[16];
        v225 = *v374 - v222[17];
      }
      *(float *)(a5 + 24) = v224;
      *(float *)(a5 + 28) = v225;
      *(float *)(a5 + 32) = v223;
      v230 = 2;
      v231 = *a3;
      v98 = &v569;
      if ( *a3 >= 0 )
      {
        if ( *v400 )
          v232 = *(_DWORD *)(item_kinds + 3120 * v231 + 3088) >> 8;
        else
          v232 = *(int *)(item_kinds + 3120 * v231 + 3092) >> 8;
        v230 = v232 & 3;
      }
      *(_DWORD *)(a5 + 76) = v230;
      *(float *)(a5 + 40) = v12;
      *(float *)(a5 + 44) = v10;
      *(float *)(a5 + 48) = v14;
      v233 = sqrtf((float)(v14 * v14) + (float)((float)(v10 * v10) + (float)(v12 * v12)));
      if ( v233 <= 1.0e-10 )
      {
        v234 = 0.0;
        *(_DWORD *)(a5 + 40) = 0;
        *(_DWORD *)(a5 + 44) = 1065353216;
      }
      else
      {
        *(float *)(a5 + 40) = (float)(1.0 / v233) * *(float *)(a5 + 40);
        *(float *)(a5 + 44) = (float)(1.0 / v233) * *(float *)(a5 + 44);
        v234 = (float)(1.0 / v233) * *(float *)(a5 + 48);
      }
      *(float *)(a5 + 48) = v234;
      v235 = sqrtf(
               (float)((float)(*(float *)(a5 + 24) * *(float *)(a5 + 24))
                     + (float)(*(float *)(a5 + 28) * *(float *)(a5 + 28)))
             + (float)(*(float *)(a5 + 32) * *(float *)(a5 + 32)));
      v176 = v202;
      if ( v235 <= 1.0e-10 )
      {
        v236 = 0.0;
        *(_DWORD *)(a5 + 24) = 0;
        *(_DWORD *)(a5 + 28) = 1065353216;
      }
      else
      {
        *(float *)(a5 + 24) = (float)(1.0 / v235) * *(float *)(a5 + 24);
        *(float *)(a5 + 28) = (float)(1.0 / v235) * *(float *)(a5 + 28);
        v236 = (float)(1.0 / v235) * *(float *)(a5 + 32);
      }
      *(float *)(a5 + 32) = v236;
      v237 = a3[1];
      *v391 = *a3;
      *(_DWORD *)(a5 + 84) = v237;
      if ( (*v402 & 0x80000000) == 0
        && Agent::is_charging((Agent *)(24240 * (*v402 & 0xF)
                                      + *(_DWORD *)(*((_DWORD *)v211 + 6) + ((*v402 >> 2) & 0x3FFFFFFC)))) )
      {
        v238 = *(_DWORD *)a5;
        *(_DWORD *)a5 |= 0x10u;
        if ( *(_DWORD *)(24240 * (*v402 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v402 >> 2) & 0x3FFFFFFC))
                       + 880) == 476 )
          *(_DWORD *)a5 = v238 | 0x110;
      }
      if ( *((_DWORD *)v202 + 6) )
        *(_DWORD *)a5 |= 0x40u;
    }
    v175 = (int)v404;
    Agent::fill_blow_kill_info((int)v404, (_DWORD *)a5);
    Mission::register_blow_to_agent((int)v407, (int *)v402, (unsigned int *)&v563, (float *)a5);
    v77 = 1;
    v372 = 1;
    v189 = v397;
    goto LABEL_272;
  }
  v202 = v176;
  v203 = v407[6];
  v204 = v407;
  v205 = (Agent *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v203 + ((*v402 >> 2) & 0x3FFFFFFC)));
  if ( *v376
    || v563 < 0
    || Agent::is_enemy(
         (_DWORD *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v203 + ((*v402 >> 2) & 0x3FFFFFFC))),
         (_DWORD *)(24240 * (v563 & 0xF) + *(_DWORD *)(v203 + (((unsigned int)v563 >> 2) & 0x3FFFFFFC)))) )
  {
    goto LABEL_290;
  }
  v207 = (*v402 & 0x80000000) != 0;
  if ( (*v402 & 0x80000000) == 0 )
  {
    v206 = v563;
    v207 = v563 < 0;
  }
  if ( !v207
    && Agent::is_friend(
         (Agent *)(24240 * (*v402 & 0xF) + *(_DWORD *)(v407[6] + ((*v402 >> 2) & 0x3FFFFFFC))),
         (const Agent *)(24240 * (v206 & 0xF) + *(_DWORD *)(v407[6] + ((v206 >> 2) & 0x3FFFFFFC)))) )
  {
LABEL_290:
    v397 = v189;
    v208 = 1;
    if ( off_7B8FDC )
    {
      if ( dword_3D9748 )
      {
        if ( !*(_BYTE *)(cur_mission + 50388) )
        {
          v208 = *((_DWORD *)v205 + 152);
          if ( v208 != 1 )
            v208 = 0;
        }
      }
    }
    is_friend = Agent::is_friend(v205, v404);
    v210 = (int)v425;
    if ( v425 )
      v210 = 1;
    if ( is_friend == 1 && (v210 | v208) == 1 )
    {
      v19 = 8;
      if ( !v425 )
        return v19;
      if ( off_7B8FDC )
      {
        if ( !dword_3D9728 || *(_BYTE *)(cur_mission + 50388) )
          goto LABEL_475;
        if ( !dword_3D972C )
        {
          Missile::stick_make_invisible(v425);
          v389 = 1;
        }
      }
      else if ( *v402 != v407[30] )
      {
        goto LABEL_475;
      }
    }
    goto LABEL_308;
  }
  v19 = 9;
  if ( v425 )
    Missile::stick_make_invisible(v425);
  return v19;
}
