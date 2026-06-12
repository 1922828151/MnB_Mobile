/*
 * func-name: _Z28communicate_as_server_searchPv
 * func-address: 0x1446b0
 * export-type: decompile
 * callers: 0x144628
 * callees: 0x50dac, 0x50e24, 0x50f20, 0x511c0, 0x51298, 0x512bc, 0x512f8, 0x5167c, 0x51928, 0x51a0c, 0x51b44, 0x51c64, 0x51cd0, 0xb39bc, 0xb5184, 0xc3724, 0xc3e98, 0xc4030, 0xc58dc, 0xc6330, 0xcc8d0, 0xceb48, 0xcf268, 0xd01b8, 0x13f1d0, 0x141060, 0x1410c0, 0x14828c, 0x1487ec, 0x1547fc, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20e318, 0x20e70c, 0x20ff5c, 0x210340, 0x210688, 0x352b90, 0x352dec, 0x352e0c, 0x3890b0
 */

int __fastcall communicate_as_server_search(char *a1)
{
  unsigned int v2; // r2
  unsigned int v3; // r3
  bool v4; // zf
  int v5; // r0
  unsigned int v6; // r3
  int v7; // r5
  int v8; // r6
  _DWORD *v9; // r4
  void *v10; // r0
  unsigned int v11; // r3
  __int64 v12; // r0
  int v13; // r8
  signed int v14; // r0
  unsigned int v15; // r11
  unsigned int v16; // r12
  _QWORD *v17; // r3
  _QWORD *v18; // r7
  int32x4_t v19; // q8
  int32x4_t v20; // q8
  char *v21; // r6
  __int64 v22; // d0
  char *v23; // r1
  char *v24; // r4
  __int64 v25; // d1
  char *v26; // r5
  int v27; // r3
  bool v28; // zf
  int v29; // r5
  int v30; // r7
  _DWORD *v31; // r4
  void *v32; // r0
  unsigned int v33; // r2
  int v34; // r5
  int v35; // r7
  _DWORD *v36; // r4
  void *v37; // r0
  unsigned int v38; // r3
  __int16 v39; // r5
  const char *v40; // r0
  int v41; // r6
  int v42; // r7
  _DWORD *v43; // r5
  void *v44; // r0
  unsigned int v45; // r2
  int v46; // r6
  int v47; // r7
  _DWORD *v48; // r5
  void *v49; // r0
  unsigned int v50; // r3
  rglString *v51; // r4
  const char *v52; // r1
  int v53; // r5
  int v54; // r6
  _DWORD *v55; // r4
  void *v56; // r0
  unsigned int v57; // r2
  int v58; // r5
  int v59; // r6
  _DWORD *v60; // r4
  void *v61; // r0
  char *v62; // r3
  int v63; // r5
  unsigned int v64; // r3
  int v65; // r0
  Elf32_Sym *v66; // r8
  int v67; // r11
  unsigned int v68; // r1
  unsigned __int8 *v69; // r10
  int v70; // r5
  bool v71; // cc
  unsigned int v72; // r2
  char *v73; // r0
  unsigned int v74; // r2
  unsigned int v75; // r6
  Elf32_Sym *v76; // r6
  _DWORD *v77; // r6
  char *v78; // r5
  void *v79; // r0
  int *v80; // r5
  void *v81; // t1
  int v82; // r1
  unsigned int v83; // r2
  unsigned int v84; // r1
  unsigned __int8 *v85; // r5
  int v86; // r7
  unsigned int v87; // r2
  int v88; // r5
  int v89; // r7
  const rglString *v90; // r1
  int v91; // r5
  int v92; // r0
  int v93; // r0
  int v94; // r0
  rglString *v95; // r8
  void *v96; // r9
  rglString *v97; // r6
  unsigned int v98; // r1
  unsigned __int8 *v99; // r8
  int v100; // r4
  unsigned int v101; // r2
  __int16 v102; // r11
  const char *v103; // r0
  char *v104; // r0
  unsigned int v105; // r2
  _DWORD *v106; // r4
  char *v107; // r4
  void *v108; // r0
  int *v109; // r4
  void *v110; // t1
  int v111; // r1
  unsigned int v112; // r2
  int v113; // r0
  int v114; // r5
  unsigned int v115; // r1
  unsigned __int8 *v116; // r5
  int v117; // r7
  unsigned int v118; // r2
  double v119; // d9
  unsigned int v120; // r2
  int v121; // r5
  int v122; // r6
  _DWORD *j; // r4
  void *v124; // r0
  rglString *v125; // r4
  rglString *v126; // r11
  int v127; // r1
  int v128; // r1
  rglString *v129; // r11
  int v130; // r5
  char *v131; // r4
  __int64 v132; // d18
  __int64 v133; // d17
  _QWORD *v134; // r0
  __int64 v135; // d18
  __int64 v136; // d17
  _QWORD *v137; // r0
  int v138; // r1
  int v139; // r0
  unsigned int v140; // r2
  double v141; // d9
  unsigned int v142; // r1
  unsigned __int8 *v143; // r4
  int v144; // r5
  unsigned int v145; // r2
  char v146; // r0
  __int64 v147; // r0
  int v148; // r5
  int v149; // r6
  _DWORD *v150; // r4
  void *v151; // r0
  signed int v152; // r10
  int v153; // r1
  bool v154; // zf
  char *v155; // r11
  unsigned int v156; // r1
  unsigned __int8 *v157; // r4
  int v158; // r5
  unsigned int v159; // r2
  unsigned int v160; // r2
  unsigned int v161; // r7
  _DWORD *v162; // r4
  int *v163; // r4
  void *v164; // r0
  int *v165; // r4
  void *v166; // t1
  int v167; // r1
  unsigned int v168; // r2
  int v169; // r5
  int v170; // r6
  _DWORD *v171; // r4
  void *v172; // r0
  unsigned int v173; // r2
  int v174; // r7
  int v175; // r9
  int v176; // r0
  int v177; // r11
  char *v178; // r7
  char *v179; // r4
  _BYTE *v180; // r6
  _BYTE *v181; // r1
  rglString *v182; // r6
  rglString *v183; // r2
  _BYTE *v184; // r5
  rglString *v185; // r1
  rglString *v186; // r0
  int v187; // r8
  char *v188; // r6
  int v189; // r1
  signed int v190; // r7
  int v191; // r0
  unsigned int v192; // r4
  char *v193; // r10
  char *v194; // r0
  char *v195; // r0
  unsigned int v196; // r3
  unsigned int v197; // r6
  _DWORD *v198; // r4
  int *v199; // r4
  int *v200; // r0
  int *v201; // r4
  int *v202; // t1
  int v203; // r1
  const rglString *v204; // r1
  int *v205; // r10
  int v206; // r9
  const char *v207; // r0
  rglString *v208; // r5
  rglString *v209; // r0
  char *v210; // r11
  int v211; // r1
  signed int v212; // r5
  int v213; // r0
  unsigned int v214; // r8
  int *v215; // r6
  int *v216; // r0
  int v217; // r0
  int v218; // r5
  _BYTE *v219; // r7
  int v220; // r4
  int v221; // r6
  _DWORD *v222; // r5
  void *v223; // r0
  _BYTE *v224; // r6
  unsigned int v225; // r3
  int v226; // r0
  int v227; // r7
  unsigned int v228; // r1
  unsigned __int8 *v229; // r11
  int v230; // r4
  unsigned int v231; // r2
  char *v232; // r0
  unsigned int v233; // r2
  unsigned int v234; // r6
  _DWORD *v235; // r6
  char *v236; // r4
  void *v237; // r0
  int *v238; // r4
  void *v239; // t1
  int v240; // r1
  unsigned int v241; // r2
  _BYTE *v242; // r9
  unsigned int v243; // r1
  unsigned __int8 *v244; // r6
  int v245; // r7
  unsigned int v246; // r2
  rglString *v247; // r4
  rglString *v248; // r6
  rglString *v249; // r5
  unsigned int v250; // r3
  unsigned int v251; // r1
  unsigned __int8 *v252; // r5
  int v253; // r7
  unsigned int v254; // r2
  unsigned int v255; // r2
  int v256; // r0
  unsigned int v257; // r2
  rglString *v259; // [sp+38h] [bp-264h]
  int v260; // [sp+3Ch] [bp-260h]
  const rglString *v261; // [sp+40h] [bp-25Ch]
  signed int v262; // [sp+44h] [bp-258h]
  int *v263; // [sp+44h] [bp-258h]
  rglString *v264; // [sp+48h] [bp-254h]
  int v265; // [sp+48h] [bp-254h]
  int v266; // [sp+4Ch] [bp-250h]
  int v267; // [sp+4Ch] [bp-250h]
  int v268; // [sp+4Ch] [bp-250h]
  unsigned int i; // [sp+4Ch] [bp-250h]
  int v270; // [sp+4Ch] [bp-250h]
  _DWORD *v271; // [sp+50h] [bp-24Ch]
  void *v272; // [sp+50h] [bp-24Ch]
  char *v273; // [sp+50h] [bp-24Ch]
  void *v274; // [sp+50h] [bp-24Ch]
  _BYTE *v275; // [sp+50h] [bp-24Ch]
  int v276; // [sp+58h] [bp-244h] BYREF
  char v277; // [sp+5Fh] [bp-23Dh] BYREF
  _DWORD v278[138]; // [sp+60h] [bp-23Ch] BYREF
  __int64 v279; // [sp+288h] [bp-14h] BYREF
  unsigned int v280; // [sp+290h] [bp-Ch] BYREF
  int v281; // [sp+294h] [bp-8h] BYREF
  struct in_addr v282; // [sp+298h] [bp-4h] BYREF
  _BYTE v283[7]; // [sp+29Ch] [bp+0h] BYREF
  char v284; // [sp+2A3h] [bp+7h] BYREF
  int v285; // [sp+2A4h] [bp+8h]
  char v286; // [sp+2ABh] [bp+Fh] BYREF
  int v287; // [sp+2ACh] [bp+10h] BYREF
  char v288[59]; // [sp+2B0h] [bp+14h] BYREF
  int v289; // [sp+344h] [bp+A8h]
  int v290; // [sp+348h] [bp+ACh] BYREF
  char v291; // [sp+34Fh] [bp+B3h] BYREF
  __int16 v292; // [sp+350h] [bp+B4h] BYREF
  char v293; // [sp+3E2h] [bp+146h] BYREF
  char v294; // [sp+3E3h] [bp+147h] BYREF
  int v295; // [sp+3E4h] [bp+148h] BYREF
  int v296; // [sp+3E8h] [bp+14Ch] BYREF
  rglString *v297; // [sp+3ECh] [bp+150h]
  rglString *v298; // [sp+3F0h] [bp+154h]
  char v299; // [sp+3F7h] [bp+15Bh] BYREF
  int v300[138]; // [sp+3F8h] [bp+15Ch] BYREF
  __int64 v301; // [sp+620h] [bp+384h] BYREF
  unsigned int v302; // [sp+628h] [bp+38Ch] BYREF
  int v303[2]; // [sp+62Ch] [bp+390h] BYREF
  int v304; // [sp+634h] [bp+398h] BYREF
  _BYTE v305[148]; // [sp+638h] [bp+39Ch] BYREF
  int v306; // [sp+6CCh] [bp+430h] BYREF
  _BYTE v307[48]; // [sp+6D0h] [bp+434h] BYREF
  char v308; // [sp+763h] [bp+4C7h] BYREF
  int v309; // [sp+764h] [bp+4C8h]
  struct in_addr v310; // [sp+768h] [bp+4CCh] BYREF
  __int16 v311; // [sp+76Ch] [bp+4D0h]
  char v312; // [sp+777h] [bp+4DBh] BYREF
  _DWORD v313[138]; // [sp+778h] [bp+4DCh] BYREF
  __int64 v314; // [sp+9A0h] [bp+704h] BYREF
  unsigned int v315; // [sp+9A8h] [bp+70Ch] BYREF
  int v316; // [sp+9ACh] [bp+710h] BYREF
  struct in_addr v317; // [sp+9B0h] [bp+714h] BYREF
  __int16 v318; // [sp+9B4h] [bp+718h]
  char v319; // [sp+9BFh] [bp+723h] BYREF
  _BYTE v320[144]; // [sp+9C0h] [bp+724h] BYREF
  int v321; // [sp+A50h] [bp+7B4h]
  int v322; // [sp+A54h] [bp+7B8h]
  int v323; // [sp+A58h] [bp+7BCh]
  int v324; // [sp+A5Ch] [bp+7C0h]
  int v325; // [sp+A60h] [bp+7C4h]
  int v326; // [sp+A64h] [bp+7C8h]
  _BYTE v327[144]; // [sp+A68h] [bp+7CCh] BYREF
  _BYTE v328[144]; // [sp+AF8h] [bp+85Ch] BYREF
  int v329; // [sp+B88h] [bp+8ECh] BYREF
  _BYTE v330[160]; // [sp+C18h] [bp+97Ch] BYREF
  int v331; // [sp+CB8h] [bp+A1Ch]
  int v332; // [sp+CBCh] [bp+A20h]
  void *v333; // [sp+CC0h] [bp+A24h]
  int v334; // [sp+CC4h] [bp+A28h]
  int v335; // [sp+CC8h] [bp+A2Ch]
  int v336; // [sp+CCCh] [bp+A30h]
  int v337; // [sp+CD0h] [bp+A34h]
  char v338; // [sp+CDFh] [bp+A43h] BYREF
  _DWORD v339[138]; // [sp+CE0h] [bp+A44h] BYREF
  __int64 v340; // [sp+F08h] [bp+C6Ch] BYREF
  unsigned int v341; // [sp+F10h] [bp+C74h] BYREF
  int v342; // [sp+F14h] [bp+C78h] BYREF
  struct in_addr v343; // [sp+F18h] [bp+C7Ch] BYREF
  __int16 v344; // [sp+F1Ch] [bp+C80h]
  char v345; // [sp+F23h] [bp+C87h] BYREF
  _DWORD v346[20]; // [sp+F24h] [bp+C88h] BYREF
  _DWORD v347[20]; // [sp+F74h] [bp+CD8h] BYREF
  char v348; // [sp+FC7h] [bp+D2Bh] BYREF
  _DWORD v349[138]; // [sp+FC8h] [bp+D2Ch] BYREF
  __int64 v350; // [sp+11F0h] [bp+F54h] BYREF
  unsigned int v351; // [sp+11F8h] [bp+F5Ch] BYREF
  int v352; // [sp+11FCh] [bp+F60h] BYREF
  struct in_addr v353; // [sp+1200h] [bp+F64h] BYREF
  __int16 v354; // [sp+1204h] [bp+F68h]
  int v355; // [sp+120Ch] [bp+F70h]
  char v356; // [sp+1213h] [bp+F77h] BYREF
  int v357; // [sp+1214h] [bp+F78h] BYREF
  _DWORD v358[38]; // [sp+1218h] [bp+F7Ch] BYREF
  int v359; // [sp+12B0h] [bp+1014h] BYREF
  char v360; // [sp+12B7h] [bp+101Bh] BYREF
  _BYTE v361[72]; // [sp+12B8h] [bp+101Ch] BYREF
  char v362; // [sp+134Fh] [bp+10B3h] BYREF
  int v363[36]; // [sp+1350h] [bp+10B4h] BYREF
  char v364; // [sp+13E2h] [bp+1146h] BYREF
  char v365; // [sp+13E3h] [bp+1147h] BYREF
  int v366; // [sp+13E4h] [bp+1148h] BYREF
  _BYTE v367[24]; // [sp+13E8h] [bp+114Ch] BYREF
  _BYTE v368[144]; // [sp+1478h] [bp+11DCh] BYREF
  _BYTE v369[144]; // [sp+1508h] [bp+126Ch] BYREF
  int v370[36]; // [sp+1598h] [bp+12FCh] BYREF
  int v371; // [sp+1628h] [bp+138Ch] BYREF
  int v372; // [sp+16B8h] [bp+141Ch] BYREF
  int v373[36]; // [sp+1748h] [bp+14ACh] BYREF
  int v374; // [sp+17D8h] [bp+153Ch] BYREF
  int v375; // [sp+17DCh] [bp+1540h] BYREF
  int v376; // [sp+17E0h] [bp+1544h] BYREF
  __int16 v377; // [sp+17E4h] [bp+1548h]
  int v378; // [sp+17E8h] [bp+154Ch]
  int v379; // [sp+17ECh] [bp+1550h]
  int v380; // [sp+17F0h] [bp+1554h] BYREF
  void *v381; // [sp+1DCCh] [bp+1B30h]
  int *v382; // [sp+1DD0h] [bp+1B34h]
  int v383; // [sp+1DD4h] [bp+1B38h]
  int v384; // [sp+1DD8h] [bp+1B3Ch]
  int v385; // [sp+1DE0h] [bp+1B44h]
  int v386; // [sp+1DE4h] [bp+1B48h]
  int v387; // [sp+1DECh] [bp+1B50h] BYREF
  int v388; // [sp+1DF0h] [bp+1B54h] BYREF
  unsigned __int16 v389; // [sp+1DF6h] [bp+1B5Ah] BYREF
  __int64 v390; // [sp+1DF8h] [bp+1B5Ch] BYREF
  _DWORD v391[375]; // [sp+1E00h] [bp+1B64h] BYREF
  void *v392; // [sp+23DCh] [bp+2140h]
  _DWORD *v393; // [sp+23E0h] [bp+2144h]
  int v394; // [sp+23E4h] [bp+2148h]
  int v395; // [sp+23E8h] [bp+214Ch]
  int v396; // [sp+23F0h] [bp+2154h]
  int v397; // [sp+23F4h] [bp+2158h]

  v378 = 0;
  v379 = 12000;
  v381 = 0;
  v382 = &v380;
  v384 = 0;
  v383 = 0;
  v385 = 0;
  v386 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v2 = __ldrex(dword_3D9774);
  while ( __strex(v2 - 1, dword_3D9774) );
  __dmb(0xBu);
  v376 = 0;
  v377 = 0;
  v375 = 0;
  Multiplayer_data::add_new_player((int)multiplayer_data, &v375, &v376);
  v374 = 2;
  Network_player::set_active_state((Network_player *)dword_7BAE08, &v374);
  dword_7BAD08 = 0;
  if ( !byte_7BAD0C || a1 != (_BYTE *)&dword_0 + 3 )
    rglString::operator=((int)&unk_3D9974, "");
  __dmb(0xBu);
  do
    v3 = __ldrex(dword_3D9774);
  while ( __strex(v3 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  if ( !byte_7BAD0C )
  {
    v5 = 0;
    if ( a1 != &byte_5 )
      goto LABEL_38;
LABEL_59:
    dword_3D9794 = 4;
    v41 = dword_7BACFC;
    v42 = dword_7BAD00;
    if ( dword_7BAD00 != dword_7BACFC )
    {
      v43 = (_DWORD *)dword_7BACFC;
      do
      {
        v44 = (void *)v43[192];
        if ( v44 )
          operator delete(v44);
        rglString::~rglString((rglString *)(v43 + 150));
        rglString::~rglString((rglString *)(v43 + 114));
        rglString::~rglString((rglString *)(v43 + 78));
        rglString::~rglString((rglString *)(v43 + 42));
        rglString::~rglString((rglString *)v43);
        v43 += 198;
      }
      while ( (_DWORD *)v42 != v43 );
    }
    dword_7BAD00 = v41;
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v45 = __ldrex(dword_3D9774);
    while ( __strex(v45 - 1, dword_3D9774) );
    __dmb(0xBu);
    v46 = dword_7BACF0;
    v47 = dword_7BACF4;
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v48 = (_DWORD *)dword_7BACF0;
      do
      {
        v49 = (void *)v48[192];
        if ( v49 )
          operator delete(v49);
        rglString::~rglString((rglString *)(v48 + 150));
        rglString::~rglString((rglString *)(v48 + 114));
        rglString::~rglString((rglString *)(v48 + 78));
        rglString::~rglString((rglString *)(v48 + 42));
        rglString::~rglString((rglString *)v48);
        v48 += 198;
      }
      while ( (_DWORD *)v47 != v48 );
    }
    dword_7BACF4 = v46;
    __dmb(0xBu);
    do
      v50 = __ldrex(dword_3D9774);
    while ( __strex(v50 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    rglString::rglString((rglString *)v373, (const rglString *)&unk_7B1998);
    if ( a1 == &byte_5 )
    {
      v51 = (rglString *)&v372;
      v52 = "handlerservers.ashx?type=list&gametype=androidonly";
    }
    else
    {
      v51 = (rglString *)&v371;
      v52 = "handlerservers.ashx?type=list&gametype=android";
    }
    rglString::rglString(v51, v52);
    rglString::append((rglString *)v373, v51);
    rglString::~rglString(v51);
    rglString::rglString((rglString *)v370, "ERROR");
    if ( byte_7BAD0C )
    {
      v88 = 1;
      do
      {
        rglString::rglString((rglString *)v369, "ERROR");
        v89 = rglString::same_as((rglString *)v370, (const rglString *)v369);
        rglString::~rglString((rglString *)v369);
        if ( v89 != 1 )
          break;
        Network_manager::send_http_request((Network_manager *)v368, v90);
        rglString::operator=(v370, v368);
        rglString::~rglString((rglString *)v368);
        if ( !byte_7BAD0C )
          break;
        v71 = v88++ < 3;
      }
      while ( v71 );
    }
    rglString::rglString((rglString *)v367, "ERROR");
    v91 = rglString::same_as((rglString *)v370, (const rglString *)v367);
    rglString::~rglString((rglString *)v367);
    if ( v91 == 1 )
    {
      dword_3D9790 = 10;
      dword_3D9794 = 0;
    }
    else
    {
      v366 = 0;
      v365 = 124;
      v267 = rglString::subdivide((rglString *)v370, &v365, &v366);
      if ( v366 == 1 && (unsigned int)(*(_DWORD *)(v267 + 12) - 2) >= 0x1D )
      {
        v92 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Main server search response:");
        v93 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v92 + 12))(v92, v370);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v93 + 16))(v93, "\n");
        v366 = 0;
        dword_3D9794 = 5;
        dword_3D9798 = 0;
        v94 = (unsigned __int8)byte_7BAD0C;
      }
      else
      {
        rglString::operator=(&unk_3D9974, v370);
        dword_3D9794 = 5;
        dword_3D9798 = v366;
        v94 = (unsigned __int8)byte_7BAD0C;
        if ( v366 >= 1 && byte_7BAD0C )
        {
          v95 = (rglString *)v363;
          v96 = 0;
          do
          {
            if ( dword_7BADA8 >= dword_45123C && (_BYTE)v94 )
            {
              do
              {
                v97 = v95;
                pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
                __dmb(0xBu);
                do
                  v98 = __ldrex(dword_3D9774);
                while ( __strex(v98 - 1, dword_3D9774) );
                __dmb(0xBu);
                v99 = (unsigned __int8 *)dword_3D978C;
                v100 = 0;
                v364 = 0;
                do
                {
                  if ( mbnet_protocol_receive_incoming_commands(v99, &v364) < 1 )
                    break;
                  v71 = v100++ < 1000;
                }
                while ( v71 );
                v95 = v97;
                __dmb(0xBu);
                do
                  v101 = __ldrex(dword_3D9774);
                while ( __strex(v101 + 1, dword_3D9774) );
                __dmb(0xBu);
                pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
                usleep(0x3E8u);
              }
              while ( dword_7BADA8 >= dword_45123C && byte_7BAD0C );
            }
            v272 = v96;
            rglString::rglString(v95, (const rglString *)(v267 + 144 * (_DWORD)v96));
            v362 = 58;
            v102 = 7240;
            if ( (int)rglString::search_char(v95, &v362, 0) >= 1 )
            {
              v360 = 58;
              v359 = rglString::search_char(v95, &v360, 0) + 1;
              v358[37] = v363[3];
              rglString::get_substring((rglString *)v361, (const int *)v95, &v359);
              v103 = (const char *)rglString::char_p((rglString *)v361);
              sscanf(v103, "%d", &v390);
              v102 = v390;
              rglString::~rglString((rglString *)v361);
              v357 = 0;
              v356 = 58;
              v355 = rglString::search_char(v95, &v356, 0);
              rglString::get_substring((rglString *)v358, (const int *)v95, &v357);
              rglString::operator=(v95, v358);
              rglString::~rglString((rglString *)v358);
            }
            v104 = (char *)rglString::char_p(v95);
            mbnet_address_set_host(&v353, v104);
            v354 = v102;
            pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
            __dmb(0xBu);
            do
              v105 = __ldrex(dword_3D9774);
            while ( __strex(v105 - 1, dword_3D9774) );
            __dmb(0xBu);
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v351 = (HIWORD(vc_rand_seed) & 0x7FFF) % 0xFA0u + 1;
            v352 = Multiplayer_data::add_new_player((int)multiplayer_data, &v351, (int *)&v353);
            if ( v352 >= 0 )
            {
              v106 = (_DWORD *)dword_3D978C;
              v350 = DXUtil_Timer(5);
              send_ping_packet(v106, &v352, &v350);
              MPL_event::MPL_event((MPL_event *)v349);
              LOWORD(v349[2]) = 18;
              v349[135] = 1;
              v390 = 0x2EE000000000LL;
              v392 = 0;
              v393 = v391;
              v394 = 0;
              v395 = 0;
              v396 = 0;
              v397 = 0;
              v389 = v352;
              v388 = 16;
              v387 = 0;
              Network_buffer::append_uint16((Network_buffer *)&v390, &v389, &v388, &v387);
              MPL_event::append_buffer((MPL_event *)v349, (const Network_buffer *)&v390);
              if ( v392 )
              {
                operator delete(v392);
                v392 = 0;
              }
              if ( !LOBYTE(multiplayer_data[16502 * v352 + 82])
                && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || multiplayer_data[16502 * v352 + 74]) )
              {
                v107 = (char *)multiplayer_data + v352 * (_DWORD)&stru_101D8;
                v110 = (void *)*((_DWORD *)v107 + 15593);
                v109 = (int *)(v107 + 62372);
                v108 = v110;
                if ( v110 == (void *)v109[1] )
                {
                  std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
                    (int *)((char *)&multiplayer_data[15592] + v352 * (_DWORD)&stru_101D8),
                    v349);
                }
                else
                {
                  v111 = 0;
                  if ( v108 )
                  {
                    qmemcpy(v108, v349, 0x228u);
                    v111 = *v109;
                  }
                  *v109 = v111 + 552;
                }
              }
            }
            __dmb(0xBu);
            do
              v112 = __ldrex(dword_3D9774);
            while ( __strex(v112 + 1, dword_3D9774) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
            rglString::~rglString(v95);
            v96 = (char *)v96 + 1;
            v94 = (unsigned __int8)byte_7BAD0C;
          }
          while ( (int)v272 + 1 < v366 && byte_7BAD0C );
        }
      }
      if ( v267 )
      {
        v113 = *(_DWORD *)(v267 - 4);
        if ( v113 )
        {
          v114 = 144 * v113;
          do
          {
            rglString::~rglString((rglString *)(v267 - 144 + v114));
            v114 -= 144;
          }
          while ( v114 );
        }
        operator delete[]((void *)(v267 - 8));
        v94 = (unsigned __int8)byte_7BAD0C;
      }
      if ( v94 && dword_7BADA8 >= 2 )
      {
        do
        {
          pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
          __dmb(0xBu);
          do
            v115 = __ldrex(dword_3D9774);
          while ( __strex(v115 - 1, dword_3D9774) );
          __dmb(0xBu);
          v116 = (unsigned __int8 *)dword_3D978C;
          v117 = 0;
          v348 = 0;
          do
          {
            if ( mbnet_protocol_receive_incoming_commands(v116, &v348) < 1 )
              break;
            v71 = v117++ < 1000;
          }
          while ( v71 );
          __dmb(0xBu);
          do
            v118 = __ldrex(dword_3D9774);
          while ( __strex(v118 + 1, dword_3D9774) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
          usleep(0x3E8u);
        }
        while ( byte_7BAD0C && dword_7BADA8 > 1 );
      }
    }
    ++dword_7BAD08;
    rglString::~rglString((rglString *)v370);
    goto LABEL_434;
  }
  v4 = a1 == 0;
  if ( a1 )
    v4 = a1 == &byte_5;
  if ( v4 )
    goto LABEL_59;
  v5 = 1;
  if ( a1 == (_BYTE *)&dword_0 + 1 )
  {
    dword_3D9794 = 3;
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v6 = __ldrex(dword_3D9774);
    while ( __strex(v6 - 1, dword_3D9774) );
    __dmb(0xBu);
    v7 = dword_7BACF0;
    v8 = dword_7BACF4;
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v9 = (_DWORD *)dword_7BACF0;
      do
      {
        v10 = (void *)v9[192];
        if ( v10 )
          operator delete(v10);
        rglString::~rglString((rglString *)(v9 + 150));
        rglString::~rglString((rglString *)(v9 + 114));
        rglString::~rglString((rglString *)(v9 + 78));
        rglString::~rglString((rglString *)(v9 + 42));
        rglString::~rglString((rglString *)v9);
        v9 += 198;
      }
      while ( (_DWORD *)v8 != v9 );
    }
    dword_7BACF4 = v7;
    __dmb(0xBu);
    do
      v11 = __ldrex(dword_3D9774);
    while ( __strex(v11 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    HIDWORD(v12) = &unk_3D9A18;
    LODWORD(v12) = 1024;
    v390 = v12;
    v13 = socket(2, 1, 0);
    if ( v13 < 0 )
      _assert2();
    if ( ioctl(v13, 0x8912u) )
      _assert2();
    v14 = 0;
    v15 = (unsigned int)v390 >> 5;
    if ( (unsigned int)v390 >> 5 )
    {
      v16 = (unsigned int)v390 >> 5;
      if ( v15 <= 1 )
        v16 = 1;
      if ( (v16 & 0x7FFFFFC) != 0 )
      {
        v17 = v347;
        v18 = v346;
        do
        {
          v19.n128_u64[0] = 0x100000000LL;
          v19.n128_u64[1] = 0x300000002LL;
          v20 = vaddq_s32(vdupq_n_s32(v14), v19);
          v21 = (char *)&unk_3D9A10 + 32 * v14;
          v14 += 4;
          LODWORD(v22) = *((_DWORD *)v21 + 7);
          v23 = (char *)&unk_3D9A18 + 32 * v20.n128_u32[3];
          v24 = (char *)&unk_3D9A18 + 32 * v20.n128_u32[2];
          HIDWORD(v25) = *((_DWORD *)v23 + 5);
          v26 = (char *)&unk_3D9A18 + 32 * v20.n128_u32[1];
          LODWORD(v25) = *((_DWORD *)v24 + 5);
          HIDWORD(v22) = *((_DWORD *)v26 + 5);
          *v17 = v22;
          v17[1] = v25;
          v17 += 2;
          HIDWORD(v25) = *((_DWORD *)v23 + 5);
          LODWORD(v25) = *((_DWORD *)v24 + 5);
          HIDWORD(v22) = *((_DWORD *)v26 + 5);
          LODWORD(v22) = *((_DWORD *)v21 + 7);
          *v18 = v22;
          v18[1] = v25;
          v18 += 2;
        }
        while ( (v16 & 0x7FFFFFC) != v14 );
        v14 = v16 & 0x7FFFFFC;
      }
      if ( v16 != v14 )
      {
        do
        {
          v27 = *((_DWORD *)&unk_3D9A10 + 8 * v14 + 7);
          v347[v14] = v27;
          v346[v14++] = v27;
        }
        while ( v14 < (int)v15 );
      }
    }
    v262 = v15;
    close(v13);
    if ( byte_7BAD0C )
    {
      v264 = (rglString *)v330;
      do
      {
        v147 = DXUtil_Timer(5);
        v148 = dword_7BACFC;
        v149 = dword_7BAD00;
        v274 = (void *)v147;
        v150 = (_DWORD *)dword_7BACFC;
        for ( i = HIDWORD(v147); (_DWORD *)v149 != v150; v150 += 198 )
        {
          v151 = (void *)v150[192];
          if ( v151 )
            operator delete(v151);
          rglString::~rglString((rglString *)(v150 + 150));
          rglString::~rglString((rglString *)(v150 + 114));
          rglString::~rglString((rglString *)(v150 + 78));
          rglString::~rglString((rglString *)(v150 + 42));
          rglString::~rglString((rglString *)v150);
        }
        dword_7BAD00 = v148;
        v146 = byte_7BAD0C;
        if ( v262 )
        {
          v152 = 0;
          if ( byte_7BAD0C )
          {
            do
            {
              v153 = v347[v152];
              v154 = dword_451240 == 0;
              if ( !dword_451240 )
                v154 = (unsigned __int8)v153 == 127;
              if ( !v154 )
              {
                v155 = inet_ntoa((struct in_addr)(v153 | ~v346[v152]));
                while ( dword_7BADA8 == dword_45123C && byte_7BAD0C )
                {
                  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
                  __dmb(0xBu);
                  do
                    v156 = __ldrex(dword_3D9774);
                  while ( __strex(v156 - 1, dword_3D9774) );
                  __dmb(0xBu);
                  v157 = (unsigned __int8 *)dword_3D978C;
                  v158 = 0;
                  v345 = 0;
                  do
                  {
                    if ( mbnet_protocol_receive_incoming_commands(v157, &v345) < 1 )
                      break;
                    v71 = v158++ < 1000;
                  }
                  while ( v71 );
                  __dmb(0xBu);
                  do
                    v159 = __ldrex(dword_3D9774);
                  while ( __strex(v159 + 1, dword_3D9774) );
                  __dmb(0xBu);
                  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
                  usleep(0x3E8u);
                }
                mbnet_address_set_host(&v343, v155);
                v344 = 7240;
                pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
                __dmb(0xBu);
                do
                  v160 = __ldrex(dword_3D9774);
                while ( __strex(v160 - 1, dword_3D9774) );
                __dmb(0xBu);
                v161 = ((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                     % 0xFA0;
                vc_rand_seed = (int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                v341 = v161 + 1;
                v342 = Multiplayer_data::add_new_player((int)multiplayer_data, &v341, (int *)&v343);
                if ( v342 >= 0 )
                {
                  v162 = (_DWORD *)dword_3D978C;
                  v340 = DXUtil_Timer(5);
                  send_ping_packet(v162, &v342, &v340);
                  MPL_event::MPL_event((MPL_event *)v339);
                  LOWORD(v339[2]) = 18;
                  v339[135] = 1;
                  v390 = 0x2EE000000000LL;
                  v392 = 0;
                  v393 = v391;
                  v394 = 0;
                  v395 = 0;
                  v396 = 0;
                  v397 = 0;
                  v373[0] = 16;
                  LOWORD(v363[0]) = 0;
                  v370[0] = 0;
                  Network_buffer::append_uint16((Network_buffer *)&v390, (const unsigned __int16 *)v363, v373, v370);
                  MPL_event::append_buffer((MPL_event *)v339, (const Network_buffer *)&v390);
                  if ( v392 )
                  {
                    operator delete(v392);
                    v392 = 0;
                  }
                  if ( !LOBYTE(multiplayer_data[16502 * v342 + 82])
                    && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || multiplayer_data[16502 * v342 + 74]) )
                  {
                    v163 = &multiplayer_data[16502 * v342];
                    v166 = (void *)v163[15593];
                    v165 = v163 + 15593;
                    v164 = v166;
                    if ( v166 == (void *)v165[1] )
                    {
                      std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
                        &multiplayer_data[16502 * v342 + 15592],
                        v339);
                    }
                    else
                    {
                      v167 = 0;
                      if ( v164 )
                      {
                        qmemcpy(v164, v339, 0x228u);
                        v167 = *v165;
                      }
                      *v165 = v167 + 552;
                    }
                  }
                }
                __dmb(0xBu);
                do
                  v168 = __ldrex(dword_3D9774);
                while ( __strex(v168 + 1, dword_3D9774) );
                __dmb(0xBu);
                pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
                v146 = byte_7BAD0C;
              }
              ++v152;
            }
            while ( v152 < v262 && v146 );
          }
        }
        if ( v146 && dword_7BADA8 >= 2 )
        {
          do
          {
            pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
            __dmb(0xBu);
            do
              v142 = __ldrex(dword_3D9774);
            while ( __strex(v142 - 1, dword_3D9774) );
            __dmb(0xBu);
            v143 = (unsigned __int8 *)dword_3D978C;
            v144 = 0;
            v338 = 0;
            do
            {
              if ( mbnet_protocol_receive_incoming_commands(v143, &v338) < 1 )
                break;
              v71 = v144++ < 1000;
            }
            while ( v71 );
            __dmb(0xBu);
            do
              v145 = __ldrex(dword_3D9774);
            while ( __strex(v145 + 1, dword_3D9774) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
            usleep(0x3E8u);
            v146 = byte_7BAD0C;
          }
          while ( byte_7BAD0C && dword_7BADA8 > 1 );
        }
        unk_1777DC4 = 0;
        if ( !v146 )
          break;
        v119 = COERCE_DOUBLE(__PAIR64__(i, (unsigned int)v274));
        do
          usleep(0x3E8u);
        while ( byte_7BAD0C && !unk_1777DC4 );
        if ( !byte_7BAD0C )
          break;
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v120 = __ldrex(dword_3D9774);
        while ( __strex(v120 - 1, dword_3D9774) );
        __dmb(0xBu);
        v121 = dword_7BACF0;
        v122 = dword_7BACF4;
        for ( j = (_DWORD *)dword_7BACF0; (_DWORD *)v122 != j; j += 198 )
        {
          v124 = (void *)j[192];
          if ( v124 )
            operator delete(v124);
          rglString::~rglString((rglString *)(j + 150));
          rglString::~rglString((rglString *)(j + 114));
          rglString::~rglString((rglString *)(j + 78));
          rglString::~rglString((rglString *)(j + 42));
          rglString::~rglString((rglString *)j);
        }
        v125 = (rglString *)&v329;
        v126 = v264;
        dword_7BACF4 = v121;
        if ( dword_7BAD00 != dword_7BACFC )
        {
          v127 = 0;
          v273 = (_BYTE *)(elf_hash_bucket + 204);
          do
          {
            v268 = v127;
            rglString::rglString((rglString *)v320);
            rglString::rglString((rglString *)v327);
            rglString::rglString((rglString *)v328);
            rglString::rglString(v125);
            rglString::rglString(v126);
            v333 = 0;
            v334 = 0;
            v335 = 0;
            v321 = 0;
            v322 = -1;
            v323 = -1;
            v325 = 0;
            v326 = 0;
            v324 = -1;
            v336 = 0;
            v337 = 0;
            memset(&v330[144], 0, 16);
            v331 = 0;
            v332 = 0;
            if ( dword_7BACF4 == dword_7BACF8 )
            {
              std::vector<Server_info>::_M_emplace_back_aux<Server_info>(&dword_7BACF0, (int)v320);
            }
            else
            {
              v128 = 0;
              if ( dword_7BACF4 )
              {
                Server_info::Server_info(dword_7BACF4, (int)v320);
                v128 = dword_7BACF4;
              }
              dword_7BACF4 = v128 + 792;
            }
            if ( v333 )
              operator delete(v333);
            rglString::~rglString(v126);
            v129 = v125;
            rglString::~rglString(v125);
            rglString::~rglString((rglString *)v328);
            rglString::~rglString((rglString *)v327);
            rglString::~rglString((rglString *)v320);
            v130 = dword_7BACF4;
            v131 = &v273[dword_7BACFC];
            rglString::operator=(dword_7BACF4 - 792, &v273[dword_7BACFC - 456]);
            v132 = *((_QWORD *)v131 - 37);
            v133 = *((_QWORD *)v131 - 38);
            v134 = (_QWORD *)(v130 - 648);
            *v134 = *((_QWORD *)v131 - 39);
            v134[1] = v133;
            *(_QWORD *)(v130 - 632) = v132;
            rglString::operator=(v130 - 624, v131 - 288);
            rglString::operator=(v130 - 480, v131 - 144);
            rglString::operator=(v130 - 336, v131);
            rglString::operator=(v130 - 192, v131 + 144);
            v135 = *((_QWORD *)v131 + 38);
            v136 = *((_QWORD *)v131 + 37);
            v137 = (_QWORD *)(v130 - 48);
            *v137 = *((_QWORD *)v131 + 36);
            v137[1] = v136;
            *(_QWORD *)(v130 - 32) = v135;
            std::vector<int>::operator=(v130 - 24, (char **)v131 + 78);
            v138 = *((_DWORD *)v131 + 82);
            v139 = *((_DWORD *)v131 + 81);
            v125 = v129;
            *(_DWORD *)(v130 - 8) = v138;
            v126 = v264;
            *(_DWORD *)(v130 - 12) = v139;
            v273 += 792;
            v127 = v268 + 1;
          }
          while ( v268 + 1 < (unsigned int)(-1084587701 * ((dword_7BAD00 - dword_7BACFC) >> 3)) );
        }
        v264 = v126;
        ++dword_7BAD08;
        __dmb(0xBu);
        do
          v140 = __ldrex(dword_3D9774);
        while ( __strex(v140 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        if ( !byte_7BAD0C )
          break;
        v141 = v119 + 5.0;
        while ( v141 > COERCE_DOUBLE(DXUtil_Timer(5)) )
        {
          usleep(0xC350u);
          if ( !byte_7BAD0C )
            goto LABEL_435;
        }
      }
      while ( byte_7BAD0C );
    }
    goto LABEL_435;
  }
LABEL_38:
  v28 = v5 == 1;
  if ( v5 == 1 )
    v28 = a1 == (_BYTE *)&dword_0 + 2;
  if ( v28 )
  {
    v53 = dword_7BACFC;
    v54 = dword_7BAD00;
    if ( dword_7BAD00 != dword_7BACFC )
    {
      v55 = (_DWORD *)dword_7BACFC;
      do
      {
        v56 = (void *)v55[192];
        if ( v56 )
          operator delete(v56);
        rglString::~rglString((rglString *)(v55 + 150));
        rglString::~rglString((rglString *)(v55 + 114));
        rglString::~rglString((rglString *)(v55 + 78));
        rglString::~rglString((rglString *)(v55 + 42));
        rglString::~rglString((rglString *)v55);
        v55 += 198;
      }
      while ( (_DWORD *)v54 != v55 );
    }
    dword_7BAD00 = v53;
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v57 = __ldrex(dword_3D9774);
    while ( __strex(v57 - 1, dword_3D9774) );
    __dmb(0xBu);
    v58 = dword_7BACF0;
    v59 = dword_7BACF4;
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v60 = (_DWORD *)dword_7BACF0;
      do
      {
        v61 = (void *)v60[192];
        if ( v61 )
          operator delete(v61);
        rglString::~rglString((rglString *)(v60 + 150));
        rglString::~rglString((rglString *)(v60 + 114));
        rglString::~rglString((rglString *)(v60 + 78));
        rglString::~rglString((rglString *)(v60 + 42));
        rglString::~rglString((rglString *)v60);
        v60 += 198;
      }
      while ( (_DWORD *)v59 != v60 );
    }
    dword_7BACF4 = v58;
    v62 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
    v271 = v62 + 184;
    v63 = *((_DWORD *)v62 + 47) - *((_DWORD *)v62 + 46);
    dword_3D9794 = 5;
    v266 = -1084587701 * (v63 >> 3);
    dword_3D9798 = v266;
    __dmb(0xBu);
    do
      v64 = __ldrex(dword_3D9774);
    while ( __strex(v64 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    v65 = (unsigned __int8)byte_7BAD0C;
    if ( v63 >= 792 && byte_7BAD0C )
    {
      v66 = &stru_101D8;
      v67 = 0;
      do
      {
        if ( dword_7BADA8 == dword_45123C && (_BYTE)v65 )
        {
          do
          {
            pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
            __dmb(0xBu);
            do
              v68 = __ldrex(dword_3D9774);
            while ( __strex(v68 - 1, dword_3D9774) );
            __dmb(0xBu);
            v69 = (unsigned __int8 *)dword_3D978C;
            v70 = 0;
            v319 = 0;
            do
            {
              if ( mbnet_protocol_receive_incoming_commands(v69, &v319) < 1 )
                break;
              v71 = v70++ < 1000;
            }
            while ( v71 );
            __dmb(0xBu);
            do
              v72 = __ldrex(dword_3D9774);
            while ( __strex(v72 + 1, dword_3D9774) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
            usleep(0x3E8u);
          }
          while ( dword_7BADA8 == dword_45123C && byte_7BAD0C );
        }
        v73 = (char *)rglString::char_p((rglString *)(*v271 + 792 * v67));
        mbnet_address_set_host(&v317, v73);
        v318 = *(_DWORD *)(*v271 + 792 * v67 + 148);
        ++*(_DWORD *)(*v271 + 792 * v67 + 784);
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v74 = __ldrex(dword_3D9774);
        while ( __strex(v74 - 1, dword_3D9774) );
        __dmb(0xBu);
        v75 = ((((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF)
            % 0xFA0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v315 = v75 + 1;
        v76 = v66;
        v316 = Multiplayer_data::add_new_player((int)multiplayer_data, &v315, (int *)&v317);
        if ( v316 >= 0 )
        {
          v77 = (_DWORD *)dword_3D978C;
          v314 = DXUtil_Timer(5);
          send_ping_packet(v77, &v316, &v314);
          MPL_event::MPL_event((MPL_event *)v313);
          LOWORD(v313[2]) = 18;
          v313[135] = 1;
          v390 = 0x2EE000000000LL;
          v392 = 0;
          v393 = v391;
          v394 = 0;
          v395 = 0;
          v396 = 0;
          v397 = 0;
          LOWORD(v363[0]) = v316;
          v373[0] = 16;
          v370[0] = 0;
          Network_buffer::append_uint16((Network_buffer *)&v390, (const unsigned __int16 *)v363, v373, v370);
          MPL_event::append_buffer((MPL_event *)v313, (const Network_buffer *)&v390);
          if ( v392 )
          {
            operator delete(v392);
            v392 = 0;
          }
          v76 = &stru_101D8;
          if ( !*((_BYTE *)&multiplayer_data[82] + v316 * (_DWORD)&stru_101D8)
            && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
             || *(int *)((char *)&multiplayer_data[74] + v316 * (_DWORD)&stru_101D8)) )
          {
            v78 = (char *)multiplayer_data + v316 * (_DWORD)&stru_101D8;
            v81 = (void *)*((_DWORD *)v78 + 15593);
            v80 = (int *)(v78 + 62372);
            v79 = v81;
            if ( v81 == (void *)v80[1] )
            {
              std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
                (int *)((char *)&multiplayer_data[15592] + v316 * (_DWORD)&stru_101D8),
                v313);
            }
            else
            {
              v82 = 0;
              if ( v79 )
              {
                qmemcpy(v79, v313, 0x228u);
                v82 = *v80;
              }
              *v80 = v82 + 552;
            }
          }
        }
        v66 = v76;
        __dmb(0xBu);
        do
          v83 = __ldrex(dword_3D9774);
        while ( __strex(v83 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        ++v67;
        v65 = (unsigned __int8)byte_7BAD0C;
      }
      while ( v67 < v266 && byte_7BAD0C );
    }
    if ( v65 && dword_7BADA8 > 1 )
    {
      do
      {
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v84 = __ldrex(dword_3D9774);
        while ( __strex(v84 - 1, dword_3D9774) );
        __dmb(0xBu);
        v85 = (unsigned __int8 *)dword_3D978C;
        v86 = 0;
        v312 = 0;
        do
        {
          if ( mbnet_protocol_receive_incoming_commands(v85, &v312) < 1 )
            break;
          v71 = v86++ < 1000;
        }
        while ( v71 );
        __dmb(0xBu);
        do
          v87 = __ldrex(dword_3D9774);
        while ( __strex(v87 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        usleep(0x3E8u);
      }
      while ( byte_7BAD0C && dword_7BADA8 > 1 );
    }
    ++dword_7BAD08;
    goto LABEL_435;
  }
  if ( ((unsigned __int8)v5 & (a1 == &byte_4)) == 1 )
  {
    v29 = dword_7BACFC;
    v30 = dword_7BAD00;
    if ( dword_7BAD00 != dword_7BACFC )
    {
      v31 = (_DWORD *)dword_7BACFC;
      do
      {
        v32 = (void *)v31[192];
        if ( v32 )
          operator delete(v32);
        rglString::~rglString((rglString *)(v31 + 150));
        rglString::~rglString((rglString *)(v31 + 114));
        rglString::~rglString((rglString *)(v31 + 78));
        rglString::~rglString((rglString *)(v31 + 42));
        rglString::~rglString((rglString *)v31);
        v31 += 198;
      }
      while ( (_DWORD *)v30 != v31 );
    }
    dword_7BAD00 = v29;
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v33 = __ldrex(dword_3D9774);
    while ( __strex(v33 - 1, dword_3D9774) );
    __dmb(0xBu);
    v34 = dword_7BACF0;
    v35 = dword_7BACF4;
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v36 = (_DWORD *)dword_7BACF0;
      do
      {
        v37 = (void *)v36[192];
        if ( v37 )
          operator delete(v37);
        rglString::~rglString((rglString *)(v36 + 150));
        rglString::~rglString((rglString *)(v36 + 114));
        rglString::~rglString((rglString *)(v36 + 78));
        rglString::~rglString((rglString *)(v36 + 42));
        rglString::~rglString((rglString *)v36);
        v36 += 198;
      }
      while ( (_DWORD *)v35 != v36 );
    }
    dword_7BACF4 = v34;
    dword_3D9794 = 5;
    dword_3D9798 = 1;
    __dmb(0xBu);
    do
      v38 = __ldrex(dword_3D9774);
    while ( __strex(v38 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    v308 = 58;
    v309 = rglString::search_char((rglString *)dword_7B9118, &v308, 0);
    rglString::rglString((rglString *)v373);
    if ( v309 < 0 )
    {
      rglString::operator=(v373, dword_7B9118);
      v39 = 7240;
    }
    else
    {
      v306 = 0;
      rglString::get_substring((rglString *)v307, dword_7B9118, &v306);
      rglString::operator=(v373, v307);
      rglString::~rglString((rglString *)v307);
      v39 = 7240;
      if ( v309 + 1 < dword_7B9124 )
      {
        v304 = v309 + 1;
        v303[1] = dword_7B9124;
        rglString::get_substring((rglString *)v305, dword_7B9118, &v304);
        v40 = (const char *)rglString::char_p((rglString *)v305);
        v39 = atoi(v40);
        rglString::~rglString((rglString *)v305);
      }
    }
    v195 = (char *)rglString::char_p((rglString *)v373);
    mbnet_address_set_host(&v310, v195);
    v311 = v39;
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v196 = __ldrex(dword_3D9774);
    while ( __strex(v196 - 1, dword_3D9774) );
    __dmb(0xBu);
    v197 = ((((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF)
         % 0xFA0;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v302 = v197 + 1;
    v303[0] = Multiplayer_data::add_new_player((int)multiplayer_data, &v302, (int *)&v310);
    if ( v303[0] >= 0 )
    {
      v198 = (_DWORD *)dword_3D978C;
      v301 = DXUtil_Timer(5);
      send_ping_packet(v198, v303, &v301);
      MPL_event::MPL_event((MPL_event *)v300);
      LOWORD(v300[2]) = 18;
      v300[135] = 1;
      v390 = 0x2EE000000000LL;
      v392 = 0;
      v393 = v391;
      LOWORD(v388) = v303[0];
      v370[0] = 16;
      v395 = 0;
      v363[0] = 0;
      v394 = 0;
      v396 = 0;
      v397 = 0;
      Network_buffer::append_uint16((Network_buffer *)&v390, (const unsigned __int16 *)&v388, v370, v363);
      MPL_event::append_buffer((MPL_event *)v300, (const Network_buffer *)&v390);
      if ( v392 )
      {
        operator delete(v392);
        v392 = 0;
      }
      if ( !LOBYTE(multiplayer_data[16502 * v303[0] + 82])
        && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || multiplayer_data[16502 * v303[0] + 74]) )
      {
        v199 = &multiplayer_data[16502 * v303[0]];
        v202 = (int *)v199[15593];
        v201 = v199 + 15593;
        v200 = v202;
        if ( v202 == (int *)v201[1] )
        {
          std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
            &multiplayer_data[16502 * v303[0] + 15592],
            v300);
        }
        else
        {
          v203 = 0;
          if ( v200 )
          {
            qmemcpy(v200, v300, 0x228u);
            v203 = *v201;
          }
          *v201 = v203 + 552;
        }
      }
    }
    __dmb(0xBu);
    do
      v250 = __ldrex(dword_3D9774);
    while ( __strex(v250 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    if ( byte_7BAD0C && dword_7BADA8 >= 2 )
    {
      do
      {
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v251 = __ldrex(dword_3D9774);
        while ( __strex(v251 - 1, dword_3D9774) );
        __dmb(0xBu);
        v252 = (unsigned __int8 *)dword_3D978C;
        v253 = 0;
        v299 = 0;
        do
        {
          if ( mbnet_protocol_receive_incoming_commands(v252, &v299) < 1 )
            break;
          v71 = v253++ < 1000;
        }
        while ( v71 );
        __dmb(0xBu);
        do
          v254 = __ldrex(dword_3D9774);
        while ( __strex(v254 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        usleep(0x3E8u);
      }
      while ( byte_7BAD0C && dword_7BADA8 > 1 );
    }
    ++dword_7BAD08;
LABEL_434:
    rglString::~rglString((rglString *)v373);
    goto LABEL_435;
  }
  if ( ((unsigned __int8)v5 & (a1 == (_BYTE *)&dword_0 + 3)) == 1 )
  {
    v169 = dword_7BACFC;
    v170 = dword_7BAD00;
    if ( dword_7BAD00 != dword_7BACFC )
    {
      v171 = (_DWORD *)dword_7BACFC;
      do
      {
        v172 = (void *)v171[192];
        if ( v172 )
          operator delete(v172);
        rglString::~rglString((rglString *)(v171 + 150));
        rglString::~rglString((rglString *)(v171 + 114));
        rglString::~rglString((rglString *)(v171 + 78));
        rglString::~rglString((rglString *)(v171 + 42));
        rglString::~rglString((rglString *)v171);
        v171 += 198;
      }
      while ( (_DWORD *)v170 != v171 );
    }
    dword_7BAD00 = v169;
    v296 = 0;
    v297 = 0;
    v298 = 0;
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v173 = __ldrex(dword_3D9774);
    while ( __strex(v173 - 1, dword_3D9774) );
    __dmb(0xBu);
    v174 = dword_7BACF4 - dword_7BACF0;
    dword_3D9794 = 5;
    v270 = -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3);
    dword_3D9798 = v270;
    if ( rglString::operator==(&unk_3D9974, "") == 1 )
    {
      v175 = 0;
      v176 = v174;
      if ( v174 < 1 )
      {
        v260 = v174;
        v275 = 0;
        v180 = v283;
      }
      else
      {
        v177 = 0;
        v178 = 0;
        v179 = 0;
        v180 = v283;
        v260 = v176;
        v275 = 0;
        do
        {
          v181 = v180;
          v182 = (rglString *)*((_DWORD *)v180 + 84);
          v183 = (rglString *)*((_DWORD *)v181 + 85);
          v184 = v181;
          v185 = (rglString *)(dword_7BACF0 + v175);
          if ( v182 == v183 )
          {
            std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)&v296, v185);
            v180 = v184;
          }
          else
          {
            v186 = 0;
            if ( v182 )
            {
              rglString::rglString(v182, v185);
              v186 = v182;
            }
            v180 = v184;
            *((_DWORD *)v184 + 84) = (char *)v186 + 144;
          }
          v187 = dword_7BACF0 + v175;
          if ( v178 == v179 )
          {
            v188 = 0;
            v189 = 1;
            v190 = v178 - v275;
            v191 = 1;
            if ( v190 >> 2 )
              v191 = v190 >> 2;
            v192 = v191 + (v190 >> 2);
            if ( !(v192 >> 30) )
              v189 = v192 >> 30;
            if ( (v192 < v190 >> 2) | v189 )
              v192 = 0x3FFFFFFF;
            if ( v192 )
            {
              if ( v192 >= 0x40000000 )
                goto LABEL_446;
              v188 = (char *)operator new(4 * v192);
            }
            v193 = &v188[4 * (v190 >> 2)];
            if ( v193 )
              *(_DWORD *)v193 = *(_DWORD *)(v187 + 148);
            if ( v190 >> 2 )
              memmove(v188, v275, v190);
            if ( v275 )
              operator delete(v275);
            v178 = v193 + 4;
            v179 = &v188[4 * v192];
            v275 = v188;
            v180 = v283;
          }
          else
          {
            v194 = 0;
            if ( v178 )
            {
              *(_DWORD *)v178 = *(_DWORD *)(v187 + 148);
              v194 = v178;
            }
            v178 = v194 + 4;
          }
          v175 += 792;
          ++v177;
        }
        while ( v177 < v270 );
      }
    }
    else
    {
      v295 = 0;
      v260 = v174;
      v275 = 0;
      v294 = 124;
      v259 = (rglString *)rglString::subdivide((rglString *)&unk_3D9974, &v294, &v295);
      if ( v295 >= 1 && byte_7BAD0C )
      {
        v204 = v259;
        v265 = 1;
        v275 = 0;
        v205 = 0;
        v263 = 0;
        do
        {
          v261 = v204;
          rglString::rglString((rglString *)&v390, v204);
          v293 = 58;
          v206 = 7240;
          if ( (int)rglString::search_char((rglString *)&v390, &v293, 0) >= 1 )
          {
            v291 = 58;
            v290 = rglString::search_char((rglString *)&v390, &v291, 0) + 1;
            v289 = v391[1];
            rglString::get_substring((rglString *)&v292, (const int *)&v390, &v290);
            v207 = (const char *)rglString::char_p((rglString *)&v292);
            sscanf(v207, "%d", v373);
            v206 = v373[0];
            rglString::~rglString((rglString *)&v292);
            v287 = 0;
            v286 = 58;
            v285 = rglString::search_char((rglString *)&v390, &v286, 0);
            rglString::get_substring((rglString *)v288, (const int *)&v390, &v287);
            rglString::operator=(&v390, v288);
            rglString::~rglString((rglString *)v288);
          }
          v208 = v297;
          if ( v297 == v298 )
          {
            std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)&v296, (rglString *)&v390);
          }
          else
          {
            v209 = 0;
            if ( v297 )
            {
              rglString::rglString(v297, (const rglString *)&v390);
              v209 = v208;
            }
            v297 = (rglString *)((char *)v209 + 144);
          }
          if ( v205 == v263 )
          {
            v210 = 0;
            v211 = 1;
            v212 = (char *)v205 - v275;
            v213 = 1;
            if ( ((char *)v205 - v275) >> 2 )
              v213 = v212 >> 2;
            v214 = v213 + (v212 >> 2);
            if ( !(v214 >> 30) )
              v211 = v214 >> 30;
            if ( (v214 < v212 >> 2) | v211 )
              v214 = 0x3FFFFFFF;
            if ( v214 )
            {
              if ( v214 >= 0x40000000 )
LABEL_446:
                sub_3890B0();
              v210 = (char *)operator new(4 * v214);
            }
            v215 = (int *)&v210[4 * (v212 >> 2)];
            if ( v215 )
              *v215 = v206;
            if ( v212 >> 2 )
              memmove(v210, v275, v212);
            if ( v275 )
              operator delete(v275);
            v205 = v215 + 1;
            v263 = (int *)&v210[4 * v214];
            v275 = v210;
          }
          else
          {
            v216 = 0;
            if ( v205 )
            {
              *v205 = v206;
              v216 = v205;
            }
            v205 = v216 + 1;
          }
          rglString::~rglString((rglString *)&v390);
          if ( v265 >= v295 )
            break;
          ++v265;
          v204 = (const rglString *)((char *)v261 + 144);
        }
        while ( byte_7BAD0C );
      }
      if ( v259 )
      {
        v180 = v283;
        v217 = *((_DWORD *)v259 - 1);
        if ( v217 )
        {
          v218 = 144 * v217;
          do
          {
            rglString::~rglString((rglString *)((char *)v259 + v218 - 144));
            v218 -= 144;
          }
          while ( v218 );
        }
        operator delete[]((char *)v259 - 8);
      }
      else
      {
        v180 = v283;
      }
    }
    v219 = v180;
    v220 = dword_7BACF0;
    v221 = dword_7BACF4;
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v222 = (_DWORD *)dword_7BACF0;
      do
      {
        v223 = (void *)v222[192];
        if ( v223 )
          operator delete(v223);
        rglString::~rglString((rglString *)(v222 + 150));
        rglString::~rglString((rglString *)(v222 + 114));
        rglString::~rglString((rglString *)(v222 + 78));
        rglString::~rglString((rglString *)(v222 + 42));
        rglString::~rglString((rglString *)v222);
        v222 += 198;
      }
      while ( (_DWORD *)v221 != v222 );
    }
    v224 = v219;
    dword_7BACF4 = v220;
    __dmb(0xBu);
    do
      v225 = __ldrex(dword_3D9774);
    while ( __strex(v225 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    v226 = (unsigned __int8)byte_7BAD0C;
    if ( v260 >= 792 && byte_7BAD0C )
    {
      v227 = 0;
      do
      {
        if ( dword_7BADA8 == dword_45123C && (_BYTE)v226 )
        {
          do
          {
            pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
            __dmb(0xBu);
            do
              v228 = __ldrex(dword_3D9774);
            while ( __strex(v228 - 1, dword_3D9774) );
            __dmb(0xBu);
            v229 = (unsigned __int8 *)dword_3D978C;
            v230 = 0;
            v224[7] = 0;
            do
            {
              if ( mbnet_protocol_receive_incoming_commands(v229, &v284) < 1 )
                break;
              v71 = v230++ < 1000;
            }
            while ( v71 );
            __dmb(0xBu);
            do
              v231 = __ldrex(dword_3D9774);
            while ( __strex(v231 + 1, dword_3D9774) );
            __dmb(0xBu);
            pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
            usleep(0x3E8u);
          }
          while ( dword_7BADA8 == dword_45123C && byte_7BAD0C );
        }
        v232 = (char *)rglString::char_p((rglString *)(*((_DWORD *)v224 + 83) + 144 * v227));
        mbnet_address_set_host(&v282, v232);
        *(_WORD *)v224 = *(_DWORD *)&v275[4 * v227];
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v233 = __ldrex(dword_3D9774);
        while ( __strex(v233 - 1, dword_3D9774) );
        __dmb(0xBu);
        v234 = ((((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF)
             % 0xFA0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v280 = v234 + 1;
        v281 = Multiplayer_data::add_new_player((int)multiplayer_data, &v280, (int *)&v282);
        if ( v281 >= 0 )
        {
          v235 = (_DWORD *)dword_3D978C;
          v279 = DXUtil_Timer(5);
          send_ping_packet(v235, &v281, &v279);
          MPL_event::MPL_event((MPL_event *)v278);
          LOWORD(v278[2]) = 18;
          v278[135] = 1;
          v390 = 0x2EE000000000LL;
          v392 = 0;
          v393 = v391;
          v394 = 0;
          v395 = 0;
          v396 = 0;
          v397 = 0;
          LOWORD(v363[0]) = v281;
          v373[0] = 16;
          v370[0] = 0;
          Network_buffer::append_uint16((Network_buffer *)&v390, (const unsigned __int16 *)v363, v373, v370);
          MPL_event::append_buffer((MPL_event *)v278, (const Network_buffer *)&v390);
          if ( v392 )
          {
            operator delete(v392);
            v392 = 0;
          }
          if ( !*((_BYTE *)&multiplayer_data[82] + v281 * (_DWORD)&stru_101D8)
            && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
             || *(int *)((char *)&multiplayer_data[74] + v281 * (_DWORD)&stru_101D8)) )
          {
            v236 = (char *)multiplayer_data + v281 * (_DWORD)&stru_101D8;
            v239 = (void *)*((_DWORD *)v236 + 15593);
            v238 = (int *)(v236 + 62372);
            v237 = v239;
            if ( v239 == (void *)v238[1] )
            {
              std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
                (int *)((char *)&multiplayer_data[15592] + v281 * (_DWORD)&stru_101D8),
                v278);
            }
            else
            {
              v240 = 0;
              if ( v237 )
              {
                qmemcpy(v237, v278, 0x228u);
                v240 = *v238;
              }
              *v238 = v240 + 552;
            }
          }
        }
        __dmb(0xBu);
        do
          v241 = __ldrex(dword_3D9774);
        while ( __strex(v241 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        ++v227;
        v224 = v283;
        v226 = (unsigned __int8)byte_7BAD0C;
      }
      while ( v227 < v270 && byte_7BAD0C );
    }
    v242 = v224;
    if ( v226 && dword_7BADA8 > 1 )
    {
      do
      {
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v243 = __ldrex(dword_3D9774);
        while ( __strex(v243 - 1, dword_3D9774) );
        __dmb(0xBu);
        v244 = (unsigned __int8 *)dword_3D978C;
        v245 = 0;
        v277 = 0;
        do
        {
          if ( mbnet_protocol_receive_incoming_commands(v244, &v277) < 1 )
            break;
          v71 = v245++ < 1000;
        }
        while ( v71 );
        __dmb(0xBu);
        do
          v246 = __ldrex(dword_3D9774);
        while ( __strex(v246 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        usleep(0x3E8u);
      }
      while ( byte_7BAD0C && dword_7BADA8 > 1 );
    }
    ++dword_7BAD08;
    if ( v275 )
      operator delete(v275);
    v247 = (rglString *)*((_DWORD *)v242 + 83);
    v248 = (rglString *)*((_DWORD *)v242 + 84);
    if ( v247 != v248 )
    {
      v249 = (rglString *)*((_DWORD *)v242 + 83);
      do
      {
        rglString::~rglString(v249);
        v249 = (rglString *)((char *)v249 + 144);
      }
      while ( v248 != v249 );
    }
    if ( v247 )
      operator delete(v247);
  }
LABEL_435:
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v255 = __ldrex(dword_3D9774);
  while ( __strex(v255 - 1, dword_3D9774) );
  v256 = 0;
  __dmb(0xBu);
  v276 = 0;
  do
  {
    if ( *(int *)((char *)&multiplayer_data[74] + v256 * (_DWORD)&stru_101D8) )
    {
      Client_network::disconnect_player_immediate((Client_network *)&unk_3D9808, &v276);
      v256 = v276;
    }
    v276 = ++v256;
  }
  while ( v256 < 250 );
  Network_manager::reset_network((Network_manager *)&network_manager);
  byte_7BAD0C = 0;
  byte_3D9771 = 0;
  __dmb(0xBu);
  do
    v257 = __ldrex(dword_3D9774);
  while ( __strex(v257 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  dword_3D97A0 = 0;
  if ( v381 )
  {
    operator delete(v381);
    v381 = 0;
  }
  return _stack_chk_guard;
}
