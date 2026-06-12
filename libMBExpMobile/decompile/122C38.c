/*
 * func-name: _ZN25Multiplayer_client_window5checkEf
 * func-address: 0x122c38
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512bc, 0x512f8, 0x76c44, 0x76c70, 0xab188, 0xb28d4, 0xc3e98, 0xc4030, 0xcc8d0, 0x127690, 0x128f78, 0x129ce4, 0x129da8, 0x12a20c, 0x12a454, 0x12ac18, 0x12ad94, 0x12b1bc, 0x12c630, 0x12e258, 0x12e458, 0x12e674, 0x12e7b8, 0x12e994, 0x1318e0, 0x13e798, 0x13f3f0, 0x141060, 0x143770, 0x144628, 0x147ff0, 0x1506ec, 0x152be8, 0x1549d0, 0x1ad754, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20e888, 0x20ea94, 0x20ff5c, 0x210340, 0x21637c, 0x2185dc, 0x21d904, 0x21da90, 0x241ba4, 0x2505ac, 0x352dec, 0x352e0c, 0x3546d0
 */

int __fastcall Multiplayer_client_window::check(Multiplayer_client_window *this, float a2)
{
  Multiplayer_client_window *v2; // r10
  int v3; // r0
  int v4; // r0
  bool v5; // zf
  int v6; // r0
  bool v7; // zf
  int v8; // r4
  int v9; // r4
  int v10; // r0
  void (__fastcall *v11)(int, int *); // r2
  _DWORD *v12; // r8
  unsigned int v13; // r0
  _DWORD *v14; // r5
  int v15; // r6
  _DWORD *v16; // r1
  _DWORD *v17; // r2
  _DWORD *v18; // r1
  unsigned int v19; // r0
  int v20; // r6
  int v21; // r7
  _DWORD *i; // r2
  int v23; // r0
  int v24; // r2
  void (*v25)(void); // r1
  _DWORD *v26; // r1
  unsigned int v27; // r0
  int v28; // r6
  int v29; // r7
  _DWORD *j; // r2
  _DWORD *v31; // r1
  unsigned int v32; // r0
  int v33; // r6
  int v34; // r7
  _DWORD *k; // r2
  _DWORD *v36; // r1
  unsigned int v37; // r0
  int v38; // r6
  int v39; // r7
  _DWORD *m; // r2
  int v41; // r2
  int v42; // r5
  rglString *v43; // r6
  void (__fastcall *v44)(int *, int, char *); // r4
  char *text; // r2
  int *v46; // r0
  _DWORD *v47; // r1
  unsigned int v48; // r0
  int v49; // r6
  int v50; // r4
  int v51; // r7
  _DWORD *n; // r2
  _DWORD *v53; // r1
  unsigned int v54; // r0
  int v55; // r6
  int v56; // r7
  _DWORD *ii; // r2
  _DWORD *v58; // r5
  _DWORD *v59; // r1
  unsigned int v60; // r0
  int v61; // r6
  _DWORD *v62; // r2
  _DWORD *v63; // r1
  unsigned int v64; // r0
  int v65; // r6
  int v66; // r7
  _DWORD *jj; // r2
  _DWORD *v68; // r1
  unsigned int v69; // r0
  int v70; // r6
  int v71; // r7
  _DWORD *kk; // r2
  _DWORD *v73; // r1
  unsigned int v74; // r0
  int v75; // r6
  int v76; // r7
  _DWORD *mm; // r2
  _DWORD *v78; // r1
  unsigned int v79; // r0
  int v80; // r6
  int v81; // r7
  _DWORD *nn; // r2
  _DWORD *v83; // r1
  unsigned int v84; // r0
  int v85; // r6
  int v86; // r4
  int v87; // r7
  _DWORD *i1; // r2
  _DWORD *v89; // r1
  unsigned int v90; // r0
  int v91; // r6
  int v92; // r7
  _DWORD *i2; // r2
  int v94; // r0
  int i3; // r0
  int v96; // r1
  char *v97; // r0
  const char *v98; // r2
  int v99; // r3
  int v100; // r7
  rglString *v101; // r5
  void (__fastcall *v102)(int *, int, rglString *); // r4
  int *v103; // r0
  char *v104; // r0
  const char *v105; // r0
  rglString *v106; // r0
  int v107; // r1
  int v108; // r0
  rglWidget_base *v109; // r2
  rglWidget_base *v110; // r3
  int v111; // r0
  void (*v112)(void); // r1
  unsigned int v113; // r3
  _DWORD *v114; // r0
  unsigned int v115; // r3
  unsigned int v116; // r2
  unsigned int v117; // r2
  _DWORD *v118; // r6
  char *v119; // r7
  char *v120; // r4
  _DWORD *v121; // r6
  char *v122; // r7
  char *v123; // r4
  _DWORD *v124; // r6
  char *v125; // r7
  char *v126; // r4
  _DWORD *v127; // r6
  char *v128; // r7
  char *v129; // r4
  _DWORD *v130; // r6
  char *v131; // r7
  char *v132; // r4
  _DWORD *v133; // r6
  char *v134; // r7
  char *v135; // r4
  _DWORD *v136; // r6
  char *v137; // r7
  char *v138; // r4
  _DWORD *v139; // r6
  char *v140; // r7
  char *v141; // r4
  _DWORD *v142; // r6
  char *v143; // r7
  char *v144; // r4
  _DWORD *v145; // r6
  char *v146; // r7
  char *v147; // r4
  _DWORD *v148; // r6
  char *v149; // r7
  char *v150; // r4
  _DWORD *v151; // r6
  char *v152; // r7
  char *v153; // r4
  _DWORD *v154; // r6
  char *v155; // r7
  char *v156; // r4
  int v157; // r5
  int v158; // r4
  int v159; // r5
  int v160; // r7
  int v161; // r0
  const rglString *v162; // r1
  int started; // r5
  char *v164; // r4
  _DWORD *v165; // r4
  _DWORD *v166; // r7
  _DWORD *v167; // t1
  _DWORD *v168; // r6
  _DWORD *v169; // r5
  void *v170; // r0
  int v171; // r4
  int v172; // r6
  _DWORD *v173; // r5
  void *v174; // r0
  _DWORD *v175; // r6
  char *v176; // r7
  char *v177; // r4
  int *v178; // r8
  int v179; // r0
  float v180; // s0
  void (*v181)(void); // r2
  bool v182; // zf
  _DWORD *v184; // r4
  int v185; // r0
  _DWORD *v186; // r6
  void *v187; // r5
  int v188; // r4
  rglString *v189; // r7
  int v190; // r0
  rglString *v191; // r5
  Multiplayer_client_window *v192; // r11
  int v193; // r8
  int v194; // r0
  int v195; // r9
  void **v196; // r10
  int v197; // r0
  int v198; // r0
  void (*v199)(void); // r1
  float v200; // s0
  int v201; // r0
  _DWORD *v202; // r5
  _DWORD *v203; // r1
  int v204; // r0
  char *v205; // r6
  _DWORD *v206; // r4
  int v207; // r2
  int v208; // r9
  int v209; // r0
  int v210; // r1
  unsigned int v211; // r0
  _DWORD *i4; // r2
  unsigned int v213; // r0
  int v214; // r5
  _DWORD *v215; // r1
  _DWORD *i7; // r2
  unsigned int v217; // r0
  int v218; // r5
  int v219; // r1
  _DWORD *i5; // r2
  Multiplayer_client_window *v221; // r8
  int v222; // r10
  _DWORD *v223; // r1
  _DWORD *i6; // r2
  int v225; // r0
  int i8; // r0
  int v227; // r1
  _DWORD *v228; // r4
  int v229; // r0
  int v230; // r0
  unsigned int v231; // r3
  int v232; // r5
  int v233; // r4
  _DWORD *v234; // r7
  void *v235; // r0
  char *v236; // r4
  int v237; // r0
  int *v238; // r4
  int v239; // t1
  int v240; // r6
  int v241; // r7
  _DWORD *v242; // r6
  char *v243; // r7
  char *v244; // r4
  _DWORD *v245; // r1
  int v246; // r0
  _DWORD *v247; // r5
  int v248; // r0
  _DWORD *v249; // r5
  int v250; // r4
  float v251; // s0
  int v252; // r0
  int v253; // r5
  int *v254; // r11
  int *v255; // r7
  int v256; // r9
  int v257; // r6
  int v258; // r5
  int v259; // r4
  int v260; // r0
  int v261; // r1
  int v262; // r0
  unsigned int v263; // r3
  int v264; // r0
  int v265; // r0
  int v266; // r5
  Multiplayer_client_window *v267; // r11
  int v268; // r1
  char *v269; // r5
  int v270; // r2
  int *v271; // r5
  int v272; // t1
  int v273; // r10
  int v274; // r6
  int v275; // r4
  int v276; // r0
  Multiplayer_client_window *v277; // r7
  int v278; // kr00_4
  unsigned int v279; // r3
  int v280; // r2
  int v281; // r6
  int v282; // r5
  int v283; // r0
  int v284; // r1
  int v285; // r0
  int v286; // r0
  unsigned int v287; // r3
  int v288; // r0
  int v289; // r1
  int v290; // r2
  int v291; // r1
  int v292; // r6
  int v293; // r6
  int v294; // r6
  int v295; // r6
  _DWORD *v296; // [sp+18h] [bp-24B8h]
  int v297; // [sp+1Ch] [bp-24B4h]
  rglWidget_gamepad_controller *v298; // [sp+24h] [bp-24ACh]
  int v299; // [sp+28h] [bp-24A8h]
  _BYTE v300[144]; // [sp+38h] [bp-2498h] BYREF
  _BYTE v301[144]; // [sp+C8h] [bp-2408h] BYREF
  _BYTE v302[144]; // [sp+158h] [bp-2378h] BYREF
  _BYTE v303[144]; // [sp+1E8h] [bp-22E8h] BYREF
  _BYTE v304[144]; // [sp+278h] [bp-2258h] BYREF
  int v305; // [sp+308h] [bp-21C8h]
  int v306; // [sp+30Ch] [bp-21C4h]
  int v307; // [sp+310h] [bp-21C0h]
  int v308; // [sp+314h] [bp-21BCh]
  int v309; // [sp+318h] [bp-21B8h]
  int v310; // [sp+31Ch] [bp-21B4h]
  _BYTE v311[144]; // [sp+320h] [bp-21B0h] BYREF
  _BYTE v312[80]; // [sp+3B0h] [bp-2120h] BYREF
  _BYTE v313[144]; // [sp+440h] [bp-2090h] BYREF
  _BYTE v314[160]; // [sp+4D0h] [bp-2000h] BYREF
  int v315; // [sp+570h] [bp-1F60h]
  int v316; // [sp+574h] [bp-1F5Ch]
  void *v317; // [sp+578h] [bp-1F58h]
  int v318; // [sp+57Ch] [bp-1F54h]
  int v319; // [sp+580h] [bp-1F50h]
  int v320; // [sp+584h] [bp-1F4Ch]
  int v321; // [sp+588h] [bp-1F48h]
  int v322; // [sp+590h] [bp-1F40h] BYREF
  int v323; // [sp+594h] [bp-1F3Ch] BYREF
  _BYTE v324[144]; // [sp+598h] [bp-1F38h] BYREF
  _BYTE v325[144]; // [sp+628h] [bp-1EA8h] BYREF
  _BYTE v326[148]; // [sp+6B8h] [bp-1E18h] BYREF
  int v327; // [sp+74Ch] [bp-1D84h] BYREF
  _BYTE v328[144]; // [sp+750h] [bp-1D80h] BYREF
  _BYTE v329[32]; // [sp+7E0h] [bp-1CF0h] BYREF
  _BYTE v330[148]; // [sp+870h] [bp-1C60h] BYREF
  int v331; // [sp+904h] [bp-1BCCh] BYREF
  _BYTE v332[144]; // [sp+908h] [bp-1BC8h] BYREF
  unsigned __int64 v333; // [sp+998h] [bp-1B38h] BYREF
  _BYTE v334[144]; // [sp+9A0h] [bp-1B30h] BYREF
  _BYTE v335[144]; // [sp+A30h] [bp-1AA0h] BYREF
  _BYTE v336[144]; // [sp+AC0h] [bp-1A10h] BYREF
  _BYTE v337[144]; // [sp+B50h] [bp-1980h] BYREF
  _BYTE v338[144]; // [sp+BE0h] [bp-18F0h] BYREF
  _BYTE v339[144]; // [sp+C70h] [bp-1860h] BYREF
  _BYTE v340[144]; // [sp+D00h] [bp-17D0h] BYREF
  _BYTE v341[144]; // [sp+D90h] [bp-1740h] BYREF
  _BYTE v342[144]; // [sp+E20h] [bp-16B0h] BYREF
  _BYTE v343[144]; // [sp+EB0h] [bp-1620h] BYREF
  _BYTE v344[144]; // [sp+F40h] [bp-1590h] BYREF
  _BYTE v345[48]; // [sp+FD0h] [bp-1500h] BYREF
  _BYTE v346[144]; // [sp+1060h] [bp-1470h] BYREF
  _BYTE v347[144]; // [sp+10F0h] [bp-13E0h] BYREF
  _BYTE v348[144]; // [sp+1180h] [bp-1350h] BYREF
  _BYTE v349[144]; // [sp+1210h] [bp-12C0h] BYREF
  _BYTE v350[144]; // [sp+12A0h] [bp-1230h] BYREF
  _BYTE v351[144]; // [sp+1330h] [bp-11A0h] BYREF
  _BYTE v352[144]; // [sp+13C0h] [bp-1110h] BYREF
  _BYTE v353[144]; // [sp+1450h] [bp-1080h] BYREF
  _BYTE v354[144]; // [sp+14E0h] [bp-FF0h] BYREF
  _BYTE v355[144]; // [sp+1570h] [bp-F60h] BYREF
  _BYTE v356[144]; // [sp+1600h] [bp-ED0h] BYREF
  _BYTE v357[144]; // [sp+1690h] [bp-E40h] BYREF
  _BYTE v358[144]; // [sp+1720h] [bp-DB0h] BYREF
  _BYTE v359[80]; // [sp+17B0h] [bp-D20h] BYREF
  char v360; // [sp+1840h] [bp-C90h] BYREF
  _BYTE v361[144]; // [sp+1848h] [bp-C88h] BYREF
  _BYTE v362[144]; // [sp+18D8h] [bp-BF8h] BYREF
  int v363; // [sp+1968h] [bp-B68h] BYREF
  _BYTE v364[144]; // [sp+1970h] [bp-B60h] BYREF
  char v365; // [sp+1A00h] [bp-AD0h] BYREF
  _BYTE v366[144]; // [sp+1A08h] [bp-AC8h] BYREF
  int v367; // [sp+1A98h] [bp-A38h] BYREF
  _BYTE v368[144]; // [sp+1AA0h] [bp-A30h] BYREF
  int v369; // [sp+1B30h] [bp-9A0h] BYREF
  _BYTE v370[144]; // [sp+1B38h] [bp-998h] BYREF
  _BYTE v371[56]; // [sp+1BC8h] [bp-908h] BYREF
  int v372; // [sp+1C58h] [bp-878h] BYREF
  _BYTE v373[144]; // [sp+1C60h] [bp-870h] BYREF
  int v374; // [sp+1CF0h] [bp-7E0h] BYREF
  _BYTE v375[144]; // [sp+1CF8h] [bp-7D8h] BYREF
  int v376; // [sp+1D88h] [bp-748h] BYREF
  _BYTE v377[144]; // [sp+1D90h] [bp-740h] BYREF
  int v378; // [sp+1E20h] [bp-6B0h] BYREF
  _BYTE v379[144]; // [sp+1E28h] [bp-6A8h] BYREF
  int v380; // [sp+1EB8h] [bp-618h] BYREF
  _BYTE v381[64]; // [sp+1EC0h] [bp-610h] BYREF
  int v382; // [sp+1F50h] [bp-580h] BYREF
  int v383[2]; // [sp+1F54h] [bp-57Ch] BYREF
  char v384; // [sp+1F5Fh] [bp-571h] BYREF
  int v385; // [sp+1F60h] [bp-570h] BYREF
  char v386; // [sp+1F67h] [bp-569h] BYREF
  _BYTE v387[144]; // [sp+1F68h] [bp-568h] BYREF
  _BYTE v388[8]; // [sp+1FF8h] [bp-4D8h] BYREF
  unsigned int v389; // [sp+208Ch] [bp-444h] BYREF
  _BYTE v390[8]; // [sp+2090h] [bp-440h] BYREF
  __int64 v391[135]; // [sp+2098h] [bp-438h] BYREF

  v2 = this;
  v298 = (Multiplayer_client_window *)((char *)this + 320);
  rglWidget_gamepad_controller::update();
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
  v3 = *((_DWORD *)v2 + 122);
  if ( v3 && (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 72))(v3) >= 0 )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 112) + 232))(*((_DWORD *)v2 + 112));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 113) + 232))(*((_DWORD *)v2 + 113));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 232))(*((_DWORD *)v2 + 114));
  }
  else
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 112) + 228))(*((_DWORD *)v2 + 112));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 113) + 228))(*((_DWORD *)v2 + 113));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 228))(*((_DWORD *)v2 + 114));
    if ( dword_7BACF4 != dword_7BACF0 )
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v2 + 122) + 68))(*((_DWORD *)v2 + 122), 0);
  }
  if ( byte_7B9114 && !*((_DWORD *)v2 + 162) )
  {
    v4 = *(_DWORD *)(*((_DWORD *)v2 + 122) + 5640) - *(_DWORD *)(*((_DWORD *)v2 + 122) + 5636);
    v5 = v4 == 4;
    if ( v4 == 4 )
      v5 = *((_DWORD *)v2 + 163) == -1;
    if ( v5 )
    {
      v6 = Network_manager::network_thread_active((Network_manager *)&network_manager);
      v7 = v6 == 0;
      if ( !v6 )
        v7 = *((_DWORD *)v2 + 218) == -1;
      if ( v7 )
      {
        rglString::rglString(
          (rglString *)v388,
          (const rglString *)(**(_DWORD **)(**(_DWORD **)(*((_DWORD *)v2 + 122) + 5636) + 860) + 716));
        v386 = 58;
        if ( (int)rglString::search_char((rglString *)dword_7B9118, &v386, 0) < 0 )
        {
          rglString::rglString((rglString *)v387, (const rglString *)dword_7B9118);
          v9 = rglString::same_as((rglString *)v388, (const rglString *)v387);
          rglString::~rglString((rglString *)v387);
          rglString::~rglString((rglString *)v388);
          if ( v9 != 1 )
            goto LABEL_21;
        }
        else
        {
          v385 = 0;
          v384 = 58;
          v383[1] = rglString::search_char((rglString *)dword_7B9118, &v384, 0);
          rglString::get_substring((rglString *)v387, dword_7B9118, &v385);
          v8 = rglString::same_as((rglString *)v388, (const rglString *)v387);
          rglString::~rglString((rglString *)v387);
          rglString::~rglString((rglString *)v388);
          if ( !v8 )
            goto LABEL_21;
        }
        v383[0] = 0;
        Multiplayer_client_window::join_server(v2, v383);
      }
    }
  }
LABEL_21:
  if ( dword_3EA920 )
  {
    v10 = *((_DWORD *)v2 + 122);
    v11 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 264);
    v382 = dword_3EA920;
    v11(v10, &v382);
  }
  if ( dword_44FC34 || !dword_450034 )
  {
    v12 = (_DWORD *)((char *)v2 + 824);
  }
  else
  {
    *((_BYTE *)v2 + 864) = 0;
    rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
    v12 = (_DWORD *)((char *)v2 + 824);
    *(_BYTE *)(*(_DWORD *)(*((_DWORD *)v2 + 206) + 876) + 720) ^= 1u;
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 206) + 96))(*((_DWORD *)v2 + 206), 0x10000);
    (*(void (__fastcall **)(_DWORD, bool))(**((_DWORD **)v2 + 206) + 68))(
      *((_DWORD *)v2 + 206),
      *(_DWORD *)(*((_DWORD *)v2 + 206) + 688) == 0);
    if ( *(int *)(*((_DWORD *)v2 + 206) + 688) < 1 )
    {
      rglWidget_gamepad_controller::clear(v298);
      Multiplayer_client_window::update_widgets(v2);
    }
    else
    {
      *((_DWORD *)v2 + 217) = *((_DWORD *)v2 + 80);
      rglWidget_gamepad_controller::clear(v298);
      v13 = *((_DWORD *)v2 + 208);
      v14 = (_DWORD *)((char *)v2 + 328);
      v15 = *((_DWORD *)v2 + 209);
      v389 = v13;
      v16 = (_DWORD *)((char *)v2 + 328);
      v17 = (_DWORD *)*((_DWORD *)v2 + 83);
      if ( v17 )
      {
        v16 = (_DWORD *)((char *)v2 + 328);
        do
        {
          while ( v17[4] < v13 )
          {
            v17 = (_DWORD *)v17[3];
            if ( !v17 )
              goto LABEL_32;
          }
          v16 = v17;
          v17 = (_DWORD *)v17[2];
        }
        while ( v17 );
      }
LABEL_32:
      if ( v16 == v14 || v16[4] > v13 )
      {
        LODWORD(v391[0]) = &v389;
        v16 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v16,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v16[5] = 0;
      v16[6] = 0;
      v16[7] = 0;
      v16[8] = v15;
      v18 = (_DWORD *)((char *)v2 + 328);
      v19 = *((_DWORD *)v2 + 209);
      v20 = *((_DWORD *)v2 + 122);
      v21 = *((_DWORD *)v2 + 208);
      v389 = v19;
      for ( i = (_DWORD *)*((_DWORD *)v2 + 83); i; i = (_DWORD *)i[3] )
      {
        while ( i[4] >= v19 )
        {
          v18 = i;
          i = (_DWORD *)i[2];
          if ( !i )
            goto LABEL_44;
        }
      }
LABEL_44:
      if ( v18 == v14 || v18[4] > v19 )
      {
        LODWORD(v391[0]) = &v389;
        v18 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v18,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v18[5] = 0;
      v18[6] = 0;
      v18[7] = v21;
      v18[8] = v20;
      v26 = (_DWORD *)((char *)v2 + 328);
      v27 = *((_DWORD *)v2 + 122);
      v28 = *((_DWORD *)v2 + 115);
      v29 = *((_DWORD *)v2 + 209);
      v389 = v27;
      for ( j = (_DWORD *)*((_DWORD *)v2 + 83); j; j = (_DWORD *)j[3] )
      {
        while ( j[4] >= v27 )
        {
          v26 = j;
          j = (_DWORD *)j[2];
          if ( !j )
            goto LABEL_52;
        }
      }
LABEL_52:
      if ( v26 == v14 || v26[4] > v27 )
      {
        LODWORD(v391[0]) = &v389;
        v26 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v26,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v26[5] = 0;
      v26[6] = 0;
      v26[7] = v29;
      v26[8] = v28;
      v31 = (_DWORD *)((char *)v2 + 328);
      v32 = *((_DWORD *)v2 + 115);
      v33 = *((_DWORD *)v2 + 111);
      v34 = *((_DWORD *)v2 + 122);
      v389 = v32;
      for ( k = (_DWORD *)*((_DWORD *)v2 + 83); k; k = (_DWORD *)k[3] )
      {
        while ( k[4] >= v32 )
        {
          v31 = k;
          k = (_DWORD *)k[2];
          if ( !k )
            goto LABEL_60;
        }
      }
LABEL_60:
      if ( v31 == v14 || v31[4] > v32 )
      {
        LODWORD(v391[0]) = &v389;
        v31 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v31,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v31[5] = 0;
      v31[6] = 0;
      v31[7] = v34;
      v31[8] = v33;
      v36 = (_DWORD *)((char *)v2 + 328);
      v37 = *((_DWORD *)v2 + 112);
      v38 = *((_DWORD *)v2 + 113);
      v39 = *((_DWORD *)v2 + 122);
      v389 = v37;
      for ( m = (_DWORD *)*((_DWORD *)v2 + 83); m; m = (_DWORD *)m[3] )
      {
        while ( m[4] >= v37 )
        {
          v36 = m;
          m = (_DWORD *)m[2];
          if ( !m )
            goto LABEL_79;
        }
      }
LABEL_79:
      if ( v36 == v14 || v36[4] > v37 )
      {
        LODWORD(v391[0]) = &v389;
        v36 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v36,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v36[5] = v38;
      v36[6] = 0;
      v36[7] = v39;
      v36[8] = 0;
      v47 = (_DWORD *)((char *)v2 + 328);
      v48 = *((_DWORD *)v2 + 113);
      v49 = *((_DWORD *)v2 + 112);
      v50 = *((_DWORD *)v2 + 111);
      v51 = *((_DWORD *)v2 + 115);
      v389 = v48;
      for ( n = (_DWORD *)*((_DWORD *)v2 + 83); n; n = (_DWORD *)n[3] )
      {
        while ( n[4] >= v48 )
        {
          v47 = n;
          n = (_DWORD *)n[2];
          if ( !n )
            goto LABEL_87;
        }
      }
LABEL_87:
      if ( v47 == v14 || v47[4] > v48 )
      {
        LODWORD(v391[0]) = &v389;
        v47 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v47,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v47[5] = v50;
      v47[6] = v49;
      v47[7] = v51;
      v47[8] = 0;
      v53 = (_DWORD *)((char *)v2 + 328);
      v54 = *((_DWORD *)v2 + 111);
      v55 = *((_DWORD *)v2 + 113);
      v56 = *((_DWORD *)v2 + 122);
      v389 = v54;
      for ( ii = (_DWORD *)*((_DWORD *)v2 + 83); ii; ii = (_DWORD *)ii[3] )
      {
        while ( ii[4] >= v54 )
        {
          v53 = ii;
          ii = (_DWORD *)ii[2];
          if ( !ii )
            goto LABEL_95;
        }
      }
LABEL_95:
      if ( v53 == v14 || v53[4] > v54 )
      {
        LODWORD(v391[0]) = &v389;
        v53 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 324,
                          v53,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v53[5] = 0;
      v53[6] = v55;
      v53[7] = v56;
      v58 = (_DWORD *)((char *)v2 + 352);
      v53[8] = 0;
      v59 = (_DWORD *)((char *)v2 + 352);
      v60 = *((_DWORD *)v2 + 213);
      v61 = *((_DWORD *)v2 + 212);
      v389 = v60;
      v62 = (_DWORD *)*((_DWORD *)v2 + 89);
      if ( v62 )
      {
        v59 = (_DWORD *)((char *)v2 + 352);
        do
        {
          while ( v62[4] < v60 )
          {
            v62 = (_DWORD *)v62[3];
            if ( !v62 )
              goto LABEL_104;
          }
          v59 = v62;
          v62 = (_DWORD *)v62[2];
        }
        while ( v62 );
      }
LABEL_104:
      if ( v59 == v58 || v59[4] > v60 )
      {
        LODWORD(v391[0]) = &v389;
        v59 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v59,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v59[5] = 0;
      v59[6] = 0;
      v59[7] = 0;
      v59[8] = v61;
      v63 = (_DWORD *)((char *)v2 + 352);
      v64 = *((_DWORD *)v2 + 212);
      v65 = *((_DWORD *)v2 + 122);
      v66 = *((_DWORD *)v2 + 213);
      v389 = v64;
      for ( jj = (_DWORD *)*((_DWORD *)v2 + 89); jj; jj = (_DWORD *)jj[3] )
      {
        while ( jj[4] >= v64 )
        {
          v63 = jj;
          jj = (_DWORD *)jj[2];
          if ( !jj )
            goto LABEL_112;
        }
      }
LABEL_112:
      if ( v63 == v58 || v63[4] > v64 )
      {
        LODWORD(v391[0]) = &v389;
        v63 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v63,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v63[5] = 0;
      v63[6] = 0;
      v63[7] = v66;
      v63[8] = v65;
      v68 = (_DWORD *)((char *)v2 + 352);
      v69 = *((_DWORD *)v2 + 122);
      v70 = *((_DWORD *)v2 + 115);
      v71 = *((_DWORD *)v2 + 212);
      v389 = v69;
      for ( kk = (_DWORD *)*((_DWORD *)v2 + 89); kk; kk = (_DWORD *)kk[3] )
      {
        while ( kk[4] >= v69 )
        {
          v68 = kk;
          kk = (_DWORD *)kk[2];
          if ( !kk )
            goto LABEL_120;
        }
      }
LABEL_120:
      if ( v68 == v58 || v68[4] > v69 )
      {
        LODWORD(v391[0]) = &v389;
        v68 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v68,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v68[5] = 0;
      v68[6] = 0;
      v68[7] = v71;
      v68[8] = v70;
      v73 = (_DWORD *)((char *)v2 + 352);
      v74 = *((_DWORD *)v2 + 115);
      v75 = *((_DWORD *)v2 + 111);
      v76 = *((_DWORD *)v2 + 122);
      v389 = v74;
      for ( mm = (_DWORD *)*((_DWORD *)v2 + 89); mm; mm = (_DWORD *)mm[3] )
      {
        while ( mm[4] >= v74 )
        {
          v73 = mm;
          mm = (_DWORD *)mm[2];
          if ( !mm )
            goto LABEL_128;
        }
      }
LABEL_128:
      if ( v73 == v58 || v73[4] > v74 )
      {
        LODWORD(v391[0]) = &v389;
        v73 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v73,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v73[5] = 0;
      v73[6] = 0;
      v73[7] = v76;
      v73[8] = v75;
      v78 = (_DWORD *)((char *)v2 + 352);
      v79 = *((_DWORD *)v2 + 112);
      v80 = *((_DWORD *)v2 + 113);
      v81 = *((_DWORD *)v2 + 122);
      v389 = v79;
      for ( nn = (_DWORD *)*((_DWORD *)v2 + 89); nn; nn = (_DWORD *)nn[3] )
      {
        while ( nn[4] >= v79 )
        {
          v78 = nn;
          nn = (_DWORD *)nn[2];
          if ( !nn )
            goto LABEL_136;
        }
      }
LABEL_136:
      if ( v78 == v58 || v78[4] > v79 )
      {
        LODWORD(v391[0]) = &v389;
        v78 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v78,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v78[5] = v80;
      v78[6] = 0;
      v78[7] = v81;
      v78[8] = 0;
      v83 = (_DWORD *)((char *)v2 + 352);
      v84 = *((_DWORD *)v2 + 113);
      v85 = *((_DWORD *)v2 + 112);
      v86 = *((_DWORD *)v2 + 111);
      v87 = *((_DWORD *)v2 + 115);
      v389 = v84;
      for ( i1 = (_DWORD *)*((_DWORD *)v2 + 89); i1; i1 = (_DWORD *)i1[3] )
      {
        while ( i1[4] >= v84 )
        {
          v83 = i1;
          i1 = (_DWORD *)i1[2];
          if ( !i1 )
            goto LABEL_144;
        }
      }
LABEL_144:
      if ( v83 == v58 || v83[4] > v84 )
      {
        LODWORD(v391[0]) = &v389;
        v83 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v83,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v83[5] = v86;
      v83[6] = v85;
      v83[7] = v87;
      v83[8] = 0;
      v89 = (_DWORD *)((char *)v2 + 352);
      v90 = *((_DWORD *)v2 + 111);
      v91 = *((_DWORD *)v2 + 113);
      v92 = *((_DWORD *)v2 + 122);
      v389 = v90;
      for ( i2 = (_DWORD *)*((_DWORD *)v2 + 89); i2; i2 = (_DWORD *)i2[3] )
      {
        while ( i2[4] >= v90 )
        {
          v89 = i2;
          i2 = (_DWORD *)i2[2];
          if ( !i2 )
            goto LABEL_152;
        }
      }
LABEL_152:
      if ( v89 == v58 || v89[4] > v90 )
      {
        LODWORD(v391[0]) = &v389;
        v89 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (char *)v2 + 348,
                          v89,
                          &unk_3A5FDC,
                          v391,
                          v390);
      }
      v89[5] = 0;
      v89[6] = v91;
      v89[7] = v92;
      v89[8] = 0;
      *((_DWORD *)v2 + 99) = *((_DWORD *)v2 + 208);
      v94 = *((_DWORD *)v2 + 213);
      *((_DWORD *)v2 + 100) = v94;
      if ( v94 )
      {
        if ( (*(_BYTE *)(v94 + 444) & 3) != 0 )
        {
          for ( i3 = *((_DWORD *)v2 + 90); (_DWORD *)i3 != v58; i3 = sub_3546D0() )
          {
            v96 = *(_DWORD *)(i3 + 16);
            if ( v96 && (*(_BYTE *)(v96 + 444) & 3) == 0 )
            {
              *((_DWORD *)v2 + 80) = v96;
              *((_DWORD *)v2 + 102) = 1;
            }
          }
        }
        else
        {
          *((_DWORD *)v2 + 80) = v94;
          *((_DWORD *)v2 + 102) = 1;
        }
      }
    }
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v12 + 92))(*v12, 0x10000) == 1 )
  {
    *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 53) = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v12 + 72))(*v12);
    Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
    v23 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v12 + 72))(*v12);
    v24 = **((_DWORD **)v2 + 207);
    if ( v23 == 1 )
    {
      (*(void (**)(void))(v24 + 224))();
      v25 = *(void (**)(void))(**((_DWORD **)v2 + 214) + 220);
    }
    else
    {
      (*(void (**)(void))(v24 + 220))();
      v25 = *(void (**)(void))(**((_DWORD **)v2 + 214) + 224);
    }
    v25();
    Multiplayer_client_window::set_table_size_and_position(v2);
    Multiplayer_client_window::apply_filter(v2);
    rglTable_widget::update_table(*((rglTable_widget **)v2 + 122));
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 208) + 92))(*((_DWORD *)v2 + 208), 0x10000)
    || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 209) + 92))(*((_DWORD *)v2 + 209), 0x10000)
    || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 212) + 92))(*((_DWORD *)v2 + 212), 0x10000)
    || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 213) + 92))(*((_DWORD *)v2 + 213), 0x10000) == 1 )
  {
    *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 54) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 208)
                                                                                            + 72))(*((_DWORD *)v2 + 208));
    *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 56) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 209)
                                                                                            + 72))(*((_DWORD *)v2 + 209));
    *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 58) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 212)
                                                                                            + 72))(*((_DWORD *)v2 + 212));
    *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 59) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 213)
                                                                                            + 72))(*((_DWORD *)v2 + 213));
    Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
    Multiplayer_client_window::apply_filter(v2);
    rglTable_widget::update_table(*((rglTable_widget **)v2 + 122));
  }
  if ( *((_DWORD *)v2 + 203) != dword_3D9794 )
  {
    v41 = **((_DWORD **)v2 + 121);
    if ( dword_3D9794 )
    {
      (*(void (**)(void))(v41 + 224))();
      switch ( dword_3D9794 )
      {
        case 1:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v381;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v381, "ui_authenticating_with_steam");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v381);
          v46 = &v380;
          goto LABEL_178;
        case 2:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v379;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v379, "ui_validating_serial_number");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v379);
          v46 = &v378;
          goto LABEL_178;
        case 3:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v375;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v375, "ui_scanning_lan");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v375);
          v46 = &v374;
          goto LABEL_178;
        case 4:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v373;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v373, "ui_retrieving_servers");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v373);
          v46 = &v372;
          goto LABEL_178;
        case 5:
          rglString::rglString((rglString *)v371, "ui_retrieving_server_infos");
          v97 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v371);
          v98 = (const char *)rglString::char_p((rglString *)v97);
          v99 = dword_3D9798;
          if ( dword_3D9798 < 0 )
            v99 = 0;
          rgl_snprintf((char *)v391, 0x400u, v98, v99);
          rglString::~rglString((rglString *)v371);
          v100 = *((_DWORD *)v2 + 121);
          v101 = (rglString *)v370;
          v102 = *(void (__fastcall **)(int *, int, rglString *))(*(_DWORD *)v100 + 204);
          rglString::rglString((rglString *)v370, (const char *)v391);
          v103 = &v369;
          goto LABEL_176;
        case 6:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v368;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v368, "ui_connecting_to_server");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v368);
          v46 = &v367;
          goto LABEL_178;
        case 7:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v366;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v366, "ui_requesting_to_join_the_game");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v366);
          v46 = (int *)&v365;
          goto LABEL_178;
        case 8:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v364;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v364, "ui_loading");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v364);
          v46 = &v363;
          goto LABEL_178;
        case 9:
          rglString::rglString((rglString *)v362, "ui_downloading_map");
          v104 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v362);
          v105 = (const char *)rglString::char_p((rglString *)v104);
          rgl_snprintf((char *)v391, 0x400u, v105, dword_3D9798 / 1024);
          rglString::~rglString((rglString *)v362);
          v100 = *((_DWORD *)v2 + 121);
          v101 = (rglString *)v361;
          v102 = *(void (__fastcall **)(int *, int, rglString *))(*(_DWORD *)v100 + 204);
          rglString::rglString((rglString *)v361, (const char *)v391);
          v103 = (int *)&v360;
LABEL_176:
          v102(v103, v100, v101);
          v106 = v101;
          goto LABEL_179;
        case 10:
          v42 = *((_DWORD *)v2 + 121);
          v43 = (rglString *)v377;
          v44 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v42 + 204);
          rglString::rglString((rglString *)v377, "ui_validating_account");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v377);
          v46 = &v376;
LABEL_178:
          v44(v46, v42, text);
          v106 = v43;
LABEL_179:
          rglString::~rglString(v106);
          break;
        default:
          break;
      }
    }
    else
    {
      (*(void (**)(void))(v41 + 220))();
    }
  }
  v107 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 117) + 72))(*((_DWORD *)v2 + 117));
  v108 = *((_DWORD *)v2 + 113);
  if ( v107 == 3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v108 + 220))(v108);
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 224))(*((_DWORD *)v2 + 114));
    v109 = (rglWidget_base *)*((_DWORD *)v2 + 113);
    v110 = (rglWidget_base *)*((_DWORD *)v2 + 114);
  }
  else
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v108 + 224))(v108);
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 220))(*((_DWORD *)v2 + 114));
    v110 = (rglWidget_base *)*((_DWORD *)v2 + 113);
    v109 = (rglWidget_base *)*((_DWORD *)v2 + 114);
  }
  rglWidget_gamepad_controller::swap_widget(v298, 0, v109, v110);
  v111 = *((_DWORD *)v2 + 119);
  if ( byte_7BAD0C )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v111 + 220))(v111);
    v112 = *(void (**)(void))(**((_DWORD **)v2 + 120) + 224);
  }
  else
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v111 + 224))(v111);
    v112 = *(void (**)(void))(**((_DWORD **)v2 + 120) + 220);
  }
  v112();
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v113 = __ldrex(dword_3D9774);
  while ( __strex(v113 - 1, dword_3D9774) );
  __dmb(0xBu);
  if ( dword_7BAD08 == *((_DWORD *)v2 + 123)
    && (v114 = (_DWORD *)*((_DWORD *)v2 + 122),
        v115 = -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3),
        v116 = (v114[1410] - v114[1409]) >> 2,
        v116 <= v115) )
  {
    if ( v116 >= v115 )
    {
      (*(void (__fastcall **)(_DWORD *))(*v114 + 232))(v114);
    }
    else
    {
      *((_DWORD *)v2 + 123) = dword_7BAD08;
      Multiplayer_client_window::add_to_servers_table(v2);
    }
  }
  else
  {
    Multiplayer_client_window::create_servers_table(v2);
    Multiplayer_client_window::update_widgets(v2);
  }
  __dmb(0xBu);
  do
    v117 = __ldrex(dword_3D9774);
  while ( __strex(v117 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  switch ( dword_3D9790 )
  {
    case 0:
      goto LABEL_238;
    case 1:
      v118 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v347, "ui_error");
      v119 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v347);
      rglString::rglString((rglString *)v346, "ui_error_authentication_failed");
      v120 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v346);
      rglString::operator=(v118 + 202, v119);
      rglString::operator=(v118 + 7, v120);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v118[122] = 0;
      v118[123] = 0;
      v118[126] = 0;
      v118[199] = 0;
      v118[1] = 0;
      rglString::~rglString((rglString *)v346);
      rglString::~rglString((rglString *)v347);
      goto LABEL_236;
    case 2:
      v121 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v359, "ui_error");
      v122 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v359);
      rglString::rglString((rglString *)v358, "ui_error_server_full");
      v123 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v358);
      rglString::operator=(v121 + 202, v122);
      rglString::operator=(v121 + 7, v123);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v121[122] = 0;
      v121[123] = 0;
      v121[126] = 0;
      v121[199] = 0;
      v121[1] = 0;
      rglString::~rglString((rglString *)v358);
      rglString::~rglString((rglString *)v359);
      goto LABEL_236;
    case 3:
      v124 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v357, "ui_error");
      v125 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v357);
      rglString::rglString((rglString *)v356, "ui_error_server_full_for_non_private");
      v126 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v356);
      rglString::operator=(v124 + 202, v125);
      rglString::operator=(v124 + 7, v126);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v124[122] = 0;
      v124[123] = 0;
      v124[126] = 0;
      v124[199] = 0;
      v124[1] = 0;
      rglString::~rglString((rglString *)v356);
      rglString::~rglString((rglString *)v357);
      goto LABEL_236;
    case 4:
      v127 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v355, "ui_error");
      v128 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v355);
      rglString::rglString((rglString *)v354, "ui_error_server_password_incorrect");
      v129 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v354);
      rglString::operator=(v127 + 202, v128);
      rglString::operator=(v127 + 7, v129);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v127[122] = 0;
      v127[123] = 0;
      v127[126] = 0;
      v127[199] = 0;
      v127[1] = 0;
      rglString::~rglString((rglString *)v354);
      rglString::~rglString((rglString *)v355);
      goto LABEL_236;
    case 5:
      v130 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v349, "ui_error");
      v131 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v349);
      rglString::rglString((rglString *)v348, "ui_error_incorrect_authorization_key");
      v132 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v348);
      rglString::operator=(v130 + 202, v131);
      rglString::operator=(v130 + 7, v132);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v130[122] = 0;
      v130[123] = 0;
      v130[126] = 0;
      v130[199] = 0;
      v130[1] = 0;
      rglString::~rglString((rglString *)v348);
      rglString::~rglString((rglString *)v349);
      goto LABEL_236;
    case 6:
      v133 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v353, "ui_error");
      v134 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v353);
      rglString::rglString((rglString *)v352, "ui_error_incorrect_serial");
      v135 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v352);
      rglString::operator=(v133 + 202, v134);
      rglString::operator=(v133 + 7, v135);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v133[122] = 0;
      v133[123] = 0;
      v133[126] = 0;
      v133[199] = 0;
      v133[1] = 0;
      rglString::~rglString((rglString *)v352);
      rglString::~rglString((rglString *)v353);
      goto LABEL_236;
    case 7:
      v136 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v341, "ui_error");
      v137 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v341);
      rglString::rglString((rglString *)v340, "ui_error_username_taken");
      v138 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v340);
      rglString::operator=(v136 + 202, v137);
      rglString::operator=(v136 + 7, v138);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v136[122] = 0;
      v136[123] = 0;
      v136[126] = 0;
      v136[199] = 0;
      v136[1] = 0;
      rglString::~rglString((rglString *)v340);
      rglString::~rglString((rglString *)v341);
      goto LABEL_236;
    case 8:
      v139 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v343, "ui_error");
      v140 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v343);
      rglString::rglString((rglString *)v342, "ui_unable_to_connect_to_server");
      v141 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v342);
      rglString::operator=(v139 + 202, v140);
      rglString::operator=(v139 + 7, v141);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v139[122] = 0;
      v139[123] = 0;
      v139[126] = 0;
      v139[199] = 0;
      v139[1] = 0;
      rglString::~rglString((rglString *)v342);
      rglString::~rglString((rglString *)v343);
      goto LABEL_236;
    case 9:
      v142 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v339, "ui_error");
      v143 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v339);
      rglString::rglString((rglString *)v338, "ui_connection_to_server_is_lost");
      v144 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v338);
      rglString::operator=(v142 + 202, v143);
      rglString::operator=(v142 + 7, v144);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v142[122] = 0;
      v142[123] = 0;
      v142[126] = 0;
      v142[199] = 0;
      v142[1] = 0;
      rglString::~rglString((rglString *)v338);
      rglString::~rglString((rglString *)v339);
      goto LABEL_236;
    case 10:
      v145 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v335, "ui_error");
      v146 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v335);
      rglString::rglString((rglString *)v334, "ui_unable_to_connect_to_server");
      v147 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v334);
      rglString::operator=(v145 + 202, v146);
      rglString::operator=(v145 + 7, v147);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v145[122] = 0;
      v145[123] = 0;
      v145[126] = 0;
      v145[199] = 0;
      v145[1] = 0;
      rglString::~rglString((rglString *)v334);
      rglString::~rglString((rglString *)v335);
      goto LABEL_236;
    case 11:
      v148 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v345, "ui_error");
      v149 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v345);
      rglString::rglString((rglString *)v344, "ui_error_banned_from_server");
      v150 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v344);
      rglString::operator=(v148 + 202, v149);
      rglString::operator=(v148 + 7, v150);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v148[122] = 0;
      v148[123] = 0;
      v148[126] = 0;
      v148[199] = 0;
      v148[1] = 0;
      rglString::~rglString((rglString *)v344);
      rglString::~rglString((rglString *)v345);
      goto LABEL_236;
    case 12:
      v151 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v337, "ui_error");
      v152 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v337);
      rglString::rglString((rglString *)v336, "ui_kicked_from_server");
      v153 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v336);
      rglString::operator=(v151 + 202, v152);
      rglString::operator=(v151 + 7, v153);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v151[122] = 0;
      v151[123] = 0;
      v151[126] = 0;
      v151[199] = 0;
      v151[1] = 0;
      rglString::~rglString((rglString *)v336);
      rglString::~rglString((rglString *)v337);
      goto LABEL_236;
    case 13:
      v154 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v351, "ui_error");
      v155 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v351);
      rglString::rglString((rglString *)v350, "ui_error_incorrect_username_or_password");
      v156 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v350);
      rglString::operator=(v154 + 202, v155);
      rglString::operator=(v154 + 7, v156);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v154[122] = 0;
      v154[123] = 0;
      v154[126] = 0;
      v154[199] = 0;
      v154[1] = 0;
      rglString::~rglString((rglString *)v350);
      rglString::~rglString((rglString *)v351);
LABEL_236:
      Game_screen::push_active_window((Game_screen *)game_screen, 0);
      break;
    default:
      break;
  }
  dword_3D9790 = 0;
  Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
LABEL_238:
  if ( *((_DWORD *)v2 + 162) )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 112) + 228))(*((_DWORD *)v2 + 112));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 113) + 228))(*((_DWORD *)v2 + 113));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 228))(*((_DWORD *)v2 + 114));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 119) + 228))(*((_DWORD *)v2 + 119));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 120) + 228))(*((_DWORD *)v2 + 120));
    if ( Network_manager::network_thread_active((Network_manager *)&network_manager) )
      goto LABEL_276;
    v157 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
    v158 = 0;
    if ( byte_7B9114
      || (Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data),
          v158 = v157,
          v157 >= 0) )
    {
      v159 = -1;
      off_1777AF8 = (_UNKNOWN *)-1;
      v160 = cur_game;
      v389 = 2;
      memset(v391, 0, 16);
      if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 312), (const rglString *)(cur_game + 102980)) == 1 )
      {
        v159 = *(_DWORD *)(v160 + 103124) | 0x10000;
      }
      if ( dword_7BAC0C >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC0C + 152),
          0x200000,
          0,
          (const int *)&v389,
          v391,
          v159);
      v161 = *((_DWORD *)v2 + 122);
      v333 = *(_QWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v161 + 5636) + 4 * v158) + 860) + 24) + 720);
      rglString::rglString(
        (rglString *)v332,
        (const rglString *)(**(_DWORD **)(*(_DWORD *)(*(_DWORD *)(v161 + 5636) + 4 * v158) + 860) + 716));
      v331 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 122) + 5636) + 4 * v158) + 860)
                                   + 4)
                       + 716);
      if ( byte_7B9114 )
        v162 = (const rglString *)&unk_7B91A8;
      else
        v162 = (const rglString *)(*((_DWORD *)v2 + 115) + 504);
      started = Network_manager::start_client(
                  (Network_manager *)&network_manager,
                  &v333,
                  (const rglString *)v332,
                  &v331,
                  v162);
      rglString::~rglString((rglString *)v332);
      if ( started )
      {
        if ( byte_7B9114 )
        {
          v164 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          v167 = (_DWORD *)*((_DWORD *)v164 + 50);
          v165 = v164 + 200;
          v166 = v167;
          v168 = (_DWORD *)*(v165 - 1);
          if ( v167 != v168 )
          {
            v169 = (_DWORD *)*(v165 - 1);
            do
            {
              v170 = (void *)v169[192];
              if ( v170 )
                operator delete(v170);
              rglString::~rglString((rglString *)(v169 + 150));
              rglString::~rglString((rglString *)(v169 + 114));
              rglString::~rglString((rglString *)(v169 + 78));
              rglString::~rglString((rglString *)(v169 + 42));
              rglString::~rglString((rglString *)v169);
              v169 += 198;
            }
            while ( v166 != v169 );
          }
          *v165 = v168;
          v171 = dword_7BACF0;
          v172 = dword_7BACF4;
          if ( dword_7BACF4 != dword_7BACF0 )
          {
            v173 = (_DWORD *)dword_7BACF0;
            do
            {
              v174 = (void *)v173[192];
              if ( v174 )
                operator delete(v174);
              rglString::~rglString((rglString *)(v173 + 150));
              rglString::~rglString((rglString *)(v173 + 114));
              rglString::~rglString((rglString *)(v173 + 78));
              rglString::~rglString((rglString *)(v173 + 42));
              rglString::~rglString((rglString *)v173);
              v173 += 198;
            }
            while ( (_DWORD *)v172 != v173 );
          }
          dword_7BACF4 = v171;
          Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
        }
      }
      else
      {
        v175 = (_DWORD *)dword_7BAADC;
        rglString::rglString((rglString *)v330, "ui_error");
        v176 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v330);
        rglString::rglString((rglString *)v329, "ui_unable_to_connect_to_server");
        v177 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v329);
        rglString::operator=(v175 + 202, v176);
        rglString::operator=(v175 + 7, v177);
        if ( byte_44F2C0 )
        {
          Basic_game::subprocess_text_for_ru();
          Basic_game::subprocess_text_for_ru();
        }
        v175[122] = 0;
        v175[123] = 0;
        v175[126] = 0;
        v175[199] = 0;
        v175[1] = 0;
        rglString::~rglString((rglString *)v329);
        rglString::~rglString((rglString *)v330);
        Game_screen::push_active_window((Game_screen *)game_screen, 0);
        byte_7B9114 = 0;
      }
    }
    *((_DWORD *)v2 + 162) = 0;
    goto LABEL_277;
  }
  if ( !*((_DWORD *)v2 + 200) )
  {
    if ( Network_manager::network_thread_active((Network_manager *)&network_manager) == 1 )
      goto LABEL_276;
    *((_DWORD *)v2 + 200) = -1;
    if ( !byte_7B9114 )
    {
      v184 = (_DWORD *)*((_DWORD *)v2 + 122);
      v185 = (*(int (__fastcall **)(_DWORD *))(*v184 + 72))(v184);
      rglString::rglString(
        (rglString *)v328,
        (const rglString *)(**(_DWORD **)(*(_DWORD *)(v184[1409] + 4 * v185) + 860) + 716));
      rglString::operator=(dword_7B9118, v328);
      rglString::~rglString((rglString *)v328);
      rglString::append((rglString *)dword_7B9118, 58);
      v186 = (_DWORD *)*((_DWORD *)v2 + 122);
      v327 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v186[1409]
                                                           + 4 * (*(int (__fastcall **)(_DWORD *))(*v186 + 72))(v186))
                                               + 860)
                                   + 4)
                       + 716);
      rglString::append((rglString *)dword_7B9118, &v327);
      rglString::operator=(&unk_7B91A8, *((_DWORD *)v2 + 115) + 504);
      rglString::operator=((int)&unk_7B9238, "");
      byte_7B9114 = 1;
    }
    rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
    v187 = (void *)dword_3E6C4C;
    if ( dword_3E6C4C )
    {
      rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)dword_3E6C4C);
      operator delete(v187);
      dword_3E6C4C = 0;
    }
    if ( dword_3E6C6C )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
      dword_3E6C6C = 0;
    }
    if ( dword_3E6C80 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C80 + 4))(dword_3E6C80);
      dword_3E6C80 = 0;
    }
    if ( dword_3EA288 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3EA288 + 4))(dword_3EA288);
      dword_3EA288 = 0;
    }
    if ( dword_3EA28C )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3EA28C + 4))(dword_3EA28C);
      dword_3EA28C = 0;
    }
    if ( dword_3EA290 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3EA290 + 4))(dword_3EA290);
      dword_3EA290 = 0;
    }
    if ( dword_3EA294 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3EA294 + 4))(dword_3EA294);
      dword_3EA294 = 0;
    }
    rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
    v188 = 1;
    byte_3E6C48 = 1;
    dword_3EA924 = -1;
    byte_3E6C68 = 0;
    dword_3E6C64 = 1065353216;
    dword_3E6C4C = 0;
    byte_3EA8EC = 0;
    dword_3E6C6C = 0;
    dword_3E6C80 = 0;
    dword_3E9F68 = 0;
    dword_3E9F6C = 0;
    unk_3E6C54 = 0;
    *(_QWORD *)&dword_3E6C5C = 0;
    dword_3E9F70 = -1124744561;
    *(_QWORD *)&dword_3EA288 = 0;
    *(_QWORD *)&dword_3EA290 = 0;
    dword_3EA8E4 = -1;
    dword_3EA8E8 = -15724528;
    dword_3E619C = 0;
    dword_3E6198 = 0;
    byte_3EA911 = 0;
    *(_QWORD *)&flt_3E61A8 = 0;
    unk_3E61B0 = 0;
    dword_3EA914 = -1;
    byte_3F3634 = 0;
    byte_3F3635 = 0;
    dword_3F35B0 = 1065353216;
    dword_3EA920 = 0;
    LOBYTE(word_3EA918) = 1;
    byte_3EA91C = 0;
    dword_3EA8C0 = 1020323168;
    dword_3EA8C4 = 1020323168;
    dword_3EA8B8 = 1056964608;
    dword_3EA8BC = 1059481190;
    byte_3EA8C8 = 0;
    dword_3F4CE8 = 0;
    unk_3F4931 = 0;
    unk_3F4939 = 0;
    unk_3F4928 = 0;
    unk_3F4930 = 0;
    unk_3F4918 = 0;
    unk_3F4920 = 0;
    unk_3F4908 = 0;
    unk_3F4910 = 0;
    unk_3F48F8 = 0;
    unk_3F4900 = 0;
    unk_3F48E8 = 0;
    unk_3F48F0 = 0;
    unk_3F48D8 = 0;
    unk_3F48E0 = 0;
    dword_3F4CF0 = -1082130432;
    dword_3F4CEC = -1082130432;
    v189 = (rglString *)LODWORD(presentation_manager);
    if ( LODWORD(presentation_manager) )
    {
      v190 = *(_DWORD *)(LODWORD(presentation_manager) - 4);
      if ( v190 )
      {
        v191 = (rglString *)(LODWORD(presentation_manager) + 164 * v190);
        do
        {
          v192 = v2;
          v193 = *((_DWORD *)v191 - 3);
          if ( v193 )
          {
            v194 = *(_DWORD *)(v193 - 4);
            if ( v194 )
            {
              v195 = -176 * v194;
              v196 = (void **)(v193 + 176 * v194 - 172);
              do
              {
                if ( *v196 )
                  operator delete[](*v196);
                rglString::~rglString((rglString *)(v196 + 3));
                v195 += 176;
                v196 -= 44;
              }
              while ( v195 );
            }
            operator delete[]((void *)(v193 - 8));
            *((_DWORD *)v191 - 3) = 0;
          }
          v191 = (rglString *)((char *)v191 - 164);
          rglString::~rglString(v191);
          v2 = v192;
        }
        while ( v191 != v189 );
      }
      operator delete[]((char *)v189 - 8);
      LODWORD(presentation_manager) = 0;
    }
    do
    {
      v197 = *(_DWORD *)&game_screen[4 * v188++];
      *(_DWORD *)(v197 + 4) = 0;
      *(_DWORD *)(v197 + 8) = 99;
    }
    while ( v188 != 33 );
    RestartCleanup((Multiplayer_client_window *)((char *)v2 + 656));
    rglWindow_manager::init((rglWindow_manager *)rgl_window_manager);
    set_rgl_need_to_reset_device(1);
    *(_DWORD *)(dword_7BAAE4 + 4) = 0;
    Game_screen::set_active_window((Game_screen *)game_screen, 2);
    goto LABEL_277;
  }
  if ( *((_DWORD *)v2 + 161) )
  {
    if ( !Network_manager::network_thread_active((Network_manager *)&network_manager) )
    {
      Game_screen::set_active_window((Game_screen *)game_screen, 25);
      goto LABEL_277;
    }
    goto LABEL_276;
  }
  v178 = (int *)((char *)v2 + 652);
  if ( *((int *)v2 + 163) < 0 )
  {
    v198 = *((_DWORD *)v2 + 122);
    if ( v198 && (*(int (__fastcall **)(int))(*(_DWORD *)v198 + 72))(v198) >= 0 )
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 112) + 232))(*((_DWORD *)v2 + 112));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 113) + 232))(*((_DWORD *)v2 + 113));
      v199 = *(void (**)(void))(**((_DWORD **)v2 + 114) + 232);
    }
    else
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 112) + 228))(*((_DWORD *)v2 + 112));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 113) + 228))(*((_DWORD *)v2 + 113));
      v199 = *(void (**)(void))(**((_DWORD **)v2 + 114) + 228);
    }
    v199();
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 119) + 232))(*((_DWORD *)v2 + 119));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 120) + 232))(*((_DWORD *)v2 + 120));
    if ( !byte_7BAD0C && dword_7BADA8 >= 1 )
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 112) + 228))(*((_DWORD *)v2 + 112));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 113) + 228))(*((_DWORD *)v2 + 113));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 228))(*((_DWORD *)v2 + 114));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 119) + 228))(*((_DWORD *)v2 + 119));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 120) + 228))(*((_DWORD *)v2 + 120));
      if ( LOBYTE(dword_1777B0C[5]) )
      {
        v201 = *((_DWORD *)v2 + 204);
        *((_DWORD *)v2 + 204) = v201 + 1;
        if ( v201 >= 3 )
        {
          Multiplayer_data::init_for_new_map((Multiplayer_data *)multiplayer_data);
          Meta_mission::setup_menu_mission((Meta_mission *)&cur_meta_mission, (int)off_1777B08, (int)off_1777AF8, 0);
          Meta_mission::start_mission((Meta_mission *)&cur_meta_mission);
          *(_BYTE *)(cur_mission + 47369) = 1;
          if ( dword_7BADA0 < 0 )
          {
            v245 = (_DWORD *)cur_mission;
            *(_BYTE *)(cur_mission + 47368) = 1;
            v246 = rgl_cur_msec[v245[11838]];
            v245[11841] = HIDWORD(rgl_cur_msec[v245[11838]]);
            v245[11840] = v246;
          }
          else
          {
            dword_7BAE08[16502 * dword_7BADA0 + 15494] = 1;
            MPL_event::MPL_event((MPL_event *)v391);
            Network_manager::get_map_joined_event((Network_manager *)&network_manager, (MPL_event *)v391);
            Network_player::add_event_to_send((Network_player *)dword_7BAE08, (const MPL_event *)v391);
          }
          (*(void (__fastcall **)(int))(*(_DWORD *)dword_7BAB04 + 28))(dword_7BAB04);
          *(_DWORD *)(dword_7BAB04 + 24) = 100;
          Game_screen::set_active_window((Game_screen *)game_screen, 10);
        }
      }
      else if ( !Network_manager::network_thread_active((Network_manager *)&network_manager) )
      {
        v242 = (_DWORD *)dword_7BAADC;
        rglString::rglString((rglString *)v326, "ui_error");
        v243 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v326);
        rglString::rglString((rglString *)v325, "ui_unable_to_connect_to_server");
        v244 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v325);
        rglString::operator=(v242 + 202, v243);
        rglString::operator=(v242 + 7, v244);
        if ( byte_44F2C0 )
        {
          Basic_game::subprocess_text_for_ru();
          Basic_game::subprocess_text_for_ru();
        }
        v242[122] = 0;
        v242[123] = 0;
        v242[126] = 0;
        v242[199] = 0;
        v242[1] = 0;
        rglString::~rglString((rglString *)v325);
        rglString::~rglString((rglString *)v326);
        Game_screen::push_active_window((Game_screen *)game_screen, 0);
        off_1777AF8 = (_UNKNOWN *)-1;
        off_1777B08 = (_UNKNOWN *)-1;
      }
      goto LABEL_277;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 122) + 92))(*((_DWORD *)v2 + 122), 0x10000) == 1
      && (*(_BYTE *)(*((_DWORD *)v2 + 121) + 444) & 1) != 0 )
    {
      if ( *((_BYTE *)v2 + 864) )
        goto LABEL_435;
      if ( *(_DWORD *)(*((_DWORD *)v2 + 122) + 5640) - *(_DWORD *)(*((_DWORD *)v2 + 122) + 5636) >= 1 )
      {
        *((_BYTE *)v2 + 864) = 1;
        *((_DWORD *)v2 + 217) = *((_DWORD *)v2 + 80);
        rglWidget_gamepad_controller::clear(v298);
        v202 = (_DWORD *)*((_DWORD *)v2 + 122);
        v203 = (_DWORD *)v202[1409];
        v204 = v202[1410] - (_DWORD)v203;
        if ( v204 >= 1 )
        {
          v205 = (char *)v2 + 324;
          v206 = (_DWORD *)((char *)v2 + 328);
          v207 = v204 >> 2;
          v208 = 0;
          do
          {
            if ( v207 == 1 )
            {
              v209 = v203[v208];
              v210 = (int)v206;
              v211 = *(_DWORD *)(*(_DWORD *)(v209 + 860) + 28);
              v389 = v211;
              for ( i4 = (_DWORD *)*((_DWORD *)v2 + 83); i4; i4 = (_DWORD *)i4[2] )
              {
                while ( i4[4] < v211 )
                {
                  i4 = (_DWORD *)i4[3];
                  if ( !i4 )
                    goto LABEL_358;
                }
                v210 = (int)i4;
              }
LABEL_358:
              if ( (_DWORD *)v210 == v206 || *(_DWORD *)(v210 + 16) > v211 )
              {
                LODWORD(v391[0]) = &v389;
                v210 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                         v205,
                         v210,
                         &unk_3A5FDC,
                         v391,
                         v390);
              }
              *(_DWORD *)(v210 + 20) = 0;
              *(_QWORD *)(v210 + 24) = 0;
              *(_DWORD *)(v210 + 32) = 0;
            }
            else if ( v208 )
            {
              v217 = *(_DWORD *)(*(_DWORD *)(v203[v208] + 860) + 28);
              v218 = *(_DWORD *)(*(_DWORD *)(v203[v208 - 1] + 860) + 28);
              if ( v208 == v207 - 1 )
              {
                v389 = *(_DWORD *)(*(_DWORD *)(v203[v208] + 860) + 28);
                v219 = (int)v206;
                for ( i5 = (_DWORD *)*((_DWORD *)v2 + 83); i5; i5 = (_DWORD *)i5[2] )
                {
                  while ( i5[4] < v217 )
                  {
                    i5 = (_DWORD *)i5[3];
                    if ( !i5 )
                      goto LABEL_378;
                  }
                  v219 = (int)i5;
                }
LABEL_378:
                if ( (_DWORD *)v219 == v206 || *(_DWORD *)(v219 + 16) > v217 )
                {
                  LODWORD(v391[0]) = &v389;
                  v219 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                           v205,
                           v219,
                           &unk_3A5FDC,
                           v391,
                           v390);
                }
                *(_QWORD *)(v219 + 20) = 0;
                *(_DWORD *)(v219 + 28) = v218;
                *(_DWORD *)(v219 + 32) = 0;
              }
              else
              {
                v221 = v2;
                v222 = *(_DWORD *)(*(_DWORD *)(v203[v208 + 1] + 860) + 28);
                v223 = v206;
                v389 = v217;
                for ( i6 = (_DWORD *)*((_DWORD *)v221 + 83); i6; i6 = (_DWORD *)i6[2] )
                {
                  while ( i6[4] < v217 )
                  {
                    i6 = (_DWORD *)i6[3];
                    if ( !i6 )
                      goto LABEL_387;
                  }
                  v223 = i6;
                }
LABEL_387:
                if ( v223 == v206 || v223[4] > v217 )
                {
                  LODWORD(v391[0]) = &v389;
                  v223 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                                     v205,
                                     v223,
                                     &unk_3A5FDC,
                                     v391,
                                     v390);
                }
                v223[5] = 0;
                v223[6] = 0;
                v223[7] = v218;
                v223[8] = v222;
                v2 = v221;
              }
            }
            else
            {
              v213 = *(_DWORD *)(*(_DWORD *)(*v203 + 860) + 28);
              v214 = *(_DWORD *)(*(_DWORD *)(v203[1] + 860) + 28);
              v215 = v206;
              v389 = v213;
              for ( i7 = (_DWORD *)*((_DWORD *)v2 + 83); i7; i7 = (_DWORD *)i7[2] )
              {
                while ( i7[4] < v213 )
                {
                  i7 = (_DWORD *)i7[3];
                  if ( !i7 )
                    goto LABEL_368;
                }
                v215 = i7;
              }
LABEL_368:
              if ( v215 == v206 || v215[4] > v213 )
              {
                LODWORD(v391[0]) = &v389;
                v215 = (_DWORD *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                                   v205,
                                   v215,
                                   &unk_3A5FDC,
                                   v391,
                                   v390);
              }
              v215[5] = 0;
              v215[6] = 0;
              v215[7] = 0;
              v215[8] = v214;
            }
            v202 = (_DWORD *)*((_DWORD *)v2 + 122);
            ++v208;
            v203 = (_DWORD *)v202[1409];
            v207 = (v202[1410] - (int)v203) >> 2;
          }
          while ( v208 < v207 );
        }
        v225 = *(_DWORD *)(*(_DWORD *)(*v203 + 860) + 28);
        *((_DWORD *)v2 + 99) = v225;
        if ( v225 )
        {
          if ( (*(_BYTE *)(v225 + 444) & 3) != 0 )
          {
            for ( i8 = *((_DWORD *)v2 + 84);
                  (Multiplayer_client_window *)i8 != (Multiplayer_client_window *)((char *)v2 + 328);
                  i8 = sub_3546D0() )
            {
              v227 = *(_DWORD *)(i8 + 16);
              if ( v227 && (*(_BYTE *)(v227 + 444) & 3) == 0 )
              {
                *((_DWORD *)v2 + 80) = v227;
                *((_DWORD *)v2 + 102) = 0;
              }
            }
          }
          else
          {
            *((_DWORD *)v2 + 80) = v225;
            *((_DWORD *)v2 + 102) = 0;
          }
        }
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*v202 + 68))(v202, 0);
        if ( *((_BYTE *)v2 + 864) )
        {
LABEL_435:
          v247 = (_DWORD *)*((_DWORD *)v2 + 122);
          v248 = (*(int (__fastcall **)(_DWORD *))(*v247 + 72))(v247);
          rglString::rglString(
            (rglString *)v324,
            (const rglString *)(**(_DWORD **)(*(_DWORD *)(v247[1409] + 4 * v248) + 860) + 716));
          rglString::operator=((char *)v2 + 496, v324);
          rglString::~rglString((rglString *)v324);
          v249 = (_DWORD *)*((_DWORD *)v2 + 122);
          *((_DWORD *)v2 + 160) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v249[1409]
                                                                                + 4 * (*(int (**)(void))(*v249 + 72))())
                                                                    + 860)
                                                        + 4)
                                            + 716);
        }
      }
      goto LABEL_277;
    }
    if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122)) >= 0 )
    {
      v228 = (_DWORD *)*((_DWORD *)v2 + 122);
      v229 = *(_DWORD *)(v228[1409] + 4 * (*(int (__fastcall **)(_DWORD *))(*v228 + 72))(v228));
      if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)v229 + 92))(v229, 0x40000)
        || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 112) + 92))(*((_DWORD *)v2 + 112), 0x10000) == 1 )
      {
        v323 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
        Multiplayer_client_window::join_server(v2, &v323);
        goto LABEL_277;
      }
    }
    if ( *((_DWORD *)v2 + 255) != -1 )
    {
      if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122)) >= 0
        && !*((_DWORD *)v2 + 255) )
      {
        v322 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
        Multiplayer_client_window::join_server(v2, &v322);
      }
      *((_DWORD *)v2 + 255) = -1;
      goto LABEL_277;
    }
    if ( !*((_BYTE *)v2 + 864)
      && ((*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 119) + 92))(*((_DWORD *)v2 + 119), 0x10000)
       || dword_44FC74 && !dword_450074
       || dword_44FC38 && !dword_450038 && (*(_BYTE *)(*((_DWORD *)v2 + 119) + 444) & 3) == 0) )
    {
      v250 = 5;
      v251 = COERCE_DOUBLE(DXUtil_Timer(5));
      if ( (float)(v251 - *((float *)v2 + 215)) >= 20.0 )
      {
        v264 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 117) + 72))(*((_DWORD *)v2 + 117));
        switch ( v264 )
        {
          case 1:
            goto LABEL_479;
          case 2:
            *v178 = 1;
            break;
          case 3:
            *v178 = 2;
            break;
          case 4:
            *v178 = 3;
            break;
          default:
            v250 = v264;
LABEL_479:
            *v178 = v250;
            break;
        }
      }
      else
      {
        *v178 = 3;
      }
      goto LABEL_277;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 117) + 92))(*((_DWORD *)v2 + 117), 0x10000) == 1 )
    {
      v230 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 117) + 72))(*((_DWORD *)v2 + 117));
      if ( v230 == 3 )
      {
        Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
        pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
        __dmb(0xBu);
        do
          v231 = __ldrex(dword_3D9774);
        while ( __strex(v231 - 1, dword_3D9774) );
        __dmb(0xBu);
        v232 = dword_7BACF0;
        v233 = dword_7BACF4;
        if ( dword_7BACF4 != dword_7BACF0 )
        {
          v234 = (_DWORD *)dword_7BACF0;
          do
          {
            v235 = (void *)v234[192];
            if ( v235 )
              operator delete(v235);
            rglString::~rglString((rglString *)(v234 + 150));
            rglString::~rglString((rglString *)(v234 + 114));
            rglString::~rglString((rglString *)(v234 + 78));
            rglString::~rglString((rglString *)(v234 + 42));
            rglString::~rglString((rglString *)v234);
            v234 += 198;
          }
          while ( (_DWORD *)v233 != v234 );
        }
        dword_7BACF4 = v232;
        v236 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
        v239 = *((_DWORD *)v236 + 46);
        v238 = (int *)(v236 + 184);
        v237 = v239;
        if ( v238[1] != v239 )
        {
          v240 = 0;
          v241 = 0;
          while ( 1 )
          {
            v261 = v237 + v240;
            if ( v232 == dword_7BACF8 )
            {
              std::vector<Server_info>::_M_emplace_back_aux<Server_info const&>(&dword_7BACF0, v261);
            }
            else
            {
              v262 = 0;
              if ( v232 )
              {
                Server_info::Server_info(v232, v261);
                v262 = dword_7BACF4;
              }
              dword_7BACF4 = v262 + 792;
            }
            v237 = *v238;
            if ( ++v241 >= (unsigned int)(-1084587701 * ((v238[1] - *v238) >> 3)) )
              break;
            v240 += 792;
            v232 = dword_7BACF4;
          }
        }
        dword_7BAD08 = 0;
        *((_DWORD *)v2 + 123) = -1;
        __dmb(0xBu);
        do
          v263 = __ldrex(dword_3D9774);
        while ( __strex(v263 + 1, dword_3D9774) );
        __dmb(0xBu);
        pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
      }
      else if ( v230 == 2 )
      {
        *v178 = 1;
      }
      else
      {
        Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
      }
      v278 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 117) + 72))(*((_DWORD *)v2 + 117));
      switch ( v278 )
      {
        case 2:
          *v178 = 1;
          break;
        case 3:
          *v178 = 2;
          break;
        case 4:
          v286 = 3;
          goto LABEL_496;
        default:
          v286 = v278;
LABEL_496:
          *v178 = v286;
          break;
      }
      goto LABEL_277;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 120) + 92))(*((_DWORD *)v2 + 120), 0x10000)
      || dword_44FC38 && !dword_450038 && (*(_BYTE *)(*((_DWORD *)v2 + 120) + 444) & 3) == 0 )
    {
      Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
      *((_DWORD *)v2 + 163) = -1;
      *((_DWORD *)v2 + 215) = -1027080192;
      goto LABEL_277;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 113) + 92))(*((_DWORD *)v2 + 113), 0x10000) != 1 )
    {
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 114) + 92))(*((_DWORD *)v2 + 114), 0x10000) == 1 )
      {
        v265 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
        v266 = v265;
        if ( v265 >= 0 )
        {
          rglString::rglString(
            (rglString *)v391,
            (const rglString *)(**(_DWORD **)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 122) + 5636) + 4 * v265) + 860)
                              + 716));
          v267 = v2;
          v268 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 122) + 5636) + 4 * v266) + 860);
          v269 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          v272 = *((_DWORD *)v269 + 46);
          v271 = (int *)(v269 + 184);
          v270 = v272;
          v273 = *(_DWORD *)(*(_DWORD *)(v268 + 4) + 716);
          if ( v271[1] != v272 )
          {
            v274 = 0;
            v275 = 0;
            while ( 1 )
            {
              v276 = rglString::same_as((rglString *)(v270 + v274), (const rglString *)v391);
              v270 = *v271;
              if ( v276 == 1 && *(_DWORD *)(v270 + v274 + 148) == v273 )
                break;
              v274 += 792;
              if ( ++v275 >= (unsigned int)(-1084587701 * ((v271[1] - v270) >> 3)) )
                goto LABEL_481;
            }
            std::vector<Server_info>::erase(v271);
          }
LABEL_481:
          pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
          __dmb(0xBu);
          do
            v279 = __ldrex(dword_3D9774);
          while ( __strex(v279 - 1, dword_3D9774) );
          __dmb(0xBu);
          v280 = dword_7BACF0;
          if ( dword_7BACF4 != dword_7BACF0 )
          {
            v281 = 0;
            v282 = 0;
            while ( 1 )
            {
              v283 = rglString::same_as((rglString *)(v280 + v281), (const rglString *)v391);
              v280 = dword_7BACF0;
              if ( v283 == 1 && *(_DWORD *)(dword_7BACF0 + v281 + 148) == v273 )
                break;
              v281 += 792;
              if ( ++v282 >= (unsigned int)(-1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3)) )
                goto LABEL_501;
            }
            std::vector<Server_info>::erase(&dword_7BACF0);
          }
LABEL_501:
          ++dword_7BAD08;
          __dmb(0xBu);
          do
            v287 = __ldrex(dword_3D9774);
          while ( __strex(v287 + 1, dword_3D9774) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
          Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
          rglString::~rglString((rglString *)v391);
          v2 = v267;
        }
      }
      goto LABEL_277;
    }
    v252 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
    v253 = v252;
    if ( v252 < 0 )
      goto LABEL_277;
    rglString::rglString(
      (rglString *)v391,
      (const rglString *)(**(_DWORD **)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 122) + 5636) + 4 * v252) + 860) + 716));
    v297 = v253;
    v296 = (_DWORD *)((char *)off_7BACE4 + 248 * multiplayer_data[0]);
    v254 = v296 + 46;
    v255 = v296 + 47;
    v256 = v296[47];
    v299 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 122) + 5636) + 4 * v253) + 860)
                                 + 4)
                     + 716);
    v257 = v256;
    if ( v256 != v296[46] )
    {
      v258 = 0;
      v257 = v296[46];
      v259 = 0;
      while ( 1 )
      {
        v260 = rglString::same_as((rglString *)(v257 + v258), (const rglString *)v391);
        v257 = *v254;
        if ( v260 == 1 && *(_DWORD *)(v257 + v258 + 148) == v299 )
          break;
        v256 = *v255;
        v258 += 792;
        if ( ++v259 >= (unsigned int)(-1084587701 * ((*v255 - v257) >> 3)) )
          goto LABEL_490;
      }
      if ( v259 >= 0 )
      {
        v277 = v2;
LABEL_508:
        rglString::operator=(v257 + 792 * v259, v391);
        *(_DWORD *)(*v254 + 792 * v259 + 148) = v299;
        *(_DWORD *)(*v254 + 792 * v259 + 760) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 8)
                                                          + 716);
        *(_DWORD *)(*v254 + 792 * v259 + 764) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 12)
                                                          + 716);
        *(_DWORD *)(*v254 + 792 * v259 + 156) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 16)
                                                          + 716);
        *(_DWORD *)(*v254 + 792 * v259 + 152) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 20)
                                                          + 716);
        v288 = *v254 + 792 * v259;
        v289 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297) + 860) + 24);
        v290 = *(_DWORD *)(v289 + 720);
        v291 = *(_DWORD *)(v289 + 724);
        *(_DWORD *)(v288 + 160) = v290;
        *(_DWORD *)(v288 + 164) = v291;
        v292 = *v254;
        rglString::rglString(
          (rglString *)v303,
          (const rglString *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297)
                                                    + 860)
                                        + 28)
                            + 716));
        rglString::operator=(v292 + 792 * v259 + 168, v303);
        rglString::~rglString((rglString *)v303);
        v293 = *v254;
        rglString::rglString(
          (rglString *)v302,
          (const rglString *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297)
                                                    + 860)
                                        + 32)
                            + 716));
        rglString::operator=(v293 + 792 * v259 + 312, v302);
        rglString::~rglString((rglString *)v302);
        v294 = *v254;
        rglString::rglString(
          (rglString *)v301,
          (const rglString *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297)
                                                    + 860)
                                        + 36)
                            + 716));
        rglString::operator=(v294 + 792 * v259 + 600, v301);
        rglString::~rglString((rglString *)v301);
        v295 = *v254;
        rglString::rglString(
          (rglString *)v300,
          (const rglString *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297)
                                                    + 860)
                                        + 40)
                            + 716));
        rglString::operator=(v295 + 792 * v259 + 456, v300);
        rglString::~rglString((rglString *)v300);
        *(_DWORD *)(*v254 + 792 * v259 + 744) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 44)
                                                          + 716);
        *(_DWORD *)(*v254 + 792 * v259 + 748) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 44)
                                                          + 720);
        *(_DWORD *)(*v254 + 792 * v259 + 144) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636)
                                                                                              + 4 * v297)
                                                                                  + 860)
                                                                      + 48)
                                                          + 716);
        *(_DWORD *)(*v254 + 792 * v259 + 756) = *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297)
                                                                                           + 860)
                                                                               + 52)
                                                                   + 716);
        v2 = v277;
        *(_DWORD *)(*v254 + 792 * v259 + 752) = *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v277 + 122) + 5636) + 4 * v297)
                                                                                           + 860)
                                                                               + 56)
                                                                   + 716);
        Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
        rglString::~rglString((rglString *)v391);
        goto LABEL_277;
      }
      v256 = *v255;
    }
LABEL_490:
    rglString::rglString((rglString *)v304);
    rglString::rglString((rglString *)v311);
    rglString::rglString((rglString *)v312);
    rglString::rglString((rglString *)v313);
    rglString::rglString((rglString *)v314);
    v259 = -1084587701 * ((v256 - v257) >> 3);
    v284 = 0;
    v317 = 0;
    v318 = 0;
    v319 = 0;
    v305 = 0;
    v306 = -1;
    v307 = -1;
    v310 = 0;
    v309 = 0;
    v308 = -1;
    v320 = 0;
    v321 = 0;
    memset(&v314[144], 0, 16);
    v316 = 0;
    v315 = 0;
    v285 = *v255;
    if ( *v255 == v296[48] )
    {
      std::vector<Server_info>::_M_emplace_back_aux<Server_info>(v254, (int)v304);
    }
    else
    {
      if ( v285 )
      {
        Server_info::Server_info(v285, (int)v304);
        v284 = *v255;
      }
      *v255 = v284 + 792;
    }
    v277 = v2;
    if ( v317 )
      operator delete(v317);
    rglString::~rglString((rglString *)v314);
    rglString::~rglString((rglString *)v313);
    rglString::~rglString((rglString *)v312);
    rglString::~rglString((rglString *)v311);
    rglString::~rglString((rglString *)v304);
    v257 = *v254;
    goto LABEL_508;
  }
  if ( Network_manager::network_thread_active((Network_manager *)&network_manager) )
  {
LABEL_276:
    Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
    goto LABEL_277;
  }
  if ( *v178 != 3 )
  {
    v200 = COERCE_DOUBLE(DXUtil_Timer(5));
    *((float *)v2 + 215) = v200;
  }
  Network_manager::start_server_search((Network_manager *)&network_manager, (const int *)v2 + 163);
  *v178 = -1;
LABEL_277:
  if ( !*((_DWORD *)v2 + 161) && !LOBYTE(dword_1777B0C[5]) )
  {
    v179 = dword_7BAB74;
    if ( dword_7BAB74 == dword_7BAB78 )
      v179 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
    if ( *(_DWORD *)(v179 - 4) == 26
      && ((*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 111) + 92))(*((_DWORD *)v2 + 111), 0x10000)
       || (!dword_44FC2C && dword_45002C || !dword_44FAB8 && dword_44FEB8) && !*((_BYTE *)v2 + 864)) )
    {
      *((_DWORD *)v2 + 161) = 1;
    }
  }
  if ( *((_BYTE *)v2 + 864) && *(_DWORD *)v298 )
  {
    v180 = *(float *)(*(_DWORD *)v298 + 416);
    if ( v180 >= 0.2 )
    {
      if ( v180 <= 0.5 )
        goto LABEL_296;
      v181 = *(void (**)(void))(**((_DWORD **)v2 + 122) + 264);
    }
    else
    {
      v181 = *(void (**)(void))(**((_DWORD **)v2 + 122) + 264);
    }
    v181();
  }
LABEL_296:
  if ( !dword_44FC2C )
  {
    v182 = dword_45002C == 0;
    if ( dword_45002C )
      v182 = *((_BYTE *)v2 + 864) == 0;
    if ( !v182 )
    {
      *((_BYTE *)v2 + 864) = 0;
      rglWidget_gamepad_controller::clear(v298);
      Multiplayer_client_window::update_widgets(v2);
    }
  }
  return _stack_chk_guard;
}
