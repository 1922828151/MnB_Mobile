/*
 * func-name: _ZN14Server_network37network_server_process_received_eventERKiR14Network_bufferRKjS5_R11Control_rec
 * func-address: 0x2230f0
 * export-type: decompile
 * callers: 0x222624
 * callees: 0x50ea8, 0x512bc, 0x51988, 0x519e8, 0x51b44, 0x51de4, 0x51e20, 0x76c44, 0xadec4, 0xb2458, 0xb6604, 0xb7818, 0xc0f90, 0xc1110, 0xc4134, 0xc6150, 0xc6330, 0xca974, 0xcc8d0, 0x140754, 0x140a94, 0x141060, 0x148a94, 0x1495d0, 0x14ac10, 0x14af2c, 0x14fcb4, 0x14ffb4, 0x150228, 0x150324, 0x151f74, 0x152010, 0x1549d0, 0x1ad754, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318, 0x20e70c, 0x20feec, 0x20ff5c, 0x210c24, 0x2276a0, 0x2290f8, 0x2294f4, 0x229804, 0x229d28, 0x229ea0, 0x22a2e0, 0x22a720, 0x22a978, 0x232c68, 0x34e5e0
 */

int __fastcall Server_network::network_server_process_received_event(
        Server_network *this,
        int *a2,
        Network_buffer *a3,
        unsigned int *a4,
        const unsigned int *a5,
        Control_rec *a6)
{
  unsigned int v6; // r9
  int v7; // r3
  int v8; // r10
  int v9; // r11
  int v10; // r4
  unsigned int v11; // r8
  unsigned int v12; // r5
  int v13; // r6
  int v14; // r1
  int v15; // r5
  signed int v16; // r12
  int v17; // r7
  int v18; // r4
  unsigned int v19; // r1
  int v20; // r11
  int v21; // r6
  unsigned int v23; // r11
  Network_buffer *v24; // r11
  int v25; // r8
  unsigned int v26; // r0
  unsigned int v27; // r2
  unsigned int v28; // r1
  int v29; // r3
  int v30; // r12
  char v31; // r1
  unsigned int v32; // r2
  int v33; // r7
  int v34; // r3
  int v35; // r3
  int v36; // r7
  unsigned int v37; // r0
  int v38; // r3
  int v39; // r12
  char v40; // r0
  unsigned int v41; // r2
  int v42; // r7
  int v43; // r3
  int v44; // r3
  int v45; // r7
  char *v46; // r2
  int v47; // r0
  int v48; // r0
  unsigned int v50; // r0
  int v51; // r1
  int v52; // lr
  int v53; // r2
  unsigned int v54; // r1
  int v55; // r3
  signed int v56; // r0
  int v57; // lr
  char v58; // r0
  unsigned int v59; // r2
  int v60; // r7
  int v61; // r3
  int v62; // r3
  int v63; // r7
  int v64; // r5
  int v65; // r6
  int v67; // r2
  signed int v68; // r4
  int v69; // r12
  int v70; // r6
  int v71; // r2
  unsigned int v72; // r1
  int v73; // r3
  int v74; // r2
  int v75; // r3
  signed int v76; // r0
  int v77; // r5
  int v78; // r6
  int v80; // r2
  signed int v81; // r5
  int v82; // r0
  char v83; // r6
  unsigned int v84; // r1
  int v85; // r3
  int v86; // r2
  int v87; // r2
  int v88; // r3
  signed int v89; // r4
  signed int v90; // r0
  int v91; // r6
  int v92; // r5
  int v94; // r2
  signed int v95; // r6
  int v96; // r0
  char v97; // r6
  unsigned int v98; // r1
  int v99; // r3
  int v100; // r2
  int v101; // r2
  int v102; // r3
  signed int v103; // r10
  signed int v104; // r5
  signed int v105; // r0
  int v106; // r4
  int v107; // r7
  int v109; // r2
  signed int v110; // r5
  int v111; // r0
  char v112; // r6
  unsigned int v113; // r1
  int v114; // r3
  int v115; // r2
  int v116; // r2
  int v117; // r3
  signed int v118; // r8
  signed int v119; // r10
  signed int v120; // r6
  signed int v121; // r0
  int v122; // r4
  int v123; // r7
  int v125; // r2
  signed int v126; // r4
  int v127; // r12
  int v128; // r6
  int v129; // r2
  unsigned int v130; // r1
  int v131; // r3
  int v132; // r2
  int v133; // r3
  int v134; // r5
  int v135; // r6
  rglString *v136; // r4
  char *v137; // r0
  int *v138; // r1
  int *v139; // r1
  int v140; // r2
  int v141; // t1
  bool v142; // cc
  int v143; // r0
  unsigned int v144; // r0
  int v145; // r3
  int v146; // r1
  char v147; // r0
  int v148; // r7
  int v149; // r2
  int v150; // r3
  int is_local_ip_address; // r0
  Network_buffer *v152; // r10
  unsigned int v153; // r1
  int v154; // r6
  int v155; // r12
  int v156; // r11
  unsigned int v157; // r0
  int v158; // r3
  unsigned int v159; // r0
  int v160; // r1
  char v161; // r0
  unsigned int v162; // r2
  int v163; // r7
  int v164; // r3
  int v165; // r3
  int v166; // r7
  int *v167; // r5
  char *v168; // r4
  void *v169; // r0
  int *v170; // r4
  void *v171; // t1
  int v172; // r1
  _DWORD *v173; // r2
  int v174; // r3
  unsigned int v175; // r0
  int v176; // r1
  char v177; // r0
  unsigned int v178; // r2
  int v179; // r7
  int v180; // r3
  int v181; // r3
  int v182; // r7
  int *v183; // r5
  char *v184; // r4
  void *v185; // r0
  int *v186; // r4
  void *v187; // t1
  int v188; // r1
  int v190; // r2
  unsigned int v191; // r4
  int v192; // r12
  int v193; // r6
  int v194; // r2
  unsigned int v195; // r1
  int v196; // r3
  int v197; // r2
  int v198; // r3
  int v199; // r0
  int v200; // r7
  Game *v201; // r5
  char *v202; // r0
  FILE *v203; // r0
  FILE *v204; // r5
  char *v205; // r4
  void *v206; // r0
  int *v207; // r4
  void *v208; // t1
  int v209; // r1
  _BYTE *v210; // r1
  int v211; // r10
  int v213; // r4
  int v214; // r6
  char v215; // r2
  int v216; // r7
  unsigned int v217; // r1
  unsigned int v218; // r0
  int v219; // r4
  unsigned int v220; // r2
  unsigned int v221; // r0
  unsigned int v222; // r7
  int v223; // r6
  int v224; // r5
  int v225; // r3
  int v226; // r3
  char v227; // r0
  int v228; // r6
  int v229; // r7
  int v230; // r2
  int *v231; // r2
  char v232; // r4
  unsigned int v233; // r3
  int v234; // r7
  int v235; // r6
  int v236; // r2
  unsigned int v237; // r2
  int v238; // r8
  int v239; // r6
  int v240; // r2
  char v241; // r4
  int v242; // r7
  unsigned int v243; // r0
  unsigned int v244; // r5
  int v245; // r7
  int v246; // r2
  unsigned int v247; // r6
  char v248; // r7
  int v249; // r0
  int v250; // r3
  int v251; // r1
  int v252; // r2
  int v253; // r1
  Network_buffer *v254; // r12
  unsigned int v255; // r7
  int v256; // r0
  int v257; // r3
  int v258; // lr
  int v259; // r7
  int v260; // r4
  char v261; // r5
  int v262; // r3
  unsigned int v263; // r0
  unsigned int v264; // r5
  int v265; // r3
  unsigned __int64 *v266; // r0
  int v267; // r2
  unsigned int v268; // r7
  unsigned int v269; // r4
  int v270; // r9
  int v271; // r5
  int v272; // r3
  char v273; // r4
  int v274; // r7
  unsigned int v275; // r1
  unsigned int v276; // r0
  int v277; // r6
  int v278; // r3
  unsigned int v279; // r0
  int v280; // r1
  unsigned int v281; // r7
  int v282; // r6
  int v283; // r1
  int v284; // r6
  int v285; // r6
  char v286; // r6
  unsigned int v287; // r0
  int v288; // r3
  int v289; // r1
  int v290; // r1
  int v291; // r3
  char v292; // r7
  int v293; // r3
  int v294; // r0
  int v295; // r10
  int v296; // r2
  int v297; // r2
  int v298; // r3
  unsigned int v299; // r0
  int v300; // r1
  int v301; // r1
  int v302; // r3
  unsigned int v303; // r12
  int v304; // r2
  int v305; // r3
  unsigned int v306; // r6
  unsigned int v307; // r0
  unsigned int v308; // r2
  int v309; // r0
  int v310; // r7
  int v311; // r4
  int v312; // r5
  int v313; // lr
  int v314; // r1
  int v315; // r3
  unsigned int v316; // r0
  int v317; // r7
  int v318; // r5
  _DWORD *v319; // r7
  Server_network *v320; // r0
  char *v321; // r0
  int v322; // r6
  char *v323; // r4
  int v324; // r4
  _DWORD *v325; // r4
  int v326; // t1
  _DWORD *v327; // r5
  int v328; // r6
  int v329; // r7
  int v330; // r9
  int v331; // r6
  int v332; // r2
  char v333; // r5
  int v334; // r7
  unsigned int v335; // r4
  unsigned int v336; // r0
  int v337; // r7
  int v338; // r4
  int v339; // r10
  int v340; // r6
  unsigned int v341; // r0
  int v342; // r2
  int v343; // lr
  int v344; // r1
  int i; // r3
  int v346; // r8
  unsigned int v347; // r0
  char v348; // r0
  unsigned int v349; // r7
  int v350; // r5
  int v351; // r4
  int v352; // r1
  Elf32_Sym *v353; // r8
  int v354; // r6
  unsigned int v355; // r7
  float *v356; // r2
  int v357; // r0
  int v358; // r0
  char *v359; // r0
  int *v360; // r4
  void *v361; // r0
  int *v362; // r4
  void *v363; // t1
  int v364; // r1
  int *v365; // r4
  void *v366; // r0
  int *v367; // r4
  void *v368; // t1
  int v369; // r1
  char *v370; // r4
  void *v371; // r0
  int *v372; // r4
  void *v373; // t1
  int v374; // r1
  _BYTE *v375; // r1
  int v376; // r1
  double v377; // d17
  char *v378; // r4
  void *v379; // t1
  char *v380; // r4
  void *v381; // t1
  int *v382; // r0
  _BYTE *v383; // r1
  char *v384; // r4
  void *v385; // t1
  _BOOL4 v386; // r0
  char *v387; // r0
  char *v388; // r0
  char *v389; // r0
  char *v390; // r0
  int *v391; // r6
  int j; // r4
  int v393; // r0
  int v394; // r5
  int v395; // r0
  void *v396; // r5
  unsigned __int32 v397; // r4
  unsigned __int32 v398; // r4
  unsigned int v399; // t1
  unsigned __int64 v400; // r2
  char *v401; // r0
  unsigned int *v402; // r2
  int v403; // r6
  const rglString *v404; // r4
  int v405; // r0
  int v406; // r9
  int *v407; // r4
  char *v408; // r0
  int *v409; // r4
  char *v410; // t1
  int v411; // r1
  int v412; // r0
  int v413; // r4
  double v414; // d8
  double v415; // r0
  float v416; // s0
  double v417; // d17
  float v418; // s2
  char *v419; // r4
  char *v420; // r0
  int *v421; // r4
  char *v422; // t1
  int v423; // r1
  unsigned int v425; // [sp+38h] [bp-2Ch]
  unsigned int v426; // [sp+3Ch] [bp-28h]
  int v427; // [sp+40h] [bp-24h]
  unsigned int v428; // [sp+44h] [bp-20h]
  unsigned int v429; // [sp+48h] [bp-1Ch]
  unsigned int v430; // [sp+48h] [bp-1Ch]
  int v431; // [sp+4Ch] [bp-18h]
  int v432; // [sp+4Ch] [bp-18h]
  unsigned int v434; // [sp+54h] [bp-10h]
  unsigned int v435; // [sp+54h] [bp-10h]
  unsigned int v436; // [sp+54h] [bp-10h]
  char *v438; // [sp+5Ch] [bp-8h]
  Server_network *v440; // [sp+60h] [bp-4h]
  Server_network *v441; // [sp+60h] [bp-4h]
  unsigned __int64 v442; // [sp+68h] [bp+4h] BYREF
  unsigned __int64 v443; // [sp+70h] [bp+Ch] BYREF
  char v444[556]; // [sp+78h] [bp+14h] BYREF
  unsigned int v445; // [sp+2A4h] [bp+240h] BYREF
  _BYTE v446[148]; // [sp+2A8h] [bp+244h] BYREF
  int v447; // [sp+33Ch] [bp+2D8h] BYREF
  int v448; // [sp+340h] [bp+2DCh] BYREF
  int v449; // [sp+344h] [bp+2E0h] BYREF
  unsigned __int64 v450; // [sp+348h] [bp+2E4h] BYREF
  unsigned __int64 v451[4]; // [sp+350h] [bp+2ECh] BYREF
  int v452; // [sp+374h] [bp+310h] BYREF
  _BYTE v453[12]; // [sp+378h] [bp+314h] BYREF
  int v454; // [sp+384h] [bp+320h]
  unsigned __int64 v455; // [sp+408h] [bp+3A4h] BYREF
  _BYTE v456[44]; // [sp+410h] [bp+3ACh] BYREF
  int v457; // [sp+4A4h] [bp+440h] BYREF
  _DWORD v458[139]; // [sp+4A8h] [bp+444h] BYREF
  int v459; // [sp+6D4h] [bp+670h] BYREF
  _BYTE v460[296]; // [sp+6D8h] [bp+674h] BYREF
  int v461; // [sp+904h] [bp+8A0h] BYREF
  _BYTE v462[552]; // [sp+908h] [bp+8A4h] BYREF
  _BYTE v463[208]; // [sp+B30h] [bp+ACCh] BYREF
  int v464; // [sp+D5Ch] [bp+CF8h] BYREF
  int v465; // [sp+D60h] [bp+CFCh] BYREF
  int v466; // [sp+D64h] [bp+D00h] BYREF
  int v467; // [sp+D68h] [bp+D04h] BYREF
  int v468; // [sp+D6Ch] [bp+D08h] BYREF
  _QWORD v469[2]; // [sp+D70h] [bp+D0Ch] BYREF
  _BYTE v470[128]; // [sp+D80h] [bp+D1Ch] BYREF
  char v471; // [sp+E16h] [bp+DB2h] BYREF
  char v472; // [sp+E17h] [bp+DB3h] BYREF
  _BYTE v473[146]; // [sp+E18h] [bp+DB4h] BYREF
  char v474; // [sp+EAAh] [bp+E46h] BYREF
  char v475; // [sp+EABh] [bp+E47h] BYREF
  int v476; // [sp+EACh] [bp+E48h] BYREF
  int v477; // [sp+EB0h] [bp+E4Ch] BYREF
  int v478; // [sp+EB4h] [bp+E50h] BYREF
  int v479; // [sp+EB8h] [bp+E54h] BYREF
  int v480; // [sp+EBCh] [bp+E58h] BYREF
  int v481; // [sp+EC0h] [bp+E5Ch] BYREF
  int v482; // [sp+EC4h] [bp+E60h] BYREF
  int v483; // [sp+EC8h] [bp+E64h] BYREF
  int v484; // [sp+ECCh] [bp+E68h] BYREF
  int v485; // [sp+ED0h] [bp+E6Ch] BYREF
  int v486; // [sp+ED4h] [bp+E70h] BYREF
  int v487; // [sp+ED8h] [bp+E74h] BYREF
  int v488; // [sp+EDCh] [bp+E78h] BYREF
  int v489; // [sp+EE0h] [bp+E7Ch] BYREF
  int v490; // [sp+EE4h] [bp+E80h] BYREF
  int v491; // [sp+EE8h] [bp+E84h] BYREF
  int v492; // [sp+EECh] [bp+E88h] BYREF
  int v493; // [sp+EF0h] [bp+E8Ch] BYREF
  int v494; // [sp+EF4h] [bp+E90h] BYREF
  int v495; // [sp+EF8h] [bp+E94h] BYREF
  int v496; // [sp+EFCh] [bp+E98h] BYREF
  int v497; // [sp+F00h] [bp+E9Ch] BYREF
  unsigned int v498; // [sp+F04h] [bp+EA0h] BYREF
  unsigned int v499; // [sp+F08h] [bp+EA4h] BYREF
  unsigned int v500; // [sp+F0Ch] [bp+EA8h] BYREF
  _BYTE v501[240]; // [sp+F10h] [bp+EACh] BYREF
  _BYTE v502[552]; // [sp+1138h] [bp+10D4h] BYREF
  unsigned int v503; // [sp+1360h] [bp+12FCh] BYREF
  unsigned int v504; // [sp+1364h] [bp+1300h] BYREF
  int v505; // [sp+1368h] [bp+1304h] BYREF
  unsigned int v506; // [sp+136Ch] [bp+1308h] BYREF
  unsigned __int64 v507; // [sp+1370h] [bp+130Ch] BYREF
  unsigned __int64 v508; // [sp+1378h] [bp+1314h] BYREF
  _BYTE v509[552]; // [sp+1380h] [bp+131Ch] BYREF
  _BYTE v510[559]; // [sp+15A8h] [bp+1544h] BYREF
  bool v511; // [sp+17D7h] [bp+1773h] BYREF
  int v512[10]; // [sp+17D8h] [bp+1774h] BYREF
  int v513; // [sp+186Ch] [bp+1808h] BYREF
  __int64 v514; // [sp+1870h] [bp+180Ch] BYREF
  __int64 v515; // [sp+1878h] [bp+1814h]
  __int64 v516; // [sp+1880h] [bp+181Ch]
  __int64 v517; // [sp+1888h] [bp+1824h]
  __int64 v518; // [sp+1890h] [bp+182Ch]
  __int64 v519; // [sp+1898h] [bp+1834h]
  int v520; // [sp+18F4h] [bp+1890h] BYREF
  int v521; // [sp+18F8h] [bp+1894h] BYREF
  int v522; // [sp+18FCh] [bp+1898h] BYREF
  int v523; // [sp+1900h] [bp+189Ch] BYREF
  int v524; // [sp+1904h] [bp+18A0h] BYREF
  _DWORD v525[446]; // [sp+1908h] [bp+18A4h] BYREF
  char v526[51]; // [sp+210Fh] [bp+20ABh] BYREF
  char v527[51]; // [sp+2142h] [bp+20DEh] BYREF
  unsigned __int8 v528[395]; // [sp+2175h] [bp+2111h] BYREF
  char v529[201]; // [sp+2337h] [bp+22D3h] BYREF
  char v530[157]; // [sp+2463h] [bp+23FFh] BYREF
  char v531[317]; // [sp+258Fh] [bp+252Bh] BYREF

  v6 = 0;
  v7 = *((_DWORD *)a3 + 380);
  v8 = *a2;
  v9 = *((_DWORD *)a3 + 379);
  v10 = v7 + 6;
  if ( v7 + 6 <= v9 )
  {
    v12 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
    v13 = *((_DWORD *)a3 + 378);
    if ( v12 > 6 )
      v12 = 6;
    v11 = (unsigned int)(*(_DWORD *)(v13 + 4 * (v7 >> 5)) & (*((_DWORD *)&basic_game + v12 + 7606) << (v7 & 0x1F))) >> (v7 & 0x1F);
    if ( v12 <= 5 )
    {
      v14 = *((_DWORD *)&basic_game + 6 - v12 + 7606);
      v11 = v11 & ~(v14 << v12) | ((*(_DWORD *)(v13 + 4 * (v7 >> 5) + 4) & v14) << v12);
    }
    *((_DWORD *)a3 + 380) = v10;
  }
  else
  {
    v10 = *((_DWORD *)a3 + 380);
    LOWORD(v11) = 0;
  }
  v15 = *a5;
  v16 = v10 + *a5;
  v434 = *(_DWORD *)a3;
  if ( v16 <= v9 )
  {
    v17 = v10 & 0x1F;
    v18 = v10 >> 5;
    v19 = 32 - v17;
    v20 = *((_DWORD *)a3 + 378);
    if ( v15 < 32 - v17 )
      v19 = *a5;
    v6 = (unsigned int)(*(_DWORD *)(v20 + 4 * v18) & (*((_DWORD *)&basic_game + v19 + 7606) << v17)) >> v17;
    if ( v19 < v15 )
    {
      v21 = *((_DWORD *)&basic_game + v15 - v19 + 7606);
      v6 = v6 & ~(v21 << v19) | ((*(_DWORD *)(v20 + 4 * v18 + 4) & v21) << v19);
    }
    if ( v15 < 0 && v6 >> (v15 - 1) )
      v6 |= ((_DWORD *)&basic_game - v15)[7606] << v15;
    *((_DWORD *)a3 + 380) = v16;
  }
  ++*(_DWORD *)(cur_game + 152);
  v438 = (char *)&multiplayer_data[74] + v8 * (_DWORD)&stru_101D8;
  v23 = v434 - v6;
  switch ( (__int16)v11 )
  {
    case 0:
      v429 = v434 - v6;
      v525[0] = 0;
      v24 = a3;
      v525[1] = 0;
      v25 = *((_DWORD *)a3 + 380);
      v440 = (Server_network *)*((_DWORD *)a3 + 379);
      if ( v25 + 64 <= (int)v440 )
      {
        v432 = v8;
        v211 = *((_DWORD *)a3 + 378);
        v213 = 0;
        v214 = 0;
        do
        {
          v215 = v25 & 7;
          v216 = 8 - (v25 & 7);
          if ( 64 - v213 < v216 )
            v216 = 64 - v213;
          if ( v216 >= 8 - (v214 & 7) )
            v216 = 8 - (v214 & 7);
          v213 += v216;
          v217 = *(unsigned __int8 *)(v211 + (v25 >> 3));
          v25 += v216;
          v218 = *((unsigned __int8 *)v525 + (v214 >> 3))
               & ((*((_DWORD *)&basic_game + v216 + 7606) << (v214 & 7))
                ^ 0xFF)
               | ((v217 & (*((_DWORD *)&basic_game + v216 + 7606) << v215)) >> v215 << (v214 & 7));
          *((_BYTE *)v525 + (v214 >> 3)) = *((_BYTE *)v525 + (v214 >> 3))
                                         & ~(*((_BYTE *)&basic_game + 4 * v216 + 30424) << (v214 & 7))
                                         | ((v217 & (*((_DWORD *)&basic_game + v216 + 7606) << v215)) >> v215 << (v214 & 7));
          v214 += v216;
          *((_DWORD *)a3 + 380) = v25;
        }
        while ( v213 < 64 );
        v8 = v432;
        if ( v214 < 0 && (unsigned __int8)v218 >> ((v214 + 7) & 7) )
        {
          do
          {
            v219 = 8 - (v214 & 7);
            if ( v219 > -v214 )
              v219 = -v214;
            *((_BYTE *)v525 + (v214 >> 3)) |= *((_BYTE *)&basic_game + 4 * v219 + 30424) << (v214 & 7);
            v214 += v219;
          }
          while ( v214 < 0 );
        }
        v24 = a3;
        v26 = v525[0];
        v27 = v525[1];
      }
      else
      {
        v26 = 0;
        v27 = 0;
      }
      v508 = __PAIR64__(v27, v26);
      v220 = 0;
      v525[0] = 0;
      v525[1] = 0;
      if ( v25 + 64 <= (int)v440 )
      {
        v270 = *((_DWORD *)v24 + 378);
        v271 = 0;
        v272 = 0;
        do
        {
          v273 = v25 & 7;
          v274 = 8 - (v25 & 7);
          if ( 64 - v271 < v274 )
            v274 = 64 - v271;
          if ( v274 >= 8 - (v272 & 7) )
            v274 = 8 - (v272 & 7);
          v271 += v274;
          v275 = *(unsigned __int8 *)(v270 + (v25 >> 3));
          v25 += v274;
          v276 = *((unsigned __int8 *)v525 + (v272 >> 3))
               & ((*((_DWORD *)&basic_game + v274 + 7606) << (v272 & 7))
                ^ 0xFF)
               | ((v275 & (*((_DWORD *)&basic_game + v274 + 7606) << v273)) >> v273 << (v272 & 7));
          *((_BYTE *)v525 + (v272 >> 3)) = *((_BYTE *)v525 + (v272 >> 3))
                                         & ~(*((_BYTE *)&basic_game + 4 * v274 + 30424) << (v272 & 7))
                                         | ((v275 & (*((_DWORD *)&basic_game + v274 + 7606) << v273)) >> v273 << (v272 & 7));
          v272 += v274;
          *((_DWORD *)v24 + 380) = v25;
        }
        while ( v271 < 64 );
        if ( v272 < 0 && (unsigned __int8)v276 >> ((v272 + 7) & 7) )
        {
          do
          {
            v277 = 8 - (v272 & 7);
            if ( v277 > -v272 )
              v277 = -v272;
            *((_BYTE *)v525 + (v272 >> 3)) |= *((_BYTE *)&basic_game + 4 * v277 + 30424) << (v272 & 7);
            v272 += v277;
          }
          while ( v272 < 0 );
        }
        v220 = v525[0];
        v221 = v525[1];
      }
      else
      {
        v221 = 0;
      }
      v507 = __PAIR64__(v221, v220);
      v278 = v25 + 32;
      LOWORD(v220) = 0;
      if ( v25 + 32 <= (int)v440 )
      {
        v280 = v25 >> 5;
        v281 = 32 - (v25 & 0x1F);
        v282 = *((_DWORD *)v24 + 378);
        if ( v281 > 0x20 )
          v281 = 32;
        v279 = (unsigned int)(*(_DWORD *)(v282 + 4 * v280) & (*((_DWORD *)&basic_game + v281 + 7606) << (v25 & 0x1F))) >> (v25 & 0x1F);
        if ( v281 <= 0x1F )
        {
          v283 = v282 + 4 * v280;
          v284 = *((_DWORD *)&basic_game + 32 - v281 + 7606);
          v279 = v279 & ~(v284 << v281) | ((*(_DWORD *)(v283 + 4) & v284) << v281);
        }
        *((_DWORD *)v24 + 380) = v278;
      }
      else
      {
        v278 = v25;
        v279 = 0;
      }
      v285 = v278 + 16;
      v506 = v279;
      if ( v278 + 16 <= (int)v440 )
      {
        v297 = v278 & 0x1F;
        v298 = v278 >> 5;
        v299 = 32 - v297;
        v300 = *((_DWORD *)v24 + 378);
        if ( (unsigned int)(32 - v297) > 0x10 )
          v299 = 16;
        v220 = (unsigned int)(*(_DWORD *)(v300 + 4 * v298) & (*((_DWORD *)&basic_game + v299 + 7606) << v297)) >> v297;
        if ( v299 <= 0xF )
        {
          v301 = v300 + 4 * v298;
          v302 = *((_DWORD *)&basic_game + 16 - v299 + 7606);
          v220 = v220 & ~(v302 << v299) | ((*(_DWORD *)(v301 + 4) & v302) << v299);
        }
        *((_DWORD *)v24 + 380) = v285;
      }
      else
      {
        v285 = v278;
      }
      v303 = 0;
      v505 = (unsigned __int16)v220;
      v304 = dword_3D9758;
      v305 = dword_3D9758 + v285;
      if ( dword_3D9758 + v285 <= (int)v440 )
      {
        v309 = 32 - (v285 & 0x1F);
        v310 = *((_DWORD *)v24 + 378);
        if ( dword_3D9758 < v309 )
          v309 = dword_3D9758;
        v311 = v285 >> 5;
        v306 = (unsigned int)(*(_DWORD *)(v310 + 4 * (v285 >> 5))
                            & (*((_DWORD *)&basic_game + v309 + 7606) << (v285 & 0x1F))) >> (v285 & 0x1F);
        if ( v309 < (unsigned int)dword_3D9758 )
        {
          v312 = *((_DWORD *)&basic_game + dword_3D9758 - v309 + 7606);
          v306 = v306 & ~(v312 << v309) | ((*(_DWORD *)(v310 + 4 * v311 + 4) & v312) << v309);
        }
        if ( dword_3D9758 < 0 && v306 >> (dword_3D9758 - 1) )
          v306 |= ((_DWORD *)&basic_game - dword_3D9758)[7606] << dword_3D9758;
        *((_DWORD *)v24 + 380) = v305;
        v304 = dword_3D9758;
      }
      else
      {
        v305 = v285;
        v306 = 0;
      }
      v313 = v304 + v305;
      v504 = v306;
      if ( v304 + v305 <= (int)v440 )
      {
        v314 = v305 & 0x1F;
        v315 = v305 >> 5;
        v316 = 32 - v314;
        v317 = *((_DWORD *)v24 + 378);
        if ( v304 < 32 - v314 )
          v316 = v304;
        v303 = (unsigned int)(*(_DWORD *)(v317 + 4 * v315) & (*((_DWORD *)&basic_game + v316 + 7606) << v314)) >> v314;
        if ( v316 < v304 )
        {
          v318 = *((_DWORD *)&basic_game + v304 - v316 + 7606);
          v303 = v303 & ~(v318 << v316) | ((*(_DWORD *)(v317 + 4 * v315 + 4) & v318) << v316);
        }
        if ( v304 < 0 && v303 >> (v304 - 1) )
          v303 |= ((_DWORD *)&basic_game - v304)[7606] << v304;
        *((_DWORD *)v24 + 380) = v313;
      }
      v503 = v303;
      if ( v429 <= *a4 || *(_DWORD *)v438 != 2 )
        return _stack_chk_guard;
      if ( Server_network::check_map_info_validity(
             (Server_network *)&v504,
             &v508,
             &v507,
             &v506,
             &v505,
             (const int *)&v504,
             (const int *)&v503) != 1 )
      {
        if ( LOBYTE(dword_1777B0C[5]) )
        {
          MPL_event::MPL_event((MPL_event *)v502);
          Network_manager::get_map_info_event(
            (Network_manager *)network_manager,
            (MPL_event *)v502,
            dword_1777B0C,
            (const unsigned int *)&dword_1777B0C[1],
            &dword_1777B0C[2],
            (unsigned int *)&dword_1777B0C[3],
            (unsigned int *)&dword_1777B0C[4],
            (const rglString *)&unk_7BAD10);
          if ( *((_BYTE *)&multiplayer_data[82] + v8 * (_DWORD)&stru_101D8)
            || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
          {
            return _stack_chk_guard;
          }
          v370 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
          v373 = (void *)*((_DWORD *)v370 + 15593);
          v372 = (int *)(v370 + 62372);
          v371 = v373;
          if ( v373 == (void *)v372[1] )
          {
            std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
              (int *)((char *)&multiplayer_data[15592] + v8 * (_DWORD)&stru_101D8),
              v502);
            return _stack_chk_guard;
          }
          v374 = 0;
          if ( v371 )
          {
            v375 = v502;
LABEL_449:
            qmemcpy(v371, v375, 0x228u);
            v374 = *v372;
          }
        }
        else
        {
          MPL_event::MPL_event((MPL_event *)v501);
          Network_manager::get_map_info_event(
            (Network_manager *)network_manager,
            (MPL_event *)v501,
            (int *)&off_1777AF8,
            dword_1777AFC,
            (const int *)&off_1777B08,
            dword_7BADC4,
            dword_7BADD8,
            (const rglString *)&unk_7BAD10);
          if ( *((_BYTE *)&multiplayer_data[82] + v8 * (_DWORD)&stru_101D8)
            || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
          {
            return _stack_chk_guard;
          }
          v384 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
          v385 = (void *)*((_DWORD *)v384 + 15593);
          v372 = (int *)(v384 + 62372);
          v371 = v385;
          if ( v385 == (void *)v372[1] )
          {
            std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
              (int *)((char *)&multiplayer_data[15592] + v8 * (_DWORD)&stru_101D8),
              v501);
            return _stack_chk_guard;
          }
          v374 = 0;
          if ( v371 )
          {
            v375 = v501;
            goto LABEL_449;
          }
        }
        *v372 = v374 + 552;
        return _stack_chk_guard;
      }
      v319 = (int *)((char *)dword_7BAE08 + v8 * (_DWORD)&stru_101D8);
      v319[15494] = 1;
      MPL_event::MPL_event((MPL_event *)v525);
      Network_manager::get_server_settings_event(
        (Network_manager *)network_manager,
        (MPL_event *)v525,
        (unsigned int *)&dword_3D9734,
        (unsigned int *)network_manager,
        (unsigned int *)&flt_3D973C);
      Network_player::add_event_to_send(v438, (const MPL_event *)v525);
      v320 = (Server_network *)v319[15474];
      v319[15475] = v320;
      Server_network::send_existing_objects_to_player(v320, a2);
      MPL_event::MPL_event((MPL_event *)v525);
      v321 = (char *)dword_7BAE08 + *a2 * (_DWORD)&stru_101D8;
      Network_manager::get_create_new_player_event(
        (Network_manager *)network_manager,
        (MPL_event *)v525,
        a2,
        (const rglString *)(v321 + 61556),
        (unsigned int *)v321 + 15461,
        (int *)v321 + 15462,
        (unsigned __int64 *)v321 + 7732,
        (int *)v321 + 15491,
        (int *)v321 + 15492);
      v322 = 249;
      v323 = (char *)&unk_7CAFE0;
      do
      {
        Network_player::add_event_to_send(v323, (const MPL_event *)v525);
        v323 = (char *)&stru_101D8 + (_DWORD)v323;
        --v322;
      }
      while ( v322 );
      if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
      {
        LODWORD(qword_7B2060) = *a2;
        qword_7B2060 = (int)qword_7B2060;
        v324 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
        v326 = *(_DWORD *)(v324 + 460);
        v325 = (_DWORD *)(v324 + 460);
        if ( v326 >= 1 )
        {
          v327 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
          v328 = 0;
          v329 = 0;
          do
          {
            Trigger::tick((Trigger *)(*v327 + v328), -15);
            v328 += 376;
            ++v329;
          }
          while ( v329 < *v325 );
        }
      }
      return _stack_chk_guard;
    case 1:
      v28 = 0;
      v29 = *((_DWORD *)a3 + 380);
      v30 = v29 + 32;
      if ( v29 + 32 <= *((_DWORD *)a3 + 379) )
      {
        v31 = v29 & 0x1F;
        v32 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v33 = *((_DWORD *)a3 + 378);
        if ( v32 > 0x20 )
          v32 = 32;
        v34 = v29 >> 5;
        v28 = (unsigned int)(*(_DWORD *)(v33 + 4 * v34) & (*((_DWORD *)&basic_game + v32 + 7606) << v31)) >> v31;
        if ( v32 <= 0x1F )
        {
          v35 = v33 + 4 * v34;
          v36 = *((_DWORD *)&basic_game + 32 - v32 + 7606);
          v28 = v28 & ~(v36 << v32) | ((*(_DWORD *)(v35 + 4) & v36) << v32);
        }
        *((_DWORD *)a3 + 380) = v30;
      }
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
        *((_DWORD *)a6 + 7) |= v28;
      return _stack_chk_guard;
    case 2:
      v500 = Network_buffer::read_int(a3, &dword_3A9824, &dword_3A9828);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
        Server_network::process_pick_up_item_event(
          (Server_network *)&multiplayer_data[16502 * v8],
          &multiplayer_data[16502 * v8 + 15563],
          (const int *)&v500);
      return _stack_chk_guard;
    case 3:
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
        Server_network::process_drop_item_event(
          (Server_network *)&multiplayer_data[16502 * v8],
          &multiplayer_data[16502 * v8 + 15563]);
      return _stack_chk_guard;
    case 4:
      v37 = 0;
      v38 = *((_DWORD *)a3 + 380);
      v39 = v38 + 10;
      if ( v38 + 10 <= *((_DWORD *)a3 + 379) )
      {
        v40 = v38 & 0x1F;
        v41 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v42 = *((_DWORD *)a3 + 378);
        if ( v41 > 0xA )
          v41 = 10;
        v43 = v38 >> 5;
        v37 = (unsigned int)(*(_DWORD *)(v42 + 4 * v43) & (*((_DWORD *)&basic_game + v41 + 7606) << v40)) >> v40;
        if ( v41 <= 9 )
        {
          v44 = v42 + 4 * v43;
          v45 = *((_DWORD *)&basic_game + 10 - v41 + 7606);
          v37 = v37 & ~(v45 << v41) | ((*(_DWORD *)(v44 + 4) & v45) << v41);
        }
        *((_DWORD *)a3 + 380) = v39;
      }
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v46 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
        *((_DWORD *)v46 + 15651) = v37;
        v47 = *((_DWORD *)v46 + 15563);
        if ( v47 >= 0 && *(_DWORD *)(cur_mission + 8) > v47 )
        {
          v48 = 24240 * (*((_DWORD *)v46 + 15563) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v46 + 15563) >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v48 + 4) )
            *(_BYTE *)(v48 + 60) = 1;
        }
      }
      return _stack_chk_guard;
    case 5:
      v50 = 0;
      v51 = *((_DWORD *)a3 + 380);
      v52 = *((_DWORD *)a3 + 379);
      v53 = v51 + 2;
      if ( v51 + 2 <= v52 )
      {
        v222 = 32 - (v51 & 0x1F);
        v223 = *((_DWORD *)a3 + 378);
        if ( v222 > 2 )
          v222 = 2;
        v224 = v51 >> 5;
        v54 = (unsigned int)(*(_DWORD *)(v223 + 4 * (v51 >> 5))
                           & (*((_DWORD *)&basic_game + v222 + 7606) << (v51 & 0x1F))) >> (v51 & 0x1F);
        if ( v222 <= 1 )
        {
          v225 = *((_DWORD *)&basic_game + 2 - v222 + 7606);
          v54 = v54 & ~(v225 << v222) | ((*(_DWORD *)(v223 + 4 * v224 + 4) & v225) << v222);
        }
        *((_DWORD *)a3 + 380) = v53;
      }
      else
      {
        v53 = *((_DWORD *)a3 + 380);
        v54 = 0;
      }
      if ( v53 < v52 )
      {
        v226 = v53 + 1;
        v227 = v53 & 0x1F;
        v228 = 32 - (v53 & 0x1F);
        v229 = *((_DWORD *)a3 + 378);
        if ( v228 != 1 && (v53 & 0x1F) != 32 )
          v228 = 1;
        v230 = v53 >> 5;
        v50 = (unsigned int)(*(_DWORD *)(v229 + 4 * v230) & (*((_DWORD *)&basic_game + v228 + 7606) << v227)) >> v227;
        if ( !v228 )
          v50 = *(_DWORD *)(v229 + 4 * v230 + 4) & dword_7B8FE4 | v50 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v226;
      }
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v231 = &multiplayer_data[16502 * v8];
        v231[15546] = v54;
        v231[15547] = v50;
      }
      return _stack_chk_guard;
    case 6:
      v55 = *((_DWORD *)a3 + 380);
      v56 = 0;
      v57 = v55 + 7;
      if ( v55 + 7 <= *((_DWORD *)a3 + 379) )
      {
        v58 = v55 & 0x1F;
        v59 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v60 = *((_DWORD *)a3 + 378);
        if ( v59 > 7 )
          v59 = 7;
        v61 = v55 >> 5;
        v56 = (unsigned int)(*(_DWORD *)(v60 + 4 * v61) & (*((_DWORD *)&basic_game + v59 + 7606) << v58)) >> v58;
        if ( v59 <= 6 )
        {
          v62 = v60 + 4 * v61;
          v63 = *((_DWORD *)&basic_game + 7 - v59 + 7606);
          v56 = v56 & ~(v63 << v59) | ((*(_DWORD *)(v62 + 4) & v63) << v59);
        }
        *((_DWORD *)a3 + 380) = v57;
      }
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v64 = -1;
        v65 = cur_game;
        v514 = *a2;
        v515 = v56;
        v518 = 0;
        v519 = 0;
        v516 = 0;
        v517 = 0;
        v513 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) )
        {
          v64 = *(_DWORD *)(v65 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v513,
            &v514,
            v64);
      }
      return _stack_chk_guard;
    case 7:
      v67 = *((_DWORD *)a3 + 380);
      v68 = 0;
      v69 = v67 + 7;
      if ( v67 + 7 <= *((_DWORD *)a3 + 379) )
      {
        v70 = v67 & 0x1F;
        v71 = v67 >> 5;
        v72 = 32 - v70;
        v73 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v70) > 7 )
          v72 = 7;
        v68 = (unsigned int)(*(_DWORD *)(v73 + 4 * v71) & (*((_DWORD *)&basic_game + v72 + 7606) << v70)) >> v70;
        if ( v72 <= 6 )
        {
          v74 = v73 + 4 * v71;
          v75 = *((_DWORD *)&basic_game + 7 - v72 + 7606);
          v68 = v68 & ~(v75 << v72) | ((*(_DWORD *)(v74 + 4) & v75) << v72);
        }
        *((_DWORD *)a3 + 380) = v69;
      }
      v494 = 0x80000000;
      v495 = 32;
      v76 = Network_buffer::read_int(a3, &v495, &v494);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v77 = -1;
        v78 = cur_game;
        v514 = *a2;
        v515 = v68;
        v516 = v76;
        v517 = 0;
        v518 = 0;
        v519 = 0;
        v520 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) )
        {
          v77 = *(_DWORD *)(v78 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v520,
            &v514,
            v77);
      }
      return _stack_chk_guard;
    case 8:
      v80 = *((_DWORD *)a3 + 380);
      v81 = 0;
      v82 = v80 + 7;
      if ( v80 + 7 <= *((_DWORD *)a3 + 379) )
      {
        v83 = v80 & 0x1F;
        v84 = 32 - (v80 & 0x1F);
        v85 = *((_DWORD *)a3 + 378);
        if ( v84 > 7 )
          v84 = 7;
        v86 = v80 >> 5;
        v81 = (unsigned int)(*(_DWORD *)(v85 + 4 * v86) & (*((_DWORD *)&basic_game + v84 + 7606) << v83)) >> v83;
        if ( v84 <= 6 )
        {
          v87 = v85 + 4 * v86;
          v88 = *((_DWORD *)&basic_game + 7 - v84 + 7606);
          v81 = v81 & ~(v88 << v84) | ((*(_DWORD *)(v87 + 4) & v88) << v84);
        }
        *((_DWORD *)a3 + 380) = v82;
      }
      v492 = 0x80000000;
      v493 = 32;
      v89 = Network_buffer::read_int(a3, &v493, &v492);
      v490 = 0x80000000;
      v491 = 32;
      v90 = Network_buffer::read_int(a3, &v491, &v490);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v91 = cur_game;
        v514 = *a2;
        v515 = v81;
        v92 = -1;
        v516 = v89;
        v517 = v90;
        v518 = 0;
        v519 = 0;
        v521 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) )
        {
          v92 = *(_DWORD *)(v91 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v521,
            &v514,
            v92);
      }
      return _stack_chk_guard;
    case 9:
      v94 = *((_DWORD *)a3 + 380);
      v95 = 0;
      v96 = v94 + 7;
      if ( v94 + 7 <= *((_DWORD *)a3 + 379) )
      {
        v97 = v94 & 0x1F;
        v98 = 32 - (v94 & 0x1F);
        v99 = *((_DWORD *)a3 + 378);
        if ( v98 > 7 )
          v98 = 7;
        v100 = v94 >> 5;
        v95 = (unsigned int)(*(_DWORD *)(v99 + 4 * v100) & (*((_DWORD *)&basic_game + v98 + 7606) << v97)) >> v97;
        if ( v98 <= 6 )
        {
          v101 = v99 + 4 * v100;
          v102 = *((_DWORD *)&basic_game + 7 - v98 + 7606);
          v95 = v95 & ~(v102 << v98) | ((*(_DWORD *)(v101 + 4) & v102) << v98);
        }
        *((_DWORD *)a3 + 380) = v96;
      }
      v488 = 0x80000000;
      v489 = 32;
      v103 = Network_buffer::read_int(a3, &v489, &v488);
      v486 = 0x80000000;
      v487 = 32;
      v484 = 0x80000000;
      v104 = Network_buffer::read_int(a3, &v487, &v486);
      v485 = 32;
      v105 = Network_buffer::read_int(a3, &v485, &v484);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v106 = -1;
        v107 = cur_game;
        v514 = *a2;
        v515 = v95;
        v516 = v103;
        v517 = v104;
        v518 = v105;
        v519 = 0;
        v522 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) )
        {
          v106 = *(_DWORD *)(v107 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v522,
            &v514,
            v106);
      }
      return _stack_chk_guard;
    case 10:
      v109 = *((_DWORD *)a3 + 380);
      v110 = 0;
      v111 = v109 + 7;
      if ( v109 + 7 <= *((_DWORD *)a3 + 379) )
      {
        v112 = v109 & 0x1F;
        v113 = 32 - (v109 & 0x1F);
        v114 = *((_DWORD *)a3 + 378);
        if ( v113 > 7 )
          v113 = 7;
        v115 = v109 >> 5;
        v110 = (unsigned int)(*(_DWORD *)(v114 + 4 * v115) & (*((_DWORD *)&basic_game + v113 + 7606) << v112)) >> v112;
        if ( v113 <= 6 )
        {
          v116 = v114 + 4 * v115;
          v117 = *((_DWORD *)&basic_game + 7 - v113 + 7606);
          v110 = v110 & ~(v117 << v113) | ((*(_DWORD *)(v116 + 4) & v117) << v113);
        }
        *((_DWORD *)a3 + 380) = v111;
      }
      v482 = 0x80000000;
      v483 = 32;
      v118 = Network_buffer::read_int(a3, &v483, &v482);
      v480 = 0x80000000;
      v481 = 32;
      v119 = Network_buffer::read_int(a3, &v481, &v480);
      v478 = 0x80000000;
      v479 = 32;
      v476 = 0x80000000;
      v120 = Network_buffer::read_int(a3, &v479, &v478);
      v477 = 32;
      v121 = Network_buffer::read_int(a3, &v477, &v476);
      if ( v434 - v6 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v122 = -1;
        v123 = cur_game;
        v514 = *a2;
        v515 = v110;
        v516 = v118;
        v517 = v119;
        v518 = v120;
        v519 = v121;
        v523 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) )
        {
          v122 = *(_DWORD *)(v123 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v523,
            &v514,
            v122);
      }
      return _stack_chk_guard;
    case 11:
      v125 = *((_DWORD *)a3 + 380);
      v126 = 0;
      v127 = v125 + 7;
      if ( v125 + 7 <= *((_DWORD *)a3 + 379) )
      {
        v128 = v125 & 0x1F;
        v129 = v125 >> 5;
        v130 = 32 - v128;
        v131 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v128) > 7 )
          v130 = 7;
        v126 = (unsigned int)(*(_DWORD *)(v131 + 4 * v129) & (*((_DWORD *)&basic_game + v130 + 7606) << v128)) >> v128;
        if ( v130 <= 6 )
        {
          v132 = v131 + 4 * v129;
          v133 = *((_DWORD *)&basic_game + 7 - v130 + 7606);
          v126 = v126 & ~(v133 << v130) | ((*(_DWORD *)(v132 + 4) & v133) << v130);
        }
        *((_DWORD *)a3 + 380) = v127;
      }
      Network_buffer::read_string(a3, v531, 300);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        rglString::operator=(dword_7B4520, v531);
        v134 = -1;
        v135 = cur_game;
        v514 = *a2;
        v515 = v126;
        v518 = 0;
        v519 = 0;
        v516 = 0;
        v517 = 0;
        v524 = 6;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 12016), (const rglString *)(cur_game + 102980)) )
        {
          v134 = *(_DWORD *)(v135 + 103124) | 0x270000;
        }
        if ( dword_7BACA4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA4 + 152),
            0x200000,
            0,
            &v524,
            &v514,
            v134);
      }
      return _stack_chk_guard;
    case 12:
      Network_buffer::read_string(a3, v530, 300);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 && !BYTE1(multiplayer_data[16502 * v8 + 15570]) )
      {
        rglString::rglString((rglString *)v525, v530);
        v475 = 60;
        if ( rglString::search_char((rglString *)v525, &v475, 0) == -1 )
        {
          v474 = 62;
          if ( rglString::search_char((rglString *)v525, &v474, 0) == -1 )
          {
            v136 = (rglString *)v473;
            rglString::remove_capped_parts((rglString *)v473, (int)v525);
            Server_network::process_send_message_team_event(this, a2, (const rglString *)v473);
            goto LABEL_140;
          }
        }
        goto LABEL_141;
      }
      return _stack_chk_guard;
    case 13:
      Network_buffer::read_string(a3, v529, 300);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 && !BYTE1(multiplayer_data[16502 * v8 + 15570]) )
      {
        rglString::rglString((rglString *)v525, v529);
        v472 = 60;
        if ( rglString::search_char((rglString *)v525, &v472, 0) == -1 )
        {
          v471 = 62;
          if ( rglString::search_char((rglString *)v525, &v471, 0) == -1 )
          {
            v136 = (rglString *)v470;
            rglString::remove_capped_parts((rglString *)v470, (int)v525);
            Server_network::process_send_message_all_event(this, a2, (const rglString *)v470);
LABEL_140:
            rglString::~rglString(v136);
          }
        }
LABEL_141:
        v137 = (char *)v525;
        goto LABEL_514;
      }
      return _stack_chk_guard;
    case 14:
      Network_buffer::read_vec3(v469, (const int *)a3, &flt_3A982C, &flt_3A9830, &flt_3A9834);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
      {
        v138 = &multiplayer_data[16502 * v8];
        v141 = v138[15563];
        v139 = v138 + 15563;
        v140 = v141;
        v142 = v141 <= 0;
        if ( v141 >= 0 )
          v142 = *(_DWORD *)(cur_mission + 8) <= v140;
        if ( !v142 )
        {
          v143 = 24240 * (v140 & 0xF)
               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v140 >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v143 + 4) )
          {
            if ( *(_DWORD *)(v143 + 48) == 1 )
              Server_network::process_order_hold_position_event(1, v139, v469);
          }
        }
      }
      return _stack_chk_guard;
    case 15:
      v144 = 0;
      v145 = *((_DWORD *)a3 + 380);
      if ( v145 < *((_DWORD *)a3 + 379) )
      {
        v146 = v145 + 1;
        v147 = v145 & 0x1F;
        v148 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v149 = *((_DWORD *)a3 + 378);
        if ( v148 != 1 && (v145 & 0x1F) != 32 )
          v148 = 1;
        v150 = v145 >> 5;
        v144 = (unsigned int)(*(_DWORD *)(v149 + 4 * v150) & (*((_DWORD *)&basic_game + v148 + 7606) << v147)) >> v147;
        if ( !v148 )
          v144 = *(_DWORD *)(v149 + 4 * v150 + 4) & dword_7B8FE4 | v144 & ~dword_7B8FE4;
        *((_DWORD *)a3 + 380) = v146;
      }
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
        LOBYTE(multiplayer_data[16502 * *a2 + 15652]) = v144 != 0;
      return _stack_chk_guard;
    case 16:
      v499 = Network_buffer::read_int(a3, &dword_3A9824, &dword_3A9828);
      v496 = 0;
      v497 = 1;
      v498 = Network_buffer::read_int(a3, &v497, &v496);
      if ( v23 > *a4 && *(_DWORD *)v438 == 2 )
        Server_network::process_start_stop_using_item_event(
          this,
          &multiplayer_data[16502 * v8 + 15563],
          (const int *)&v499,
          (const int *)&v498);
      return _stack_chk_guard;
    case 17:
      v430 = v434 - v6;
      v431 = v8;
      Network_manager::mbnet_address_to_string(
        (rglString *)v456,
        (int)network_manager,
        (int)&multiplayer_data[96] + v8 * (_DWORD)&stru_101D8);
      is_local_ip_address = Network_manager::is_local_ip_address(
                              (Network_manager *)network_manager,
                              (const rglString *)v456);
      v152 = a3;
      v153 = 0;
      v154 = *((_DWORD *)a3 + 380);
      v155 = *((_DWORD *)v152 + 379);
      v156 = v154 + 32;
      v427 = is_local_ip_address;
      if ( v154 + 32 <= v155 )
      {
        v232 = v154 & 0x1F;
        v233 = 32 - (v154 & 0x1F);
        v234 = *((_DWORD *)v152 + 378);
        if ( v233 > 0x20 )
          v233 = 32;
        v235 = v154 >> 5;
        v157 = (unsigned int)(*(_DWORD *)(v234 + 4 * v235) & (*((_DWORD *)&basic_game + v233 + 7606) << v232)) >> v232;
        if ( v233 <= 0x1F )
        {
          v236 = *((_DWORD *)&basic_game + 32 - v233 + 7606);
          v157 = v157 & ~(v236 << v233) | ((*(_DWORD *)(v234 + 4 * v235 + 4) & v236) << v233);
        }
        *((_DWORD *)v152 + 380) = v156;
      }
      else
      {
        v156 = v154;
        v157 = 0;
      }
      v525[0] = 0;
      v237 = 0;
      v426 = v157;
      v525[1] = 0;
      if ( v156 + 64 <= v155 )
      {
        v238 = *((_DWORD *)v152 + 378);
        v239 = 0;
        v240 = 0;
        do
        {
          v241 = v156 & 7;
          v242 = 8 - (v156 & 7);
          if ( 64 - v239 < v242 )
            v242 = 64 - v239;
          if ( v242 >= 8 - (v240 & 7) )
            v242 = 8 - (v240 & 7);
          v239 += v242;
          v243 = *(unsigned __int8 *)(v238 + (v156 >> 3));
          v156 += v242;
          v244 = *((unsigned __int8 *)v525 + (v240 >> 3))
               & ((*((_DWORD *)&basic_game + v242 + 7606) << (v240 & 7))
                ^ 0xFF)
               | ((v243 & (*((_DWORD *)&basic_game + v242 + 7606) << v241)) >> v241 << (v240 & 7));
          *((_BYTE *)v525 + (v240 >> 3)) = *((_BYTE *)v525 + (v240 >> 3))
                                         & ~(*((_BYTE *)&basic_game + 4 * v242 + 30424) << (v240 & 7))
                                         | ((v243 & (*((_DWORD *)&basic_game + v242 + 7606) << v241)) >> v241 << (v240 & 7));
          v240 += v242;
          *((_DWORD *)v152 + 380) = v156;
        }
        while ( v239 < 64 );
        if ( v240 <= 63 && (unsigned __int8)v244 >> ((v240 + 7) & 7) )
        {
          do
          {
            v245 = 8 - (v240 & 7);
            if ( 64 - v240 < v245 )
              v245 = 64 - v240;
            *((_BYTE *)v525 + (v240 >> 3)) |= *((_BYTE *)&basic_game + 4 * v245 + 30424) << (v240 & 7);
            v240 += v245;
          }
          while ( v240 < 64 );
        }
        v153 = v525[0];
        v237 = v525[1];
      }
      v455 = __PAIR64__(v237, v153);
      Network_buffer::read_string(v152, v527, 50);
      rglString::rglString((rglString *)v453, v527);
      rglString::convert_to_lowercase((int)v453);
      Network_buffer::read_string(v152, v526, 50);
      v246 = *((_DWORD *)v152 + 380);
      v247 = 0;
      if ( v246 < *((_DWORD *)v152 + 379) )
      {
        v248 = v246 & 0x1F;
        v249 = v246 + 1;
        v250 = 32 - (*((_DWORD *)v152 + 380) & 0x1F);
        v251 = *((_DWORD *)v152 + 378);
        if ( v250 != 1 && (*((_DWORD *)v152 + 380) & 0x1F) != 32 )
          v250 = 1;
        v252 = v246 >> 5;
        v247 = (unsigned int)(*(_DWORD *)(v251 + 4 * v252) & (*((_DWORD *)&basic_game + v250 + 7606) << v248)) >> v248;
        if ( !v250 )
          v247 = *(_DWORD *)(v251 + 4 * v252 + 4) & dword_7B8FE4 | v247 & ~dword_7B8FE4;
        *((_DWORD *)v152 + 380) = v249;
      }
      v428 = v247;
      v452 = Network_buffer::read_int(v152, &dword_3A9838, &dword_3A983C);
      v253 = *((_DWORD *)v152 + 380);
      v254 = v152;
      v255 = 0;
      v441 = (Server_network *)*((_DWORD *)v152 + 379);
      do
      {
        v256 = 0;
        v525[0] = 0;
        v525[1] = 0;
        if ( v253 + 64 <= (int)v441 )
        {
          v435 = v255;
          v258 = *((_DWORD *)v152 + 378);
          v259 = 0;
          v260 = 0;
          do
          {
            v261 = v253 & 7;
            v262 = 8 - (v253 & 7);
            if ( 64 - v259 < v262 )
              v262 = 64 - v259;
            if ( v262 >= 8 - (v260 & 7) )
              v262 = 8 - (v260 & 7);
            v259 += v262;
            v263 = *(unsigned __int8 *)(v258 + (v253 >> 3));
            v253 += v262;
            v264 = *((unsigned __int8 *)v525 + (v260 >> 3))
                 & ((*((_DWORD *)&basic_game + v262 + 7606) << (v260 & 7))
                  ^ 0xFF)
                 | ((v263 & (*((_DWORD *)&basic_game + v262 + 7606) << v261)) >> v261 << (v260 & 7));
            *((_BYTE *)v525 + (v260 >> 3)) = v264;
            v260 += v262;
            *((_DWORD *)v152 + 380) = v253;
          }
          while ( v259 < 64 );
          if ( v260 < 0 && (unsigned __int8)v264 >> ((v260 + 7) & 7) )
          {
            do
            {
              v265 = 8 - (v260 & 7);
              if ( v265 > -v260 )
                v265 = -v260;
              *((_BYTE *)v525 + (v260 >> 3)) |= *((_BYTE *)&basic_game + 4 * v265 + 30424) << (v260 & 7);
              v260 += v265;
            }
            while ( v260 < 0 );
          }
          v256 = v525[0];
          v257 = v525[1];
          v255 = v435;
        }
        else
        {
          v257 = 0;
        }
        LODWORD(v451[v255]) = v256;
        v266 = &v451[v255++];
        *((_DWORD *)v266 + 1) = v257;
      }
      while ( v255 != 4 );
      v267 = v253 + 2;
      v268 = 0;
      if ( v253 + 2 <= (int)v441 )
      {
        v286 = v253 & 0x1F;
        v287 = 32 - (v253 & 0x1F);
        v288 = *((_DWORD *)v152 + 378);
        if ( v287 > 2 )
          v287 = 2;
        v289 = v253 >> 5;
        v269 = (unsigned int)(*(_DWORD *)(v288 + 4 * v289) & (*((_DWORD *)&basic_game + v287 + 7606) << v286)) >> v286;
        if ( v287 <= 1 )
        {
          v290 = v288 + 4 * v289;
          v291 = *((_DWORD *)&basic_game + 2 - v287 + 7606);
          v269 = v269 & ~(v291 << v287) | ((*(_DWORD *)(v290 + 4) & v291) << v287);
        }
        *((_DWORD *)v152 + 380) = v267;
      }
      else
      {
        v267 = v253;
        v269 = 0;
      }
      v436 = v269;
      if ( v267 >= (int)v441 )
      {
        v295 = v267;
      }
      else
      {
        v292 = v267 & 0x1F;
        v293 = 32 - (v267 & 0x1F);
        if ( v293 != 1 && (v267 & 0x1F) != 32 )
          v293 = 1;
        v294 = *((_DWORD *)v152 + 378);
        v295 = v267 + 1;
        v296 = v267 >> 5;
        v268 = (unsigned int)(*(_DWORD *)(v294 + 4 * v296) & (*((_DWORD *)&basic_game + v293 + 7606) << v292)) >> v292;
        if ( !v293 )
          v268 = *(_DWORD *)(v294 + 4 * v296 + 4) & dword_7B8FE4 | v268 & ~dword_7B8FE4;
        *((_DWORD *)v254 + 380) = v295;
      }
      v307 = 0;
      v525[0] = 0;
      v425 = v268;
      v525[1] = 0;
      if ( v295 + 64 <= (int)v441 )
      {
        v330 = *((_DWORD *)v254 + 378);
        v331 = 0;
        v332 = 0;
        do
        {
          v333 = v295 & 7;
          v334 = 8 - (v295 & 7);
          if ( 64 - v331 < v334 )
            v334 = 64 - v331;
          if ( v334 >= 8 - (v332 & 7) )
            v334 = 8 - (v332 & 7);
          v331 += v334;
          v335 = *(unsigned __int8 *)(v330 + (v295 >> 3));
          v295 += v334;
          v336 = *((unsigned __int8 *)v525 + (v332 >> 3))
               & ((*((_DWORD *)&basic_game + v334 + 7606) << (v332 & 7))
                ^ 0xFF)
               | ((v335 & (*((_DWORD *)&basic_game + v334 + 7606) << v333)) >> v333 << (v332 & 7));
          *((_BYTE *)v525 + (v332 >> 3)) = *((_BYTE *)v525 + (v332 >> 3))
                                         & ~(*((_BYTE *)&basic_game + 4 * v334 + 30424) << (v332 & 7))
                                         | ((v335 & (*((_DWORD *)&basic_game + v334 + 7606) << v333)) >> v333 << (v332 & 7));
          v332 += v334;
          *((_DWORD *)v254 + 380) = v295;
        }
        while ( v331 < 64 );
        if ( v332 < 0 && (unsigned __int8)v336 >> ((v332 + 7) & 7) )
        {
          do
          {
            v337 = 8 - (v332 & 7);
            if ( v337 > -v332 )
              v337 = -v332;
            *((_BYTE *)v525 + (v332 >> 3)) |= *((_BYTE *)&basic_game + 4 * v337 + 30424) << (v332 & 7);
            v332 += v337;
          }
          while ( v332 < 0 );
        }
        v307 = v525[0];
        v308 = v525[1];
      }
      else
      {
        v308 = 0;
      }
      v338 = v295 + 11;
      v450 = __PAIR64__(v308, v307);
      if ( v295 + 11 <= (int)v441 )
      {
        v340 = v295 >> 5;
        v341 = 32 - (v295 & 0x1F);
        v342 = *((_DWORD *)v254 + 378);
        if ( v341 > 0xB )
          v341 = 11;
        v343 = (unsigned int)(*(_DWORD *)(v342 + 4 * v340) & (*((_DWORD *)&basic_game + v341 + 7606) << (v295 & 0x1F))) >> (v295 & 0x1F);
        if ( v341 <= 0xA )
        {
          v344 = *((_DWORD *)&basic_game + 11 - v341 + 7606);
          v343 = v343 & ~(v344 << v341) | ((*(_DWORD *)(v342 + 4 * v340 + 4) & v344) << v341);
        }
        v339 = v431;
        *((_DWORD *)v254 + 380) = v338;
        v449 = v343;
        if ( v343 >= 1 )
        {
          for ( i = 0; i < v343; ++i )
          {
            v346 = v338 + 8;
            LOBYTE(v347) = 0;
            if ( v338 + 8 <= (int)v441 )
            {
              v348 = v338 & 0x1F;
              v349 = 32 - (v338 & 0x1F);
              v350 = *((_DWORD *)v254 + 378);
              if ( v349 > 8 )
                v349 = 8;
              v351 = v338 >> 5;
              v347 = (unsigned int)(*(_DWORD *)(v350 + 4 * v351) & (*((_DWORD *)&basic_game + v349 + 7606) << v348)) >> v348;
              if ( v349 <= 7 )
              {
                v352 = *((_DWORD *)&basic_game + 8 - v349 + 7606);
                v347 = v347 & ~(v352 << v349) | ((*(_DWORD *)(v350 + 4 * v351 + 4) & v352) << v349);
              }
              v338 = v346;
              *((_DWORD *)v254 + 380) = v346;
            }
            *((_BYTE *)v525 + i) = v347;
          }
        }
      }
      else
      {
        v449 = 0;
        v339 = v431;
      }
      v353 = &stru_101D8;
      if ( v430 <= *a4 )
        goto LABEL_513;
      v354 = 0;
      v447 = 0;
      v448 = 0;
      if ( dword_3D97C8 != dword_3D97C4 )
      {
        v355 = 0;
        v356 = (float *)dword_3D97D0;
        do
        {
          if ( !(v455 & 0xFFFFFF ^ *(_DWORD *)(dword_3D97C4 + 4 * v355)
               | (unsigned int)(*(int *)(dword_3D97C4 + 4 * v355) >> 31)) )
          {
            v354 = 1;
            if ( *v356 > (float)((float)rgl_cur_msec[0] / 100000.0) )
              break;
          }
          ++v355;
          ++v356;
          v354 = 0;
        }
        while ( v355 < (dword_3D97C8 - dword_3D97C4) >> 2 );
      }
      if ( Basic_game::is_valid_username((Basic_game *)&basic_game, (const rglString *)v453) != 1
        || (v357 = 0, (v454 == 0) | v354) )
      {
        v358 = 11;
LABEL_475:
        v447 = v358;
        v393 = v448;
        goto LABEL_503;
      }
      if ( !v427 )
      {
        while ( 1 )
        {
          v376 = network_manager[v357 + 47];
          if ( v376 >= 1 && v426 == v376 )
            break;
          if ( ++v357 >= 10 )
            goto LABEL_469;
        }
        v386 = v455 != 0;
        if ( HIDWORD(v455) )
          v386 = SHIDWORD(v455) > 0;
        if ( !v386 )
        {
LABEL_469:
          v358 = 5;
          goto LABEL_475;
        }
      }
      if ( unk_1777C1C >= 1 && (v387 = rglString::char_p((rglString *)&unk_1777C10), !strcmp(v387, v526)) )
      {
        v448 = 3;
      }
      else if ( unk_1777CAC >= 1 && (v388 = rglString::char_p((rglString *)&unk_1777CA0), !strcmp(v388, v526)) )
      {
        v448 = 2;
      }
      else
      {
        if ( dword_1777D3C[0] )
        {
          v389 = rglString::char_p((rglString *)&unk_1777D30);
          if ( strcmp(v389, v526) )
          {
            if ( dword_1777D3C[0] < 1 || (v390 = rglString::char_p((rglString *)&unk_1777D30), !strcmp(v390, v526)) )
              v358 = 2;
            else
              v358 = 4;
            goto LABEL_475;
          }
        }
        v448 = 1;
      }
      v391 = multiplayer_data;
      for ( j = 0; j < 250; ++j )
      {
        if ( v391[74] == 2 && rglString::same_as((rglString *)(v391 + 15499), (const rglString *)v453) )
        {
          v447 = 7;
          v448 = 0;
          goto LABEL_504;
        }
        v391 = (int *)((char *)&stru_101D8 + (_DWORD)v391);
      }
      rglString::rglString((rglString *)v446, v527);
      v445 = v428;
      v394 = Multiplayer_data::activate_player(
               (Multiplayer_data *)multiplayer_data,
               &v450,
               (const unsigned __int8 *)v525,
               &v449,
               a2,
               &v448,
               (__int64 *)&v455,
               (const rglString *)v446,
               &v445,
               &v452,
               v451,
               v436,
               v425);
      rglString::~rglString((rglString *)v446);
      if ( v394 == 1 )
      {
        MPL_event::MPL_event((MPL_event *)v444);
        v395 = cur_game;
        v396 = off_1777AF8;
        v397 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8;
        v399 = *(_DWORD *)(v397 + 16);
        v398 = v397 + 16;
        LODWORD(v400) = v399;
        HIDWORD(v400) = *(_DWORD *)(v398 + 4);
        if ( !__PAIR64__(HIDWORD(v400), v399) )
        {
          Site::get_file_string(
            (Site *)v512,
            *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8);
          v401 = rglString::char_p((rglString *)v512);
          CCrc32Static::StringCrc32((CCrc32Static *)v401, (char *)v398, v402);
          rglString::~rglString((rglString *)v512);
          v396 = off_1777AF8;
          v400 = *(_QWORD *)v398;
          v395 = cur_game;
        }
        v443 = v400;
        v403 = *(unsigned __int32 *)((char *)&stru_14128.st_name + v395);
        v404 = (const rglString *)(v398 + 16);
        if ( !*(_BYTE *)(v403 + 17576 * (_DWORD)v396 + 776) )
        {
          v512[0] = 0;
          v511 = 0;
          Site::load_scene_objects((Site *)(v403 + 17576 * (_DWORD)v396), v512, &v511);
        }
        v405 = v403 + 17576 * (_DWORD)v396;
        v406 = *(_DWORD *)(v405 + 28);
        LODWORD(v442) = *(_DWORD *)(v405 + 24);
        HIDWORD(v442) = v406;
        Network_manager::get_request_to_join_granted_event(
          (Network_manager *)network_manager,
          (MPL_event *)v444,
          a2,
          &v448,
          (const int *)&off_1777AF8,
          dword_1777AFC,
          (const int *)&off_1777B08,
          dword_7BADC4,
          dword_7BADD8,
          (int *)((char *)&multiplayer_data[15651] + v339 * (_DWORD)&stru_101D8),
          (const rglString *)&unk_7BAD10,
          v404,
          &v443,
          &v442);
        v353 = &stru_101D8;
        if ( !LOBYTE(multiplayer_data[16502 * v339 + 82])
          && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *(_DWORD *)v438) )
        {
          v407 = &multiplayer_data[16502 * v339];
          v410 = (char *)v407[15593];
          v409 = v407 + 15593;
          v408 = v410;
          if ( v410 == (char *)v409[1] )
          {
            std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(&multiplayer_data[16502 * v339 + 15592], v444);
          }
          else
          {
            v411 = 0;
            if ( v408 )
            {
              qmemcpy(v408, v444, 0x228u);
              v411 = *v409;
            }
            *v409 = v411 + 552;
          }
        }
        v413 = v448;
        v414 = dbl_3D97B8;
        v415 = COERCE_DOUBLE(DXUtil_Timer(5));
        if ( v413 == 3 )
          v417 = 10.0;
        else
          v417 = 40.0;
        v418 = v415 + -300.0 + v417;
        v416 = v414;
        if ( v416 < v418 )
          v418 = v414;
        dbl_3D97B8 = v418;
        v393 = v448;
LABEL_503:
        if ( v393 )
        {
LABEL_513:
          rglString::~rglString((rglString *)v453);
          v137 = v456;
          goto LABEL_514;
        }
      }
      else
      {
        v412 = 2;
        if ( v448 <= 1 )
        {
          v412 = 3;
          if ( dword_7BADAC == dword_7BADB0 )
            v412 = 2;
        }
        v447 = v412;
        v448 = 0;
      }
LABEL_504:
      MPL_event::MPL_event((MPL_event *)v444);
      Network_manager::get_request_to_join_denied_event((Network_manager *)network_manager, (MPL_event *)v444, &v447);
      if ( !*((_BYTE *)&multiplayer_data[82] + v339 * (_DWORD)v353)
        && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *(_DWORD *)v438) )
      {
        v419 = (char *)multiplayer_data + v339 * (_DWORD)v353;
        v422 = (char *)*((_DWORD *)v419 + 15593);
        v421 = (int *)(v419 + 62372);
        v420 = v422;
        if ( v422 == (char *)v421[1] )
        {
          std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
            (int *)((char *)&multiplayer_data[15592] + v339 * (_DWORD)v353),
            v444);
        }
        else
        {
          v423 = 0;
          if ( v420 )
          {
            qmemcpy(v420, v444, 0x228u);
            v423 = *v421;
          }
          *v421 = v423 + 552;
        }
      }
      Multiplayer_data::disconnect_player_later_with_notification((Multiplayer_data *)multiplayer_data, a2);
      goto LABEL_513;
    case 18:
      v158 = *((_DWORD *)a3 + 380);
      LOWORD(v159) = 0;
      v160 = v158 + 16;
      if ( v158 + 16 <= *((_DWORD *)a3 + 379) )
      {
        v161 = v158 & 0x1F;
        v162 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v163 = *((_DWORD *)a3 + 378);
        if ( v162 > 0x10 )
          v162 = 16;
        v164 = v158 >> 5;
        v159 = (unsigned int)(*(_DWORD *)(v163 + 4 * v164) & (*((_DWORD *)&basic_game + v162 + 7606) << v161)) >> v161;
        if ( v162 <= 0xF )
        {
          v165 = v163 + 4 * v164;
          v166 = *((_DWORD *)&basic_game + 16 - v162 + 7606);
          v159 = v159 & ~(v166 << v162) | ((*(_DWORD *)(v165 + 4) & v166) << v162);
        }
        *((_DWORD *)a3 + 380) = v160;
      }
      if ( v23 <= *a4 )
        return _stack_chk_guard;
      if ( (unsigned __int16)v159 > 0xF9u )
        return _stack_chk_guard;
      v167 = &multiplayer_data[16502 * v8];
      *((_WORD *)v167 + 188) = v159;
      v167[15593] = v167[15592];
      MPL_event::MPL_event((MPL_event *)v510);
      Network_manager::get_server_info_event(
        (Network_manager *)network_manager,
        (MPL_event *)v510,
        (const double *)a3 + 191);
      if ( *((_BYTE *)v167 + 328) || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
        return _stack_chk_guard;
      v168 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
      v171 = (void *)*((_DWORD *)v168 + 15596);
      v170 = (int *)(v168 + 62384);
      v169 = v171;
      if ( v171 == (void *)v170[1] )
      {
        std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
          (int *)((char *)&multiplayer_data[15595] + v8 * (_DWORD)&stru_101D8),
          v510);
      }
      else
      {
        v172 = 0;
        if ( v169 )
        {
          qmemcpy(v169, v510, 0x228u);
          v172 = *v170;
        }
        *v170 = v172 + 552;
      }
      v377 = COERCE_DOUBLE(DXUtil_Timer(5));
      goto LABEL_423;
    case 19:
      if ( v23 > *a4 )
      {
        if ( dword_1777E44 == (_DWORD *)unk_1777E48 )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>((int)&unk_1777E40, a2);
        }
        else
        {
          v173 = 0;
          if ( dword_1777E44 )
          {
            *dword_1777E44 = *a2;
            v173 = dword_1777E44;
          }
          dword_1777E44 = v173 + 1;
        }
      }
      return _stack_chk_guard;
    case 20:
      v174 = *((_DWORD *)a3 + 380);
      LOWORD(v175) = 0;
      v176 = v174 + 16;
      if ( v174 + 16 <= *((_DWORD *)a3 + 379) )
      {
        v177 = v174 & 0x1F;
        v178 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
        v179 = *((_DWORD *)a3 + 378);
        if ( v178 > 0x10 )
          v178 = 16;
        v180 = v174 >> 5;
        v175 = (unsigned int)(*(_DWORD *)(v179 + 4 * v180) & (*((_DWORD *)&basic_game + v178 + 7606) << v177)) >> v177;
        if ( v178 <= 0xF )
        {
          v181 = v179 + 4 * v180;
          v182 = *((_DWORD *)&basic_game + 16 - v178 + 7606);
          v175 = v175 & ~(v182 << v178) | ((*(_DWORD *)(v181 + 4) & v182) << v178);
        }
        *((_DWORD *)a3 + 380) = v176;
      }
      if ( v23 <= *a4 )
        return _stack_chk_guard;
      if ( (unsigned __int16)v175 > 0xF9u )
        return _stack_chk_guard;
      v183 = &multiplayer_data[16502 * v8];
      *((_WORD *)v183 + 188) = v175;
      v183[15593] = v183[15592];
      MPL_event::MPL_event((MPL_event *)v509);
      Network_manager::get_server_info_new_event(
        (Network_manager *)network_manager,
        (MPL_event *)v509,
        (const double *)a3 + 191);
      if ( *((_BYTE *)v183 + 328) || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
        return _stack_chk_guard;
      v184 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
      v187 = (void *)*((_DWORD *)v184 + 15596);
      v186 = (int *)(v184 + 62384);
      v185 = v187;
      if ( v187 == (void *)v186[1] )
      {
        std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
          (int *)((char *)&multiplayer_data[15595] + v8 * (_DWORD)&stru_101D8),
          v509);
      }
      else
      {
        v188 = 0;
        if ( v185 )
        {
          qmemcpy(v185, v509, 0x228u);
          v188 = *v186;
        }
        *v186 = v188 + 552;
      }
      v377 = COERCE_DOUBLE(DXUtil_Timer(5));
LABEL_423:
      *(double *)((char *)&multiplayer_data[15598] + v8 * (_DWORD)&stru_101D8) = v377 + 0.2;
      return _stack_chk_guard;
    case 21:
      v190 = *((_DWORD *)a3 + 380);
      LOWORD(v191) = 0;
      v192 = v190 + 16;
      if ( v190 + 16 <= *((_DWORD *)a3 + 379) )
      {
        v193 = v190 & 0x1F;
        v194 = v190 >> 5;
        v195 = 32 - v193;
        v196 = *((_DWORD *)a3 + 378);
        if ( (unsigned int)(32 - v193) > 0x10 )
          v195 = 16;
        v191 = (unsigned int)(*(_DWORD *)(v196 + 4 * v194) & (*((_DWORD *)&basic_game + v195 + 7606) << v193)) >> v193;
        if ( v195 <= 0xF )
        {
          v197 = v196 + 4 * v194;
          v198 = *((_DWORD *)&basic_game + 16 - v195 + 7606);
          v191 = v191 & ~(v198 << v195) | ((*(_DWORD *)(v197 + 4) & v198) << v195);
        }
        *((_DWORD *)a3 + 380) = v192;
      }
      v467 = 16;
      v466 = -1;
      v199 = Network_buffer::read_int16(a3, &v467, &v466);
      v468 = v199;
      if ( v23 <= *a4 )
        return _stack_chk_guard;
      v200 = cur_game;
      if ( (unsigned __int16)v191 >= *(int *)(cur_game + 82220) )
        return _stack_chk_guard;
      if ( v199 < 0 )
      {
        Site::get_file_string(
          (Site *)v512,
          *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (unsigned __int16)v191);
        v359 = rglString::char_p((rglString *)v512);
        rgl_snprintf(v444, 0x1C2u, "%s", v359);
        MPL_event::MPL_event((MPL_event *)v525);
        v465 = v512[3] + 1;
        Network_manager::get_send_scene_event(
          (Network_manager *)network_manager,
          (MPL_event *)v525,
          &v468,
          (const unsigned __int8 *)v444,
          &v465);
        if ( !LOBYTE(multiplayer_data[16502 * v8 + 82])
          && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *(_DWORD *)v438) )
        {
          v360 = &multiplayer_data[16502 * v8];
          v363 = (void *)v360[15593];
          v362 = v360 + 15593;
          v361 = v363;
          if ( v363 == (void *)v362[1] )
          {
            std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(&multiplayer_data[16502 * v8 + 15592], v525);
          }
          else
          {
            v364 = 0;
            if ( v361 )
            {
              qmemcpy(v361, v525, 0x228u);
              v364 = *v362;
            }
            *v362 = v364 + 552;
          }
        }
        v137 = (char *)v512;
        goto LABEL_514;
      }
      rglString::rglString((rglString *)v444, "SceneObj/");
      rglString::append(
        (rglString *)v444,
        (const rglString *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + v200)
                          + 17576 * (unsigned __int16)v191
                          + 32));
      rglString::rglString((rglString *)v525, ".sco");
      rglString::append((rglString *)v444, (const rglString *)v525);
      rglString::~rglString((rglString *)v525);
      v201 = (Game *)cur_game;
      v202 = rglString::char_p((rglString *)v444);
      Game::mod_direct(v201, v202);
      v203 = (FILE *)Curl_ssl_config_matches(&Game::mod_direct(char const*)::directed_file_name, "rb");
      v204 = v203;
      if ( !v203 )
      {
        MPL_event::MPL_event((MPL_event *)v458);
        v457 = -1;
        Network_manager::get_send_scene_event((Network_manager *)network_manager, (MPL_event *)v458, &v468, 0, &v457);
        if ( !LOBYTE(multiplayer_data[16502 * v8 + 82])
          && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *(_DWORD *)v438) )
        {
          v365 = &multiplayer_data[16502 * v8];
          v368 = (void *)v365[15593];
          v367 = v365 + 15593;
          v366 = v368;
          if ( v368 != (void *)v367[1] )
          {
            v369 = 0;
            if ( v366 )
            {
              qmemcpy(v366, v458, 0x228u);
              v369 = *v367;
            }
            *v367 = v369 + 552;
            v137 = v444;
            goto LABEL_514;
          }
          std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(&multiplayer_data[16502 * v8 + 15592], v458);
        }
        v137 = v444;
        goto LABEL_514;
      }
      if ( fseek(v203, 450 * v468, 0) < 0 )
      {
        MPL_event::MPL_event((MPL_event *)v460);
        v459 = -1;
        Network_manager::get_send_scene_event((Network_manager *)network_manager, (MPL_event *)v460, &v468, 0, &v459);
        if ( *((_BYTE *)&multiplayer_data[82] + v8 * (_DWORD)&stru_101D8)
          || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
        {
          goto LABEL_467;
        }
        v378 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
        v379 = (void *)*((_DWORD *)v378 + 15593);
        v207 = (int *)(v378 + 62372);
        v206 = v379;
        if ( v379 != (void *)v207[1] )
        {
          v209 = 0;
          if ( v206 )
          {
            v210 = v460;
            goto LABEL_436;
          }
LABEL_437:
          *v207 = v209 + 552;
LABEL_467:
          fclose(v204);
          v137 = v444;
LABEL_514:
          rglString::~rglString((rglString *)v137);
          return _stack_chk_guard;
        }
        v382 = (int *)((char *)&multiplayer_data[15592] + v8 * (_DWORD)&stru_101D8);
        v383 = v460;
      }
      else
      {
        v464 = fread(v528, 1u, 0x1C2u, v204);
        if ( v464 < 1 )
        {
          MPL_event::MPL_event((MPL_event *)v462);
          v461 = -1;
          Network_manager::get_send_scene_event((Network_manager *)network_manager, (MPL_event *)v462, &v468, 0, &v461);
          if ( *((_BYTE *)&multiplayer_data[82] + v8 * (_DWORD)&stru_101D8)
            || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
          {
            goto LABEL_467;
          }
          v380 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
          v381 = (void *)*((_DWORD *)v380 + 15593);
          v207 = (int *)(v380 + 62372);
          v206 = v381;
          if ( v381 != (void *)v207[1] )
          {
            v209 = 0;
            if ( v206 )
            {
              v210 = v462;
              goto LABEL_436;
            }
            goto LABEL_437;
          }
          v382 = (int *)((char *)&multiplayer_data[15592] + v8 * (_DWORD)&stru_101D8);
          v383 = v462;
        }
        else
        {
          MPL_event::MPL_event((MPL_event *)v463);
          Network_manager::get_send_scene_event(
            (Network_manager *)network_manager,
            (MPL_event *)v463,
            &v468,
            v528,
            &v464);
          if ( *((_BYTE *)&multiplayer_data[82] + v8 * (_DWORD)&stru_101D8)
            || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && !*(_DWORD *)v438 )
          {
            goto LABEL_467;
          }
          v205 = (char *)multiplayer_data + v8 * (_DWORD)&stru_101D8;
          v208 = (void *)*((_DWORD *)v205 + 15593);
          v207 = (int *)(v205 + 62372);
          v206 = v208;
          if ( v208 != (void *)v207[1] )
          {
            v209 = 0;
            if ( v206 )
            {
              v210 = v463;
LABEL_436:
              qmemcpy(v206, v210, 0x228u);
              v209 = *v207;
              goto LABEL_437;
            }
            goto LABEL_437;
          }
          v382 = (int *)((char *)&multiplayer_data[15592] + v8 * (_DWORD)&stru_101D8);
          v383 = v463;
        }
      }
      std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(v382, v383);
      goto LABEL_467;
    default:
      return _stack_chk_guard;
  }
}
