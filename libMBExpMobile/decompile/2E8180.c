/*
 * func-name: _ZN12Party_window8activateEv
 * func-address: 0x2e8180
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x512bc, 0x51c88, 0x76c70, 0xad160, 0x133480, 0x13e798, 0x1b1bec, 0x1c08d8, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x20e59c, 0x2131cc, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x271f74, 0x2ee8ec, 0x2f2cd4, 0x2f4634, 0x2f78c8, 0x2f931c, 0x2fa4c8, 0x352b90, 0x352e0c, 0x3546d0, 0x3890b0
 */

int __fastcall Party_window::activate(Party_window *this)
{
  Party_window *v2; // r8
  rglString *v3; // r6
  int v4; // r5
  _BOOL4 v5; // r0
  char *v6; // r0
  float v7; // s0
  rglString *v8; // r6
  int v9; // r5
  _BOOL4 v10; // r0
  char *v11; // r0
  float v12; // s0
  rglString *v13; // r6
  int v14; // r5
  _BOOL4 v15; // r0
  char *v16; // r0
  float v17; // s0
  rglString *v18; // r6
  int v19; // r5
  _BOOL4 v20; // r0
  char *v21; // r0
  float v22; // s0
  int v23; // r4
  int v24; // r0
  void (**v25)(rglPopup *__hidden); // r0
  void (__fastcall *v26)(int, _QWORD *); // r2
  Party_window *v27; // r9
  rglMesh *mesh; // r0
  int copy; // r6
  int v30; // r6
  __int64 v31; // r0
  int v32; // r1
  int v33; // r1
  int v34; // r0
  int v35; // r7
  void (__fastcall *v36)(int *, int, char *); // r6
  char *text; // r0
  int v38; // r4
  __int64 v39; // r0
  int v40; // r1
  __int64 *v41; // r5
  int v42; // r0
  bool v43; // cf
  int v44; // r7
  void (__fastcall *v45)(char *, int, char *); // r5
  char *v46; // r0
  Party_window *v47; // r10
  rglContainer_widget *v48; // r8
  int v49; // r5
  rglString *v50; // r7
  _BOOL4 v51; // r0
  char *v52; // r0
  float v53; // s20
  int new_button; // r4
  Party_window *v55; // r7
  int v56; // r6
  rglContainer_widget *v57; // r10
  Party_window *v58; // r11
  char *v59; // r8
  rglString *v60; // r4
  int v61; // r5
  _BOOL4 v62; // r0
  char *v63; // r0
  float v64; // s20
  int v65; // r4
  int v66; // r6
  rglContainer_widget *v67; // r10
  char *v68; // r9
  rglString *v69; // r4
  int v70; // r5
  _BOOL4 v71; // r0
  char *v72; // r0
  float v73; // s20
  int v74; // r8
  int v75; // r4
  int v76; // r6
  rglContainer_widget *v77; // r6
  int v78; // r7
  int v79; // r6
  _DWORD *v80; // r10
  int v81; // r9
  char *v82; // r0
  _BYTE *v83; // r8
  char *v84; // r6
  signed int v85; // r7
  __int64 v86; // r0
  unsigned int v87; // r4
  char *v88; // r5
  _DWORD *v89; // r5
  int v90; // r6
  __int64 v91; // r0
  int v92; // r1
  int v93; // r1
  Party_window *v94; // r9
  int v95; // r0
  int v96; // r4
  __int64 v97; // r0
  int v98; // r1
  __int64 *v99; // r7
  int v100; // r0
  rglContainer_widget *v101; // r10
  char *v102; // r8
  int v103; // r5
  rglString *v104; // r4
  _BOOL4 v105; // r0
  char *v106; // r0
  float v107; // s20
  int v108; // r4
  int v109; // r6
  rglContainer_widget *v110; // r10
  char *v111; // r8
  rglString *v112; // r4
  int v113; // r5
  _BOOL4 v114; // r0
  char *v115; // r0
  float v116; // s20
  int v117; // r4
  int v118; // r6
  rglContainer_widget *v119; // r10
  char *v120; // r8
  rglString *v121; // r4
  int v122; // r5
  _BOOL4 v123; // r0
  char *v124; // r0
  float v125; // s20
  int v126; // r4
  int v127; // r6
  rglContainer_widget *v128; // r10
  char *v129; // r8
  rglString *v130; // r4
  int v131; // r5
  _BOOL4 v132; // r0
  char *v133; // r0
  float v134; // s20
  int v135; // r4
  int v136; // r6
  int v137; // r6
  __int64 v138; // r0
  int v139; // r1
  __int64 *v140; // r4
  int v141; // r3
  rglContainer_widget *v142; // r10
  char *v143; // r9
  int v144; // r5
  rglString *v145; // r4
  _BOOL4 v146; // r0
  char *v147; // r0
  float v148; // s20
  int v149; // r4
  int v150; // r6
  rglContainer_widget *v151; // r10
  char *v152; // r9
  rglString *v153; // r4
  int v154; // r5
  _BOOL4 v155; // r0
  char *v156; // r0
  float v157; // s20
  int v158; // r4
  int v159; // r6
  Party_window *v160; // r12
  _BYTE *v161; // r0
  int v162; // r0
  unsigned int v163; // r4
  int v164; // r0
  unsigned int v165; // r0
  int v166; // r3
  int v167; // r7
  int v168; // r1
  __int16 v169; // r4
  int v170; // r5
  int v171; // r0
  int v172; // r0
  int v173; // r2
  int v174; // t1
  unsigned int v175; // r3
  unsigned __int32 v176; // r1
  unsigned int v177; // r2
  int v178; // r1
  int v179; // r6
  int v180; // r5
  Party_window *v181; // r4
  int v182; // r1
  bool v183; // zf
  Party_window *v184; // r7
  int v185; // r6
  int v186; // r11
  _DWORD *v187; // r9
  Party_window *v188; // r12
  _DWORD *v189; // r0
  int v190; // r4
  unsigned int v191; // r7
  unsigned int v192; // r5
  _DWORD *v193; // r1
  _DWORD *i; // r0
  Party_window *v195; // r8
  int v196; // r4
  _DWORD *v197; // r1
  _DWORD *j; // r0
  Party_window *v199; // r6
  int v200; // r6
  _DWORD *v201; // r1
  unsigned int v202; // r0
  int v203; // r4
  unsigned int v204; // r8
  _DWORD *v205; // r1
  _DWORD *k; // r2
  Party_window *v207; // r10
  _DWORD *v208; // r8
  int v209; // r9
  _DWORD *v210; // r0
  int v211; // r11
  unsigned int v212; // r5
  unsigned int v213; // r6
  _DWORD *v214; // r1
  _DWORD *m; // r0
  Party_window *v216; // r4
  int v217; // r4
  _DWORD *v218; // r1
  _DWORD *n; // r0
  Party_window *v220; // r7
  int v221; // r7
  _DWORD *v222; // r1
  unsigned int v223; // r0
  int v224; // r6
  unsigned int v225; // r4
  _DWORD *v226; // r1
  _DWORD *ii; // r2
  Party_window *v228; // r10
  unsigned int v229; // r0
  int v230; // r5
  _DWORD *v231; // r4
  _DWORD *v232; // r2
  _DWORD *v233; // r1
  Party_window *v234; // r6
  _DWORD *v235; // r0
  unsigned int v236; // r0
  int v237; // r5
  int v238; // r6
  _DWORD *v239; // r1
  _DWORD *jj; // r2
  Party_window *v241; // r7
  _DWORD *v242; // r0
  unsigned int v243; // r0
  int v244; // r5
  int v245; // r6
  _DWORD *v246; // r1
  _DWORD *kk; // r2
  Party_window *v248; // r7
  _DWORD *v249; // r0
  unsigned int v250; // r0
  int v251; // r5
  int v252; // r6
  _DWORD *v253; // r1
  _DWORD *mm; // r2
  Party_window *v255; // r7
  _DWORD *v256; // r0
  unsigned int v257; // r0
  int v258; // r5
  int v259; // r6
  _DWORD *v260; // r1
  _DWORD *nn; // r2
  Party_window *v262; // r7
  _DWORD *v263; // r0
  unsigned int v264; // r0
  int v265; // r5
  int v266; // r6
  _DWORD *v267; // r1
  _DWORD *i1; // r2
  Party_window *v269; // r7
  _DWORD *v270; // r0
  unsigned int v271; // r0
  int v272; // r5
  int v273; // r6
  _DWORD *v274; // r1
  _DWORD *i2; // r2
  Party_window *v276; // r7
  _DWORD *v277; // r0
  int v278; // r0
  int v279; // r0
  int v280; // r0
  int i3; // r0
  int v282; // r1
  Party_window *v283; // r6
  Party_window *v284; // r8
  int v285; // r6
  __int64 v286; // r0
  int v287; // r1
  int v288; // r1
  int v289; // r0
  int v290; // r0
  void (__fastcall *v291)(int, _DWORD *); // r2
  int v292; // r4
  void (__fastcall *v293)(int, _DWORD, int); // r5
  rglMesh *v294; // r0
  int v295; // r0
  int v296; // r4
  __int64 v297; // r0
  int v298; // r1
  __int64 *v299; // r9
  int v300; // r0
  int v301; // r0
  void (__fastcall *v302)(int, _DWORD *); // r2
  int v303; // r4
  void (__fastcall *v304)(int, _DWORD, int); // r5
  rglMesh *v305; // r0
  int v306; // r0
  Party_window *v308; // [sp+28h] [bp-1AF0h]
  int v309; // [sp+28h] [bp-1AF0h]
  _BYTE v310[144]; // [sp+30h] [bp-1AE8h] BYREF
  _DWORD v311[2]; // [sp+C0h] [bp-1A58h] BYREF
  __int64 v312; // [sp+C8h] [bp-1A50h] BYREF
  _BYTE v313[144]; // [sp+D0h] [bp-1A48h] BYREF
  _DWORD v314[2]; // [sp+160h] [bp-19B8h] BYREF
  __int64 v315; // [sp+168h] [bp-19B0h] BYREF
  _BYTE v316[144]; // [sp+170h] [bp-19A8h] BYREF
  _BYTE v317[144]; // [sp+200h] [bp-1918h] BYREF
  _BYTE v318[144]; // [sp+290h] [bp-1888h] BYREF
  _BYTE v319[144]; // [sp+320h] [bp-17F8h] BYREF
  _BYTE v320[144]; // [sp+3B0h] [bp-1768h] BYREF
  _BYTE v321[144]; // [sp+440h] [bp-16D8h] BYREF
  _BYTE v322[144]; // [sp+4D0h] [bp-1648h] BYREF
  _BYTE v323[144]; // [sp+560h] [bp-15B8h] BYREF
  _BYTE v324[144]; // [sp+5F0h] [bp-1528h] BYREF
  _BYTE v325[144]; // [sp+680h] [bp-1498h] BYREF
  _BYTE v326[144]; // [sp+710h] [bp-1408h] BYREF
  _BYTE v327[144]; // [sp+7A0h] [bp-1378h] BYREF
  _BYTE v328[144]; // [sp+830h] [bp-12E8h] BYREF
  _BYTE v329[144]; // [sp+8C0h] [bp-1258h] BYREF
  _BYTE v330[144]; // [sp+950h] [bp-11C8h] BYREF
  _BYTE v331[144]; // [sp+9E0h] [bp-1138h] BYREF
  _BYTE v332[144]; // [sp+A70h] [bp-10A8h] BYREF
  _BYTE v333[144]; // [sp+B00h] [bp-1018h] BYREF
  _BYTE v334[144]; // [sp+B90h] [bp-F88h] BYREF
  _BYTE v335[144]; // [sp+C20h] [bp-EF8h] BYREF
  _BYTE v336[144]; // [sp+CB0h] [bp-E68h] BYREF
  _BYTE v337[144]; // [sp+D40h] [bp-DD8h] BYREF
  _BYTE v338[144]; // [sp+DD0h] [bp-D48h] BYREF
  _DWORD v339[36]; // [sp+E60h] [bp-CB8h] BYREF
  _BYTE v340[144]; // [sp+EF0h] [bp-C28h] BYREF
  _BYTE v341[128]; // [sp+F80h] [bp-B98h] BYREF
  _BYTE v342[144]; // [sp+1010h] [bp-B08h] BYREF
  _BYTE v343[144]; // [sp+10A0h] [bp-A78h] BYREF
  _BYTE v344[144]; // [sp+1130h] [bp-9E8h] BYREF
  _BYTE v345[144]; // [sp+11C0h] [bp-958h] BYREF
  _BYTE v346[144]; // [sp+1250h] [bp-8C8h] BYREF
  _BYTE v347[144]; // [sp+12E0h] [bp-838h] BYREF
  _BYTE v348[144]; // [sp+1370h] [bp-7A8h] BYREF
  char v349[8]; // [sp+1400h] [bp-718h] BYREF
  _BYTE v350[144]; // [sp+1408h] [bp-710h] BYREF
  _BYTE v351[144]; // [sp+1498h] [bp-680h] BYREF
  int v352; // [sp+1528h] [bp-5F0h] BYREF
  _BYTE v353[144]; // [sp+1530h] [bp-5E8h] BYREF
  _BYTE v354[144]; // [sp+15C0h] [bp-558h] BYREF
  _BYTE v355[144]; // [sp+1650h] [bp-4C8h] BYREF
  _BYTE v356[144]; // [sp+16E0h] [bp-438h] BYREF
  _BYTE v357[144]; // [sp+1770h] [bp-3A8h] BYREF
  _BYTE v358[144]; // [sp+1800h] [bp-318h] BYREF
  _BYTE v359[144]; // [sp+1890h] [bp-288h] BYREF
  _BYTE v360[144]; // [sp+1920h] [bp-1F8h] BYREF
  _DWORD v361[36]; // [sp+19B0h] [bp-168h] BYREF
  _QWORD v362[27]; // [sp+1A40h] [bp-D8h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  *((_DWORD *)this + 139) = 0;
  v2 = this;
  *((_DWORD *)this + 13481) = 0;
  *((_DWORD *)this + 130) = 0;
  rglString::rglString((rglString *)v360, "party_bo_member1_h");
  v3 = (rglString *)game_variables_ini;
  v4 = -1;
  do
  {
    if ( ++v4 >= (int)off_7B1498 )
    {
      v7 = 0.0;
      goto LABEL_8;
    }
    v5 = rglString::same_as(v3, (const rglString *)v360);
    v3 = (rglString *)((char *)v3 + 288);
  }
  while ( !v5 );
  if ( v4 < 0 )
  {
    v7 = 0.0;
  }
  else
  {
    v6 = rglString::char_p((rglString *)((char *)v3 - 144));
    v7 = strtod(v6, 0);
  }
LABEL_8:
  *((float *)this + 2196) = v7;
  rglString::~rglString((rglString *)v360);
  rglString::rglString((rglString *)v359, "party_bo_member2_h");
  v8 = (rglString *)game_variables_ini;
  v9 = -1;
  do
  {
    if ( ++v9 >= (int)off_7B1498 )
    {
      v12 = 0.0;
      goto LABEL_15;
    }
    v10 = rglString::same_as(v8, (const rglString *)v359);
    v8 = (rglString *)((char *)v8 + 288);
  }
  while ( !v10 );
  if ( v9 < 0 )
  {
    v12 = 0.0;
  }
  else
  {
    v11 = rglString::char_p((rglString *)((char *)v8 - 144));
    v12 = strtod(v11, 0);
  }
LABEL_15:
  *((float *)this + 2197) = v12;
  rglString::~rglString((rglString *)v359);
  rglString::rglString((rglString *)v358, "party_bo_member1_y");
  v13 = (rglString *)game_variables_ini;
  v14 = -1;
  do
  {
    if ( ++v14 >= (int)off_7B1498 )
    {
      v17 = 0.0;
      goto LABEL_22;
    }
    v15 = rglString::same_as(v13, (const rglString *)v358);
    v13 = (rglString *)((char *)v13 + 288);
  }
  while ( !v15 );
  if ( v14 < 0 )
  {
    v17 = 0.0;
  }
  else
  {
    v16 = rglString::char_p((rglString *)((char *)v13 - 144));
    v17 = strtod(v16, 0);
  }
LABEL_22:
  *((float *)this + 2198) = v17;
  rglString::~rglString((rglString *)v358);
  rglString::rglString((rglString *)v357, "party_bo_member2_y");
  v18 = (rglString *)game_variables_ini;
  v19 = -1;
  do
  {
    if ( ++v19 >= (int)off_7B1498 )
    {
      v22 = 0.0;
      goto LABEL_29;
    }
    v20 = rglString::same_as(v18, (const rglString *)v357);
    v18 = (rglString *)((char *)v18 + 288);
  }
  while ( !v20 );
  if ( v19 < 0 )
  {
    v22 = 0.0;
  }
  else
  {
    v21 = rglString::char_p((rglString *)((char *)v18 - 144));
    v22 = strtod(v21, 0);
  }
LABEL_29:
  *((float *)this + 2199) = v22;
  rglString::~rglString((rglString *)v357);
  rglString::rglString((rglString *)v356, "party");
  v23 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v23, (const rglString *)v356);
  *(_DWORD *)v23 = off_3D38B8;
  *(_BYTE *)(v23 + 876) = 0;
  *(_DWORD *)(v23 + 420) = -1222130260;
  *(_DWORD *)(v23 + 424) = -1222130260;
  v24 = *(_DWORD *)(v23 + 680);
  if ( v24 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v24 + 112))(v24, v23);
    v25 = *(void (***)(rglPopup *__hidden))v23;
  }
  else
  {
    *(_DWORD *)(v23 + 412) = -1222130260;
    v25 = off_3D38B8;
    *(_DWORD *)(v23 + 416) = -1222130260;
  }
  v25[29]((rglPopup *)v23);
  v26 = *(void (__fastcall **)(int, _QWORD *))(*(_DWORD *)v23 + 120);
  v362[0] = 0x3F4001503F8000A8LL;
  v26(v23, v362);
  rglWindow_manager::add_popup((int)rgl_window_manager, v23);
  v27 = v2;
  *((_DWORD *)v2 + 110) = v23;
  rglString::~rglString((rglString *)v356);
  rglString::rglString((rglString *)v355, "party_window_b");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v355);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v355);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)v27 + 110) + 144))(*((_DWORD *)v27 + 110), 0, copy);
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
  *(_WORD *)(v30 + 496) = 0;
  *(_QWORD *)(v30 + 476) = 0;
  *(_QWORD *)(v30 + 484) = 0;
  *(_QWORD *)(v30 + 460) = 0;
  *(_QWORD *)(v30 + 468) = 0;
  *(_QWORD *)(v30 + 444) = 0;
  *(_QWORD *)(v30 + 452) = 0;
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
  *((_DWORD *)v2 + 131) = v30;
  rglString::rglString((rglString *)v354, "party_b_group_header");
  sub_271F74(v30, (rglString *)v354);
  rglString::~rglString((rglString *)v354);
  v35 = *((_DWORD *)v2 + 131);
  v36 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v35 + 204);
  rglString::rglString((rglString *)v353, "ui_group_header");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v353);
  v36(&v352, v35, text);
  rglString::~rglString((rglString *)v353);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v27 + 110) + 252))(
    *((_DWORD *)v27 + 110),
    *((_DWORD *)v27 + 131));
  v38 = operator new(0x2D0u);
  *(_DWORD *)v38 = off_3D36A8;
  *(_DWORD *)(v38 + 8) = 0;
  v39 = rgl_cur_msec[0];
  *(_QWORD *)(v38 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v38 + 24) = 0;
  *(_QWORD *)(v38 + 32) = v39;
  *(_DWORD *)(v38 + 40) = 0;
  *(_QWORD *)(v38 + 48) = v39;
  *(_DWORD *)(v38 + 56) = 0;
  *(_QWORD *)(v38 + 64) = v39;
  *(_DWORD *)(v38 + 72) = 0;
  *(_QWORD *)(v38 + 80) = v39;
  *(_DWORD *)(v38 + 88) = 0;
  *(_QWORD *)(v38 + 96) = v39;
  *(_DWORD *)(v38 + 104) = 0;
  *(_QWORD *)(v38 + 112) = v39;
  rglString::rglString((rglString *)(v38 + 232));
  *(_DWORD *)(v38 + 384) = 0;
  v40 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v38 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v38 + 396) = v40;
  rglString::rglString((rglString *)(v38 + 504));
  *(_BYTE *)(v38 + 400) = 1;
  v41 = &rgl_cur_msec[*(_DWORD *)(v38 + 8)];
  v42 = *((_DWORD *)v41 + 1);
  v43 = __CFADD__(*(_DWORD *)v41, -100000);
  *(_DWORD *)(v38 + 16) = *(_DWORD *)v41 - 100000;
  *(_DWORD *)(v38 + 20) = v42 - !v43;
  *(_DWORD *)(v38 + 680) = 0;
  *(_QWORD *)(v38 + 412) = 0;
  *(_QWORD *)(v38 + 420) = 0;
  *(_WORD *)(v38 + 496) = 0;
  *(_WORD *)(v38 + 494) = 0;
  *(_WORD *)(v38 + 492) = 0;
  *(_WORD *)(v38 + 490) = 0;
  *(_QWORD *)(v38 + 476) = 0;
  *(_QWORD *)(v38 + 484) = 0;
  *(_QWORD *)(v38 + 460) = 0;
  *(_QWORD *)(v38 + 468) = 0;
  *(_QWORD *)(v38 + 444) = 0;
  *(_QWORD *)(v38 + 452) = 0;
  *(_BYTE *)(v38 + 488) = 1;
  *(_BYTE *)(v38 + 492) = 1;
  *(_DWORD *)(v38 + 500) = 0;
  *(_DWORD *)(v38 + 668) = 17;
  *(_DWORD *)(v38 + 648) = 1000593162;
  *(_DWORD *)(v38 + 652) = 0;
  *(_DWORD *)(v38 + 660) = 1019517862;
  *(_DWORD *)(v38 + 656) = 1019517862;
  *(_DWORD *)(v38 + 672) = -16777216;
  *(_DWORD *)(v38 + 676) = -16777216;
  *(_BYTE *)(v38 + 664) = 0;
  *(_DWORD *)(v38 + 684) = 0;
  *(_DWORD *)(v38 + 688) = 0;
  *(_DWORD *)(v38 + 692) = 0;
  *(_QWORD *)(v38 + 216) = 0;
  *(_QWORD *)(v38 + 224) = 0;
  *(_DWORD *)(v38 + 696) = 1;
  *(_DWORD *)(v38 + 700) = 0;
  *(_DWORD *)(v38 + 704) = 0;
  *(_DWORD *)(v38 + 708) = 1065353216;
  *(_BYTE *)(v38 + 498) = 0;
  *(_BYTE *)(v38 + 499) = 0;
  *(_QWORD *)(v38 + 428) = 0;
  *(_QWORD *)(v38 + 436) = 0;
  *(_DWORD *)(v38 + 120) = -1082130432;
  *(_DWORD *)(v38 + 124) = -1082130432;
  *(_DWORD *)(v38 + 128) = -1082130432;
  *(_DWORD *)(v38 + 132) = -1082130432;
  *(_DWORD *)(v38 + 136) = -1082130432;
  *(_DWORD *)(v38 + 140) = -1082130432;
  *(_BYTE *)(v38 + 213) = 0;
  *(_BYTE *)(v38 + 212) = 0;
  *(_BYTE *)(v38 + 209) = 0;
  *(_BYTE *)(v38 + 208) = 0;
  *(_BYTE *)(v38 + 211) = 0;
  *(_BYTE *)(v38 + 210) = 0;
  *(_DWORD *)(v38 + 408) = 1065353216;
  *(_DWORD *)(v38 + 404) = 1065353216;
  *(_DWORD *)(v38 + 376) = 0;
  *(_DWORD *)(v38 + 712) = 0;
  *((_DWORD *)v2 + 132) = v38;
  rglString::rglString((rglString *)v351, "party_b_morale_text");
  sub_271F74(v38, (rglString *)v351);
  rglString::~rglString((rglString *)v351);
  v44 = *((_DWORD *)v2 + 132);
  v45 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v44 + 204);
  rglString::rglString((rglString *)v350, "ui_group_header");
  v46 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v350);
  v45(v349, v44, v46);
  rglString::~rglString((rglString *)v350);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v27 + 110) + 252))(
    *((_DWORD *)v27 + 110),
    *((_DWORD *)v27 + 132));
  v47 = v2;
  v48 = (rglContainer_widget *)*((_DWORD *)v2 + 110);
  rglString::rglString((rglString *)v348, "");
  rglString::rglString((rglString *)v347, "party_b_group_h");
  v49 = -1;
  v50 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v49 >= (int)off_7B1498 )
    {
      v53 = 0.0;
      goto LABEL_39;
    }
    v51 = rglString::same_as(v50, (const rglString *)v347);
    v50 = (rglString *)((char *)v50 + 288);
  }
  while ( !v51 );
  if ( v49 < 0 )
  {
    v53 = 0.0;
  }
  else
  {
    v52 = rglString::char_p((rglString *)((char *)v50 - 144));
    v53 = strtod(v52, 0);
  }
LABEL_39:
  rglString::rglString((rglString *)v362, "medium_button");
  rglString::rglString((rglString *)v361, "medium_button_down");
  new_button = create_new_button(
                 v48,
                 (const rglString *)v348,
                 0.0,
                 0,
                 v53,
                 (const rglString *)v362,
                 (const rglString *)v361,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  v55 = v47;
  *((_DWORD *)v47 + 133) = new_button;
  rglString::~rglString((rglString *)v347);
  rglString::~rglString((rglString *)v348);
  v56 = *((_DWORD *)v47 + 133);
  rglString::rglString((rglString *)v346, "party_b_group");
  sub_271F74(v56, (rglString *)v346);
  rglString::~rglString((rglString *)v346);
  v57 = (rglContainer_widget *)*((_DWORD *)v47 + 110);
  v58 = v55;
  rglString::rglString((rglString *)v345, "ui_done");
  v59 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v345);
  rglString::rglString((rglString *)v344, "party_b_done_h");
  v60 = (rglString *)game_variables_ini;
  v61 = -1;
  do
  {
    if ( ++v61 >= (int)off_7B1498 )
    {
      v64 = 0.0;
      goto LABEL_46;
    }
    v62 = rglString::same_as(v60, (const rglString *)v344);
    v60 = (rglString *)((char *)v60 + 288);
  }
  while ( !v62 );
  if ( v61 < 0 )
  {
    v64 = 0.0;
  }
  else
  {
    v63 = rglString::char_p((rglString *)((char *)v60 - 144));
    v64 = strtod(v63, 0);
  }
LABEL_46:
  rglString::rglString((rglString *)v362, "short_button");
  rglString::rglString((rglString *)v361, "short_button_down");
  v65 = create_new_button(
          v57,
          (const rglString *)v59,
          0.0,
          0,
          v64,
          (const rglString *)v362,
          (const rglString *)v361,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v55 + 111) = v65;
  rglString::~rglString((rglString *)v344);
  rglString::~rglString((rglString *)v345);
  v66 = *((_DWORD *)v55 + 111);
  rglString::rglString((rglString *)v343, "party_b_done");
  sub_271F74(v66, (rglString *)v343);
  rglString::~rglString((rglString *)v343);
  v67 = (rglContainer_widget *)*((_DWORD *)v55 + 110);
  rglString::rglString((rglString *)v342, "ui_reset");
  v68 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v342);
  rglString::rglString((rglString *)v341, "party_b_reset_h");
  v69 = (rglString *)game_variables_ini;
  v70 = -1;
  do
  {
    if ( ++v70 >= (int)off_7B1498 )
    {
      v73 = 0.0;
      goto LABEL_53;
    }
    v71 = rglString::same_as(v69, (const rglString *)v341);
    v69 = (rglString *)((char *)v69 + 288);
  }
  while ( !v71 );
  if ( v70 < 0 )
  {
    v73 = 0.0;
  }
  else
  {
    v72 = rglString::char_p((rglString *)((char *)v69 - 144));
    v73 = strtod(v72, 0);
  }
LABEL_53:
  rglString::rglString((rglString *)v362, "short_button");
  rglString::rglString((rglString *)v361, "short_button_down");
  v74 = 0;
  v75 = create_new_button(
          v67,
          (const rglString *)v68,
          0.0,
          0,
          v73,
          (const rglString *)v362,
          (const rglString *)v361,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v55 + 112) = v75;
  rglString::~rglString((rglString *)v341);
  rglString::~rglString((rglString *)v342);
  v76 = *((_DWORD *)v55 + 112);
  rglString::rglString((rglString *)v340, "party_b_reset");
  sub_271F74(v76, (rglString *)v340);
  rglString::~rglString((rglString *)v340);
  v77 = (rglContainer_widget *)operator new(0x370u);
  v78 = *((_DWORD *)v55 + 110);
  rglString::rglString((rglString *)v338, "_info");
  rglString::operator+(v339, v78 + 716, (int)v338);
  rglContainer_widget::rglContainer_widget(v77, (const rglString *)v339);
  *(_DWORD *)v77 = off_3D4688;
  *((_DWORD *)v58 + 135) = v77;
  rglString::~rglString((rglString *)v339);
  rglString::~rglString((rglString *)v338);
  v79 = *((_DWORD *)v58 + 135);
  rglString::rglString((rglString *)v337, "party_bo_info");
  sub_271F74(v79, (rglString *)v337);
  rglString::~rglString((rglString *)v337);
  v80 = (_DWORD *)*((_DWORD *)v58 + 110);
  v81 = *((_DWORD *)v58 + 135);
  v82 = (char *)v80[216];
  if ( v82 == (char *)v80[217] )
  {
    v83 = (_BYTE *)v80[215];
    v84 = 0;
    v308 = v58;
    v85 = v82 - v83;
    v86 = 0x100000001LL;
    if ( v85 >> 2 )
      HIDWORD(v86) = v85 >> 2;
    v87 = HIDWORD(v86) + (v85 >> 2);
    if ( !(v87 >> 30) )
      LODWORD(v86) = v87 >> 30;
    HIDWORD(v86) = v87 < v85 >> 2;
    if ( v86 )
      v87 = 0x3FFFFFFF;
    if ( v87 )
    {
      if ( v87 >= 0x40000000 )
        sub_3890B0();
      v84 = (char *)operator new(4 * v87);
    }
    v88 = &v84[4 * (v85 >> 2)];
    if ( v88 )
      *(_DWORD *)v88 = v81;
    if ( v85 >> 2 )
      memmove(v84, v83, v85);
    v89 = v88 + 4;
    if ( v83 )
      operator delete(v83);
    v80[215] = v84;
    v80[216] = v89;
    v80[217] = &v84[4 * v87];
  }
  else
  {
    v308 = v58;
    if ( v82 )
    {
      *(_DWORD *)v82 = v81;
      v74 = v80[216];
    }
    v80[216] = v74 + 4;
  }
  v90 = operator new(0x2D0u);
  *(_DWORD *)v90 = off_3D36A8;
  *(_DWORD *)(v90 + 8) = 0;
  v91 = rgl_cur_msec[0];
  *(_QWORD *)(v90 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v90 + 24) = 0;
  *(_QWORD *)(v90 + 32) = v91;
  *(_DWORD *)(v90 + 40) = 0;
  *(_QWORD *)(v90 + 48) = v91;
  *(_DWORD *)(v90 + 56) = 0;
  *(_QWORD *)(v90 + 64) = v91;
  *(_DWORD *)(v90 + 72) = 0;
  *(_QWORD *)(v90 + 80) = v91;
  *(_DWORD *)(v90 + 88) = 0;
  *(_QWORD *)(v90 + 96) = v91;
  *(_DWORD *)(v90 + 104) = 0;
  *(_QWORD *)(v90 + 112) = v91;
  rglString::rglString((rglString *)(v90 + 232));
  *(_DWORD *)(v90 + 384) = 0;
  v92 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v90 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v90 + 396) = v92;
  rglString::rglString((rglString *)(v90 + 504));
  *(_BYTE *)(v90 + 400) = 1;
  v93 = rgl_cur_msec[*(_DWORD *)(v90 + 8)];
  v94 = v308;
  v95 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v90 + 8)]);
  *(_DWORD *)(v90 + 16) = v93 - 100000;
  *(_DWORD *)(v90 + 20) = v95 - !__CFADD__(v93, -100000);
  *(_DWORD *)(v90 + 680) = 0;
  *(_QWORD *)(v90 + 412) = 0;
  *(_QWORD *)(v90 + 420) = 0;
  *(_WORD *)(v90 + 496) = 0;
  *(_WORD *)(v90 + 494) = 0;
  *(_QWORD *)(v90 + 476) = 0;
  *(_QWORD *)(v90 + 484) = 0;
  *(_QWORD *)(v90 + 460) = 0;
  *(_QWORD *)(v90 + 468) = 0;
  *(_QWORD *)(v90 + 444) = 0;
  *(_QWORD *)(v90 + 452) = 0;
  *(_WORD *)(v90 + 492) = 0;
  *(_WORD *)(v90 + 490) = 0;
  *(_BYTE *)(v90 + 488) = 1;
  *(_BYTE *)(v90 + 492) = 1;
  *(_DWORD *)(v90 + 500) = 0;
  *(_DWORD *)(v90 + 668) = 17;
  *(_DWORD *)(v90 + 652) = 0;
  *(_DWORD *)(v90 + 648) = 1000593162;
  *(_DWORD *)(v90 + 660) = 1019517862;
  *(_DWORD *)(v90 + 656) = 1019517862;
  *(_DWORD *)(v90 + 672) = -16777216;
  *(_DWORD *)(v90 + 676) = -16777216;
  *(_BYTE *)(v90 + 664) = 0;
  *(_DWORD *)(v90 + 684) = 0;
  *(_DWORD *)(v90 + 688) = 0;
  *(_DWORD *)(v90 + 692) = 0;
  *(_QWORD *)(v90 + 216) = 0;
  *(_QWORD *)(v90 + 224) = 0;
  *(_DWORD *)(v90 + 696) = 1;
  *(_DWORD *)(v90 + 700) = 0;
  *(_DWORD *)(v90 + 704) = 0;
  *(_DWORD *)(v90 + 708) = 1065353216;
  *(_BYTE *)(v90 + 498) = 0;
  *(_BYTE *)(v90 + 499) = 0;
  *(_QWORD *)(v90 + 428) = 0;
  *(_QWORD *)(v90 + 436) = 0;
  *(_DWORD *)(v90 + 120) = -1082130432;
  *(_DWORD *)(v90 + 124) = -1082130432;
  *(_DWORD *)(v90 + 128) = -1082130432;
  *(_DWORD *)(v90 + 132) = -1082130432;
  *(_DWORD *)(v90 + 136) = -1082130432;
  *(_DWORD *)(v90 + 140) = -1082130432;
  *(_BYTE *)(v90 + 208) = 0;
  *(_BYTE *)(v90 + 211) = 0;
  *(_BYTE *)(v90 + 210) = 0;
  *(_BYTE *)(v90 + 213) = 0;
  *(_BYTE *)(v90 + 212) = 0;
  *(_BYTE *)(v90 + 209) = 0;
  *(_DWORD *)(v90 + 408) = 1065353216;
  *(_DWORD *)(v90 + 404) = 1065353216;
  *(_DWORD *)(v90 + 376) = 0;
  *(_DWORD *)(v90 + 712) = 0;
  *((_DWORD *)v308 + 130) = v90;
  rglString::rglString((rglString *)v336, "party_t_selected_troop_name");
  sub_271F74(v90, (rglString *)v336);
  rglString::~rglString((rglString *)v336);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v94 + 135) + 252))(
    *((_DWORD *)v94 + 135),
    *((_DWORD *)v94 + 130));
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
  v43 = __CFADD__(*(_DWORD *)v99, -100000);
  *(_DWORD *)(v96 + 16) = *(_DWORD *)v99 - 100000;
  *(_DWORD *)(v96 + 20) = v100 - !v43;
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
  *(_DWORD *)(v96 + 648) = 1000593162;
  *(_DWORD *)(v96 + 652) = 0;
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
  *((_DWORD *)v308 + 114) = v96;
  rglString::rglString((rglString *)v335, "party_t_troop_cost");
  sub_271F74(v96, (rglString *)v335);
  rglString::~rglString((rglString *)v335);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v94 + 135) + 252))(
    *((_DWORD *)v94 + 135),
    *((_DWORD *)v94 + 114));
  v101 = (rglContainer_widget *)*((_DWORD *)v308 + 135);
  rglString::rglString((rglString *)v334, "ui_talk");
  v102 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v334);
  rglString::rglString((rglString *)v333, "party_b_talk_h");
  v103 = -1;
  v104 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v103 >= (int)off_7B1498 )
    {
      v107 = 0.0;
      goto LABEL_80;
    }
    v105 = rglString::same_as(v104, (const rglString *)v333);
    v104 = (rglString *)((char *)v104 + 288);
  }
  while ( !v105 );
  if ( v103 < 0 )
  {
    v107 = 0.0;
  }
  else
  {
    v106 = rglString::char_p((rglString *)((char *)v104 - 144));
    v107 = strtod(v106, 0);
  }
LABEL_80:
  rglString::rglString((rglString *)v362, "short_button");
  rglString::rglString((rglString *)v361, "short_button_down");
  v108 = create_new_button(
           v101,
           (const rglString *)v102,
           0.0,
           0,
           v107,
           (const rglString *)v362,
           (const rglString *)v361,
           3.0,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v308 + 116) = v108;
  rglString::~rglString((rglString *)v333);
  rglString::~rglString((rglString *)v334);
  v109 = *((_DWORD *)v308 + 116);
  rglString::rglString((rglString *)v332, "party_b_talk");
  sub_271F74(v109, (rglString *)v332);
  rglString::~rglString((rglString *)v332);
  v110 = (rglContainer_widget *)*((_DWORD *)v308 + 135);
  rglString::rglString((rglString *)v331, "ui_release_one");
  v111 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v331);
  rglString::rglString((rglString *)v330, "party_b_release_h");
  v112 = (rglString *)game_variables_ini;
  v113 = -1;
  do
  {
    if ( ++v113 >= (int)off_7B1498 )
    {
      v116 = 0.0;
      goto LABEL_87;
    }
    v114 = rglString::same_as(v112, (const rglString *)v330);
    v112 = (rglString *)((char *)v112 + 288);
  }
  while ( !v114 );
  if ( v113 < 0 )
  {
    v116 = 0.0;
  }
  else
  {
    v115 = rglString::char_p((rglString *)((char *)v112 - 144));
    v116 = strtod(v115, 0);
  }
LABEL_87:
  rglString::rglString((rglString *)v362, "medium_button");
  rglString::rglString((rglString *)v361, "medium_button_down");
  v117 = create_new_button(
           v110,
           (const rglString *)v111,
           0.0,
           0,
           v116,
           (const rglString *)v362,
           (const rglString *)v361,
           3.7,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v308 + 119) = v117;
  rglString::~rglString((rglString *)v330);
  rglString::~rglString((rglString *)v331);
  v118 = *((_DWORD *)v308 + 119);
  rglString::rglString((rglString *)v329, "party_b_release");
  sub_271F74(v118, (rglString *)v329);
  rglString::~rglString((rglString *)v329);
  v119 = (rglContainer_widget *)*((_DWORD *)v308 + 135);
  rglString::rglString((rglString *)v328, "ui_move_up");
  v120 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v328);
  rglString::rglString((rglString *)v327, "party_b_move_up_h");
  v121 = (rglString *)game_variables_ini;
  v122 = -1;
  do
  {
    if ( ++v122 >= (int)off_7B1498 )
    {
      v125 = 0.0;
      goto LABEL_94;
    }
    v123 = rglString::same_as(v121, (const rglString *)v327);
    v121 = (rglString *)((char *)v121 + 288);
  }
  while ( !v123 );
  if ( v122 < 0 )
  {
    v125 = 0.0;
  }
  else
  {
    v124 = rglString::char_p((rglString *)((char *)v121 - 144));
    v125 = strtod(v124, 0);
  }
LABEL_94:
  rglString::rglString((rglString *)v362, "short_button");
  rglString::rglString((rglString *)v361, "short_button_down");
  v126 = create_new_button(
           v119,
           (const rglString *)v120,
           0.0,
           0,
           v125,
           (const rglString *)v362,
           (const rglString *)v361,
           3.0,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v308 + 120) = v126;
  rglString::~rglString((rglString *)v327);
  rglString::~rglString((rglString *)v328);
  v127 = *((_DWORD *)v308 + 120);
  rglString::rglString((rglString *)v326, "party_b_move_up");
  sub_271F74(v127, (rglString *)v326);
  rglString::~rglString((rglString *)v326);
  v128 = (rglContainer_widget *)*((_DWORD *)v308 + 135);
  rglString::rglString((rglString *)v325, "ui_move_down");
  v129 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v325);
  rglString::rglString((rglString *)v324, "party_b_move_down_h");
  v130 = (rglString *)game_variables_ini;
  v131 = -1;
  do
  {
    if ( ++v131 >= (int)off_7B1498 )
    {
      v134 = 0.0;
      goto LABEL_101;
    }
    v132 = rglString::same_as(v130, (const rglString *)v324);
    v130 = (rglString *)((char *)v130 + 288);
  }
  while ( !v132 );
  if ( v131 < 0 )
  {
    v134 = 0.0;
  }
  else
  {
    v133 = rglString::char_p((rglString *)((char *)v130 - 144));
    v134 = strtod(v133, 0);
  }
LABEL_101:
  rglString::rglString((rglString *)v362, "short_button");
  rglString::rglString((rglString *)v361, "short_button_down");
  v135 = create_new_button(
           v128,
           (const rglString *)v129,
           0.0,
           0,
           v134,
           (const rglString *)v362,
           (const rglString *)v361,
           3.0,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v308 + 121) = v135;
  rglString::~rglString((rglString *)v324);
  rglString::~rglString((rglString *)v325);
  v136 = *((_DWORD *)v308 + 121);
  rglString::rglString((rglString *)v323, "party_b_move_down");
  sub_271F74(v136, (rglString *)v323);
  rglString::~rglString((rglString *)v323);
  *((_DWORD *)v308 + 4251) = 0;
  *((_DWORD *)v308 + 4250) = 0;
  v137 = operator new(0x2D0u);
  *(_DWORD *)v137 = off_3D36A8;
  *(_DWORD *)(v137 + 8) = 0;
  v138 = rgl_cur_msec[0];
  *(_QWORD *)(v137 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v137 + 24) = 0;
  *(_QWORD *)(v137 + 32) = v138;
  *(_DWORD *)(v137 + 40) = 0;
  *(_QWORD *)(v137 + 48) = v138;
  *(_DWORD *)(v137 + 56) = 0;
  *(_QWORD *)(v137 + 64) = v138;
  *(_DWORD *)(v137 + 72) = 0;
  *(_QWORD *)(v137 + 80) = v138;
  *(_DWORD *)(v137 + 88) = 0;
  *(_QWORD *)(v137 + 96) = v138;
  *(_DWORD *)(v137 + 104) = 0;
  *(_QWORD *)(v137 + 112) = v138;
  rglString::rglString((rglString *)(v137 + 232));
  *(_DWORD *)(v137 + 384) = 0;
  v139 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v137 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v137 + 396) = v139;
  rglString::rglString((rglString *)(v137 + 504));
  *(_BYTE *)(v137 + 400) = 1;
  v140 = &rgl_cur_msec[*(_DWORD *)(v137 + 8)];
  v141 = *((_DWORD *)v140 + 1);
  v43 = __CFADD__(*(_DWORD *)v140, -100000);
  *(_DWORD *)(v137 + 16) = *(_DWORD *)v140 - 100000;
  *(_DWORD *)(v137 + 20) = v141 - !v43;
  *(_DWORD *)(v137 + 680) = 0;
  *(_QWORD *)(v137 + 412) = 0;
  *(_QWORD *)(v137 + 420) = 0;
  *(_WORD *)(v137 + 496) = 0;
  *(_WORD *)(v137 + 494) = 0;
  *(_WORD *)(v137 + 492) = 0;
  *(_WORD *)(v137 + 490) = 0;
  *(_QWORD *)(v137 + 476) = 0;
  *(_QWORD *)(v137 + 484) = 0;
  *(_QWORD *)(v137 + 460) = 0;
  *(_QWORD *)(v137 + 468) = 0;
  *(_QWORD *)(v137 + 444) = 0;
  *(_QWORD *)(v137 + 452) = 0;
  *(_BYTE *)(v137 + 488) = 1;
  *(_BYTE *)(v137 + 492) = 1;
  *(_DWORD *)(v137 + 500) = 0;
  *(_DWORD *)(v137 + 668) = 17;
  *(_DWORD *)(v137 + 652) = 0;
  *(_DWORD *)(v137 + 648) = 1000593162;
  *(_DWORD *)(v137 + 660) = 1019517862;
  *(_DWORD *)(v137 + 656) = 1019517862;
  *(_DWORD *)(v137 + 672) = -16777216;
  *(_DWORD *)(v137 + 676) = -16777216;
  *(_BYTE *)(v137 + 664) = 0;
  *(_DWORD *)(v137 + 684) = 0;
  *(_DWORD *)(v137 + 688) = 0;
  *(_DWORD *)(v137 + 692) = 0;
  *(_QWORD *)(v137 + 216) = 0;
  *(_QWORD *)(v137 + 224) = 0;
  *(_DWORD *)(v137 + 696) = 1;
  *(_DWORD *)(v137 + 700) = 0;
  *(_DWORD *)(v137 + 704) = 0;
  *(_DWORD *)(v137 + 708) = 1065353216;
  *(_BYTE *)(v137 + 498) = 0;
  *(_BYTE *)(v137 + 499) = 0;
  *(_QWORD *)(v137 + 428) = 0;
  *(_QWORD *)(v137 + 436) = 0;
  *(_DWORD *)(v137 + 120) = -1082130432;
  *(_DWORD *)(v137 + 124) = -1082130432;
  *(_DWORD *)(v137 + 128) = -1082130432;
  *(_DWORD *)(v137 + 132) = -1082130432;
  *(_DWORD *)(v137 + 136) = -1082130432;
  *(_DWORD *)(v137 + 140) = -1082130432;
  *(_BYTE *)(v137 + 213) = 0;
  *(_BYTE *)(v137 + 212) = 0;
  *(_BYTE *)(v137 + 209) = 0;
  *(_BYTE *)(v137 + 208) = 0;
  *(_BYTE *)(v137 + 211) = 0;
  *(_BYTE *)(v137 + 210) = 0;
  *(_DWORD *)(v137 + 408) = 1065353216;
  *(_DWORD *)(v137 + 404) = 1065353216;
  *(_DWORD *)(v137 + 376) = 0;
  *(_DWORD *)(v137 + 712) = 0;
  *((_DWORD *)v308 + 113) = v137;
  rglString::rglString((rglString *)v322, "party_t_upgrade");
  sub_271F74(v137, (rglString *)v322);
  rglString::~rglString((rglString *)v322);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v308 + 135) + 252))(
    *((_DWORD *)v308 + 135),
    *((_DWORD *)v308 + 113));
  v142 = (rglContainer_widget *)*((_DWORD *)v308 + 135);
  rglString::rglString((rglString *)v321, "ui_upgrade_one");
  v143 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v321);
  rglString::rglString((rglString *)v320, "party_b_upgrade1_h");
  v144 = -1;
  v145 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v144 >= (int)off_7B1498 )
    {
      v148 = 0.0;
      goto LABEL_108;
    }
    v146 = rglString::same_as(v145, (const rglString *)v320);
    v145 = (rglString *)((char *)v145 + 288);
  }
  while ( !v146 );
  if ( v144 < 0 )
  {
    v148 = 0.0;
  }
  else
  {
    v147 = rglString::char_p((rglString *)((char *)v145 - 144));
    v148 = strtod(v147, 0);
  }
LABEL_108:
  rglString::rglString((rglString *)v362, "longer_button");
  rglString::rglString((rglString *)v361, "longer_button_down");
  v149 = create_new_button(
           v142,
           (const rglString *)v143,
           0.0,
           0,
           v148,
           (const rglString *)v362,
           (const rglString *)v361,
           9.7,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v308 + 117) = v149;
  rglString::~rglString((rglString *)v320);
  rglString::~rglString((rglString *)v321);
  v150 = *((_DWORD *)v308 + 117);
  rglString::rglString((rglString *)v319, "party_b_upgrade1");
  sub_271F74(v150, (rglString *)v319);
  rglString::~rglString((rglString *)v319);
  v151 = (rglContainer_widget *)*((_DWORD *)v308 + 135);
  rglString::rglString((rglString *)v318, "ui_upgrade_one");
  v152 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v318);
  rglString::rglString((rglString *)v317, "party_b_upgrade2_h");
  v153 = (rglString *)game_variables_ini;
  v154 = -1;
  do
  {
    if ( ++v154 >= (int)off_7B1498 )
    {
      v157 = 0.0;
      goto LABEL_115;
    }
    v155 = rglString::same_as(v153, (const rglString *)v317);
    v153 = (rglString *)((char *)v153 + 288);
  }
  while ( !v155 );
  if ( v154 < 0 )
  {
    v157 = 0.0;
  }
  else
  {
    v156 = rglString::char_p((rglString *)((char *)v153 - 144));
    v157 = strtod(v156, 0);
  }
LABEL_115:
  rglString::rglString((rglString *)v362, "longer_button");
  rglString::rglString((rglString *)v361, "longer_button_down");
  v158 = create_new_button(
           v151,
           (const rglString *)v152,
           0.0,
           0,
           v157,
           (const rglString *)v362,
           (const rglString *)v361,
           9.7,
           0.072,
           0.085);
  rglString::~rglString((rglString *)v361);
  rglString::~rglString((rglString *)v362);
  *((_DWORD *)v308 + 118) = v158;
  rglString::~rglString((rglString *)v317);
  rglString::~rglString((rglString *)v318);
  v159 = *((_DWORD *)v308 + 118);
  rglString::rglString((rglString *)v316, "party_b_upgrade2");
  sub_271F74(v159, (rglString *)v316);
  rglString::~rglString((rglString *)v316);
  v160 = v308;
  *((_DWORD *)v308 + 4249) = 0;
  *((_DWORD *)v308 + 4255) = -1;
  *((_DWORD *)v308 + 4253) = -1;
  *((_DWORD *)v308 + 4254) = -1;
  switch ( *((_DWORD *)v308 + 1) )
  {
    case 0:
    case 5:
      *((_BYTE *)v308 + 17008) = 1;
      *((_BYTE *)v308 + 17010) = 1;
      *((_BYTE *)v308 + 17009) = 0;
      *((_BYTE *)v308 + 17011) = 0;
      v162 = cur_game;
      goto LABEL_138;
    case 1:
    case 6:
    case 7:
      *((_BYTE *)v308 + 17008) = (unsigned __int8)&unk_1010101;
      v161 = (char *)v308 + 17008;
      goto LABEL_136;
    case 2:
      *((_BYTE *)v308 + 17008) = 1;
      *((_BYTE *)v308 + 17010) = 1;
      *((_BYTE *)v308 + 17009) = 0;
      *((_BYTE *)v308 + 17011) = 0;
      *((_DWORD *)v308 + 4) = *(_DWORD *)(cur_game + 1740);
      v163 = *(_DWORD *)(cur_game + 1740);
      if ( *(_DWORD *)(cur_game + 82088) <= v163 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1740));
      if ( v163 <= 0x2716 )
      {
        v164 = cur_game + 8 * v163;
        if ( *(_DWORD *)(v164 + 2000) == v163 )
          goto LABEL_128;
      }
      v165 = v163 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v163 % 0x2717) + 2000) == v163 )
        goto LABEL_127;
      v166 = 1;
      do
      {
        v167 = v166;
        v165 = (int)(v165 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v165 + 2000) == v163 )
          break;
        ++v166;
      }
      while ( v167 < 1000 );
      v168 = -1;
      if ( v167 < 1000 )
      {
LABEL_127:
        v164 = cur_game + 8 * v165;
LABEL_128:
        v168 = *(_DWORD *)(v164 + 2004);
      }
      v169 = v168 & 0xF;
      v170 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v168 >> 4));
      v171 = 23824 * (v168 & 0xF) + v170;
      v174 = *(_DWORD *)(v171 + 568);
      v172 = v171 + 568;
      v173 = v174;
      v175 = (*(_DWORD *)(v172 + 4) - v174) >> 5;
      if ( v175 > 0x1F )
      {
        if ( v175 >= 0x21 )
          *(_DWORD *)(v172 + 4) = v173 + 1024;
      }
      else
      {
        std::vector<Party_stack>::_M_default_append(v172, 32 - v175);
        v160 = v308;
      }
      *(_DWORD *)(23824 * v169 + v170 + 580) = 0;
      goto LABEL_150;
    case 3:
      *((_BYTE *)v308 + 17008) = 1;
      *((_BYTE *)v308 + 17010) = 1;
      *((_BYTE *)v308 + 17009) = 1;
      *((_BYTE *)v308 + 17011) = 0;
      v176 = *(_DWORD *)(&stru_140F8.st_info + cur_game);
      *((_DWORD *)v308 + 4) = v176;
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v176 )
        goto LABEL_149;
      if ( v176 <= 0x2716 && *(_DWORD *)(cur_game + 8 * v176 + 2000) == v176 )
      {
        v177 = v176;
      }
      else
      {
        v177 = v176 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v176 % 0x2717) + 2000) != v176 )
        {
          v179 = 1;
          do
          {
            v180 = v179;
            v177 = (int)(v177 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v177 + 2000) == v176 )
              break;
            ++v179;
          }
          while ( v180 < 1000 );
          if ( v180 >= 1000 )
LABEL_149:
            rgl_error("mercenary_source_party not set");
        }
      }
      if ( *(int *)(cur_game + 8 * v177 + 2004) < 0
        || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v177 + 2004) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_game + 82076)
                                 + ((*(_DWORD *)(cur_game + 8 * v177 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
        goto LABEL_149;
      }
LABEL_150:
      v181 = v160;
      Party_window::build_party_board(v160, 0);
      v182 = *((_DWORD *)v181 + 1);
      v183 = v182 == 0;
      if ( v182 )
        v183 = v182 == 5;
      if ( v183 )
      {
        *((_DWORD *)v181 + 4248) = 1;
        v184 = v181;
        Party_window::build_party_skills_board(v181);
      }
      else
      {
        *((_DWORD *)v181 + 4248) = 2;
        v184 = v181;
        Party_window::build_party_board(v181, 1);
      }
      Game::process_dead((Game *)cur_game, *(_DWORD *)(cur_game + 1736));
      v185 = 0;
      Party_window::reset_party_board(v184, 0);
      Party_window::reset_party_board(v184, 1);
      Party_window::update_info_board(v184);
      Party_window::update_food_morale(v184);
      Party_window::store_original(v184, 0);
      Party_window::store_original(v184, 1);
      v186 = (int)v184 + 372;
      v187 = (_DWORD *)((char *)v184 + 376);
      v188 = v184;
      Mission::use_true_random_faces = 1;
      break;
    case 4:
      *((_BYTE *)v308 + 17008) = (unsigned __int8)&unk_1010101;
      v161 = (char *)v308 + 17008;
LABEL_136:
      v161[3] = 1;
      v161[2] = 1;
      v161[1] = 1;
      v162 = cur_game;
      v178 = *(_DWORD *)(cur_game + 82784);
      if ( v178 <= 0 )
LABEL_138:
        *((_DWORD *)v308 + 4) = *(_DWORD *)(v162 + 1740);
      else
        *((_DWORD *)v308 + 4) = v178;
      goto LABEL_150;
    default:
      goto LABEL_150;
  }
  while ( 1 )
  {
    v189 = (_DWORD *)((char *)v188 + 4 * v185);
    v190 = 0;
    v191 = v189[148];
    v192 = v191;
    if ( v185 != 511 )
      break;
LABEL_160:
    v193 = v187;
    v361[0] = v189[148];
    for ( i = (_DWORD *)*((_DWORD *)v188 + 95); i; i = (_DWORD *)i[2] )
    {
      while ( i[4] < v191 )
      {
        i = (_DWORD *)i[3];
        if ( !i )
          goto LABEL_165;
      }
      v193 = i;
    }
LABEL_165:
    v195 = v188;
    if ( v193 == v187 || v193[4] > v191 )
    {
      LODWORD(v362[0]) = v361;
      v193 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               v186,
               (int)v193,
               (int)&unk_3B2B78,
               (_DWORD **)v362);
    }
    ++v185;
    v191 = 0;
    v188 = v195;
    v193[5] = 0;
    v193[6] = 0;
    v193[7] = v192;
    v193[8] = v190;
    if ( v185 >= 512 )
      goto LABEL_179;
  }
  if ( !v185 )
  {
    v190 = *((_DWORD *)v188 + 149);
    v192 = 0;
    goto LABEL_160;
  }
  v190 = v189[149];
  v192 = v189[147];
  if ( v190 )
    goto LABEL_160;
  v196 = *((_DWORD *)v188 + 660);
  v197 = v187;
  v361[0] = v189[148];
  for ( j = (_DWORD *)*((_DWORD *)v188 + 95); j; j = (_DWORD *)j[3] )
  {
    while ( j[4] >= v191 )
    {
      v197 = j;
      j = (_DWORD *)j[2];
      if ( !j )
        goto LABEL_175;
    }
  }
LABEL_175:
  v199 = v188;
  if ( v197 == v187 || v197[4] > v191 )
  {
    LODWORD(v362[0]) = v361;
    v197 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             v186,
             (int)v197,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
  }
  v188 = v199;
  v197[5] = 0;
  v197[6] = 0;
  v197[7] = v192;
  v197[8] = v196;
LABEL_179:
  v200 = 0;
  do
  {
    v201 = (_DWORD *)((char *)v188 + 4 * v200);
    v202 = v201[660];
    if ( !v202 )
      break;
    if ( v200 == 511 )
    {
      v203 = 0;
      v204 = v201[660];
    }
    else if ( v200 )
    {
      v204 = v201[659];
      v203 = v201[661];
    }
    else
    {
      v203 = *((_DWORD *)v188 + 661);
      v204 = v191;
    }
    v361[0] = v201[660];
    v205 = v187;
    for ( k = (_DWORD *)*((_DWORD *)v188 + 95); k; k = (_DWORD *)k[2] )
    {
      while ( k[4] < v202 )
      {
        k = (_DWORD *)k[3];
        if ( !k )
          goto LABEL_191;
      }
      v205 = k;
    }
LABEL_191:
    v207 = v188;
    if ( v205 == v187 || v205[4] > v202 )
    {
      LODWORD(v362[0]) = v361;
      v205 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               v186,
               (int)v205,
               (int)&unk_3B2B78,
               (_DWORD **)v362);
    }
    ++v200;
    v188 = v207;
    v205[5] = 0;
    v205[6] = 0;
    v205[7] = v204;
    v205[8] = v203;
  }
  while ( v200 < 512 );
  v208 = (_DWORD *)((char *)v188 + 328);
  v209 = 0;
  v309 = (int)v188 + 324;
  while ( 2 )
  {
    v210 = (_DWORD *)((char *)v188 + 4 * v209);
    v211 = 0;
    v212 = v210[1172];
    v213 = v212;
    if ( v209 == 511 )
      goto LABEL_200;
    if ( !v209 )
    {
      v211 = *((_DWORD *)v188 + 1173);
      v213 = 0;
      goto LABEL_200;
    }
    v211 = v210[1173];
    v213 = v210[1171];
    if ( v211 )
    {
LABEL_200:
      v214 = v208;
      v361[0] = v210[1172];
      for ( m = (_DWORD *)*((_DWORD *)v188 + 83); m; m = (_DWORD *)m[2] )
      {
        while ( m[4] < v212 )
        {
          m = (_DWORD *)m[3];
          if ( !m )
            goto LABEL_205;
        }
        v214 = m;
      }
LABEL_205:
      v216 = v188;
      if ( v214 == v208 || v214[4] > v212 )
      {
        LODWORD(v362[0]) = v361;
        v214 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 v309,
                 (int)v214,
                 (int)&unk_3B2B78,
                 (_DWORD **)v362);
      }
      ++v209;
      v188 = v216;
      v214[5] = 0;
      v214[6] = 0;
      v214[7] = v213;
      v214[8] = v211;
      if ( v209 >= 512 )
      {
        v212 = v191;
        goto LABEL_219;
      }
      continue;
    }
    break;
  }
  v217 = *((_DWORD *)v188 + 1684);
  v218 = v208;
  v361[0] = v210[1172];
  for ( n = (_DWORD *)*((_DWORD *)v188 + 83); n; n = (_DWORD *)n[3] )
  {
    while ( n[4] >= v212 )
    {
      v218 = n;
      n = (_DWORD *)n[2];
      if ( !n )
        goto LABEL_215;
    }
  }
LABEL_215:
  v220 = v188;
  if ( v218 == v208 || v218[4] > v212 )
  {
    LODWORD(v362[0]) = v361;
    v218 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             v309,
             (int)v218,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
  }
  v188 = v220;
  v218[5] = 0;
  v218[6] = 0;
  v218[7] = v213;
  v218[8] = v217;
LABEL_219:
  v221 = 0;
  do
  {
    v222 = (_DWORD *)((char *)v188 + 4 * v221);
    v223 = v222[1684];
    if ( !v223 )
      break;
    if ( v221 == 511 )
    {
      v224 = 0;
      v225 = v222[1684];
    }
    else if ( v221 )
    {
      v224 = v222[1685];
      v225 = v222[1683];
    }
    else
    {
      v224 = *((_DWORD *)v188 + 1685);
      v225 = v212;
    }
    v361[0] = v222[1684];
    v226 = v208;
    for ( ii = (_DWORD *)*((_DWORD *)v188 + 83); ii; ii = (_DWORD *)ii[2] )
    {
      while ( ii[4] < v223 )
      {
        ii = (_DWORD *)ii[3];
        if ( !ii )
          goto LABEL_231;
      }
      v226 = ii;
    }
LABEL_231:
    v228 = v188;
    if ( v226 == v208 || v226[4] > v223 )
    {
      LODWORD(v362[0]) = v361;
      v226 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               v309,
               (int)v226,
               (int)&unk_3B2B78,
               (_DWORD **)v362);
    }
    ++v221;
    v188 = v228;
    v226[5] = 0;
    v226[6] = 0;
    v226[7] = v225;
    v226[8] = v224;
  }
  while ( v221 < 512 );
  v229 = *((_DWORD *)v188 + 133);
  v230 = *((_DWORD *)v188 + 117);
  v231 = (_DWORD *)((char *)v188 + 352);
  v361[0] = v229;
  v232 = (_DWORD *)*((_DWORD *)v188 + 89);
  v233 = (_DWORD *)((char *)v188 + 352);
  if ( v232 )
  {
    v233 = (_DWORD *)((char *)v188 + 352);
    do
    {
      while ( v232[4] < v229 )
      {
        v232 = (_DWORD *)v232[3];
        if ( !v232 )
          goto LABEL_241;
      }
      v233 = v232;
      v232 = (_DWORD *)v232[2];
    }
    while ( v232 );
  }
LABEL_241:
  if ( v233 == v231 || v233[4] > v229 )
  {
    v234 = v188;
    LODWORD(v362[0]) = v361;
    v235 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v233,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v234;
    v233 = v235;
  }
  v233[5] = 0;
  v233[6] = 0;
  v233[7] = 0;
  v233[8] = v230;
  v236 = *((_DWORD *)v188 + 117);
  v237 = *((_DWORD *)v188 + 118);
  v238 = *((_DWORD *)v188 + 133);
  v361[0] = v236;
  v239 = v231;
  for ( jj = (_DWORD *)*((_DWORD *)v188 + 89); jj; jj = (_DWORD *)jj[3] )
  {
    while ( jj[4] >= v236 )
    {
      v239 = jj;
      jj = (_DWORD *)jj[2];
      if ( !jj )
        goto LABEL_249;
    }
  }
LABEL_249:
  if ( v239 == v231 || v239[4] > v236 )
  {
    v241 = v188;
    LODWORD(v362[0]) = v361;
    v242 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v239,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v241;
    v239 = v242;
  }
  v239[5] = 0;
  v239[6] = 0;
  v239[7] = v238;
  v239[8] = v237;
  v243 = *((_DWORD *)v188 + 118);
  v244 = *((_DWORD *)v188 + 116);
  v245 = *((_DWORD *)v188 + 117);
  v361[0] = v243;
  v246 = v231;
  for ( kk = (_DWORD *)*((_DWORD *)v188 + 89); kk; kk = (_DWORD *)kk[3] )
  {
    while ( kk[4] >= v243 )
    {
      v246 = kk;
      kk = (_DWORD *)kk[2];
      if ( !kk )
        goto LABEL_257;
    }
  }
LABEL_257:
  if ( v246 == v231 || v246[4] > v243 )
  {
    v248 = v188;
    LODWORD(v362[0]) = v361;
    v249 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v246,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v248;
    v246 = v249;
  }
  v246[5] = 0;
  v246[6] = 0;
  v246[7] = v245;
  v246[8] = v244;
  v250 = *((_DWORD *)v188 + 116);
  v251 = *((_DWORD *)v188 + 118);
  v252 = *((_DWORD *)v188 + 119);
  v361[0] = v250;
  v253 = v231;
  for ( mm = (_DWORD *)*((_DWORD *)v188 + 89); mm; mm = (_DWORD *)mm[3] )
  {
    while ( mm[4] >= v250 )
    {
      v253 = mm;
      mm = (_DWORD *)mm[2];
      if ( !mm )
        goto LABEL_265;
    }
  }
LABEL_265:
  if ( v253 == v231 || v253[4] > v250 )
  {
    v255 = v188;
    LODWORD(v362[0]) = v361;
    v256 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v253,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v255;
    v253 = v256;
  }
  v253[5] = 0;
  v253[6] = 0;
  v253[7] = v251;
  v253[8] = v252;
  v257 = *((_DWORD *)v188 + 119);
  v258 = *((_DWORD *)v188 + 111);
  v259 = *((_DWORD *)v188 + 116);
  v361[0] = v257;
  v260 = v231;
  for ( nn = (_DWORD *)*((_DWORD *)v188 + 89); nn; nn = (_DWORD *)nn[3] )
  {
    while ( nn[4] >= v257 )
    {
      v260 = nn;
      nn = (_DWORD *)nn[2];
      if ( !nn )
        goto LABEL_273;
    }
  }
LABEL_273:
  if ( v260 == v231 || v260[4] > v257 )
  {
    v262 = v188;
    LODWORD(v362[0]) = v361;
    v263 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v260,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v262;
    v260 = v263;
  }
  v260[5] = 0;
  v260[6] = 0;
  v260[7] = v259;
  v260[8] = v258;
  v264 = *((_DWORD *)v188 + 111);
  v265 = *((_DWORD *)v188 + 112);
  v266 = *((_DWORD *)v188 + 119);
  v361[0] = v264;
  v267 = v231;
  for ( i1 = (_DWORD *)*((_DWORD *)v188 + 89); i1; i1 = (_DWORD *)i1[3] )
  {
    while ( i1[4] >= v264 )
    {
      v267 = i1;
      i1 = (_DWORD *)i1[2];
      if ( !i1 )
        goto LABEL_281;
    }
  }
LABEL_281:
  if ( v267 == v231 || v267[4] > v264 )
  {
    v269 = v188;
    LODWORD(v362[0]) = v361;
    v270 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v267,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v269;
    v267 = v270;
  }
  v267[5] = v265;
  v267[6] = 0;
  v267[7] = v266;
  v267[8] = 0;
  v271 = *((_DWORD *)v188 + 112);
  v272 = *((_DWORD *)v188 + 111);
  v273 = *((_DWORD *)v188 + 119);
  v361[0] = v271;
  v274 = v231;
  for ( i2 = (_DWORD *)*((_DWORD *)v188 + 89); i2; i2 = (_DWORD *)i2[3] )
  {
    while ( i2[4] >= v271 )
    {
      v274 = i2;
      i2 = (_DWORD *)i2[2];
      if ( !i2 )
        goto LABEL_289;
    }
  }
LABEL_289:
  if ( v274 == v231 || v274[4] > v271 )
  {
    v276 = v188;
    LODWORD(v362[0]) = v361;
    v277 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v188 + 348,
             (int)v274,
             (int)&unk_3B2B78,
             (_DWORD **)v362);
    v188 = v276;
    v274 = v277;
  }
  v274[5] = 0;
  v274[6] = v272;
  v274[7] = v273;
  v274[8] = 0;
  v278 = *((_DWORD *)v188 + 1172);
  if ( v278 )
  {
    *((_DWORD *)v188 + 99) = v278;
  }
  else
  {
    v279 = *((_DWORD *)v188 + 1684);
    if ( v279 )
      *((_DWORD *)v188 + 99) = v279;
  }
  v280 = *((_DWORD *)v188 + 111);
  *((_DWORD *)v188 + 100) = v280;
  *((_DWORD *)v188 + 101) = *((_DWORD *)v188 + 148);
  if ( v280 )
  {
    if ( (*(_BYTE *)(v280 + 444) & 3) != 0 )
    {
      for ( i3 = *((_DWORD *)v188 + 90); (_DWORD *)i3 != v231; v188 = v283 )
      {
        v282 = *(_DWORD *)(i3 + 16);
        if ( v282 && (*(_BYTE *)(v282 + 444) & 3) == 0 )
        {
          *((_DWORD *)v188 + 80) = v282;
          *((_DWORD *)v188 + 102) = 1;
        }
        v283 = v188;
        i3 = sub_3546D0(i3);
      }
    }
    else
    {
      *((_DWORD *)v188 + 80) = v280;
      *((_DWORD *)v188 + 102) = 1;
    }
  }
  v284 = v188;
  v285 = operator new(0x2D0u);
  *(_DWORD *)v285 = off_3D36A8;
  *(_DWORD *)(v285 + 8) = 0;
  v286 = rgl_cur_msec[0];
  *(_QWORD *)(v285 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v285 + 24) = 0;
  *(_QWORD *)(v285 + 32) = v286;
  *(_DWORD *)(v285 + 40) = 0;
  *(_QWORD *)(v285 + 48) = v286;
  *(_DWORD *)(v285 + 56) = 0;
  *(_QWORD *)(v285 + 64) = v286;
  *(_DWORD *)(v285 + 72) = 0;
  *(_QWORD *)(v285 + 80) = v286;
  *(_DWORD *)(v285 + 88) = 0;
  *(_QWORD *)(v285 + 96) = v286;
  *(_DWORD *)(v285 + 104) = 0;
  *(_QWORD *)(v285 + 112) = v286;
  rglString::rglString((rglString *)(v285 + 232));
  *(_DWORD *)(v285 + 384) = 0;
  v287 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v285 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v285 + 396) = v287;
  rglString::rglString((rglString *)(v285 + 504));
  *(_BYTE *)(v285 + 400) = 1;
  v288 = rgl_cur_msec[*(_DWORD *)(v285 + 8)];
  v289 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v285 + 8)]) - !__CFADD__(v288, -100000);
  *(_DWORD *)(v285 + 16) = v288 - 100000;
  *(_DWORD *)(v285 + 20) = v289;
  *(_DWORD *)(v285 + 680) = 0;
  *(_QWORD *)(v285 + 412) = 0;
  *(_QWORD *)(v285 + 420) = 0;
  *(_QWORD *)(v285 + 476) = 0;
  *(_QWORD *)(v285 + 484) = 0;
  *(_QWORD *)(v285 + 460) = 0;
  *(_QWORD *)(v285 + 468) = 0;
  *(_QWORD *)(v285 + 444) = 0;
  *(_QWORD *)(v285 + 452) = 0;
  *(_WORD *)(v285 + 496) = 0;
  *(_WORD *)(v285 + 494) = 0;
  *(_WORD *)(v285 + 492) = 0;
  *(_WORD *)(v285 + 490) = 0;
  *(_BYTE *)(v285 + 488) = 1;
  *(_BYTE *)(v285 + 492) = 1;
  *(_DWORD *)(v285 + 500) = 0;
  *(_DWORD *)(v285 + 668) = 17;
  *(_DWORD *)(v285 + 652) = 0;
  *(_DWORD *)(v285 + 648) = 1000593162;
  *(_DWORD *)(v285 + 660) = 1019517862;
  *(_DWORD *)(v285 + 656) = 1019517862;
  *(_DWORD *)(v285 + 672) = -16777216;
  *(_DWORD *)(v285 + 676) = -16777216;
  *(_BYTE *)(v285 + 664) = 0;
  *(_DWORD *)(v285 + 684) = 0;
  *(_DWORD *)(v285 + 688) = 0;
  *(_DWORD *)(v285 + 692) = 0;
  *(_QWORD *)(v285 + 216) = 0;
  *(_QWORD *)(v285 + 224) = 0;
  *(_DWORD *)(v285 + 696) = 1;
  *(_DWORD *)(v285 + 700) = 0;
  *(_DWORD *)(v285 + 704) = 0;
  *(_DWORD *)(v285 + 708) = 1065353216;
  *(_BYTE *)(v285 + 498) = 0;
  *(_BYTE *)(v285 + 499) = 0;
  *(_QWORD *)(v285 + 428) = 0;
  *(_QWORD *)(v285 + 436) = 0;
  *(_DWORD *)(v285 + 120) = -1082130432;
  *(_DWORD *)(v285 + 124) = -1082130432;
  *(_DWORD *)(v285 + 128) = -1082130432;
  *(_DWORD *)(v285 + 132) = -1082130432;
  *(_DWORD *)(v285 + 136) = -1082130432;
  *(_DWORD *)(v285 + 140) = -1082130432;
  *(_BYTE *)(v285 + 208) = 0;
  *(_BYTE *)(v285 + 211) = 0;
  *(_BYTE *)(v285 + 210) = 0;
  *(_BYTE *)(v285 + 213) = 0;
  *(_BYTE *)(v285 + 212) = 0;
  *(_BYTE *)(v285 + 209) = 0;
  *(_DWORD *)(v285 + 408) = 1065353216;
  *(_DWORD *)(v285 + 404) = 1065353216;
  *(_DWORD *)(v285 + 376) = 0;
  *(_DWORD *)(v285 + 712) = 0;
  *((_DWORD *)v284 + 13482) = v285;
  v315 = 0x3F35C28F3C5013A9LL;
  rglWidget_base::set_position((_DWORD *)v285, (int *)&v315);
  v290 = *((_DWORD *)v284 + 13482);
  v284 = (Party_window *)((char *)v284 + 53928);
  v291 = *(void (__fastcall **)(int, _DWORD *))(**(_DWORD **)v284 + 120);
  v314[0] = 1024416809;
  v314[1] = 1024416809;
  v291(v290, v314);
  v292 = *(_DWORD *)v284;
  v293 = *(void (__fastcall **)(int, _DWORD, int))(**(_DWORD **)v284 + 144);
  rglString::rglString((rglString *)v313, "g_buttons_lb");
  v294 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v313);
  v295 = rglMesh::create_copy(v294);
  v293(v292, 0, v295);
  rglString::~rglString((rglString *)v313);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v284 - 13372) + 252))(
    *((_DWORD *)v284 - 13372),
    *(_DWORD *)v284);
  v296 = operator new(0x2D0u);
  *(_DWORD *)v296 = off_3D36A8;
  *(_DWORD *)(v296 + 8) = 0;
  v297 = rgl_cur_msec[0];
  *(_QWORD *)(v296 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v296 + 24) = 0;
  *(_QWORD *)(v296 + 32) = v297;
  *(_DWORD *)(v296 + 40) = 0;
  *(_QWORD *)(v296 + 48) = v297;
  *(_DWORD *)(v296 + 56) = 0;
  *(_QWORD *)(v296 + 64) = v297;
  *(_DWORD *)(v296 + 72) = 0;
  *(_QWORD *)(v296 + 80) = v297;
  *(_DWORD *)(v296 + 88) = 0;
  *(_QWORD *)(v296 + 96) = v297;
  *(_DWORD *)(v296 + 104) = 0;
  *(_QWORD *)(v296 + 112) = v297;
  rglString::rglString((rglString *)(v296 + 232));
  *(_DWORD *)(v296 + 384) = 0;
  v298 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v296 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v296 + 396) = v298;
  rglString::rglString((rglString *)(v296 + 504));
  *(_BYTE *)(v296 + 400) = 1;
  v299 = &rgl_cur_msec[*(_DWORD *)(v296 + 8)];
  v300 = *((_DWORD *)v299 + 1);
  v43 = __CFADD__(*(_DWORD *)v299, -100000);
  *(_DWORD *)(v296 + 16) = *(_DWORD *)v299 - 100000;
  *(_DWORD *)(v296 + 20) = v300 - !v43;
  *(_DWORD *)(v296 + 680) = 0;
  *(_QWORD *)(v296 + 412) = 0;
  *(_QWORD *)(v296 + 420) = 0;
  *(_WORD *)(v296 + 496) = 0;
  *(_WORD *)(v296 + 494) = 0;
  *(_WORD *)(v296 + 492) = 0;
  *(_WORD *)(v296 + 490) = 0;
  *(_QWORD *)(v296 + 476) = 0;
  *(_QWORD *)(v296 + 484) = 0;
  *(_QWORD *)(v296 + 460) = 0;
  *(_QWORD *)(v296 + 468) = 0;
  *(_QWORD *)(v296 + 444) = 0;
  *(_QWORD *)(v296 + 452) = 0;
  *(_BYTE *)(v296 + 488) = 1;
  *(_BYTE *)(v296 + 492) = 1;
  *(_DWORD *)(v296 + 500) = 0;
  *(_DWORD *)(v296 + 668) = 17;
  *(_DWORD *)(v296 + 648) = 1000593162;
  *(_DWORD *)(v296 + 652) = 0;
  *(_DWORD *)(v296 + 660) = 1019517862;
  *(_DWORD *)(v296 + 656) = 1019517862;
  *(_DWORD *)(v296 + 672) = -16777216;
  *(_DWORD *)(v296 + 676) = -16777216;
  *(_BYTE *)(v296 + 664) = 0;
  *(_DWORD *)(v296 + 684) = 0;
  *(_DWORD *)(v296 + 688) = 0;
  *(_DWORD *)(v296 + 692) = 0;
  *(_QWORD *)(v296 + 216) = 0;
  *(_QWORD *)(v296 + 224) = 0;
  *(_DWORD *)(v296 + 696) = 1;
  *(_DWORD *)(v296 + 700) = 0;
  *(_DWORD *)(v296 + 704) = 0;
  *(_DWORD *)(v296 + 708) = 1065353216;
  *(_BYTE *)(v296 + 498) = 0;
  *(_BYTE *)(v296 + 499) = 0;
  *(_QWORD *)(v296 + 428) = 0;
  *(_QWORD *)(v296 + 436) = 0;
  *(_DWORD *)(v296 + 120) = -1082130432;
  *(_DWORD *)(v296 + 124) = -1082130432;
  *(_DWORD *)(v296 + 128) = -1082130432;
  *(_DWORD *)(v296 + 132) = -1082130432;
  *(_DWORD *)(v296 + 136) = -1082130432;
  *(_DWORD *)(v296 + 140) = -1082130432;
  *(_BYTE *)(v296 + 208) = 0;
  *(_BYTE *)(v296 + 211) = 0;
  *(_BYTE *)(v296 + 210) = 0;
  *(_BYTE *)(v296 + 213) = 0;
  *(_BYTE *)(v296 + 212) = 0;
  *(_BYTE *)(v296 + 209) = 0;
  *(_DWORD *)(v296 + 408) = 1065353216;
  *(_DWORD *)(v296 + 404) = 1065353216;
  *(_DWORD *)(v296 + 376) = 0;
  *(_DWORD *)(v296 + 712) = 0;
  *((_DWORD *)v284 + 1) = v296;
  v312 = 0x3F35C28F3F726E98LL;
  rglWidget_base::set_position((_DWORD *)v296, (int *)&v312);
  v301 = *((_DWORD *)v284 + 1);
  v302 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v301 + 120);
  v311[0] = 1024416809;
  v311[1] = 1024416809;
  v302(v301, v311);
  v303 = *((_DWORD *)v284 + 1);
  v304 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v303 + 144);
  rglString::rglString((rglString *)v310, "g_buttons_rb");
  v305 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v310);
  v306 = rglMesh::create_copy(v305);
  v304(v303, 0, v306);
  rglString::~rglString((rglString *)v310);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v284 - 13372) + 252))(
    *((_DWORD *)v284 - 13372),
    *((_DWORD *)v284 + 1));
  return _stack_chk_guard;
}
