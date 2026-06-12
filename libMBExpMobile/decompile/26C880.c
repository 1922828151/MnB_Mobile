/*
 * func-name: _ZN15Face_gen_window8activateEv
 * func-address: 0x26c880
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x50ec0, 0x510dc, 0x5113c, 0x512bc, 0x51b44, 0x51be0, 0x51c88, 0x51de4, 0x76c70, 0x85124, 0xad160, 0xd59ac, 0xd6be0, 0xdcbe8, 0xdd3c4, 0xf2064, 0xf84a0, 0x1020a4, 0x107880, 0x107d64, 0x133480, 0x13e798, 0x1b85dc, 0x1dcf10, 0x1f7274, 0x1f7cb4, 0x200d6c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20e59c, 0x2131cc, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x2710cc, 0x271f74, 0x272ee4, 0x2732a0, 0x273460, 0x273558, 0x2738e4, 0x273a4c, 0x273bb4, 0x273e1c, 0x27467c, 0x352b90, 0x352e0c, 0x3546d0, 0x3890b0
 */

int __fastcall Face_gen_window::activate(Face_gen_window *this)
{
  int v2; // r3
  int v3; // r2
  unsigned __int8 *v4; // r1
  int v5; // r4
  int v6; // r5
  int v7; // r4
  int v8; // r5
  int v9; // r5
  int v10; // r4
  int v11; // r5
  int v12; // r5
  int v13; // r4
  int v14; // r5
  int v15; // r2
  char *v16; // r5
  int v17; // r4
  int v18; // r5
  int v19; // r2
  char *v20; // r5
  int v21; // r4
  int v22; // r5
  int v23; // r2
  char *v24; // r5
  int v25; // r4
  int v26; // r5
  int v27; // r0
  char *v28; // r1
  int v29; // r2
  int v30; // r1
  Face_gen_window *v31; // r10
  int v32; // r7
  int v33; // r5
  int v34; // r0
  void (**v35)(rglPopup *__hidden); // r0
  Face_gen_window *v36; // r8
  void (__fastcall *v37)(int, float *); // r2
  rglMesh *mesh; // r0
  int copy; // r6
  rglString *v40; // r6
  int v41; // r4
  _BOOL4 v42; // r0
  char *v43; // r0
  float v44; // s20
  rglContainer_widget *v45; // r5
  int v46; // r7
  Face_gen_window *v47; // r4
  int v48; // r6
  int v49; // r0
  float v50; // s4
  void (__fastcall *v51)(int, _DWORD *); // r2
  rglContainer_widget *v52; // r6
  int v53; // r7
  int v54; // r6
  _DWORD *v55; // r10
  int v56; // r9
  char *v57; // r0
  int v58; // r1
  _BYTE *v59; // r8
  char *v60; // r6
  signed int v61; // r7
  __int64 v62; // r0
  unsigned int v63; // r5
  char *v64; // r4
  _DWORD *v65; // r4
  int v66; // r5
  Face_gen_window *v67; // r7
  void (__fastcall *v68)(char *, int, _BYTE *); // r4
  Face_gen_window *v69; // r4
  int v70; // r10
  Mission *v71; // r0
  rglContainer_widget *v72; // r7
  int slider_hor; // r0
  int v74; // r7
  int v75; // r0
  float v76; // s2
  float v77; // s22
  int v78; // r0
  int *name; // r0
  int v80; // r8
  __int64 v81; // r0
  int v82; // r1
  int v83; // r1
  int v84; // r2
  int v85; // r0
  int v86; // s2
  rglContainer_widget *v87; // r5
  rglScrollbar_widget *scrollbar; // r5
  Face_gen_window *v89; // r11
  rglContainer_widget *v90; // r7
  _DWORD *v91; // r10
  int v92; // r9
  char *v93; // r0
  int v94; // r1
  _BYTE *v95; // r8
  char *v96; // r6
  signed int v97; // r7
  __int64 v98; // r0
  unsigned int v99; // r5
  char *v100; // r4
  _DWORD *v101; // r4
  rglContainer_widget *v102; // r6
  rglString *v103; // r6
  int v104; // r4
  _BOOL4 v105; // r0
  char *v106; // r0
  float v107; // s20
  rglString *v108; // r6
  int v109; // r4
  _BOOL4 v110; // r0
  char *v111; // r0
  float v112; // s26
  rglString *v113; // r6
  int v114; // r4
  _BOOL4 v115; // r0
  char *v116; // r0
  float v117; // s22
  rglString *v118; // r6
  int v119; // r4
  _BOOL4 v120; // r0
  char *v121; // r0
  float v122; // s24
  int right_arrow_button; // r6
  int v124; // r6
  int v125; // r6
  int left_arrow_button; // r6
  int v127; // r6
  int v128; // r5
  rglContainer_widget *v129; // r8
  rglString *v130; // r6
  char *text; // r5
  rglString *v132; // r7
  rglContainer_widget *v133; // r10
  char *v134; // r6
  rglContainer_widget *v135; // r10
  char *v136; // r6
  rglContainer_widget *v137; // r6
  rglContainer_widget *v138; // r10
  char *v139; // r6
  rglContainer_widget *v140; // r6
  rglContainer_widget *v141; // r10
  char *v142; // r6
  rglContainer_widget *v143; // r9
  char *v144; // r6
  int new_button; // r6
  int v146; // r6
  rglContainer_widget *v147; // r7
  char *v148; // r6
  int v149; // r6
  int v150; // r6
  rglContainer_widget *v151; // r5
  char *v152; // r6
  int v153; // r6
  int v154; // r6
  rglScene_widget *v155; // r5
  rglScene *v156; // r5
  int v157; // r1
  int v158; // r0
  _DWORD *v159; // r0
  float v160; // s0
  Face_gen_window *v161; // r8
  _DWORD *v162; // r0
  rglMesh **v163; // r4
  rglMesh **v164; // r0
  rglEntity *v165; // r5
  rglMesh *v166; // t1
  rglMesh *v167; // r0
  int v168; // r0
  void (__fastcall *v169)(int, int *, int); // r3
  int v170; // r7
  unsigned __int32 v171; // r6
  int v172; // r0
  Face_gen_window *v173; // r9
  unsigned int v174; // r0
  int v175; // r3
  int v176; // r5
  int v177; // r1
  const Party *v178; // r8
  unsigned __int32 v179; // r7
  int v180; // r0
  unsigned int v181; // r0
  int v182; // r3
  int v183; // r5
  int v184; // r1
  float *v185; // r5
  rglMesh *v186; // r0
  rglMesh *v187; // r6
  float v188; // s0
  float v189; // s20
  float v190; // r0
  float v191; // s14
  float v192; // s2
  float v193; // s0
  float v194; // s12
  float v195; // s8
  float v196; // s4
  void (__fastcall *v197)(float *, int *, int); // r3
  int v198; // r0
  float *v199; // r1
  float v200; // s2
  int v201; // r2
  _DWORD *v202; // r2
  float v203; // s2
  float v204; // s2
  float v205; // s0
  _DWORD *v206; // r0
  int v207; // r6
  int v208; // r11
  float v209; // s20
  float v210; // s22
  const void *v211; // r9
  float v212; // r0
  int v213; // r2
  _DWORD *v214; // r10
  char *v215; // r0
  char *v216; // r7
  _BYTE *v217; // r8
  signed int v218; // r6
  int v219; // r0
  unsigned int v220; // r5
  int v221; // r4
  char *v222; // r4
  _DWORD *v223; // r4
  int v224; // r0
  int v225; // r0
  int v226; // r2
  int v227; // r0
  int v228; // r1
  int v229; // r6
  _DWORD **v230; // r5
  float *v231; // r4
  _DWORD *v232; // r0
  _DWORD *v233; // t1
  int v234; // r2
  int v235; // t1
  int v236; // r5
  __int64 v237; // r0
  int v238; // r1
  int v239; // r1
  int v240; // r0
  int v241; // r0
  void (__fastcall *v242)(int, _DWORD *); // r2
  int v243; // r5
  void (__fastcall *v244)(int, _DWORD, int); // r9
  rglMesh *v245; // r0
  int v246; // r0
  int v247; // r6
  __int64 v248; // r0
  int v249; // r1
  __int64 *v250; // r10
  int v251; // r0
  bool v252; // cf
  Face_gen_window *v253; // r7
  int v254; // r0
  void (__fastcall *v255)(int, _DWORD *); // r2
  int v256; // r6
  void (__fastcall *v257)(int, _DWORD, int); // r4
  rglMesh *v258; // r0
  int v259; // r0
  unsigned int v260; // r0
  int *v261; // r11
  int v262; // r4
  int v263; // r5
  _DWORD *v264; // r6
  _DWORD *v265; // r2
  _DWORD *v266; // r1
  _DWORD *v267; // r1
  unsigned int v268; // r0
  int v269; // r8
  int v270; // r4
  int v271; // r5
  _DWORD *i; // r2
  _DWORD *v273; // r1
  unsigned int v274; // r0
  int v275; // r8
  int v276; // r4
  int v277; // r5
  _DWORD *j; // r2
  _DWORD *v279; // r1
  unsigned int v280; // r0
  int v281; // r8
  int v282; // r4
  int v283; // r5
  _DWORD *k; // r2
  _DWORD *v285; // r1
  unsigned int v286; // r0
  int v287; // r8
  int v288; // r4
  int v289; // r5
  _DWORD *m; // r2
  _DWORD *v291; // r1
  unsigned int v292; // r0
  int v293; // r5
  int v294; // r4
  _DWORD *n; // r2
  _DWORD *v296; // r1
  unsigned int v297; // r0
  int v298; // r4
  int v299; // r5
  _DWORD *ii; // r2
  _DWORD *v301; // r2
  _DWORD *v302; // r1
  unsigned int v303; // r0
  int v304; // r4
  int v305; // r5
  _DWORD *jj; // r2
  _DWORD *v307; // r2
  _DWORD *v308; // r1
  unsigned int v309; // r0
  int v310; // r4
  int v311; // r5
  _DWORD *kk; // r2
  _DWORD *v313; // r1
  unsigned int v314; // r0
  int v315; // r8
  int v316; // r5
  int v317; // r4
  _DWORD *mm; // r2
  _DWORD *v319; // r1
  unsigned int v320; // r0
  int v321; // r4
  int v322; // r5
  _DWORD *nn; // r2
  int v324; // r0
  int v325; // r1
  _DWORD *v326; // r6
  int v327; // r0
  int v328; // r9
  unsigned int v329; // r0
  _DWORD *v330; // r1
  int v331; // r4
  _DWORD *i3; // r2
  _DWORD *v333; // r1
  unsigned int v334; // r0
  int v335; // r4
  _DWORD *v336; // r1
  _DWORD *i1; // r2
  int *v338; // r2
  int v339; // r4
  int v340; // r11
  int *v341; // r8
  _DWORD *v342; // r1
  _DWORD *i2; // r2
  int i4; // r0
  int v345; // r1
  Item *v347; // [sp+8h] [bp-1DB0h]
  float *v348; // [sp+30h] [bp-1D88h]
  float *v349; // [sp+34h] [bp-1D84h]
  int v350; // [sp+38h] [bp-1D80h]
  int v351; // [sp+40h] [bp-1D78h]
  Face_gen_window *v352; // [sp+44h] [bp-1D74h]
  Face_gen_window *v353; // [sp+44h] [bp-1D74h]
  Mission *v354; // [sp+48h] [bp-1D70h]
  _BYTE v355[144]; // [sp+50h] [bp-1D68h] BYREF
  _DWORD v356[2]; // [sp+E0h] [bp-1CD8h] BYREF
  __int64 v357; // [sp+E8h] [bp-1CD0h] BYREF
  _BYTE v358[144]; // [sp+F0h] [bp-1CC8h] BYREF
  _DWORD v359[2]; // [sp+180h] [bp-1C38h] BYREF
  __int64 v360; // [sp+188h] [bp-1C30h] BYREF
  rglLight *v361; // [sp+190h] [bp-1C28h] BYREF
  float *v362; // [sp+194h] [bp-1C24h] BYREF
  int v363; // [sp+198h] [bp-1C20h] BYREF
  int v364; // [sp+19Ch] [bp-1C1Ch] BYREF
  _BYTE v365[144]; // [sp+1A0h] [bp-1C18h] BYREF
  rglMesh **v366; // [sp+230h] [bp-1B88h] BYREF
  rglMesh **v367; // [sp+234h] [bp-1B84h]
  float v368[2]; // [sp+240h] [bp-1B78h] BYREF
  float v369[2]; // [sp+248h] [bp-1B70h] BYREF
  int v370; // [sp+250h] [bp-1B68h] BYREF
  int v371; // [sp+254h] [bp-1B64h] BYREF
  __int64 v372; // [sp+258h] [bp-1B60h] BYREF
  int v373; // [sp+260h] [bp-1B58h]
  int v374; // [sp+268h] [bp-1B50h]
  int v375; // [sp+26Ch] [bp-1B4Ch]
  int v376; // [sp+270h] [bp-1B48h]
  int v377; // [sp+278h] [bp-1B40h]
  int v378; // [sp+27Ch] [bp-1B3Ch]
  int v379; // [sp+280h] [bp-1B38h]
  int v380; // [sp+288h] [bp-1B30h]
  int v381; // [sp+28Ch] [bp-1B2Ch]
  int v382; // [sp+290h] [bp-1B28h]
  int v383; // [sp+29Ch] [bp-1B1Ch] BYREF
  int v384; // [sp+2A0h] [bp-1B18h] BYREF
  int v385; // [sp+2A4h] [bp-1B14h] BYREF
  _DWORD v386[2]; // [sp+2A8h] [bp-1B10h] BYREF
  _DWORD v387[2]; // [sp+2B0h] [bp-1B08h] BYREF
  _BYTE v388[144]; // [sp+2B8h] [bp-1B00h] BYREF
  _BYTE v389[144]; // [sp+348h] [bp-1A70h] BYREF
  _BYTE v390[40]; // [sp+3D8h] [bp-19E0h] BYREF
  _BYTE v391[144]; // [sp+468h] [bp-1950h] BYREF
  _BYTE v392[144]; // [sp+4F8h] [bp-18C0h] BYREF
  _BYTE v393[144]; // [sp+588h] [bp-1830h] BYREF
  _BYTE v394[144]; // [sp+618h] [bp-17A0h] BYREF
  _BYTE v395[144]; // [sp+6A8h] [bp-1710h] BYREF
  _BYTE v396[144]; // [sp+738h] [bp-1680h] BYREF
  _BYTE v397[56]; // [sp+7C8h] [bp-15F0h] BYREF
  _BYTE v398[144]; // [sp+858h] [bp-1560h] BYREF
  _BYTE v399[144]; // [sp+8E8h] [bp-14D0h] BYREF
  _BYTE v400[144]; // [sp+978h] [bp-1440h] BYREF
  _BYTE v401[144]; // [sp+A08h] [bp-13B0h] BYREF
  _BYTE v402[144]; // [sp+A98h] [bp-1320h] BYREF
  _BYTE v403[144]; // [sp+B28h] [bp-1290h] BYREF
  int v404; // [sp+BB8h] [bp-1200h] BYREF
  _BYTE v405[144]; // [sp+C48h] [bp-1170h] BYREF
  int v406; // [sp+CD8h] [bp-10E0h] BYREF
  _BYTE v407[144]; // [sp+D68h] [bp-1050h] BYREF
  _BYTE v408[144]; // [sp+DF8h] [bp-FC0h] BYREF
  _BYTE v409[144]; // [sp+E88h] [bp-F30h] BYREF
  _BYTE v410[144]; // [sp+F18h] [bp-EA0h] BYREF
  _BYTE v411[88]; // [sp+FA8h] [bp-E10h] BYREF
  _BYTE v412[144]; // [sp+1038h] [bp-D80h] BYREF
  _BYTE v413[144]; // [sp+10C8h] [bp-CF0h] BYREF
  _BYTE v414[144]; // [sp+1158h] [bp-C60h] BYREF
  _BYTE v415[144]; // [sp+11E8h] [bp-BD0h] BYREF
  _BYTE v416[144]; // [sp+1278h] [bp-B40h] BYREF
  _BYTE v417[144]; // [sp+1308h] [bp-AB0h] BYREF
  _BYTE v418[104]; // [sp+1398h] [bp-A20h] BYREF
  _BYTE v419[144]; // [sp+1428h] [bp-990h] BYREF
  _BYTE v420[144]; // [sp+14B8h] [bp-900h] BYREF
  int v421; // [sp+1548h] [bp-870h] BYREF
  int v422[2]; // [sp+1550h] [bp-868h] BYREF
  _BYTE v423[144]; // [sp+1558h] [bp-860h] BYREF
  int v424[2]; // [sp+15E8h] [bp-7D0h] BYREF
  _BYTE v425[144]; // [sp+15F0h] [bp-7C8h] BYREF
  char v426[8]; // [sp+1680h] [bp-738h] BYREF
  _BYTE v427[144]; // [sp+1688h] [bp-730h] BYREF
  _BYTE v428[144]; // [sp+1718h] [bp-6A0h] BYREF
  _BYTE v429[88]; // [sp+17A8h] [bp-610h] BYREF
  _DWORD v430[36]; // [sp+1838h] [bp-580h] BYREF
  _DWORD v431[2]; // [sp+18C8h] [bp-4F0h] BYREF
  _BYTE v432[144]; // [sp+18D0h] [bp-4E8h] BYREF
  _BYTE v433[144]; // [sp+1960h] [bp-458h] BYREF
  _DWORD v434[36]; // [sp+19F0h] [bp-3C8h] BYREF
  _BYTE v435[144]; // [sp+1A80h] [bp-338h] BYREF
  _BYTE v436[144]; // [sp+1B10h] [bp-2A8h] BYREF
  _BYTE v437[96]; // [sp+1BA0h] [bp-218h] BYREF
  int v438[36]; // [sp+1C30h] [bp-188h] BYREF
  float v439[37]; // [sp+1CC0h] [bp-F8h] BYREF
  _DWORD v440[25]; // [sp+1D54h] [bp-64h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  v2 = 0;
  *((_QWORD *)this + 154) = 0;
  *((_QWORD *)this + 155) = 0;
  *((_DWORD *)this + 312) = 1056964608;
  v349 = (float *)((char *)this + 1248);
  *((_DWORD *)this + 313) = 1056964608;
  v348 = (float *)((char *)this + 1252);
  *((_DWORD *)this + 190) = 0;
  v3 = *((_DWORD *)this + 5);
  if ( v3 >= 0 )
  {
    v2 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v3 + 584) & 0xF;
    *((_DWORD *)this + 190) = v2;
    v4 = &stru_140C8.st_info + cur_game;
    v5 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v3;
    v6 = *(_DWORD *)(v5 + 1504);
    *((_DWORD *)this + 323) = *(_DWORD *)(v5 + 1508);
    *((_DWORD *)this + 322) = v6;
    v7 = *(_DWORD *)v4 + 4040 * v3;
    v8 = *(_DWORD *)(v7 + 1512);
    *((_DWORD *)this + 325) = *(_DWORD *)(v7 + 1516);
    *((_DWORD *)this + 324) = v8;
    v9 = *(_DWORD *)v4 + 4040 * v3;
    v10 = *(_DWORD *)(v9 + 1520);
    v11 = *(_DWORD *)(v9 + 1524);
    *((_DWORD *)this + 326) = v10;
    *((_DWORD *)this + 327) = v11;
    v12 = *(_DWORD *)v4 + 4040 * v3;
    v13 = *(_DWORD *)(v12 + 1528);
    v14 = *(_DWORD *)(v12 + 1532);
    *((_DWORD *)this + 328) = v13;
    *((_DWORD *)this + 329) = v14;
    if ( *((_DWORD *)this + 1) == 2 )
    {
      v15 = *(_DWORD *)v4 + 4040 * v3;
      v16 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
      v17 = *((_DWORD *)v16 + 38);
      v18 = *((_DWORD *)v16 + 39);
      *(_DWORD *)(v15 + 1504) = v17;
      *(_DWORD *)(v15 + 1508) = v18;
      v19 = *(_DWORD *)v4 + 4040 * *((_DWORD *)this + 5);
      v20 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
      v21 = *((_DWORD *)v20 + 40);
      v22 = *((_DWORD *)v20 + 41);
      *(_DWORD *)(v19 + 1512) = v21;
      *(_DWORD *)(v19 + 1516) = v22;
      v23 = *(_DWORD *)v4 + 4040 * *((_DWORD *)this + 5);
      v24 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
      v25 = *((_DWORD *)v24 + 42);
      v26 = *((_DWORD *)v24 + 43);
      *(_DWORD *)(v23 + 1520) = v25;
      *(_DWORD *)(v23 + 1524) = v26;
      v27 = *(_DWORD *)v4 + 4040 * *((_DWORD *)this + 5);
      v28 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
      v29 = *((_DWORD *)v28 + 44);
      v30 = *((_DWORD *)v28 + 45);
      *(_DWORD *)(v27 + 1528) = v29;
      *(_DWORD *)(v27 + 1532) = v30;
      v2 = *((_DWORD *)this + 190);
    }
  }
  v31 = this;
  v32 = *(_DWORD *)(dword_27321E8 + 736 * v2 + 316);
  v351 = v32;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  byte_3F3634 = 1;
  byte_3F3635 = 0;
  *(_DWORD *)(cur_game + 103276) = 0;
  rglString::rglString((rglString *)v437, "face_gen");
  v33 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v33, (const rglString *)v437);
  *(_DWORD *)v33 = off_3D38B8;
  *(_BYTE *)(v33 + 876) = 0;
  *(_DWORD *)(v33 + 420) = -1222130260;
  *(_DWORD *)(v33 + 424) = -1222130260;
  v34 = *(_DWORD *)(v33 + 680);
  v350 = v32 - 1;
  if ( v34 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v34 + 112))(v34, v33);
    v35 = *(void (***)(rglPopup *__hidden))v33;
  }
  else
  {
    *(_DWORD *)(v33 + 412) = -1222130260;
    v35 = off_3D38B8;
    *(_DWORD *)(v33 + 416) = -1222130260;
  }
  v36 = v31;
  v35[29]((rglPopup *)v33);
  v37 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v33 + 120);
  v439[0] = 1.0;
  v439[1] = 0.75002;
  v37(v33, v439);
  rglWindow_manager::add_popup((int)rgl_window_manager, v33);
  *((_DWORD *)v31 + 110) = v33;
  rglString::~rglString((rglString *)v437);
  rglString::rglString((rglString *)v436, "face_gen_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v436);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v436);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)v31 + 110) + 144))(*((_DWORD *)v31 + 110), 0, copy);
  rglString::rglString((rglString *)v435, "face_deform_key_h");
  v40 = (rglString *)game_variables_ini;
  v41 = -1;
  do
  {
    if ( ++v41 >= (int)off_7B1498 )
    {
      v44 = 0.0;
      goto LABEL_14;
    }
    v42 = rglString::same_as(v40, (const rglString *)v435);
    v40 = (rglString *)((char *)v40 + 288);
  }
  while ( !v42 );
  if ( v41 < 0 )
  {
    v44 = 0.0;
  }
  else
  {
    v43 = rglString::char_p((rglString *)((char *)v40 - 144));
    v44 = strtod(v43, 0);
  }
LABEL_14:
  rglString::~rglString((rglString *)v435);
  v45 = (rglContainer_widget *)operator new(0x370u);
  v46 = *((_DWORD *)v31 + 110);
  rglString::rglString((rglString *)v433, "_deform");
  rglString::operator+(v434, v46 + 716, (int)v433);
  rglContainer_widget::rglContainer_widget(v45, (const rglString *)v434);
  v47 = v31;
  v352 = v31;
  *(_DWORD *)v45 = off_3D4688;
  *((_DWORD *)v31 + 193) = v45;
  rglString::~rglString((rglString *)v434);
  rglString::~rglString((rglString *)v433);
  v48 = *((_DWORD *)v31 + 193);
  rglString::rglString((rglString *)v432, "face_bo_deform");
  sub_271F74(v48, v432);
  rglString::~rglString((rglString *)v432);
  v49 = *((_DWORD *)v31 + 193);
  v50 = *(float *)(v49 + 432);
  v51 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v49 + 120);
  v431[0] = *(_DWORD *)(v49 + 428);
  *(float *)&v431[1] = (float)((float)v350 * v44) + v50;
  v51(v49, v431);
  v52 = (rglContainer_widget *)operator new(0x370u);
  v53 = *((_DWORD *)v31 + 110);
  rglString::rglString((rglString *)v429, "_buttons");
  rglString::operator+(v430, v53 + 716, (int)v429);
  rglContainer_widget::rglContainer_widget(v52, (const rglString *)v430);
  *(_DWORD *)v52 = off_3D4688;
  *((_DWORD *)v31 + 194) = v52;
  rglString::~rglString((rglString *)v430);
  rglString::~rglString((rglString *)v429);
  v54 = *((_DWORD *)v31 + 194);
  rglString::rglString((rglString *)v428, "face_bo_button");
  sub_271F74(v54, v428);
  rglString::~rglString((rglString *)v428);
  v55 = (_DWORD *)*((_DWORD *)v31 + 110);
  v56 = *((_DWORD *)v36 + 194);
  v57 = (char *)v55[216];
  if ( v57 == (char *)v55[217] )
  {
    v59 = (_BYTE *)v55[215];
    v60 = 0;
    v352 = v47;
    v61 = v57 - v59;
    v62 = 0x100000001LL;
    if ( v61 >> 2 )
      HIDWORD(v62) = v61 >> 2;
    v63 = HIDWORD(v62) + (v61 >> 2);
    if ( !(v63 >> 30) )
      LODWORD(v62) = v63 >> 30;
    HIDWORD(v62) = v63 < v61 >> 2;
    if ( v62 )
      v63 = 0x3FFFFFFF;
    if ( v63 )
    {
      if ( v63 >= 0x40000000 )
        goto LABEL_304;
      v60 = (char *)operator new(4 * v63);
    }
    v64 = &v60[4 * (v61 >> 2)];
    if ( v64 )
      *(_DWORD *)v64 = v56;
    if ( v61 >> 2 )
      memmove(v60, v59, v61);
    v65 = v64 + 4;
    if ( v59 )
      operator delete(v59);
    v55[215] = v60;
    v55[216] = v65;
    v47 = v352;
    v55[217] = &v60[4 * v63];
  }
  else
  {
    v58 = 0;
    if ( v57 )
    {
      *(_DWORD *)v57 = v56;
      v58 = v55[216];
    }
    v55[216] = v58 + 4;
  }
  v66 = *((_DWORD *)v47 + 193);
  v67 = v47;
  v68 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v66 + 204);
  rglString::rglString((rglString *)v427, "");
  v68(v426, v66, v427);
  v69 = v67;
  rglString::~rglString((rglString *)v427);
  if ( v350 >= 1 )
  {
    v70 = 0;
    v71 = 0;
    do
    {
      v354 = v71;
      rglString::rglString((rglString *)v439);
      v72 = (rglContainer_widget *)*((_DWORD *)v69 + 193);
      rglString::rglString((rglString *)v425, "face_sl_deform_key_base");
      slider_hor = create_slider_hor(v72, (const rglString *)v425);
      v74 = (int)v69 + 4 * v70;
      *(_DWORD *)(v74 + 784) = slider_hor;
      rglString::~rglString((rglString *)v425);
      v75 = *(_DWORD *)(v74 + 784);
      v76 = *(float *)(v75 + 424);
      v77 = v44 * (float)v70;
      v424[0] = *(_DWORD *)(v75 + 420);
      *(float *)&v424[1] = v77 + v76;
      rglWidget_base::set_position((_DWORD *)v75, v424);
      v78 = dword_27321E8 + 736 * *((_DWORD *)v69 + 190);
      if ( *(_DWORD *)(v78 + 316) <= v70 )
      {
        rglString::operator=(v439, "error");
      }
      else
      {
        name = (int *)Deform_key_rec::get_name((Mission *)((char *)v354 + *(_DWORD *)(v78 + 320)));
        rglString::operator=((int *)v439, name);
      }
      v80 = operator new(0x2D0u);
      *(_DWORD *)v80 = off_3D36A8;
      *(_DWORD *)(v80 + 8) = 0;
      v81 = rgl_cur_msec[0];
      *(_QWORD *)(v80 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v80 + 24) = 0;
      *(_QWORD *)(v80 + 32) = v81;
      *(_DWORD *)(v80 + 40) = 0;
      *(_QWORD *)(v80 + 48) = v81;
      *(_DWORD *)(v80 + 56) = 0;
      *(_QWORD *)(v80 + 64) = v81;
      *(_DWORD *)(v80 + 72) = 0;
      *(_QWORD *)(v80 + 80) = v81;
      *(_DWORD *)(v80 + 88) = 0;
      *(_QWORD *)(v80 + 96) = v81;
      *(_DWORD *)(v80 + 104) = 0;
      *(_QWORD *)(v80 + 112) = v81;
      rglString::rglString((rglString *)(v80 + 232));
      *(_DWORD *)(v80 + 384) = 0;
      v82 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v80 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v80 + 396) = v82;
      rglString::rglString((rglString *)(v80 + 504));
      *(_BYTE *)(v80 + 400) = 1;
      v83 = rgl_cur_msec[*(_DWORD *)(v80 + 8)];
      v84 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v80 + 8)]);
      *(_DWORD *)(v80 + 16) = v83 - 100000;
      *(_DWORD *)(v80 + 20) = v84 - !__CFADD__(v83, -100000);
      *(_DWORD *)(v80 + 680) = 0;
      *(_QWORD *)(v80 + 412) = 0;
      *(_QWORD *)(v80 + 420) = 0;
      *(_WORD *)(v80 + 496) = 0;
      *(_WORD *)(v80 + 494) = 0;
      *(_WORD *)(v80 + 492) = 0;
      *(_WORD *)(v80 + 490) = 0;
      *(_QWORD *)(v80 + 476) = 0;
      *(_QWORD *)(v80 + 484) = 0;
      *(_QWORD *)(v80 + 460) = 0;
      *(_QWORD *)(v80 + 468) = 0;
      *(_QWORD *)(v80 + 444) = 0;
      *(_QWORD *)(v80 + 452) = 0;
      *(_BYTE *)(v80 + 488) = 1;
      *(_BYTE *)(v80 + 492) = 1;
      *(_DWORD *)(v80 + 500) = 0;
      *(_DWORD *)(v80 + 668) = 17;
      *(_DWORD *)(v80 + 652) = 0;
      *(_DWORD *)(v80 + 648) = 1000593162;
      *(_DWORD *)(v80 + 660) = 1019517862;
      *(_DWORD *)(v80 + 656) = 1019517862;
      *(_DWORD *)(v80 + 672) = -16777216;
      *(_DWORD *)(v80 + 676) = -16777216;
      *(_BYTE *)(v80 + 664) = 0;
      *(_DWORD *)(v80 + 684) = 0;
      *(_DWORD *)(v80 + 688) = 0;
      *(_DWORD *)(v80 + 692) = 0;
      *(_QWORD *)(v80 + 216) = 0;
      *(_QWORD *)(v80 + 224) = 0;
      *(_DWORD *)(v80 + 696) = 1;
      *(_DWORD *)(v80 + 700) = 0;
      *(_DWORD *)(v80 + 704) = 0;
      *(_DWORD *)(v80 + 708) = 1065353216;
      *(_BYTE *)(v80 + 498) = 0;
      *(_BYTE *)(v80 + 499) = 0;
      *(_QWORD *)(v80 + 428) = 0;
      *(_QWORD *)(v80 + 436) = 0;
      *(_DWORD *)(v80 + 120) = -1082130432;
      *(_DWORD *)(v80 + 124) = -1082130432;
      *(_DWORD *)(v80 + 128) = -1082130432;
      *(_DWORD *)(v80 + 132) = -1082130432;
      *(_DWORD *)(v80 + 136) = -1082130432;
      *(_DWORD *)(v80 + 140) = -1082130432;
      *(_BYTE *)(v80 + 213) = 0;
      *(_BYTE *)(v80 + 212) = 0;
      *(_BYTE *)(v80 + 209) = 0;
      *(_BYTE *)(v80 + 208) = 0;
      *(_BYTE *)(v80 + 211) = 0;
      *(_BYTE *)(v80 + 210) = 0;
      *(_DWORD *)(v80 + 408) = 1065353216;
      *(_DWORD *)(v80 + 404) = 1065353216;
      *(_DWORD *)(v80 + 376) = 0;
      *(_DWORD *)(v80 + 712) = 0;
      *(_DWORD *)(v74 + 976) = v80;
      rglString::rglString((rglString *)v423, "face_t_deform_key_base");
      sub_271F74(v80, v423);
      rglString::~rglString((rglString *)v423);
      v85 = *(_DWORD *)(v74 + 976);
      *(float *)&v86 = v77 + *(float *)(v85 + 424);
      v422[0] = *(_DWORD *)(v85 + 420);
      v422[1] = v86;
      rglWidget_base::set_position((_DWORD *)v85, v422);
      (*(void (__fastcall **)(int *, _DWORD, float *))(**(_DWORD **)(v74 + 976) + 204))(
        &v421,
        *(_DWORD *)(v74 + 976),
        v439);
      v69 = v352;
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v352 + 193) + 252))(
        *((_DWORD *)v352 + 193),
        *(_DWORD *)(v74 + 976));
      rglString::~rglString((rglString *)v439);
      ++v70;
      v71 = (Mission *)((char *)v354 + 308);
    }
    while ( v351 - 1 != v70 );
  }
  v87 = (rglContainer_widget *)*((_DWORD *)v69 + 110);
  rglString::rglString((rglString *)v420, "face_s_deform");
  scrollbar = (rglScrollbar_widget *)create_scrollbar(v87, (const rglString *)v420);
  rglString::~rglString((rglString *)v420);
  v89 = v69;
  v90 = (rglContainer_widget *)*((_DWORD *)v69 + 193);
  rglString::rglString((rglString *)v419, "face_sc_deform");
  *((_DWORD *)v69 + 192) = create_scrollable_widget(v90, (const rglString *)v419, scrollbar);
  rglString::~rglString((rglString *)v419);
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)v69 + 192));
  v91 = (_DWORD *)*((_DWORD *)v69 + 110);
  v92 = *((_DWORD *)v69 + 192);
  v93 = (char *)v91[216];
  if ( v93 == (char *)v91[217] )
  {
    v95 = (_BYTE *)v91[215];
    v96 = 0;
    v97 = v93 - v95;
    v98 = 0x100000001LL;
    if ( v97 >> 2 )
      HIDWORD(v98) = v97 >> 2;
    v99 = HIDWORD(v98) + (v97 >> 2);
    if ( !(v99 >> 30) )
      LODWORD(v98) = v99 >> 30;
    HIDWORD(v98) = v99 < v97 >> 2;
    if ( v98 )
      v99 = 0x3FFFFFFF;
    if ( v99 )
    {
      if ( v99 >= 0x40000000 )
        goto LABEL_304;
      v96 = (char *)operator new(4 * v99);
    }
    v100 = &v96[4 * (v97 >> 2)];
    if ( v100 )
      *(_DWORD *)v100 = v92;
    if ( v97 >> 2 )
      memmove(v96, v95, v97);
    v101 = v100 + 4;
    if ( v95 )
      operator delete(v95);
    v91[215] = v96;
    v91[216] = v101;
    v91[217] = &v96[4 * v99];
  }
  else
  {
    v94 = 0;
    if ( v93 )
    {
      *(_DWORD *)v93 = v92;
      v94 = v91[216];
    }
    v91[216] = v94 + 4;
  }
  *((_DWORD *)v89 + 195) = 0;
  if ( dword_4511BC )
  {
    v102 = (rglContainer_widget *)*((_DWORD *)v89 + 110);
    rglString::rglString((rglString *)v418, "key");
    *((_DWORD *)v89 + 195) = create_custom_size_button(v102, (const rglString *)v418, 0.0, 0.72, 0.5, 0.028);
    rglString::~rglString((rglString *)v418);
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v89 + 195) + 220))(*((_DWORD *)v89 + 195));
  }
  rglString::rglString((rglString *)v417, "face_button_h");
  v103 = (rglString *)game_variables_ini;
  v104 = -1;
  do
  {
    if ( ++v104 >= (int)off_7B1498 )
    {
      v107 = 0.0;
      goto LABEL_69;
    }
    v105 = rglString::same_as(v103, (const rglString *)v417);
    v103 = (rglString *)((char *)v103 + 288);
  }
  while ( !v105 );
  if ( v104 < 0 )
  {
    v107 = 0.0;
  }
  else
  {
    v106 = rglString::char_p((rglString *)((char *)v103 - 144));
    v107 = strtod(v106, 0);
  }
LABEL_69:
  rglString::~rglString((rglString *)v417);
  rglString::rglString((rglString *)v416, "face_button_arrow_h");
  v108 = (rglString *)game_variables_ini;
  v109 = -1;
  do
  {
    if ( ++v109 >= (int)off_7B1498 )
    {
      v112 = 0.0;
      goto LABEL_76;
    }
    v110 = rglString::same_as(v108, (const rglString *)v416);
    v108 = (rglString *)((char *)v108 + 288);
  }
  while ( !v110 );
  if ( v109 < 0 )
  {
    v112 = 0.0;
  }
  else
  {
    v111 = rglString::char_p((rglString *)((char *)v108 - 144));
    v112 = strtod(v111, 0);
  }
LABEL_76:
  rglString::~rglString((rglString *)v416);
  rglString::rglString((rglString *)v415, "arrow_button_height");
  v113 = (rglString *)game_variables_ini;
  v114 = -1;
  do
  {
    if ( ++v114 >= (int)off_7B1498 )
    {
      v117 = 0.0;
      goto LABEL_83;
    }
    v115 = rglString::same_as(v113, (const rglString *)v415);
    v113 = (rglString *)((char *)v113 + 288);
  }
  while ( !v115 );
  if ( v114 < 0 )
  {
    v117 = 0.0;
  }
  else
  {
    v116 = rglString::char_p((rglString *)((char *)v113 - 144));
    v117 = strtod(v116, 0);
  }
LABEL_83:
  rglString::~rglString((rglString *)v415);
  rglString::rglString((rglString *)v414, "arrow_button_width_ratio");
  v118 = (rglString *)game_variables_ini;
  v119 = -1;
  do
  {
    if ( ++v119 >= (int)off_7B1498 )
    {
      v122 = 0.0;
      goto LABEL_90;
    }
    v120 = rglString::same_as(v118, (const rglString *)v414);
    v118 = (rglString *)((char *)v118 + 288);
  }
  while ( !v120 );
  if ( v119 < 0 )
  {
    v122 = 0.0;
  }
  else
  {
    v121 = rglString::char_p((rglString *)((char *)v118 - 144));
    v122 = strtod(v121, 0);
  }
LABEL_90:
  rglString::~rglString((rglString *)v414);
  right_arrow_button = create_right_arrow_button(*((rglContainer_widget **)v89 + 194), 0.0, 0.0, v112, v122, v117);
  *((_DWORD *)v89 + 294) = right_arrow_button;
  rglString::rglString((rglString *)v413, "face_b_next_face");
  sub_271F74(right_arrow_button, v413);
  rglString::~rglString((rglString *)v413);
  v124 = create_right_arrow_button(*((rglContainer_widget **)v89 + 194), 0.0, 0.0, v112, v122, v117);
  *((_DWORD *)v89 + 292) = v124;
  rglString::rglString((rglString *)v412, "face_b_next_beard");
  sub_271F74(v124, v412);
  rglString::~rglString((rglString *)v412);
  v125 = create_right_arrow_button(*((rglContainer_widget **)v89 + 194), 0.0, 0.0, v112, v122, v117);
  *((_DWORD *)v89 + 293) = v125;
  rglString::rglString((rglString *)v411, "face_b_next_hair");
  sub_271F74(v125, v411);
  rglString::~rglString((rglString *)v411);
  left_arrow_button = create_left_arrow_button(*((rglContainer_widget **)v89 + 194), 0.0, 0.0, v112, v122, v117);
  *((_DWORD *)v89 + 297) = left_arrow_button;
  rglString::rglString((rglString *)v410, "face_b_prev_face");
  sub_271F74(left_arrow_button, v410);
  rglString::~rglString((rglString *)v410);
  v127 = create_left_arrow_button(*((rglContainer_widget **)v89 + 194), 0.0, 0.0, v112, v122, v117);
  *((_DWORD *)v89 + 295) = v127;
  rglString::rglString((rglString *)v409, "face_b_prev_beard");
  sub_271F74(v127, v409);
  rglString::~rglString((rglString *)v409);
  v128 = create_left_arrow_button(*((rglContainer_widget **)v89 + 194), 0.0, 0.0, v112, v122, v117);
  *((_DWORD *)v89 + 296) = v128;
  rglString::rglString((rglString *)v408, "face_b_prev_hair");
  sub_271F74(v128, v408);
  rglString::~rglString((rglString *)v408);
  v129 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  if ( dword_27321D8 == 1 && dword_451420 )
  {
    v130 = (rglString *)v407;
    rglString::rglString((rglString *)v407, "ui_change_accessories");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v407);
    v132 = (rglString *)&v406;
  }
  else
  {
    v130 = (rglString *)v405;
    rglString::rglString((rglString *)v405, "ui_change_beard");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v405);
    v132 = (rglString *)&v404;
  }
  rglString::rglString(v132, "face_t_change_beard");
  *((_DWORD *)v89 + 298) = create_simple_text(v129, (const rglString *)text, v132);
  rglString::~rglString(v132);
  rglString::~rglString(v130);
  v133 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v403, "ui_change_skin");
  v134 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v403);
  rglString::rglString((rglString *)v402, "face_t_change_face");
  *((_DWORD *)v89 + 300) = create_simple_text(v133, (const rglString *)v134, (const rglString *)v402);
  rglString::~rglString((rglString *)v402);
  rglString::~rglString((rglString *)v403);
  v135 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v401, "ui_change_hair");
  v136 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v401);
  rglString::rglString((rglString *)v400, "face_t_change_hair");
  *((_DWORD *)v89 + 299) = create_simple_text(v135, (const rglString *)v136, (const rglString *)v400);
  rglString::~rglString((rglString *)v400);
  rglString::~rglString((rglString *)v401);
  v137 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v399, "face_sl_age");
  *((_DWORD *)v89 + 301) = create_slider_hor(v137, (const rglString *)v399);
  rglString::~rglString((rglString *)v399);
  v138 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v398, "ui_age");
  v139 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v398);
  rglString::rglString((rglString *)v397, "face_t_age");
  *((_DWORD *)v89 + 303) = create_simple_text(v138, (const rglString *)v139, (const rglString *)v397);
  rglString::~rglString((rglString *)v397);
  rglString::~rglString((rglString *)v398);
  v140 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v396, "face_sl_hair_color");
  *((_DWORD *)v89 + 302) = create_slider_hor(v140, (const rglString *)v396);
  rglString::~rglString((rglString *)v396);
  v141 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v395, "ui_change_hair_color");
  v142 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v395);
  rglString::rglString((rglString *)v394, "face_t_hair_color");
  *((_DWORD *)v89 + 304) = create_simple_text(v141, (const rglString *)v142, (const rglString *)v394);
  rglString::~rglString((rglString *)v394);
  rglString::~rglString((rglString *)v395);
  if ( !*(_DWORD *)(dword_27321E8 + 736 * *((_DWORD *)v89 + 190) + 376) )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v89 + 292) + 220))(*((_DWORD *)v89 + 292));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v89 + 295) + 220))(*((_DWORD *)v89 + 295));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v89 + 298) + 220))(*((_DWORD *)v89 + 298));
  }
  v143 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v393, "ui_randomize");
  v144 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v393);
  rglString::rglString((rglString *)v439, "medium_button");
  rglString::rglString((rglString *)v438, "medium_button_down");
  new_button = create_new_button(
                 v143,
                 (const rglString *)v144,
                 0.0,
                 0,
                 v107,
                 (const rglString *)v439,
                 (const rglString *)v438,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v438);
  rglString::~rglString((rglString *)v439);
  *((_DWORD *)v89 + 307) = new_button;
  rglString::~rglString((rglString *)v393);
  v146 = *((_DWORD *)v89 + 307);
  rglString::rglString((rglString *)v392, "face_b_randomize");
  sub_271F74(v146, v392);
  rglString::~rglString((rglString *)v392);
  v147 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v391, "ui_reset");
  v148 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v391);
  rglString::rglString((rglString *)v439, "medium_button");
  rglString::rglString((rglString *)v438, "medium_button_down");
  v149 = create_new_button(
           v147,
           (const rglString *)v148,
           0.0,
           0,
           v107,
           (const rglString *)v439,
           (const rglString *)v438,
           3.7,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v438);
  rglString::~rglString((rglString *)v439);
  *((_DWORD *)v89 + 306) = v149;
  rglString::~rglString((rglString *)v391);
  v150 = *((_DWORD *)v89 + 306);
  rglString::rglString((rglString *)v390, "face_b_reset");
  sub_271F74(v150, v390);
  rglString::~rglString((rglString *)v390);
  v151 = (rglContainer_widget *)*((_DWORD *)v89 + 194);
  rglString::rglString((rglString *)v389, "ui_done");
  v152 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v389);
  rglString::rglString((rglString *)v439, "medium_button");
  rglString::rglString((rglString *)v438, "medium_button_down");
  v153 = create_new_button(
           v151,
           (const rglString *)v152,
           0.0,
           0,
           v107,
           (const rglString *)v439,
           (const rglString *)v438,
           3.7,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v438);
  rglString::~rglString((rglString *)v439);
  *((_DWORD *)v89 + 305) = v153;
  rglString::~rglString((rglString *)v389);
  v154 = *((_DWORD *)v89 + 305);
  rglString::rglString((rglString *)v388, "face_b_done");
  sub_271F74(v154, v388);
  rglString::~rglString((rglString *)v388);
  v155 = (rglScene_widget *)operator new(0x578u);
  rglScene_widget::rglScene_widget(v155);
  *((_DWORD *)v89 + 111) = v155;
  v156 = (rglScene *)operator new(0x350u);
  v386[0] = 1117782016;
  v386[1] = 1117782016;
  v387[0] = -1029701632;
  v387[1] = -1029701632;
  v383 = 0;
  v384 = 0;
  v385 = 0;
  rglScene::rglScene((int)v156, (int)v387, (int)v386, &v385, &v384, &v383);
  *((_DWORD *)v89 + 191) = v156;
  *((_DWORD *)v156 + 23) = 1047233823;
  *((_DWORD *)v156 + 24) = 1047233823;
  *((_DWORD *)v156 + 25) = 1050253722;
  *((_DWORD *)v156 + 26) = 1065353216;
  *((_DWORD *)v156 + 27) = 1022739087;
  *((_DWORD *)v156 + 28) = 1050253722;
  *((_DWORD *)v156 + 29) = 1040522936;
  *((_DWORD *)v156 + 30) = 1065353216;
  memset(v438, 255, 0x28u);
  v157 = *((_DWORD *)v89 + 5);
  v372 = 1065353216;
  v373 = 0;
  v374 = 0;
  v375 = 1065353216;
  v376 = 0;
  v377 = 0;
  v378 = 0;
  v379 = 1065353216;
  v380 = 0;
  v381 = 0;
  v382 = 0;
  v371 = 1;
  v370 = -1;
  v158 = Mission::add_troop_or_horse_to_scene(
           v156,
           v157,
           -1,
           &v372,
           &v371,
           &v370,
           (Face_gen_window *)((char *)v89 + 1320),
           16,
           0,
           v438);
  *((_DWORD *)v89 + 358) = v158;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v158 + 84))(v158, 2);
  v159 = (_DWORD *)*((_DWORD *)v89 + 358);
  v159[80] = 1065353216;
  v159[81] = 1065353216;
  v159[82] = 0;
  *(_DWORD *)(*((_DWORD *)v89 + 358) + 188) = 1092616192;
  *(_DWORD *)(*((_DWORD *)v89 + 358) + 668) = 1056964608;
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v89 + 358) + 696) + 72) + 156) = 20;
  *(_DWORD *)(*((_DWORD *)v89 + 111) + 716) = *((_DWORD *)v89 + 191);
  v368[0] = 0.45875;
  v368[1] = 0.44;
  v369[0] = 0.05125;
  v369[1] = 0.26687;
  if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
  {
    v160 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
    if ( v160 < 1.0 )
      v160 = 1.0;
    v368[0] = 0.45875 / v160;
    v369[0] = (float)(-0.44875 / v160) + 0.5;
  }
  v161 = v89;
  rglWidget_base::set_position(*((_DWORD **)v89 + 111), (int *)v369);
  (*(void (__fastcall **)(_DWORD, float *))(**((_DWORD **)v89 + 111) + 120))(*((_DWORD *)v89 + 111), v368);
  *(_DWORD *)(*((_DWORD *)v89 + 111) + 1196) |= 0x200u;
  *(_DWORD *)(*((_DWORD *)v89 + 111) + 1200) = -14673899;
  v162 = (_DWORD *)rglScene::add_entity(*((int ***)v89 + 191), 9);
  *((_DWORD *)v89 + 359) = v162;
  v162[22] = 1065353216;
  v162[23] = 0;
  v162[24] = 0;
  v162[26] = 0;
  v162[27] = 1065353216;
  v162[28] = 0;
  v162[30] = 0;
  v162[31] = 0;
  v162[32] = 1065353216;
  v162[34] = 0;
  v162[35] = 0;
  v162[36] = 0;
  rglString::rglString((rglString *)v365, "ch_meet_plain_a");
  rglResource_manager::get_meshes_with_base_name(
    (rglResource_manager *)&v366,
    (const rglString *)rgl_rm,
    (rglString *)v365);
  rglString::~rglString((rglString *)v365);
  v163 = v366;
  v164 = v367;
  v165 = (rglEntity *)*((_DWORD *)v89 + 359);
  while ( v163 != v164 )
  {
    v166 = *v163++;
    v167 = (rglMesh *)rglMesh::create_copy(v166);
    rglEntity::add_mesh(v165, v167);
    v165 = (rglEntity *)*((_DWORD *)v89 + 359);
    v164 = v367;
  }
  *((_DWORD *)v165 + 56) = 0;
  *((_DWORD *)v165 + 57) = 0;
  *((_DWORD *)v165 + 58) = 1066192077;
  v168 = *((_DWORD *)v89 + 359);
  v169 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v168 + 28);
  v364 = 1203982336;
  v169(v168, &v364, 1);
  v170 = 0;
  if ( cur_mission )
  {
    v170 = 0;
    if ( cur_game )
    {
      Mission::calculate_region_counts((Mission *)cur_mission, v439);
      *(_DWORD *)(cur_game + 376) = -1;
      *(_DWORD *)(cur_game + 380) = -1;
      *(_DWORD *)(cur_game + 384) = -1082130432;
      *(_DWORD *)(cur_game + 388) = 0;
      *(_DWORD *)(cur_game + 392) = -1082130432;
      *(_DWORD *)(cur_game + 408) = -1082130432;
      *(_DWORD *)(cur_game + 424) = -1082130432;
      *(_DWORD *)(cur_mission + 49772) = -1082130432;
      *(_DWORD *)(cur_mission + 49800) = -1;
      *(_DWORD *)(cur_mission + 49812) = -1082130432;
      v171 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v171 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v171 <= 0x2716 && (v172 = cur_game + 8 * v171, *(_DWORD *)(v172 + 2000) == v171) )
      {
        v173 = v89;
      }
      else
      {
        v173 = v89;
        v174 = v171 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v171 % 0x2717) + 2000) != v171 )
        {
          v175 = 1;
          do
          {
            v176 = v175;
            v174 = (int)(v174 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v174 + 2000) == v171 )
              break;
            ++v175;
          }
          while ( v176 < 1000 );
          v177 = -1;
          if ( v176 >= 1000 )
          {
LABEL_119:
            v178 = (const Party *)(23824 * (v177 & 0xF)
                                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                             + 4 * (v177 >> 4)));
            v179 = *(_DWORD *)(cur_game + 1736);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v179 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v179 > 0x2716 || (v180 = cur_game + 8 * v179, *(_DWORD *)(v180 + 2000) != v179) )
            {
              v181 = v179 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v179 % 0x2717) + 2000) != v179 )
              {
                v182 = 1;
                do
                {
                  v183 = v182;
                  v181 = (int)(v181 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v181 + 2000) == v179 )
                    break;
                  ++v182;
                }
                while ( v183 < 1000 );
                v184 = -1;
                if ( v183 >= 1000 )
                  goto LABEL_130;
              }
              v180 = cur_game + 8 * v181;
            }
            v184 = *(_DWORD *)(v180 + 2004);
LABEL_130:
            Mission::setup_atmosphere(
              (Mission *)cur_mission,
              v178,
              v439,
              *(_DWORD *)(23824 * (v184 & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v184 >> 4))
                        + 21284));
            v161 = v173;
            v170 = *(_DWORD *)(cur_mission + 49808);
            goto LABEL_131;
          }
        }
        v172 = cur_game + 8 * v174;
      }
      v177 = *(_DWORD *)(v172 + 2004);
      goto LABEL_119;
    }
  }
LABEL_131:
  v185 = (float *)rglScene::add_entity(*((int ***)v161 + 191), 9);
  v186 = (rglMesh *)rglResource_manager::get_mesh(
                      (rglResource_manager *)rgl_rm,
                      (const rglString *)(skyboxes + 348 * v170));
  v187 = (rglMesh *)rglMesh::create_copy(v186);
  rglMesh::scale_vertices(v187, 120.0);
  *((_DWORD *)v187 + 127) &= ~0x10000u;
  rglEntity::add_mesh((rglEntity *)v185, v187);
  v188 = (float)(*(float *)(skyboxes + 348 * v170 + 148) * 0.017453)
       + (float)((float)((int)(float)((float)(__int64)(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_14368.st_size
                                                                                        + cur_game)]
                                                     - __PAIR64__(
                                                         *(unsigned __int32 *)((char *)&stru_14378.st_value + cur_game),
                                                         *(unsigned __int32 *)((char *)&stru_14378.st_name + cur_game)))
                                    / 100000.0)
                       % 24
                       - 12)
               * 0.017453)
       * -15.0;
  v189 = sinf(v188);
  v190 = cosf(v188);
  v191 = v185[26];
  v192 = v185[23];
  v193 = v185[24];
  v194 = v185[22];
  v195 = v185[27];
  v196 = v185[28];
  v185[22] = (float)(v190 * v194) + (float)(v189 * v191);
  v185[23] = (float)(v190 * v192) + (float)(v189 * v195);
  v185[24] = (float)(v190 * v193) + (float)(v189 * v196);
  v185[26] = (float)(v190 * v191) - (float)(v189 * v194);
  v185[27] = (float)(v190 * v195) - (float)(v189 * v192);
  v185[28] = (float)(v190 * v196) - (float)(v189 * v193);
  v197 = *(void (__fastcall **)(float *, int *, int))(*(_DWORD *)v185 + 28);
  v363 = 1287568416;
  v197(v185, &v363, 1);
  *(_DWORD *)(*((_DWORD *)v161 + 191) + 124) = v185;
  v361 = 0;
  v362 = 0;
  Mission::setup_lights(
    *((Mission **)v161 + 191),
    &v362,
    &v361,
    0,
    v170,
    *(float *)(cur_mission + 49816),
    *(float *)&v347);
  v198 = *((_DWORD *)v161 + 191);
  v199 = (float *)(cur_mission + 49816);
  v200 = 0.0001;
  v201 = skyboxes + 348 * v170;
  *(_BYTE *)(v198 + 232) = 1;
  *(_DWORD *)(v198 + 220) = 0;
  v202 = (_DWORD *)(v201 + 340);
  if ( *v199 > 0.0001 )
    v200 = *v199;
  v203 = 1.0 / v200;
  if ( v203 >= 0.0 )
  {
    if ( v203 >= 10000.0 )
      v203 = 10000.0;
  }
  else
  {
    v203 = 0.0;
  }
  *(float *)(v198 + 224) = v203;
  *(_DWORD *)(v198 + 228) = *v202;
  *(float *)(v198 + 236) = *v199;
  v204 = 0.0001;
  if ( *(float *)(cur_mission + 49816) > 0.0001 )
    v204 = *(float *)(cur_mission + 49816);
  v205 = 1.0 / v204;
  if ( (float)(1.0 / v204) >= 0.0 )
  {
    if ( v205 >= 10000.0 )
      v205 = 10000.0;
  }
  else
  {
    v205 = 0.0;
  }
  *(float *)(cur_mission + 49812) = v205;
  v206 = (_DWORD *)rglScene::add_light(*((rglScene **)v161 + 191));
  v207 = 0;
  *v206 = 0;
  v208 = 1;
  v206[1] = 1065353216;
  v206[2] = 1065353216;
  v206[3] = 1065353216;
  v206[5] = 1065353216;
  v206[6] = 1065353216;
  v206[7] = 1065353216;
  v206[21] = 1101004800;
  v206[9] = 0x40000000;
  v206[10] = 0x40000000;
  v206[11] = 0x40000000;
  v206[17] = -1082130432;
  v206[18] = -1082130432;
  v206[19] = -1082130432;
  *(_DWORD *)(*((_DWORD *)v161 + 111) + 772) = 1084227584;
  *(_DWORD *)(*((_DWORD *)v161 + 111) + 776) = 1008981770;
  v209 = *(float *)(*((_DWORD *)v161 + 111) + 432) / *(float *)(*((_DWORD *)v161 + 111) + 428);
  v210 = *(float *)&dword_3F35B0;
  *((_DWORD *)v161 + 184) = 1058824619;
  *((_BYTE *)v161 + 448) = 1;
  v211 = (char *)v161 + 448;
  *((_DWORD *)v161 + 182) = 1008981770;
  *((_DWORD *)v161 + 183) = 1128792064;
  v212 = tanf(0.30543);
  *((float *)v161 + 178) = v212 * -0.01;
  *((float *)v161 + 179) = v212 * 0.01;
  *((float *)v161 + 180) = (float)(v209 * v210) * (float)(v212 * 0.01);
  *((float *)v161 + 181) = -(float)((float)(v209 * v210) * (float)(v212 * 0.01));
  rglCamera::compute_clip_planes((Face_gen_window *)((char *)v161 + 448));
  v213 = *((_DWORD *)v161 + 111);
  v214 = (_DWORD *)*((_DWORD *)v161 + 110);
  v215 = (char *)v214[216];
  if ( v215 != (char *)v214[217] )
  {
    if ( v215 )
    {
      *(_DWORD *)v215 = v213;
      v207 = v214[216];
    }
    v214[216] = v207 + 4;
    goto LABEL_163;
  }
  v353 = v161;
  v216 = 0;
  v217 = (_BYTE *)v214[215];
  v218 = v215 - v217;
  v219 = 1;
  if ( v218 >> 2 )
    v219 = v218 >> 2;
  v220 = v219 + (v218 >> 2);
  if ( !(v220 >> 30) )
    v208 = v220 >> 30;
  if ( (v220 < v218 >> 2) | v208 )
    v220 = 0x3FFFFFFF;
  if ( v220 )
  {
    v221 = v213;
    if ( v220 < 0x40000000 )
    {
      v216 = (char *)operator new(4 * v220);
      v213 = v221;
      goto LABEL_156;
    }
LABEL_304:
    sub_3890B0();
  }
LABEL_156:
  v222 = &v216[4 * (v218 >> 2)];
  if ( v222 )
    *(_DWORD *)v222 = v213;
  if ( v218 >> 2 )
    memmove(v216, v217, v218);
  v223 = v222 + 4;
  if ( v217 )
    operator delete(v217);
  v161 = v353;
  v214[215] = v216;
  v214[216] = v223;
  v214[217] = &v216[4 * v220];
LABEL_163:
  *((_DWORD *)v161 + 174) = 0;
  *((_DWORD *)v161 + 175) = 0;
  *((_DWORD *)v161 + 176) = 1092616192;
  *((_DWORD *)v161 + 186) = 1050253722;
  *((_DWORD *)v161 + 187) = -1119040307;
  *((_DWORD *)v161 + 188) = 1064849900;
  *((_BYTE *)v161 + 757) = 0;
  *((_BYTE *)v161 + 756) = 0;
  qmemcpy((void *)(*((_DWORD *)v161 + 111) + 840), v211, 0x128u);
  *(_BYTE *)(*((_DWORD *)v161 + 111) + 1396) = 0;
  v224 = *((_DWORD *)v161 + 5);
  if ( v224 >= 0 )
  {
    v225 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v224;
    v226 = *(_DWORD *)(v225 + 584) & 0xF;
    if ( dword_27321F4 <= v226 )
      v226 = dword_27321F4 - 1;
    dword_27321D8 = v226;
    Face_generator::set_numeric_key((int)face_gen, (const unsigned __int64 *)(v225 + 1504));
    v227 = dword_27321D4;
    *((_DWORD *)v161 + 309) = dword_27321D4;
    v228 = face_gen[0];
    *((_DWORD *)v161 + 308) = face_gen[0];
    *((_DWORD *)v161 + 311) = dword_27321E4;
    *((_DWORD *)v161 + 310) = dword_27321DC;
    v229 = v350;
    *v349 = flt_27322F4;
    *v348 = flt_27322F8;
    *((_DWORD *)v161 + 308) = v228 + 1;
    *((_DWORD *)v161 + 309) = v227 + 1;
    if ( v350 >= 1 )
    {
      v230 = (_DWORD **)((char *)v161 + 784);
      v231 = flt_27321F8;
      do
      {
        v233 = *v230++;
        v232 = v233;
        v234 = *v233;
        v235 = *(_DWORD *)v231++;
        (*(void (__fastcall **)(_DWORD *, int))(v234 + 76))(v232, v235);
        --v229;
      }
      while ( v229 );
    }
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v161 + 301) + 76))(
      *((_DWORD *)v161 + 301),
      LODWORD(flt_27322F4));
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v161 + 302) + 76))(
      *((_DWORD *)v161 + 302),
      LODWORD(flt_27322F8));
  }
  Face_gen_window::update_face(v161);
  v236 = operator new(0x2D0u);
  *(_DWORD *)v236 = off_3D36A8;
  *(_DWORD *)(v236 + 8) = 0;
  v237 = rgl_cur_msec[0];
  *(_QWORD *)(v236 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v236 + 24) = 0;
  *(_QWORD *)(v236 + 32) = v237;
  *(_DWORD *)(v236 + 40) = 0;
  *(_QWORD *)(v236 + 48) = v237;
  *(_DWORD *)(v236 + 56) = 0;
  *(_QWORD *)(v236 + 64) = v237;
  *(_DWORD *)(v236 + 72) = 0;
  *(_QWORD *)(v236 + 80) = v237;
  *(_DWORD *)(v236 + 88) = 0;
  *(_QWORD *)(v236 + 96) = v237;
  *(_DWORD *)(v236 + 104) = 0;
  *(_QWORD *)(v236 + 112) = v237;
  rglString::rglString((rglString *)(v236 + 232));
  *(_DWORD *)(v236 + 384) = 0;
  v238 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v236 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v236 + 396) = v238;
  rglString::rglString((rglString *)(v236 + 504));
  *(_BYTE *)(v236 + 400) = 1;
  v239 = rgl_cur_msec[*(_DWORD *)(v236 + 8)];
  v240 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v236 + 8)]);
  *(_DWORD *)(v236 + 16) = v239 - 100000;
  *(_DWORD *)(v236 + 20) = v240 - !__CFADD__(v239, -100000);
  *(_DWORD *)(v236 + 680) = 0;
  *(_QWORD *)(v236 + 412) = 0;
  *(_QWORD *)(v236 + 420) = 0;
  *(_QWORD *)(v236 + 476) = 0;
  *(_QWORD *)(v236 + 484) = 0;
  *(_QWORD *)(v236 + 460) = 0;
  *(_QWORD *)(v236 + 468) = 0;
  *(_QWORD *)(v236 + 444) = 0;
  *(_QWORD *)(v236 + 452) = 0;
  *(_WORD *)(v236 + 496) = 0;
  *(_WORD *)(v236 + 494) = 0;
  *(_WORD *)(v236 + 492) = 0;
  *(_WORD *)(v236 + 490) = 0;
  *(_BYTE *)(v236 + 488) = 1;
  *(_BYTE *)(v236 + 492) = 1;
  *(_DWORD *)(v236 + 500) = 0;
  *(_DWORD *)(v236 + 668) = 17;
  *(_DWORD *)(v236 + 652) = 0;
  *(_DWORD *)(v236 + 648) = 1000593162;
  *(_DWORD *)(v236 + 660) = 1019517862;
  *(_DWORD *)(v236 + 656) = 1019517862;
  *(_DWORD *)(v236 + 672) = -16777216;
  *(_DWORD *)(v236 + 676) = -16777216;
  *(_BYTE *)(v236 + 664) = 0;
  *(_DWORD *)(v236 + 684) = 0;
  *(_DWORD *)(v236 + 688) = 0;
  *(_DWORD *)(v236 + 692) = 0;
  *(_QWORD *)(v236 + 216) = 0;
  *(_QWORD *)(v236 + 224) = 0;
  *(_DWORD *)(v236 + 696) = 1;
  *(_DWORD *)(v236 + 700) = 0;
  *(_DWORD *)(v236 + 704) = 0;
  *(_DWORD *)(v236 + 708) = 1065353216;
  *(_BYTE *)(v236 + 498) = 0;
  *(_BYTE *)(v236 + 499) = 0;
  *(_QWORD *)(v236 + 428) = 0;
  *(_QWORD *)(v236 + 436) = 0;
  *(_DWORD *)(v236 + 120) = -1082130432;
  *(_DWORD *)(v236 + 124) = -1082130432;
  *(_DWORD *)(v236 + 128) = -1082130432;
  *(_DWORD *)(v236 + 132) = -1082130432;
  *(_DWORD *)(v236 + 136) = -1082130432;
  *(_DWORD *)(v236 + 140) = -1082130432;
  *(_BYTE *)(v236 + 208) = 0;
  *(_BYTE *)(v236 + 211) = 0;
  *(_BYTE *)(v236 + 210) = 0;
  *(_BYTE *)(v236 + 213) = 0;
  *(_BYTE *)(v236 + 212) = 0;
  *(_BYTE *)(v236 + 209) = 0;
  *(_DWORD *)(v236 + 408) = 1065353216;
  *(_DWORD *)(v236 + 404) = 1065353216;
  *(_DWORD *)(v236 + 376) = 0;
  *(_DWORD *)(v236 + 712) = 0;
  *((_DWORD *)v161 + 360) = v236;
  v360 = 0x3F3333333C4CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v236, (int *)&v360);
  v241 = *((_DWORD *)v161 + 360);
  v242 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v241 + 120);
  v359[0] = 1024416809;
  v359[1] = 1024416809;
  v242(v241, v359);
  v243 = *((_DWORD *)v161 + 360);
  v244 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v243 + 144);
  rglString::rglString((rglString *)v358, "g_buttons_lb");
  v245 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v358);
  v246 = rglMesh::create_copy(v245);
  v244(v243, 0, v246);
  rglString::~rglString((rglString *)v358);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v161 + 110) + 252))(
    *((_DWORD *)v161 + 110),
    *((_DWORD *)v161 + 360));
  v247 = operator new(0x2D0u);
  *(_DWORD *)v247 = off_3D36A8;
  *(_DWORD *)(v247 + 8) = 0;
  v248 = rgl_cur_msec[0];
  *(_QWORD *)(v247 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v247 + 24) = 0;
  *(_QWORD *)(v247 + 32) = v248;
  *(_DWORD *)(v247 + 40) = 0;
  *(_QWORD *)(v247 + 48) = v248;
  *(_DWORD *)(v247 + 56) = 0;
  *(_QWORD *)(v247 + 64) = v248;
  *(_DWORD *)(v247 + 72) = 0;
  *(_QWORD *)(v247 + 80) = v248;
  *(_DWORD *)(v247 + 88) = 0;
  *(_QWORD *)(v247 + 96) = v248;
  *(_DWORD *)(v247 + 104) = 0;
  *(_QWORD *)(v247 + 112) = v248;
  rglString::rglString((rglString *)(v247 + 232));
  *(_DWORD *)(v247 + 384) = 0;
  v249 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v247 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v247 + 396) = v249;
  rglString::rglString((rglString *)(v247 + 504));
  *(_BYTE *)(v247 + 400) = 1;
  v250 = &rgl_cur_msec[*(_DWORD *)(v247 + 8)];
  v251 = *((_DWORD *)v250 + 1);
  v252 = __CFADD__(*(_DWORD *)v250, -100000);
  *(_DWORD *)(v247 + 16) = *(_DWORD *)v250 - 100000;
  *(_DWORD *)(v247 + 20) = v251 - !v252;
  *(_DWORD *)(v247 + 680) = 0;
  *(_QWORD *)(v247 + 412) = 0;
  *(_QWORD *)(v247 + 420) = 0;
  *(_WORD *)(v247 + 496) = 0;
  *(_WORD *)(v247 + 494) = 0;
  *(_WORD *)(v247 + 492) = 0;
  *(_WORD *)(v247 + 490) = 0;
  *(_QWORD *)(v247 + 476) = 0;
  *(_QWORD *)(v247 + 484) = 0;
  *(_QWORD *)(v247 + 460) = 0;
  *(_QWORD *)(v247 + 468) = 0;
  *(_QWORD *)(v247 + 444) = 0;
  *(_QWORD *)(v247 + 452) = 0;
  *(_BYTE *)(v247 + 488) = 1;
  *(_BYTE *)(v247 + 492) = 1;
  *(_DWORD *)(v247 + 500) = 0;
  *(_DWORD *)(v247 + 668) = 17;
  *(_DWORD *)(v247 + 648) = 1000593162;
  *(_DWORD *)(v247 + 652) = 0;
  *(_DWORD *)(v247 + 660) = 1019517862;
  *(_DWORD *)(v247 + 656) = 1019517862;
  *(_DWORD *)(v247 + 672) = -16777216;
  *(_DWORD *)(v247 + 676) = -16777216;
  *(_BYTE *)(v247 + 664) = 0;
  *(_DWORD *)(v247 + 684) = 0;
  *(_DWORD *)(v247 + 688) = 0;
  *(_DWORD *)(v247 + 692) = 0;
  *(_QWORD *)(v247 + 216) = 0;
  *(_QWORD *)(v247 + 224) = 0;
  *(_DWORD *)(v247 + 696) = 1;
  *(_DWORD *)(v247 + 700) = 0;
  *(_DWORD *)(v247 + 704) = 0;
  *(_DWORD *)(v247 + 708) = 1065353216;
  *(_BYTE *)(v247 + 498) = 0;
  *(_BYTE *)(v247 + 499) = 0;
  *(_QWORD *)(v247 + 428) = 0;
  *(_QWORD *)(v247 + 436) = 0;
  *(_DWORD *)(v247 + 120) = -1082130432;
  *(_DWORD *)(v247 + 124) = -1082130432;
  *(_DWORD *)(v247 + 128) = -1082130432;
  *(_DWORD *)(v247 + 132) = -1082130432;
  *(_DWORD *)(v247 + 136) = -1082130432;
  *(_DWORD *)(v247 + 140) = -1082130432;
  *(_BYTE *)(v247 + 213) = 0;
  *(_BYTE *)(v247 + 212) = 0;
  *(_BYTE *)(v247 + 209) = 0;
  *(_BYTE *)(v247 + 208) = 0;
  v253 = v161;
  *(_BYTE *)(v247 + 211) = 0;
  *(_BYTE *)(v247 + 210) = 0;
  *(_DWORD *)(v247 + 408) = 1065353216;
  *(_DWORD *)(v247 + 404) = 1065353216;
  *(_DWORD *)(v247 + 376) = 0;
  *(_DWORD *)(v247 + 712) = 0;
  *((_DWORD *)v161 + 361) = v247;
  v357 = 0x3F3333333F733333LL;
  rglWidget_base::set_position((_DWORD *)v247, (int *)&v357);
  v254 = *((_DWORD *)v161 + 361);
  v255 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v254 + 120);
  v356[0] = 1024416809;
  v356[1] = 1024416809;
  v255(v254, v356);
  v256 = *((_DWORD *)v161 + 361);
  v257 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v256 + 144);
  rglString::rglString((rglString *)v355, "g_buttons_rb");
  v258 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v355);
  v259 = rglMesh::create_copy(v258);
  v257(v256, 0, v259);
  rglString::~rglString((rglString *)v355);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v253 + 110) + 252))(
    *((_DWORD *)v253 + 110),
    *((_DWORD *)v253 + 361));
  v260 = *((_DWORD *)v161 + 297);
  v261 = v422;
  v262 = *((_DWORD *)v161 + 294);
  v263 = *((_DWORD *)v161 + 301);
  v264 = (_DWORD *)((char *)v161 + 328);
  v440[0] = v260;
  v265 = (_DWORD *)*((_DWORD *)v161 + 83);
  v266 = (_DWORD *)((char *)v161 + 328);
  if ( v265 )
  {
    v266 = (_DWORD *)((char *)v161 + 328);
    do
    {
      while ( v265[4] < v260 )
      {
        v265 = (_DWORD *)v265[3];
        if ( !v265 )
          goto LABEL_176;
      }
      v266 = v265;
      v265 = (_DWORD *)v265[2];
    }
    while ( v265 );
  }
LABEL_176:
  if ( v266 == v264 || v266[4] > v260 )
  {
    LODWORD(v439[0]) = v440;
    v266 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v161 + 324,
             (int)v266,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v266[5] = 0;
  v266[6] = v262;
  v266[7] = 0;
  v266[8] = v263;
  v267 = (_DWORD *)((char *)v161 + 328);
  v268 = *((_DWORD *)v161 + 294);
  v269 = *((_DWORD *)v161 + 295);
  v270 = *((_DWORD *)v253 + 297);
  v271 = *((_DWORD *)v253 + 301);
  v440[0] = *((_DWORD *)v253 + 294);
  for ( i = (_DWORD *)*((_DWORD *)v253 + 83); i; i = (_DWORD *)i[3] )
  {
    while ( i[4] >= v268 )
    {
      v267 = i;
      i = (_DWORD *)i[2];
      if ( !i )
        goto LABEL_184;
    }
  }
LABEL_184:
  if ( v267 == v264 || v267[4] > v268 )
  {
    LODWORD(v439[0]) = v440;
    v267 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v267,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v267[5] = v270;
  v267[6] = v269;
  v267[7] = 0;
  v267[8] = v271;
  v273 = (_DWORD *)((char *)v253 + 328);
  v274 = *((_DWORD *)v253 + 295);
  v275 = *((_DWORD *)v253 + 292);
  v276 = *((_DWORD *)v253 + 294);
  v277 = *((_DWORD *)v253 + 301);
  v440[0] = v274;
  for ( j = (_DWORD *)*((_DWORD *)v253 + 83); j; j = (_DWORD *)j[3] )
  {
    while ( j[4] >= v274 )
    {
      v273 = j;
      j = (_DWORD *)j[2];
      if ( !j )
        goto LABEL_192;
    }
  }
LABEL_192:
  if ( v273 == v264 || v273[4] > v274 )
  {
    LODWORD(v439[0]) = v440;
    v273 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v273,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v273[5] = v276;
  v273[6] = v275;
  v273[7] = 0;
  v273[8] = v277;
  v279 = (_DWORD *)((char *)v253 + 328);
  v280 = *((_DWORD *)v253 + 292);
  v281 = *((_DWORD *)v253 + 296);
  v282 = *((_DWORD *)v253 + 295);
  v283 = *((_DWORD *)v253 + 301);
  v440[0] = v280;
  for ( k = (_DWORD *)*((_DWORD *)v253 + 83); k; k = (_DWORD *)k[3] )
  {
    while ( k[4] >= v280 )
    {
      v279 = k;
      k = (_DWORD *)k[2];
      if ( !k )
        goto LABEL_200;
    }
  }
LABEL_200:
  if ( v279 == v264 || v279[4] > v280 )
  {
    LODWORD(v439[0]) = v440;
    v279 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v279,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v279[5] = v282;
  v279[6] = v281;
  v279[7] = 0;
  v279[8] = v283;
  v285 = (_DWORD *)((char *)v253 + 328);
  v286 = *((_DWORD *)v253 + 296);
  v287 = *((_DWORD *)v253 + 293);
  v288 = *((_DWORD *)v253 + 292);
  v289 = *((_DWORD *)v253 + 301);
  v440[0] = v286;
  for ( m = (_DWORD *)*((_DWORD *)v253 + 83); m; m = (_DWORD *)m[3] )
  {
    while ( m[4] >= v286 )
    {
      v285 = m;
      m = (_DWORD *)m[2];
      if ( !m )
        goto LABEL_208;
    }
  }
LABEL_208:
  if ( v285 == v264 || v285[4] > v286 )
  {
    LODWORD(v439[0]) = v440;
    v285 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v285,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v285[5] = v288;
  v285[6] = v287;
  v285[7] = 0;
  v285[8] = v289;
  v291 = (_DWORD *)((char *)v253 + 328);
  v292 = *((_DWORD *)v253 + 293);
  v293 = *((_DWORD *)v253 + 296);
  v294 = *((_DWORD *)v253 + 301);
  v440[0] = v292;
  for ( n = (_DWORD *)*((_DWORD *)v253 + 83); n; n = (_DWORD *)n[3] )
  {
    while ( n[4] >= v292 )
    {
      v291 = n;
      n = (_DWORD *)n[2];
      if ( !n )
        goto LABEL_216;
    }
  }
LABEL_216:
  if ( v291 == v264 || v291[4] > v292 )
  {
    LODWORD(v439[0]) = v440;
    v291 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v291,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v291[5] = v293;
  v291[6] = 0;
  v291[7] = 0;
  v291[8] = v294;
  v296 = (_DWORD *)((char *)v253 + 328);
  v297 = *((_DWORD *)v253 + 301);
  v298 = *((_DWORD *)v253 + 297);
  v299 = *((_DWORD *)v253 + 302);
  v440[0] = v297;
  for ( ii = (_DWORD *)*((_DWORD *)v253 + 83); ii; ii = (_DWORD *)ii[3] )
  {
    while ( ii[4] >= v297 )
    {
      v296 = ii;
      ii = (_DWORD *)ii[2];
      if ( !ii )
        goto LABEL_224;
    }
  }
LABEL_224:
  if ( v296 == v264 || v296[4] > v297 )
  {
    LODWORD(v439[0]) = v440;
    v296 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v296,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v301 = v296 + 6;
  v296[5] = 0;
  v302 = (_DWORD *)((char *)v253 + 328);
  *v301 = 0;
  v301[1] = v298;
  v301[2] = v299;
  v303 = *((_DWORD *)v253 + 302);
  v304 = *((_DWORD *)v253 + 301);
  v305 = *((_DWORD *)v253 + 306);
  v440[0] = v303;
  for ( jj = (_DWORD *)*((_DWORD *)v253 + 83); jj; jj = (_DWORD *)jj[3] )
  {
    while ( jj[4] >= v303 )
    {
      v302 = jj;
      jj = (_DWORD *)jj[2];
      if ( !jj )
        goto LABEL_232;
    }
  }
LABEL_232:
  if ( v302 == v264 || v302[4] > v303 )
  {
    LODWORD(v439[0]) = v440;
    v302 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v302,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v307 = v302 + 6;
  v302[5] = 0;
  v308 = (_DWORD *)((char *)v253 + 328);
  *v307 = 0;
  v307[1] = v304;
  v307[2] = v305;
  v309 = *((_DWORD *)v253 + 307);
  v310 = *((_DWORD *)v253 + 302);
  v311 = *((_DWORD *)v253 + 306);
  v440[0] = v309;
  for ( kk = (_DWORD *)*((_DWORD *)v253 + 83); kk; kk = (_DWORD *)kk[3] )
  {
    while ( kk[4] >= v309 )
    {
      v308 = kk;
      kk = (_DWORD *)kk[2];
      if ( !kk )
        goto LABEL_240;
    }
  }
LABEL_240:
  if ( v308 == v264 || v308[4] > v309 )
  {
    LODWORD(v439[0]) = v440;
    v308 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v308,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v308[5] = 0;
  v308[6] = v311;
  v308[7] = v310;
  v308[8] = 0;
  v313 = (_DWORD *)((char *)v253 + 328);
  v314 = *((_DWORD *)v253 + 306);
  v315 = *((_DWORD *)v253 + 302);
  v316 = *((_DWORD *)v253 + 305);
  v317 = *((_DWORD *)v253 + 307);
  v440[0] = v314;
  for ( mm = (_DWORD *)*((_DWORD *)v253 + 83); mm; mm = (_DWORD *)mm[3] )
  {
    while ( mm[4] >= v314 )
    {
      v313 = mm;
      mm = (_DWORD *)mm[2];
      if ( !mm )
        goto LABEL_248;
    }
  }
LABEL_248:
  if ( v313 == v264 || v313[4] > v314 )
  {
    LODWORD(v439[0]) = v440;
    v313 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v313,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v313[5] = v317;
  v313[6] = v316;
  v313[7] = v315;
  v313[8] = 0;
  v319 = (_DWORD *)((char *)v253 + 328);
  v320 = *((_DWORD *)v253 + 305);
  v321 = *((_DWORD *)v253 + 302);
  v322 = *((_DWORD *)v253 + 306);
  v440[0] = v320;
  for ( nn = (_DWORD *)*((_DWORD *)v253 + 83); nn; nn = (_DWORD *)nn[3] )
  {
    while ( nn[4] >= v320 )
    {
      v319 = nn;
      nn = (_DWORD *)nn[2];
      if ( !nn )
        goto LABEL_256;
    }
  }
LABEL_256:
  if ( v319 == v264 || v319[4] > v320 )
  {
    LODWORD(v439[0]) = v440;
    v319 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v253 + 324,
             (int)v319,
             (int)&unk_3B2B78,
             (_DWORD **)v439);
  }
  v319[5] = v322;
  v319[6] = 0;
  v319[7] = v321;
  v319[8] = 0;
  v324 = *((_DWORD *)v253 + 307);
  v325 = v351 - 2;
  *((_DWORD *)v253 + 99) = v324;
  if ( v351 - 2 >= 0 )
  {
    v326 = (_DWORD *)((char *)v253 + 352);
    v327 = v351 - 2;
    do
    {
      v328 = v327;
      if ( v327 )
      {
        v333 = (_DWORD *)((char *)v253 + 4 * v327);
        v334 = v333[196];
        if ( v328 == v351 - 2 )
        {
          v335 = *((_DWORD *)v253 + v351 + 193);
          v336 = (_DWORD *)((char *)v253 + 352);
          v261[513] = v334;
          for ( i1 = (_DWORD *)*((_DWORD *)v253 + 89); i1; i1 = (_DWORD *)i1[2] )
          {
            while ( i1[4] < v334 )
            {
              i1 = (_DWORD *)i1[3];
              if ( !i1 )
                goto LABEL_277;
            }
            v336 = i1;
          }
LABEL_277:
          if ( v336 == v326 || v336[4] > v334 )
          {
            v261[476] = (int)v440;
            v336 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v253 + 348,
                     (int)v336,
                     (int)&unk_3B2B78,
                     (_DWORD **)v439);
          }
          v336[5] = 0;
          v336[6] = 0;
          v336[7] = 0;
          v336[8] = v335;
        }
        else
        {
          v338 = v261;
          v339 = v333[195];
          v340 = v333[197];
          v341 = v338;
          v338[513] = v334;
          v342 = (_DWORD *)((char *)v253 + 352);
          for ( i2 = (_DWORD *)*((_DWORD *)v253 + 89); i2; i2 = (_DWORD *)i2[2] )
          {
            while ( i2[4] < v334 )
            {
              i2 = (_DWORD *)i2[3];
              if ( !i2 )
                goto LABEL_286;
            }
            v342 = i2;
          }
LABEL_286:
          if ( v342 == v326 || v342[4] > v334 )
          {
            v341[476] = (int)v440;
            v342 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v253 + 348,
                     (int)v342,
                     (int)&unk_3B2B78,
                     (_DWORD **)v439);
          }
          v342[5] = 0;
          v342[6] = 0;
          v342[7] = v340;
          v261 = v341;
          v342[8] = v339;
        }
      }
      else
      {
        v329 = *((_DWORD *)v253 + 196);
        v330 = (_DWORD *)((char *)v253 + 352);
        v331 = *((_DWORD *)v253 + 197);
        v261[513] = v329;
        for ( i3 = (_DWORD *)*((_DWORD *)v253 + 89); i3; i3 = (_DWORD *)i3[2] )
        {
          while ( i3[4] < v329 )
          {
            i3 = (_DWORD *)i3[3];
            if ( !i3 )
              goto LABEL_267;
          }
          v330 = i3;
        }
LABEL_267:
        if ( v330 == v326 || v330[4] > v329 )
        {
          v261[476] = (int)v440;
          v330 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v253 + 348,
                   (int)v330,
                   (int)&unk_3B2B78,
                   (_DWORD **)v439);
        }
        *(_QWORD *)(v330 + 5) = 0;
        v330[7] = v331;
        v330[8] = 0;
      }
      v327 = v328 - 1;
    }
    while ( v328 > 0 );
    v324 = *((_DWORD *)v253 + 99);
    v264 = (_DWORD *)((char *)v253 + 328);
    v325 = v351 - 2;
  }
  *((_DWORD *)v253 + 100) = *((_DWORD *)v253 + v325 + 196);
  if ( v324 )
  {
    if ( (*(_BYTE *)(v324 + 444) & 3) != 0 )
    {
      for ( i4 = *((_DWORD *)v253 + 84); (_DWORD *)i4 != v264; i4 = sub_3546D0(i4) )
      {
        v345 = *(_DWORD *)(i4 + 16);
        if ( v345 && (*(_BYTE *)(v345 + 444) & 3) == 0 )
        {
          *((_DWORD *)v253 + 80) = v345;
          *((_DWORD *)v253 + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)v253 + 80) = v324;
      *((_DWORD *)v253 + 102) = 0;
    }
  }
  if ( v366 )
    operator delete(v366);
  return _stack_chk_guard;
}
