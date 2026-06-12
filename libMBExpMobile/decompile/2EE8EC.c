/*
 * func-name: _ZN12Party_window17update_info_boardEv
 * func-address: 0x2ee8ec
 * export-type: decompile
 * callers: 0x2e8180, 0x2eb74c, 0x2eb778
 * callees: 0x512bc, 0x51c64, 0x51c88, 0x76c44, 0x76c70, 0xa5254, 0x1ad754, 0x1b573c, 0x1c0e70, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x2131cc, 0x2f1268, 0x2f734c, 0x2f74d4
 */

int __fastcall Party_window::update_info_board(Party_window *this)
{
  int v2; // r4
  void (__fastcall *v3)(int *, int, _BYTE *); // r6
  int v4; // r4
  void (__fastcall *v5)(int *, int, _BYTE *); // r8
  int v6; // r1
  Party_window *v7; // r9
  int v8; // r2
  int v9; // r3
  int *v10; // r8
  unsigned int *v11; // r7
  unsigned __int32 *v12; // r6
  unsigned __int32 v13; // r11
  unsigned int v14; // r10
  unsigned int v15; // r1
  int v16; // r7
  int v17; // r6
  int v18; // r2
  int v19; // r3
  unsigned int v20; // r2
  int v21; // r6
  int v22; // r4
  int v23; // r0
  int v24; // r0
  unsigned int v25; // r0
  int v26; // r3
  int v27; // r7
  int v28; // r1
  int *v29; // r0
  int v30; // r1
  int v31; // r0
  int v32; // r0
  bool v33; // zf
  int v34; // r7
  rglString *v35; // r4
  const char *v36; // r1
  rglString *v37; // r4
  const char *v38; // r1
  int *v39; // r0
  int v40; // r4
  int v41; // r5
  int *v42; // r0
  int v43; // r5
  unsigned int v44; // r4
  int v45; // r8
  int v46; // r7
  rglString *v47; // r9
  _BOOL4 v48; // r0
  char *v49; // r0
  float v50; // s16
  rglString *v51; // r4
  const char *v52; // r1
  int *v53; // r0
  int *text; // r0
  int v55; // r6
  rglString *v56; // r7
  _BOOL4 v57; // r0
  char *v58; // r0
  float v59; // s0
  int *v60; // r0
  int v61; // r0
  unsigned int v62; // r0
  int v63; // r3
  int v64; // r6
  int v65; // r1
  int v66; // r4
  int v67; // r1
  int v68; // r0
  int v69; // r1
  int v70; // r1
  int v71; // r0
  unsigned int v72; // r0
  int v73; // r3
  int v74; // r7
  int v75; // r1
  int insertion_pos_for_member; // r0
  int v77; // r8
  void (__fastcall *v78)(int, char *, _DWORD *); // r10
  char *v79; // r9
  int v80; // r6
  rglString *v81; // r7
  _BOOL4 v82; // r0
  char *v83; // r0
  float v84; // s16
  int v85; // r6
  rglString *v86; // r7
  _BOOL4 v87; // r0
  char *v88; // r0
  float v89; // s0
  int v90; // r9
  int v91; // r0
  _BYTE *v92; // r9
  int v93; // t1
  Party_window *v94; // r10
  int v95; // r5
  char *v96; // r0
  char *v97; // r5
  int v98; // r4
  int v99; // r6
  int v100; // r0
  int v101; // r3
  bool v102; // zf
  rglString *v103; // r5
  char *v104; // r0
  char *v105; // r4
  int v106; // r3
  int v107; // r7
  void (__fastcall *v108)(int *, int, _BYTE *); // r6
  int v109; // r0
  char *v110; // r0
  char *v111; // r4
  int troop_join_cost; // r7
  int v113; // r5
  void (__fastcall *v114)(char *, int, _BYTE *); // r6
  int v115; // r5
  int v116; // r4
  char *v117; // r0
  char *v118; // r7
  _BOOL4 v119; // r2
  _BOOL4 v120; // r6
  rglString *v121; // r4
  const char *v122; // r1
  _BOOL4 v123; // r2
  _BOOL4 v124; // r6
  _BOOL4 v125; // r2
  _BOOL4 v126; // r6
  _BOOL4 v127; // r2
  _BOOL4 v128; // r6
  char *v129; // r0
  char *v130; // r0
  int v131; // r5
  void (__fastcall *v132)(int *, int, _BYTE *); // r6
  _BOOL4 v133; // r8
  char *v134; // r0
  char *v135; // r0
  int v136; // r2
  int v137; // r3
  int v138; // r4
  int v139; // r5
  char *v140; // r0
  char *v141; // r4
  char *name; // r0
  char *v143; // r0
  int v144; // r5
  void (__fastcall *v145)(char *, int, _BYTE *); // r7
  int v146; // r10
  void (__fastcall *v147)(int, int *); // r9
  int v148; // r8
  int v149; // r5
  rglString *v150; // r7
  _BOOL4 v151; // r0
  char *v152; // r0
  int v153; // r0
  int v154; // r4
  int v155; // r5
  char *v156; // r0
  char *v157; // r4
  char *v158; // r0
  char *v159; // r0
  int v160; // r5
  void (__fastcall *v161)(char *, int, _BYTE *); // r6
  int v162; // r8
  void (__fastcall *v163)(int, int *); // r10
  int v164; // r5
  rglString *v165; // r7
  int v166; // r9
  _BOOL4 v167; // r0
  char *v168; // r0
  _BOOL4 v169; // r9
  int v170; // r0
  unsigned int v171; // r0
  int v172; // r3
  int v173; // r7
  int v174; // r1
  __int16 v175; // r7
  int v176; // r5
  int v177; // r4
  int v178; // r6
  int v179; // r0
  int v180; // r2
  int v181; // r1
  int v182; // r3
  int v183; // r7
  bool v184; // zf
  int v185; // r0
  unsigned int v186; // r0
  int v187; // r3
  int v188; // r7
  int v189; // r1
  __int16 v190; // r6
  int v191; // r7
  int v192; // r4
  int v193; // r5
  int v194; // r0
  int v195; // r4
  int v196; // r2
  int v197; // r3
  bool v198; // zf
  int v199; // r5
  int v200; // r0
  Party_window *v201; // r9
  char *v202; // r0
  char *v203; // r4
  char *v204; // r0
  char *v205; // r0
  int v206; // r5
  void (__fastcall *v207)(char *, int, _BYTE *); // r6
  int v208; // r8
  void (__fastcall *v209)(int, int *); // r10
  int v210; // r11
  int v211; // r5
  rglString *v212; // r6
  _BOOL4 v213; // r0
  char *v214; // r0
  char *v215; // r0
  char *v216; // r4
  char *v217; // r0
  char *v218; // r0
  int v219; // r5
  void (__fastcall *v220)(char *, int, _BYTE *); // r6
  int v221; // r8
  Party_window *v222; // r11
  void (__fastcall *v223)(int, int *); // r9
  int v224; // r10
  int v225; // r5
  rglString *v226; // r6
  _BOOL4 v227; // r0
  char *v228; // r0
  int v229; // r5
  void (__fastcall *v230)(char *, int, _BYTE *); // r6
  int v231; // r0
  int v233; // [sp+0h] [bp-2648h]
  int troop_wage; // [sp+0h] [bp-2648h]
  char *v235; // [sp+10h] [bp-2638h]
  int v236; // [sp+10h] [bp-2638h]
  int *v237; // [sp+14h] [bp-2634h]
  void (__fastcall *v238)(int, char *, _DWORD *); // [sp+14h] [bp-2634h]
  int *v239; // [sp+14h] [bp-2634h]
  int v240; // [sp+18h] [bp-2630h]
  _BYTE *v241; // [sp+1Ch] [bp-262Ch]
  int v242; // [sp+20h] [bp-2628h]
  int v243; // [sp+24h] [bp-2624h]
  int v244; // [sp+28h] [bp-2620h]
  int v245; // [sp+28h] [bp-2620h]
  int *v246; // [sp+28h] [bp-2620h]
  int v247; // [sp+2Ch] [bp-261Ch]
  int v248; // [sp+2Ch] [bp-261Ch]
  int v249; // [sp+30h] [bp-2618h]
  _DWORD *v250; // [sp+34h] [bp-2614h]
  Party_window *v251; // [sp+38h] [bp-2610h]
  char v252[8]; // [sp+40h] [bp-2608h] BYREF
  _BYTE v253[148]; // [sp+48h] [bp-2600h] BYREF
  int v254; // [sp+DCh] [bp-256Ch] BYREF
  _BYTE v255[144]; // [sp+E0h] [bp-2568h] BYREF
  char v256[8]; // [sp+170h] [bp-24D8h] BYREF
  _BYTE v257[144]; // [sp+178h] [bp-24D0h] BYREF
  _BYTE v258[148]; // [sp+208h] [bp-2440h] BYREF
  int v259; // [sp+29Ch] [bp-23ACh] BYREF
  _BYTE v260[144]; // [sp+2A0h] [bp-23A8h] BYREF
  char v261[8]; // [sp+330h] [bp-2318h] BYREF
  _BYTE v262[144]; // [sp+338h] [bp-2310h] BYREF
  _BYTE v263[56]; // [sp+3C8h] [bp-2280h] BYREF
  int v264; // [sp+45Ch] [bp-21ECh] BYREF
  _BYTE v265[144]; // [sp+460h] [bp-21E8h] BYREF
  char v266[8]; // [sp+4F0h] [bp-2158h] BYREF
  _BYTE v267[144]; // [sp+4F8h] [bp-2150h] BYREF
  _BYTE v268[148]; // [sp+588h] [bp-20C0h] BYREF
  int v269; // [sp+61Ch] [bp-202Ch] BYREF
  _BYTE v270[144]; // [sp+620h] [bp-2028h] BYREF
  char v271[8]; // [sp+6B0h] [bp-1F98h] BYREF
  _BYTE v272[144]; // [sp+6B8h] [bp-1F90h] BYREF
  _BYTE v273[144]; // [sp+748h] [bp-1F00h] BYREF
  _BYTE v274[40]; // [sp+7D8h] [bp-1E70h] BYREF
  int v275; // [sp+868h] [bp-1DE0h] BYREF
  _BYTE v276[144]; // [sp+870h] [bp-1DD8h] BYREF
  _BYTE v277[144]; // [sp+900h] [bp-1D48h] BYREF
  char v278[8]; // [sp+990h] [bp-1CB8h] BYREF
  int v279; // [sp+998h] [bp-1CB0h] BYREF
  _BYTE v280[144]; // [sp+9A0h] [bp-1CA8h] BYREF
  char v281; // [sp+A30h] [bp-1C18h] BYREF
  char v282; // [sp+AC0h] [bp-1B88h] BYREF
  char v283; // [sp+B50h] [bp-1AF8h] BYREF
  char v284; // [sp+BE0h] [bp-1A68h] BYREF
  char v285; // [sp+C70h] [bp-19D8h] BYREF
  char v286; // [sp+D00h] [bp-1948h] BYREF
  char v287; // [sp+D90h] [bp-18B8h] BYREF
  char v288; // [sp+E20h] [bp-1828h] BYREF
  char v289; // [sp+EB0h] [bp-1798h] BYREF
  _BYTE v290[144]; // [sp+F40h] [bp-1708h] BYREF
  char v291[8]; // [sp+FD0h] [bp-1678h] BYREF
  _BYTE v292[40]; // [sp+FD8h] [bp-1670h] BYREF
  _BYTE v293[144]; // [sp+1068h] [bp-15E0h] BYREF
  _BYTE v294[144]; // [sp+10F8h] [bp-1550h] BYREF
  int v295[36]; // [sp+1188h] [bp-14C0h] BYREF
  int v296; // [sp+1218h] [bp-1430h] BYREF
  _BYTE v297[144]; // [sp+1220h] [bp-1428h] BYREF
  _BYTE v298[144]; // [sp+12B0h] [bp-1398h] BYREF
  _BYTE v299[144]; // [sp+1340h] [bp-1308h] BYREF
  _DWORD v300[2]; // [sp+13D0h] [bp-1278h] BYREF
  _BYTE v301[40]; // [sp+13D8h] [bp-1270h] BYREF
  int v302; // [sp+1468h] [bp-11E0h] BYREF
  int v303; // [sp+14F8h] [bp-1150h] BYREF
  int v304; // [sp+1588h] [bp-10C0h] BYREF
  _BYTE v305[144]; // [sp+1618h] [bp-1030h] BYREF
  _BYTE v306[144]; // [sp+16A8h] [bp-FA0h] BYREF
  _DWORD v307[2]; // [sp+1738h] [bp-F10h] BYREF
  _BYTE v308[144]; // [sp+1740h] [bp-F08h] BYREF
  _BYTE v309[144]; // [sp+17D0h] [bp-E78h] BYREF
  _BYTE v310[144]; // [sp+1860h] [bp-DE8h] BYREF
  int v311; // [sp+18F0h] [bp-D58h] BYREF
  char v312; // [sp+1980h] [bp-CC8h] BYREF
  int v313; // [sp+1A10h] [bp-C38h] BYREF
  int v314; // [sp+1AA0h] [bp-BA8h] BYREF
  int v315; // [sp+1B30h] [bp-B18h] BYREF
  int v316[16]; // [sp+1BC0h] [bp-A88h] BYREF
  int v317; // [sp+1C50h] [bp-9F8h] BYREF
  _BYTE v318[144]; // [sp+1C58h] [bp-9F0h] BYREF
  int v319; // [sp+1CE8h] [bp-960h] BYREF
  _BYTE v320[148]; // [sp+1CF0h] [bp-958h] BYREF
  int v321; // [sp+1D84h] [bp-8C4h] BYREF
  __int64 v322; // [sp+1D88h] [bp-8C0h] BYREF
  int v323; // [sp+1D90h] [bp-8B8h]
  int v324; // [sp+1D94h] [bp-8B4h]
  int v325; // [sp+1E0Ch] [bp-83Ch] BYREF
  int v326; // [sp+1E10h] [bp-838h] BYREF
  char v327[492]; // [sp+1E14h] [bp-834h] BYREF
  int v328[128]; // [sp+2014h] [bp-634h] BYREF
  char v329[492]; // [sp+2214h] [bp-434h] BYREF
  char v330[564]; // [sp+2414h] [bp-234h] BYREF

  v2 = *((_DWORD *)this + 135);
  v3 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v2 + 204);
  rglString::rglString((rglString *)v320, "");
  v3(&v319, v2, v320);
  rglString::~rglString((rglString *)v320);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 116) + 228))(*((_DWORD *)this + 116));
  *((_BYTE *)this + 53920) = 1;
  v241 = (char *)this + 53920;
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 119) + 228))(*((_DWORD *)this + 119));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 119) + 220))(*((_DWORD *)this + 119));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 228))(*((_DWORD *)this + 117));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 118) + 228))(*((_DWORD *)this + 118));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 220))(*((_DWORD *)this + 117));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 118) + 220))(*((_DWORD *)this + 118));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 120) + 228))(*((_DWORD *)this + 120));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 121) + 228))(*((_DWORD *)this + 121));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 114) + 220))(*((_DWORD *)this + 114));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 131) + 220))(*((_DWORD *)this + 131));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 132) + 220))(*((_DWORD *)this + 132));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 133) + 220))(*((_DWORD *)this + 133));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 220))(*((_DWORD *)this + 113));
  if ( *((_DWORD *)this + 13481) )
  {
    v4 = *((_DWORD *)this + 130);
    v5 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v4 + 204);
    rglString::rglString((rglString *)v318, "");
    v5(&v317, v4, v318);
    rglString::~rglString((rglString *)v318);
    (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 13481) + 152))(
      *((_DWORD *)this + 13481),
      0,
      0);
  }
  rglString::rglString((rglString *)v316);
  v6 = *((_DWORD *)this + 4255);
  v7 = this;
  v237 = (int *)((char *)this + 17020);
  if ( v6 == -1 )
    goto LABEL_339;
  v8 = *((_DWORD *)this + 4253);
  v250 = (_DWORD *)((char *)this + 17012);
  if ( v8 == -1 )
    goto LABEL_339;
  v10 = (int *)((char *)this + 17016);
  v9 = *((_DWORD *)this + 4254);
  if ( v9 == -1 )
    goto LABEL_339;
  v11 = (unsigned int *)(cur_game + 1736);
  v12 = (unsigned __int32 *)((char *)v7 + 16);
  if ( !v8 )
    v12 = (unsigned __int32 *)(cur_game + 1736);
  v13 = *v12;
  if ( !v8 )
    v11 = (unsigned int *)((char *)v7 + 16);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v13 )
    goto LABEL_339;
  v14 = *v11;
  v244 = *((_DWORD *)v7 + 1024 * v8 + 512 * v9 + v6 + 2200);
  if ( v13 > 0x2716 || (v15 = *v12, *(_DWORD *)(cur_game + 8 * v13 + 2000) != v13) )
  {
    v15 = v13 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) != v13 )
    {
      v16 = 1;
      do
      {
        v17 = v16;
        v15 = (int)(v15 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == v13 )
          break;
        ++v16;
      }
      while ( v17 < 1000 );
      if ( v17 >= 1000 )
        goto LABEL_339;
    }
  }
  if ( *(int *)(cur_game + 8 * v15 + 2004) < 0
    || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v15 + 2004) & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                             + ((*(_DWORD *)(cur_game + 8 * v15 + 2004) >> 2) & 0x3FFFFFFC))
                 + 4) != 1
    || v244 < 0 )
  {
    goto LABEL_339;
  }
  if ( v13 <= 0x2716 && (v18 = cur_game + 8 * v13, *(_DWORD *)(v18 + 2000) == v13) )
  {
    v19 = *(_DWORD *)(v18 + 2004);
  }
  else
  {
    v20 = v13 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) == v13 )
      goto LABEL_29;
    v21 = 1;
    do
    {
      v22 = v21;
      v20 = (int)(v20 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v20 + 2000) == v13 )
        break;
      ++v21;
    }
    while ( v22 < 1000 );
    v19 = -1;
    if ( v22 < 1000 )
LABEL_29:
      v19 = *(_DWORD *)(cur_game + 8 * v20 + 2004);
  }
  v23 = 23824 * (v19 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v19 >> 4));
  if ( v244 >= (unsigned int)((*(_DWORD *)(v23 + 572) - *(_DWORD *)(v23 + 568)) >> 5) )
    goto LABEL_339;
  if ( *(_DWORD *)(cur_game + 82088) <= v13 )
    rgl_error("Hash vector failed at index %d", v13);
  if ( v13 <= 0x2716 )
  {
    v24 = cur_game + 8 * v13;
    if ( *(_DWORD *)(v24 + 2000) == v13 )
      goto LABEL_41;
  }
  v25 = v13 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) == v13 )
    goto LABEL_40;
  v26 = 1;
  do
  {
    v27 = v26;
    v25 = (int)(v25 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v25 + 2000) == v13 )
      break;
    ++v26;
  }
  while ( v27 < 1000 );
  v28 = -1;
  if ( v27 < 1000 )
  {
LABEL_40:
    v24 = cur_game + 8 * v25;
LABEL_41:
    v28 = *(_DWORD *)(v24 + 2004);
  }
  v29 = (int *)(*(_DWORD *)(23824 * (v28 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v28 >> 4)) + 568)
              + 32 * v244);
  v240 = *v29;
  v30 = v29[1];
  if ( v30 >= 0 )
  {
    v243 = v29[5];
    v247 = v29[2];
    v251 = v7;
    v249 = v29[1];
    v242 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
    Party_window::create_character_image(v7, v30, *v10);
    v31 = *((_DWORD *)v7 + 1);
    if ( !v31 )
    {
      v32 = *v237;
      if ( *v237 == -1 )
        goto LABEL_52;
      v33 = v32 == 0;
      if ( !v32 )
        v33 = *v10 == 0;
      if ( v33 )
      {
LABEL_52:
        if ( *v250 )
        {
          if ( (v247 & 1) != 0 )
          {
            v37 = (rglString *)&v314;
            v38 = "ui_take_prisoner";
          }
          else
          {
            v37 = (rglString *)&v313;
            v38 = "ui_take_back";
          }
        }
        else
        {
          v37 = (rglString *)&v315;
          v38 = "ui_disband";
        }
        rglString::rglString(v37, v38);
        text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v37);
        rglString::operator=(v316, text);
        rglString::~rglString(v37);
        v34 = 0;
        if ( *v237 != -1 && (*v250 | *v237 || *v10) )
LABEL_98:
          v34 = 1;
        goto LABEL_102;
      }
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v7 + 116) + 232))(*((_DWORD *)v7 + 116));
      v31 = *((_DWORD *)v7 + 1);
    }
    v34 = 0;
    switch ( v31 )
    {
      case 0:
      case 5:
        goto LABEL_52;
      case 1:
      case 6:
      case 7:
        if ( *v250 )
        {
          v35 = (rglString *)&v311;
          v36 = "ui_take";
        }
        else
        {
          v35 = (rglString *)&v312;
          v36 = "ui_give";
        }
        rglString::rglString(v35, v36);
        v53 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v35);
        rglString::operator=(v316, v53);
        rglString::~rglString(v35);
        if ( !*v237 && !*v10 && *((_DWORD *)v7 + 1) != 6 )
          goto LABEL_102;
        if ( !*v250 && !*v10 )
          goto LABEL_98;
        v34 = *((_DWORD *)v7 + 1) != 7;
        goto LABEL_102;
      case 2:
        rglString::rglString((rglString *)v310, "ui_sell");
        v39 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v310);
        rglString::operator=(v316, v39);
        rglString::~rglString((rglString *)v310);
        if ( !*v250 && (v247 & 1) != 0 )
        {
          v34 = 1;
          v40 = -1;
          qword_7B2078 = 1;
          v41 = cur_game;
          v322 = v249;
          v323 = 0;
          v324 = 0;
          v321 = 2;
          if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
            && rglString::same_as((rglString *)(LODWORD(script_manager) + 4624), (const rglString *)(cur_game + 102980)) )
          {
            v40 = *(_DWORD *)(v41 + 103124) | 0xF0000;
          }
          if ( dword_7BAC44 >= 0
            && Statement_block::run_aux(
                 (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC44 + 152),
                 0x200000,
                 0,
                 &v321,
                 &v322,
                 v40) == 1 )
          {
            v34 = qword_7B2078 | HIDWORD(qword_7B2078);
            if ( qword_7B2078 )
              v34 = 1;
          }
        }
        goto LABEL_102;
      case 3:
        rglString::rglString((rglString *)v309, "ui_hire");
        v42 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v309);
        rglString::operator=(v316, v42);
        rglString::~rglString((rglString *)v309);
        if ( !*v250 )
          goto LABEL_102;
        v43 = *((_DWORD *)v7 + 4249);
        v44 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 1488);
        v34 = 1;
        if ( v44 >= Game::get_troop_join_cost((Game *)cur_game, v249) - v43 )
          goto LABEL_102;
        v45 = *((_DWORD *)v7 + 135);
        v238 = *(void (__fastcall **)(int, char *, _DWORD *))(*(_DWORD *)v45 + 216);
        rglString::rglString((rglString *)v308, "ui_notification_cant_hire");
        v235 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v308);
        rglString::rglString((rglString *)v306, "party_info_warn_x");
        v46 = -1;
        v47 = (rglString *)game_variables_ini;
        break;
      case 4:
        if ( *v250 )
        {
          if ( (v247 & 1) != 0 )
          {
            v51 = (rglString *)&v303;
            v52 = "ui_capture";
          }
          else
          {
            v51 = (rglString *)&v302;
            v52 = "ui_hire";
          }
        }
        else
        {
          v51 = (rglString *)&v304;
          v52 = "ui_uncapture";
        }
        rglString::rglString(v51, v52);
        v60 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v51);
        rglString::operator=(v316, v60);
        rglString::~rglString(v51);
        goto LABEL_98;
      default:
        goto LABEL_102;
    }
    do
    {
      if ( ++v46 >= (int)off_7B1498 )
      {
        v50 = 0.0;
        goto LABEL_90;
      }
      v48 = rglString::same_as(v47, (const rglString *)v306);
      v47 = (rglString *)((char *)v47 + 288);
    }
    while ( !v48 );
    if ( v46 < 0 )
    {
      v50 = 0.0;
    }
    else
    {
      v49 = rglString::char_p((rglString *)((char *)v47 - 144));
      v50 = strtod(v49, 0);
    }
LABEL_90:
    rglString::rglString((rglString *)v305, "party_info_warn_y");
    v55 = -1;
    v56 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v55 >= (int)off_7B1498 )
      {
        v59 = 0.0;
        goto LABEL_101;
      }
      v57 = rglString::same_as(v56, (const rglString *)v305);
      v56 = (rglString *)((char *)v56 + 288);
    }
    while ( !v57 );
    if ( v55 < 0 )
    {
      v59 = 0.0;
    }
    else
    {
      v58 = rglString::char_p((rglString *)((char *)v56 - 144));
      v59 = strtod(v58, 0);
    }
LABEL_101:
    *(float *)v307 = v50;
    *(float *)&v307[1] = v59;
    v238(v45, v235, v307);
    rglString::~rglString((rglString *)v305);
    rglString::~rglString((rglString *)v306);
    rglString::~rglString((rglString *)v308);
    v34 = 0;
LABEL_102:
    if ( v13 != *(_DWORD *)(cur_game + 1736) )
      goto LABEL_124;
    if ( *(_DWORD *)(cur_game + 82088) <= v13 )
      rgl_error("Hash vector failed at index %d", v13);
    if ( v13 > 0x2716 || (v61 = cur_game + 8 * v13, *(_DWORD *)(v61 + 2000) != v13) )
    {
      v62 = v13 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) != v13 )
      {
        v63 = 1;
        do
        {
          v64 = v63;
          v62 = (int)(v62 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v62 + 2000) == v13 )
            break;
          ++v63;
        }
        while ( v64 < 1000 );
        v65 = -1;
        if ( v64 >= 1000 )
          goto LABEL_114;
      }
      v61 = cur_game + 8 * v62;
    }
    v65 = *(_DWORD *)(v61 + 2004);
LABEL_114:
    v66 = 0;
    v67 = 23824 * (v65 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v65 >> 4));
    v68 = *(_DWORD *)(v67 + 580);
    if ( v68 >= 1 )
    {
      v66 = 0;
      v69 = *(_DWORD *)(v67 + 568) + 8;
      do
      {
        if ( (*(_BYTE *)(v69 + 32 * v66) & 1) != 0 )
          break;
        ++v66;
      }
      while ( v66 < v68 );
    }
    if ( v244 >= 2 && v244 < v66 )
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v251 + 120) + 232))(*((_DWORD *)v251 + 120));
    if ( v244 >= 1 && v244 < v66 - 1 )
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v251 + 121) + 232))(*((_DWORD *)v251 + 121));
LABEL_124:
    v70 = 1;
    if ( v34 != 1 )
      goto LABEL_152;
    if ( *(_DWORD *)(cur_game + 82088) <= v14 )
      rgl_error("Hash vector failed at index %d", v14);
    if ( v14 > 0x2716 || (v71 = cur_game + 8 * v14, *(_DWORD *)(v71 + 2000) != v14) )
    {
      v72 = v14 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v14 % 0x2717) + 2000) != v14 )
      {
        v73 = 1;
        do
        {
          v74 = v73;
          v72 = (int)(v72 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v72 + 2000) == v14 )
            break;
          ++v73;
        }
        while ( v74 < 1000 );
        v75 = -1;
        if ( v74 >= 1000 )
        {
LABEL_136:
          insertion_pos_for_member = Party::get_insertion_pos_for_member(
                                       (Party *)(23824 * (v75 & 0xF)
                                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                 + cur_game)
                                                           + 4 * (v75 >> 4))),
                                       v249,
                                       v247,
                                       1);
          v70 = 0;
          if ( insertion_pos_for_member == -1 )
          {
            v77 = *((_DWORD *)v251 + 135);
            v78 = *(void (__fastcall **)(int, char *, _DWORD *))(*(_DWORD *)v77 + 216);
            rglString::rglString((rglString *)v301, "ui_party_capcity_reached");
            v79 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v301);
            rglString::rglString((rglString *)v299, "party_info_warn_x");
            v80 = -1;
            v81 = (rglString *)game_variables_ini;
            do
            {
              if ( ++v80 >= (int)off_7B1498 )
              {
                v84 = 0.0;
                goto LABEL_144;
              }
              v82 = rglString::same_as(v81, (const rglString *)v299);
              v81 = (rglString *)((char *)v81 + 288);
            }
            while ( !v82 );
            if ( v80 < 0 )
            {
              v84 = 0.0;
            }
            else
            {
              v83 = rglString::char_p((rglString *)((char *)v81 - 144));
              v84 = strtod(v83, 0);
            }
LABEL_144:
            rglString::rglString((rglString *)v298, "party_info_warn_y");
            v85 = -1;
            v86 = (rglString *)game_variables_ini;
            do
            {
              if ( ++v85 >= (int)off_7B1498 )
              {
                v89 = 0.0;
                goto LABEL_151;
              }
              v87 = rglString::same_as(v86, (const rglString *)v298);
              v86 = (rglString *)((char *)v86 + 288);
            }
            while ( !v87 );
            if ( v85 < 0 )
            {
              v89 = 0.0;
            }
            else
            {
              v88 = rglString::char_p((rglString *)((char *)v86 - 144));
              v89 = strtod(v88, 0);
            }
LABEL_151:
            *(float *)v300 = v84;
            *(float *)&v300[1] = v89;
            v78(v77, v79, v300);
            rglString::~rglString((rglString *)v298);
            rglString::~rglString((rglString *)v299);
            rglString::~rglString((rglString *)v301);
            v70 = 1;
          }
LABEL_152:
          v90 = v242 + 4040 * v249;
          v93 = *(_DWORD *)(v90 + 584);
          v92 = (_BYTE *)(v90 + 584);
          v91 = v93;
          v94 = v251;
          if ( (v93 & 0x10) == 0 || *v250 || (v95 = 1, *((_DWORD *)v251 + 1) == 6) )
          {
            v95 = 1;
            if ( !(v70 | ((v91 & 0x10000000u) >> 28)) )
            {
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v251 + 119) + 232))(*((_DWORD *)v251 + 119));
              v95 = 0;
              *v241 = 0;
            }
          }
          rglString::rglString((rglString *)v297, (const rglString *)v316);
          (*(void (__fastcall **)(int *, _DWORD, _BYTE *))(**((_DWORD **)v251 + 119) + 204))(
            &v296,
            *((_DWORD *)v251 + 119),
            v297);
          rglString::rglString((rglString *)v295);
          rgl_snprintf(v329, 0x200u, "");
          if ( v249 == *(_DWORD *)(cur_game + 1756) || (v247 & 1) != 0 )
          {
            if ( (*((_DWORD *)v251 + 1) != 2) | v95 )
            {
LABEL_221:
              rgl_snprintf(v330, 0x200u, "");
              v133 = 0;
              if ( *v250 || (*v92 & 0x10) != 0 || (v247 & 1) != 0 )
                goto LABEL_309;
              rglString::rglString((rglString *)v274, "ui_number_ready_to_upgrade");
              v134 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v274);
              v135 = rglString::char_p((rglString *)v134);
              rgl_snprintf(v330, 0x200u, v135, v243);
              rglString::~rglString((rglString *)v274);
              v136 = v249;
              v137 = 0;
              v245 = v242 + 4040 * v249;
              v239 = (int *)(v245 + 616);
              if ( *(_DWORD *)(v245 + 616) )
              {
                v138 = -1;
                v139 = cur_game;
                v322 = v249;
                v324 = 0;
                v323 = 0;
                v328[0] = 2;
                if ( *(_DWORD *)(cur_game + 102976)
                  && rglString::same_as(
                       (rglString *)(LODWORD(script_manager) + 13556),
                       (const rglString *)(cur_game + 102980)) )
                {
                  v138 = *(_DWORD *)(v139 + 103124) | 0x2C0000;
                }
                if ( dword_7BACB8 >= 0 )
                  Statement_block::run_aux(
                    (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACB8 + 152),
                    0x200000,
                    0,
                    v328,
                    &v322,
                    v138);
                rglString::rglString((rglString *)v273, "ui_upgrade_to_value");
                v140 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v273);
                v141 = rglString::char_p((rglString *)v140);
                name = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *v239));
                v143 = rglString::char_p((rglString *)name);
                rgl_snprintf(v327, 0x200u, v141, v143, qword_7B2078);
                rglString::~rglString((rglString *)v273);
                v144 = *((_DWORD *)v251 + 117);
                v145 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v144 + 204);
                rglString::rglString((rglString *)v272, v327);
                v145(v271, v144, v272);
                rglString::~rglString((rglString *)v272);
                v146 = *((_DWORD *)v251 + 117);
                v147 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v146 + 192);
                rglString::rglString((rglString *)v270, "party_b_member_t_c");
                v148 = 0;
                v149 = -1;
                v150 = (rglString *)game_variables_ini;
                v328[0] = 0;
                while ( ++v149 < (int)off_7B1498 )
                {
                  v151 = rglString::same_as(v150, (const rglString *)v270);
                  v150 = (rglString *)((char *)v150 + 288);
                  if ( v151 )
                  {
                    if ( v149 >= 0 )
                    {
                      v152 = rglString::char_p((rglString *)((char *)v150 - 144));
                      sscanf(v152, "%x", v328);
                      v148 = v328[0];
                    }
                    break;
                  }
                }
                v269 = v148;
                v147(v146, &v269);
                rglString::~rglString((rglString *)v270);
                v94 = v251;
                v137 = 1;
                v136 = v249;
              }
              v153 = *(_DWORD *)(v245 + 620);
              v246 = (int *)(v245 + 620);
              if ( v153 )
              {
                v154 = -1;
                v236 = v137;
                v155 = cur_game;
                v322 = v136;
                v324 = 0;
                v323 = 0;
                v328[0] = 2;
                if ( *(_DWORD *)(cur_game + 102976)
                  && rglString::same_as(
                       (rglString *)(LODWORD(script_manager) + 13556),
                       (const rglString *)(cur_game + 102980)) )
                {
                  v154 = *(_DWORD *)(v155 + 103124) | 0x2C0000;
                }
                if ( dword_7BACB8 >= 0 )
                  Statement_block::run_aux(
                    (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACB8 + 152),
                    0x200000,
                    0,
                    v328,
                    &v322,
                    v154);
                rglString::rglString((rglString *)v268, "ui_upgrade_to_value");
                v156 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v268);
                v157 = rglString::char_p((rglString *)v156);
                v158 = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *v246));
                v159 = rglString::char_p((rglString *)v158);
                rgl_snprintf(v327, 0x200u, v157, v159, qword_7B2078);
                rglString::~rglString((rglString *)v268);
                v160 = *((_DWORD *)v94 + 118);
                v161 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v160 + 204);
                rglString::rglString((rglString *)v267, v327);
                v161(v266, v160, v267);
                rglString::~rglString((rglString *)v267);
                v162 = *((_DWORD *)v94 + 118);
                v163 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v162 + 192);
                rglString::rglString((rglString *)v265, "party_b_member_t_c");
                v164 = -1;
                v165 = (rglString *)game_variables_ini;
                v166 = 0;
                v328[0] = 0;
                while ( ++v164 < (int)off_7B1498 )
                {
                  v167 = rglString::same_as(v165, (const rglString *)v265);
                  v165 = (rglString *)((char *)v165 + 288);
                  if ( v167 )
                  {
                    if ( v164 >= 0 )
                    {
                      v168 = rglString::char_p((rglString *)((char *)v165 - 144));
                      sscanf(v168, "%x", v328);
                      v166 = v328[0];
                    }
                    break;
                  }
                }
                v264 = v166;
                v163(v162, &v264);
                rglString::~rglString((rglString *)v265);
                v94 = v251;
                v169 = 0;
                v133 = 1;
                if ( !v236 )
                  goto LABEL_279;
              }
              else
              {
                v133 = 0;
                if ( v137 != 1 )
                  goto LABEL_309;
              }
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 117) + 224))(*((_DWORD *)v94 + 117));
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 117) + 228))(*((_DWORD *)v94 + 117));
              if ( !v243 )
              {
                v33 = v133;
                v169 = 0;
                v133 = 0;
                if ( !v33 )
                  goto LABEL_309;
                goto LABEL_279;
              }
              if ( *(_DWORD *)(cur_game + 82088) <= v13 )
                rgl_error("Hash vector failed at index %d", v13);
              if ( v13 > 0x2716 || (v170 = cur_game + 8 * v13, *(_DWORD *)(v170 + 2000) != v13) )
              {
                v171 = v13 % 0x2717;
                if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) != v13 )
                {
                  v172 = 1;
                  do
                  {
                    v173 = v172;
                    v171 = (int)(v171 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v171 + 2000) == v13 )
                      break;
                    ++v172;
                  }
                  while ( v173 < 1000 );
                  v174 = -1;
                  if ( v173 >= 1000 )
                    goto LABEL_262;
                }
                v170 = cur_game + 8 * v171;
              }
              v174 = *(_DWORD *)(v170 + 2004);
LABEL_262:
              v175 = v174 & 0xF;
              v176 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v174 >> 4));
              v177 = 23824 * (v174 & 0xF) + v176;
              v178 = *v239;
              if ( (*(_BYTE *)(v177 + 562) & 0x10) != 0 )
                Party::get_limit_companion_members((Party *)(23824 * (v174 & 0xF) + v176));
              v179 = *(_DWORD *)(v177 + 580);
              if ( v179 < 1 )
                goto LABEL_275;
              v180 = *(_DWORD *)(23824 * v175 + v176 + 568);
              v181 = 0;
              while ( 1 )
              {
                v182 = v180 + 32 * v181;
                v183 = *(_DWORD *)(v182 + 4);
                v184 = v183 == v178;
                if ( v183 == v178 )
                  v184 = (*(_BYTE *)(v182 + 8) & 1) == 0;
                if ( v184 )
                  break;
                if ( ++v181 >= v179 )
                  goto LABEL_275;
              }
              if ( v181 == -1 )
              {
LABEL_275:
                if ( v179 >= 512 )
                  v179 = -1;
                v181 = v179;
              }
              v169 = v181 != -1;
              if ( !v133 )
              {
LABEL_300:
                v133 = 0;
                if ( v169 )
                {
                  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 117) + 232))(*((_DWORD *)v94 + 117));
                  v199 = 1;
                  goto LABEL_314;
                }
LABEL_309:
                if ( (v247 & 1) != 0 || v243 < v240 )
                {
                  v199 = 0;
                  if ( v133 )
                    goto LABEL_316;
                }
                else
                {
                  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 117) + 232))(*((_DWORD *)v94 + 117));
                  v199 = 1;
                  if ( v133 )
                    goto LABEL_316;
                }
LABEL_314:
                v200 = 0;
                if ( (v247 & 1) != 0 || v243 < v240 )
                {
LABEL_317:
                  v248 = v199;
                  if ( v243 )
                  {
                    v201 = v94;
                    if ( !v200 )
                    {
                      rglString::rglString((rglString *)v263, "ui_notification_no_slot_for_upgrade");
                      v202 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v263);
                      v203 = rglString::char_p((rglString *)v202);
                      v204 = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                     + 4040 * *(_DWORD *)(v242 + 4040 * v249 + 620)));
                      v205 = rglString::char_p((rglString *)v204);
                      rgl_snprintf((char *)v328, 0x200u, v203, v205);
                      rglString::~rglString((rglString *)v263);
                      v206 = *((_DWORD *)v94 + 118);
                      v207 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v206 + 204);
                      rglString::rglString((rglString *)v262, (const char *)v328);
                      v207(v261, v206, v262);
                      rglString::~rglString((rglString *)v262);
                      v208 = *((_DWORD *)v94 + 118);
                      v209 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v208 + 192);
                      rglString::rglString((rglString *)v260, "party_b_upgrade_t_c_passive");
                      v210 = 0;
                      v211 = -1;
                      v212 = (rglString *)game_variables_ini;
                      v326 = 0;
                      while ( ++v211 < (int)off_7B1498 )
                      {
                        v213 = rglString::same_as(v212, (const rglString *)v260);
                        v212 = (rglString *)((char *)v212 + 288);
                        if ( v213 )
                        {
                          if ( v211 >= 0 )
                          {
                            v214 = rglString::char_p((rglString *)((char *)v212 - 144));
                            sscanf(v214, "%x", &v326);
                            v210 = v326;
                          }
                          break;
                        }
                      }
                      v259 = v210;
                      v209(v208, &v259);
                      rglString::~rglString((rglString *)v260);
                    }
                    v94 = v201;
                    if ( !v248 )
                    {
                      rglString::rglString((rglString *)v258, "ui_notification_no_slot_for_upgrade");
                      v215 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v258);
                      v216 = rglString::char_p((rglString *)v215);
                      v217 = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                                     + 4040 * *(_DWORD *)(v242 + 4040 * v249 + 616)));
                      v218 = rglString::char_p((rglString *)v217);
                      rgl_snprintf((char *)v328, 0x200u, v216, v218);
                      rglString::~rglString((rglString *)v258);
                      v219 = *((_DWORD *)v201 + 117);
                      v220 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v219 + 204);
                      rglString::rglString((rglString *)v257, (const char *)v328);
                      v220(v256, v219, v257);
                      rglString::~rglString((rglString *)v257);
                      v221 = *((_DWORD *)v201 + 117);
                      v222 = v201;
                      v223 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v221 + 192);
                      rglString::rglString((rglString *)v255, "party_b_upgrade_t_c_passive");
                      v224 = 0;
                      v225 = -1;
                      v226 = (rglString *)game_variables_ini;
                      v326 = 0;
                      while ( ++v225 < (int)off_7B1498 )
                      {
                        v227 = rglString::same_as(v226, (const rglString *)v255);
                        v226 = (rglString *)((char *)v226 + 288);
                        if ( v227 )
                        {
                          if ( v225 >= 0 )
                          {
                            v228 = rglString::char_p((rglString *)((char *)v226 - 144));
                            sscanf(v228, "%x", &v326);
                            v224 = v326;
                          }
                          break;
                        }
                      }
                      v254 = v224;
                      v223(v221, &v254);
                      rglString::~rglString((rglString *)v255);
                      v94 = v222;
                    }
                    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 113) + 224))(*((_DWORD *)v94 + 113));
                  }
                  v229 = *((_DWORD *)v94 + 113);
                  v230 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v229 + 204);
                  rglString::rglString((rglString *)v253, v330);
                  v230(v252, v229, v253);
                  rglString::~rglString((rglString *)v253);
                  if ( *((_DWORD *)v94 + 1) == 3 )
                  {
                    v231 = *((_DWORD *)v94 + 119);
                    if ( !*v250 )
                    {
                      (*(void (__fastcall **)(int))(*(_DWORD *)v231 + 228))(v231);
                      *v241 = 1;
LABEL_338:
                      rglString::~rglString((rglString *)v295);
                      rglString::~rglString((rglString *)v297);
                      goto LABEL_339;
                    }
                  }
                  else
                  {
                    v231 = *((_DWORD *)v94 + 119);
                  }
                  (*(void (__fastcall **)(int))(*(_DWORD *)v231 + 224))(v231);
                  goto LABEL_338;
                }
LABEL_316:
                (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 118) + 232))(*((_DWORD *)v94 + 118));
                v200 = 1;
                goto LABEL_317;
              }
LABEL_279:
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 118) + 224))(*((_DWORD *)v94 + 118));
              (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 118) + 228))(*((_DWORD *)v94 + 118));
              if ( v243 )
              {
                if ( *(_DWORD *)(cur_game + 82088) <= v13 )
                  rgl_error("Hash vector failed at index %d", v13);
                if ( v13 > 0x2716 || (v185 = cur_game + 8 * v13, *(_DWORD *)(v185 + 2000) != v13) )
                {
                  v186 = v13 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) != v13 )
                  {
                    v187 = 1;
                    do
                    {
                      v188 = v187;
                      v186 = (int)(v186 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v186 + 2000) == v13 )
                        break;
                      ++v187;
                    }
                    while ( v188 < 1000 );
                    v189 = -1;
                    if ( v188 >= 1000 )
                      goto LABEL_291;
                  }
                  v185 = cur_game + 8 * v186;
                }
                v189 = *(_DWORD *)(v185 + 2004);
LABEL_291:
                v190 = v189 & 0xF;
                v191 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v189 >> 4));
                v192 = 23824 * (v189 & 0xF) + v191;
                v193 = *v246;
                if ( (*(_BYTE *)(v192 + 562) & 0x10) != 0 )
                  Party::get_limit_companion_members((Party *)(23824 * (v189 & 0xF) + v191));
                v194 = *(_DWORD *)(v192 + 580);
                if ( v194 < 1 )
                  goto LABEL_303;
                v195 = 0;
                while ( 1 )
                {
                  v196 = *(_DWORD *)(23824 * v190 + v191 + 568) + 32 * v195;
                  v197 = *(_DWORD *)(v196 + 4);
                  v198 = v197 == v193;
                  if ( v197 == v193 )
                    v198 = (*(_BYTE *)(v196 + 8) & 1) == 0;
                  if ( v198 )
                    break;
                  if ( ++v195 >= v194 )
                    goto LABEL_303;
                }
                if ( v195 == -1 )
                {
LABEL_303:
                  if ( v194 >= 512 )
                    v194 = -1;
                  v195 = v194;
                }
                v133 = v195 != -1;
                if ( v169 )
                {
                  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v94 + 117) + 232))(*((_DWORD *)v94 + 117));
                  v199 = 1;
                  if ( v195 != -1 )
                    goto LABEL_316;
                  goto LABEL_314;
                }
                goto LABEL_309;
              }
              goto LABEL_300;
            }
            rglString::rglString((rglString *)v277, "ui_price");
            v96 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v277);
            v97 = rglString::char_p((rglString *)v96);
            v98 = cur_game;
            qword_7B2078 = 0;
            v99 = -1;
            v100 = *(_DWORD *)(cur_game + 1736);
            v322 = v249;
            v324 = v100 >> 31;
            v323 = v100;
            v325 = 2;
            if ( *(_DWORD *)(cur_game + 102976)
              && rglString::same_as(
                   (rglString *)(LODWORD(script_manager) + 4316),
                   (const rglString *)(cur_game + 102980)) )
            {
              v99 = *(_DWORD *)(v98 + 103124) | 0xE0000;
            }
            if ( dword_7BAC40 >= 0
              && Statement_block::run_aux(
                   (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC40 + 152),
                   0x200000,
                   0,
                   &v325,
                   &v322,
                   v99) == 1 )
            {
              v101 = qword_7B2078;
            }
            else
            {
              v101 = *(_DWORD *)(v98 + 82164);
            }
            rgl_snprintf(v329, 0x200u, v97, v101);
            rglString::~rglString((rglString *)v277);
            v107 = *((_DWORD *)v251 + 114);
            v108 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v107 + 204);
            rglString::rglString((rglString *)v276, v329);
            v108(&v275, v107, v276);
            rglString::~rglString((rglString *)v276);
            v109 = *((_DWORD *)v251 + 114);
          }
          else
          {
            v102 = *v250 == 1;
            if ( *v250 == 1 )
              v102 = *((_DWORD *)v251 + 1) == 3;
            if ( v102 )
            {
              v103 = (rglString *)v294;
              rglString::rglString((rglString *)v294, "ui_joining_cost_weekly_wage");
              v110 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v294);
              v111 = rglString::char_p((rglString *)v110);
              troop_join_cost = Game::get_troop_join_cost((Game *)cur_game, v249);
              troop_wage = Game::get_troop_wage((Game *)cur_game, v249);
              rgl_snprintf(v329, 0x200u, v111, troop_join_cost, troop_wage);
            }
            else
            {
              v103 = (rglString *)v293;
              rglString::rglString((rglString *)v293, "ui_weekly_wage");
              v104 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v293);
              v105 = rglString::char_p((rglString *)v104);
              v106 = Game::get_troop_wage((Game *)cur_game, v249);
              rgl_snprintf(v329, 0x200u, v105, v106, v233);
            }
            rglString::~rglString(v103);
            v113 = *((_DWORD *)v251 + 114);
            v114 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v113 + 204);
            rglString::rglString((rglString *)v292, v329);
            v114(v291, v113, v292);
            rglString::~rglString((rglString *)v292);
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v251 + 114) + 224))(*((_DWORD *)v251 + 114));
            rglString::operator=(
              v295,
              (int *)(cur_game + 144 * *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v249 + 716) + 440));
            v115 = cur_game;
            v322 = v249;
            v326 = 2;
            v324 = 0;
            v323 = 0;
            v116 = -1;
            if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
              && rglString::same_as(
                   (rglString *)(LODWORD(script_manager) + 13864),
                   (const rglString *)(cur_game + 102980)) )
            {
              v116 = *(_DWORD *)(v115 + 103124) | 0x2D0000;
            }
            if ( dword_7BACBC >= 0 )
              Statement_block::run_aux(
                (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACBC + 152),
                0x200000,
                0,
                &v326,
                &v322,
                v116);
            rglString::rglString((rglString *)v290, "ui_morale");
            v117 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v290);
            v118 = rglString::char_p((rglString *)v117);
            v119 = 0;
            v120 = qword_7B2078 < 0;
            if ( !HIDWORD(qword_7B2078) )
              v120 = (unsigned int)qword_7B2078 < 0xA;
            if ( v120 )
            {
              v121 = (rglString *)&v289;
              v122 = "ui_terrible";
            }
            else
            {
              if ( qword_7B2078 < 0 )
                v119 = 1;
              if ( !HIDWORD(qword_7B2078) )
                v119 = (unsigned int)qword_7B2078 < 0x14;
              if ( v119 )
              {
                v121 = (rglString *)&v288;
                v122 = "ui_very_low";
              }
              else
              {
                v123 = 0;
                v124 = qword_7B2078 < 0;
                if ( !HIDWORD(qword_7B2078) )
                  v124 = (unsigned int)qword_7B2078 < 0x1E;
                if ( v124 )
                {
                  v121 = (rglString *)&v287;
                  v122 = "ui_low";
                }
                else
                {
                  if ( qword_7B2078 < 0 )
                    v123 = 1;
                  if ( !HIDWORD(qword_7B2078) )
                    v123 = (unsigned int)qword_7B2078 < 0x28;
                  if ( v123 )
                  {
                    v121 = (rglString *)&v286;
                    v122 = "ui_below_average";
                  }
                  else
                  {
                    v125 = 0;
                    v126 = qword_7B2078 < 0;
                    if ( !HIDWORD(qword_7B2078) )
                      v126 = (unsigned int)qword_7B2078 < 0x3C;
                    if ( v126 )
                    {
                      v121 = (rglString *)&v285;
                      v122 = "ui_average";
                    }
                    else
                    {
                      if ( qword_7B2078 < 0 )
                        v125 = 1;
                      if ( !HIDWORD(qword_7B2078) )
                        v125 = (unsigned int)qword_7B2078 < 0x46;
                      if ( v125 )
                      {
                        v121 = (rglString *)&v284;
                        v122 = "ui_above_average";
                      }
                      else
                      {
                        v127 = 0;
                        v128 = qword_7B2078 < 0;
                        if ( !HIDWORD(qword_7B2078) )
                          v128 = (unsigned int)qword_7B2078 < 0x50;
                        if ( v128 )
                        {
                          v121 = (rglString *)&v283;
                          v122 = "ui_high";
                        }
                        else
                        {
                          if ( qword_7B2078 < 0 )
                            v127 = 1;
                          if ( !HIDWORD(qword_7B2078) )
                            v127 = (unsigned int)qword_7B2078 < 0x5A;
                          if ( v127 )
                          {
                            v121 = (rglString *)&v282;
                            v122 = "ui_very_high";
                          }
                          else
                          {
                            v121 = (rglString *)&v281;
                            v122 = "ui_excellent";
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            rglString::rglString(v121, v122);
            v129 = Language_Manager::get_text((Language_Manager *)language_manager, v121);
            v130 = rglString::char_p((rglString *)v129);
            rgl_snprintf((char *)v328, 0x200u, v118, v130);
            rglString::~rglString(v121);
            rglString::~rglString((rglString *)v290);
            v131 = *((_DWORD *)v251 + 132);
            v132 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v131 + 204);
            rglString::rglString((rglString *)v280, (const char *)v328);
            v132(&v279, v131, v280);
            rglString::~rglString((rglString *)v280);
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v251 + 131) + 224))(*((_DWORD *)v251 + 131));
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v251 + 132) + 224))(*((_DWORD *)v251 + 132));
            (*(void (__fastcall **)(char *, _DWORD, int *))(**((_DWORD **)v251 + 133) + 204))(
              v278,
              *((_DWORD *)v251 + 133),
              v295);
            v109 = *((_DWORD *)v251 + 133);
          }
          (*(void (__fastcall **)(int))(*(_DWORD *)v109 + 224))(v109);
          goto LABEL_221;
        }
      }
      v71 = cur_game + 8 * v72;
    }
    v75 = *(_DWORD *)(v71 + 2004);
    goto LABEL_136;
  }
LABEL_339:
  rglString::~rglString((rglString *)v316);
  return _stack_chk_guard;
}
