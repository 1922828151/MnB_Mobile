/*
 * func-name: _ZN12Party_window17build_party_boardEi
 * func-address: 0x2f78c8
 * export-type: decompile
 * callers: 0x2e8180
 * callees: 0x50dac, 0x512bc, 0x51be0, 0x70700, 0x76c70, 0x133480, 0x1a0fc0, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x20e7d0, 0x2131cc, 0x2150bc, 0x271f74, 0x2732a0, 0x273460, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Party_window::build_party_board(Party_window *this, int a2)
{
  rglContainer_widget *v3; // r6
  int v4; // r5
  Party_window *v5; // r10
  int v6; // r5
  rglString *v7; // r6
  const char *v8; // r1
  int v9; // r5
  __int64 v10; // r0
  int v11; // r1
  __int64 *v12; // r4
  int v13; // r3
  bool v14; // cf
  int v15; // r5
  void (__fastcall *v16)(char *, int, char *); // r4
  char *text; // r0
  rglContainer_widget *v18; // r11
  int v19; // r5
  int v20; // r7
  rglContainer_widget *v21; // r7
  int *v22; // r10
  Party_window *v23; // r11
  rglContainer_widget *v24; // r5
  rglScrollable_widget *v25; // r0
  rglString *v26; // r0
  int *scrollbar; // r10
  rglContainer_widget *v28; // r5
  rglScrollable_widget *scrollable_widget; // r0
  int v30; // r7
  int v31; // r5
  _DWORD *v32; // r10
  int v33; // r9
  char *v34; // r0
  int v35; // r1
  _BYTE *v36; // r8
  char *v37; // r6
  signed int v38; // r7
  __int64 v39; // r0
  unsigned int v40; // r4
  char *v41; // r5
  _DWORD *v42; // r5
  int v43; // r6
  int v44; // r5
  __int64 v45; // r0
  int v46; // r1
  int v47; // r2
  int v48; // r4
  int v49; // r1
  int v50; // r1
  int v51; // r0
  int v52; // s2
  int v53; // r5
  __int64 v54; // r0
  int v55; // r1
  __int64 *v56; // r4
  int v57; // r1
  char *v58; // r10
  int v59; // r0
  int v60; // r1
  int v61; // s2
  int v62; // r5
  __int64 v63; // r0
  __int64 *v64; // r6
  int v65; // r1
  int v66; // r0
  int v67; // r1
  int v68; // s2
  int v69; // r0
  int v70; // r6
  void (__fastcall *v71)(char *, int, _BYTE *); // r4
  int v72; // r6
  rglString *v73; // r4
  void (__fastcall *v74)(char *, int, rglString *); // r7
  char *v75; // r0
  int v76; // r1
  int v77; // r0
  int v78; // r1
  int v79; // s2
  int v80; // r5
  __int64 v81; // r0
  int v82; // r1
  int v83; // r1
  int v84; // r0
  int v85; // r0
  float v86; // s0
  float v87; // s2
  int v88; // r0
  int v89; // s2
  int v90; // r5
  __int64 v91; // r0
  int v92; // r1
  int v93; // r1
  int v94; // r0
  int v95; // r0
  float v96; // s0
  float v97; // s2
  int v98; // r0
  int v99; // s2
  int v100; // r5
  __int64 v101; // r0
  int v102; // r1
  __int64 *v103; // r9
  int v104; // r0
  int v105; // r0
  int v106; // r1
  int v107; // s2
  int v108; // r9
  unsigned int v109; // r6
  void (__fastcall *v110)(int *, int, char *); // r8
  int v111; // r0
  unsigned int v112; // r0
  int v113; // r3
  int v114; // r4
  int v115; // r1
  char *name; // r0
  int v117; // r4
  void (__fastcall *v118)(char *, int, _BYTE *); // r6
  int v119; // r5
  void (__fastcall *v120)(char *, int, char *); // r8
  int v121; // r5
  rglString *v122; // r0
  char *v123; // r0
  int v124; // r4
  void (__fastcall *v125)(char *, int, char *); // r8
  char *v126; // r0
  char *v128; // [sp+24h] [bp-12FCh]
  char v130[8]; // [sp+50h] [bp-12D0h] BYREF
  _BYTE v131[144]; // [sp+58h] [bp-12C8h] BYREF
  char v132[8]; // [sp+E8h] [bp-1238h] BYREF
  _BYTE v133[144]; // [sp+F0h] [bp-1230h] BYREF
  char v134; // [sp+180h] [bp-11A0h] BYREF
  _BYTE v135[144]; // [sp+188h] [bp-1198h] BYREF
  char v136[8]; // [sp+218h] [bp-1108h] BYREF
  _BYTE v137[144]; // [sp+220h] [bp-1100h] BYREF
  char v138; // [sp+2B0h] [bp-1070h] BYREF
  _BYTE v139[144]; // [sp+2B8h] [bp-1068h] BYREF
  char v140[8]; // [sp+348h] [bp-FD8h] BYREF
  _BYTE v141[144]; // [sp+350h] [bp-FD0h] BYREF
  char v142[8]; // [sp+3E0h] [bp-F40h] BYREF
  _BYTE v143[24]; // [sp+3E8h] [bp-F38h] BYREF
  int v144; // [sp+478h] [bp-EA8h] BYREF
  float v145[2]; // [sp+480h] [bp-EA0h] BYREF
  _BYTE v146[144]; // [sp+488h] [bp-E98h] BYREF
  int v147[2]; // [sp+518h] [bp-E08h] BYREF
  _BYTE v148[144]; // [sp+520h] [bp-E00h] BYREF
  float v149[2]; // [sp+5B0h] [bp-D70h] BYREF
  _BYTE v150[144]; // [sp+5B8h] [bp-D68h] BYREF
  int v151[2]; // [sp+648h] [bp-CD8h] BYREF
  _BYTE v152[144]; // [sp+650h] [bp-CD0h] BYREF
  float v153[2]; // [sp+6E0h] [bp-C40h] BYREF
  _BYTE v154[144]; // [sp+6E8h] [bp-C38h] BYREF
  int v155[2]; // [sp+778h] [bp-BA8h] BYREF
  _BYTE v156[128]; // [sp+780h] [bp-BA0h] BYREF
  float v157[2]; // [sp+810h] [bp-B10h] BYREF
  _BYTE v158[144]; // [sp+818h] [bp-B08h] BYREF
  _BYTE v159[144]; // [sp+8A8h] [bp-A78h] BYREF
  _BYTE v160[144]; // [sp+938h] [bp-9E8h] BYREF
  _BYTE v161[144]; // [sp+9C8h] [bp-958h] BYREF
  _BYTE v162[144]; // [sp+A58h] [bp-8C8h] BYREF
  _BYTE v163[144]; // [sp+AE8h] [bp-838h] BYREF
  _BYTE v164[136]; // [sp+B78h] [bp-7A8h] BYREF
  _BYTE v165[144]; // [sp+C08h] [bp-718h] BYREF
  _DWORD v166[36]; // [sp+C98h] [bp-688h] BYREF
  _BYTE v167[144]; // [sp+D28h] [bp-5F8h] BYREF
  _DWORD v168[36]; // [sp+DB8h] [bp-568h] BYREF
  _BYTE v169[148]; // [sp+E48h] [bp-4D8h] BYREF
  int v170; // [sp+EDCh] [bp-444h] BYREF
  char v171[8]; // [sp+EE0h] [bp-440h] BYREF
  _BYTE v172[144]; // [sp+EE8h] [bp-438h] BYREF
  _BYTE v173[136]; // [sp+F78h] [bp-3A8h] BYREF
  int v174; // [sp+100Ch] [bp-314h] BYREF
  int v175; // [sp+1010h] [bp-310h] BYREF
  int v176; // [sp+10A0h] [bp-280h] BYREF
  _BYTE v177[144]; // [sp+1130h] [bp-1F0h] BYREF
  _DWORD v178[36]; // [sp+11C0h] [bp-160h] BYREF
  _BYTE v179[144]; // [sp+1250h] [bp-D0h] BYREF
  int v180[16]; // [sp+12E0h] [bp-40h] BYREF

  v180[0] = a2;
  v3 = (rglContainer_widget *)operator new(0x370u);
  v4 = *((_DWORD *)this + 110);
  rglString::rglString((rglString *)v177, "_party");
  rglString::operator+(v178, v4 + 716, (int)v177);
  rglString::operator+((int)v179, (int)v178, v180);
  rglContainer_widget::rglContainer_widget(v3, (const rglString *)v179);
  v5 = this;
  v128 = (char *)this + 544;
  *(_DWORD *)v3 = off_3D4688;
  *((_DWORD *)this + v180[0] + 136) = v3;
  rglString::~rglString((rglString *)v179);
  rglString::~rglString((rglString *)v178);
  rglString::~rglString((rglString *)v177);
  v6 = *((_DWORD *)this + v180[0] + 136);
  if ( v180[0] )
  {
    v7 = (rglString *)&v175;
    v8 = "party_bo_party2";
  }
  else
  {
    v7 = (rglString *)&v176;
    v8 = "party_bo_party1";
  }
  rglString::rglString(v7, v8);
  sub_271F74(v6, v7);
  rglString::~rglString(v7);
  if ( !v180[0] )
  {
    v174 = 2;
    if ( !Game::troop_get_skill_level((Game *)cur_game, (const int *)(cur_game + 1756), &v174, 1) )
    {
      v9 = operator new(0x2D0u);
      *(_DWORD *)v9 = off_3D36A8;
      *(_DWORD *)(v9 + 8) = 0;
      v10 = rgl_cur_msec[0];
      *(_QWORD *)(v9 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v9 + 24) = 0;
      *(_QWORD *)(v9 + 32) = v10;
      *(_DWORD *)(v9 + 40) = 0;
      *(_QWORD *)(v9 + 48) = v10;
      *(_DWORD *)(v9 + 56) = 0;
      *(_QWORD *)(v9 + 64) = v10;
      *(_DWORD *)(v9 + 72) = 0;
      *(_QWORD *)(v9 + 80) = v10;
      *(_DWORD *)(v9 + 88) = 0;
      *(_QWORD *)(v9 + 96) = v10;
      *(_DWORD *)(v9 + 104) = 0;
      *(_QWORD *)(v9 + 112) = v10;
      rglString::rglString((rglString *)(v9 + 232));
      *(_DWORD *)(v9 + 384) = 0;
      v11 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v9 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v9 + 396) = v11;
      rglString::rglString((rglString *)(v9 + 504));
      *(_BYTE *)(v9 + 400) = 1;
      v12 = &rgl_cur_msec[*(_DWORD *)(v9 + 8)];
      v13 = *((_DWORD *)v12 + 1);
      v14 = __CFADD__(*(_DWORD *)v12, -100000);
      *(_DWORD *)(v9 + 16) = *(_DWORD *)v12 - 100000;
      *(_DWORD *)(v9 + 20) = v13 - !v14;
      *(_DWORD *)(v9 + 680) = 0;
      *(_QWORD *)(v9 + 412) = 0;
      *(_QWORD *)(v9 + 420) = 0;
      *(_WORD *)(v9 + 496) = 0;
      *(_WORD *)(v9 + 494) = 0;
      *(_WORD *)(v9 + 492) = 0;
      *(_WORD *)(v9 + 490) = 0;
      *(_QWORD *)(v9 + 476) = 0;
      *(_QWORD *)(v9 + 484) = 0;
      *(_QWORD *)(v9 + 460) = 0;
      *(_QWORD *)(v9 + 468) = 0;
      *(_QWORD *)(v9 + 444) = 0;
      *(_QWORD *)(v9 + 452) = 0;
      *(_BYTE *)(v9 + 488) = 1;
      *(_BYTE *)(v9 + 492) = 1;
      *(_DWORD *)(v9 + 500) = 0;
      *(_DWORD *)(v9 + 668) = 17;
      *(_DWORD *)(v9 + 652) = 0;
      *(_DWORD *)(v9 + 648) = 1000593162;
      *(_DWORD *)(v9 + 660) = 1019517862;
      *(_DWORD *)(v9 + 656) = 1019517862;
      *(_DWORD *)(v9 + 672) = -16777216;
      *(_DWORD *)(v9 + 676) = -16777216;
      *(_BYTE *)(v9 + 664) = 0;
      *(_DWORD *)(v9 + 684) = 0;
      *(_DWORD *)(v9 + 688) = 0;
      *(_DWORD *)(v9 + 692) = 0;
      *(_QWORD *)(v9 + 216) = 0;
      *(_QWORD *)(v9 + 224) = 0;
      *(_DWORD *)(v9 + 696) = 1;
      *(_DWORD *)(v9 + 700) = 0;
      *(_DWORD *)(v9 + 704) = 0;
      *(_DWORD *)(v9 + 708) = 1065353216;
      *(_BYTE *)(v9 + 498) = 0;
      *(_BYTE *)(v9 + 499) = 0;
      *(_QWORD *)(v9 + 428) = 0;
      *(_QWORD *)(v9 + 436) = 0;
      *(_DWORD *)(v9 + 120) = -1082130432;
      *(_DWORD *)(v9 + 124) = -1082130432;
      *(_DWORD *)(v9 + 128) = -1082130432;
      *(_DWORD *)(v9 + 132) = -1082130432;
      *(_DWORD *)(v9 + 136) = -1082130432;
      *(_DWORD *)(v9 + 140) = -1082130432;
      *(_BYTE *)(v9 + 213) = 0;
      *(_BYTE *)(v9 + 212) = 0;
      *(_BYTE *)(v9 + 209) = 0;
      *(_BYTE *)(v9 + 208) = 0;
      *(_BYTE *)(v9 + 211) = 0;
      *(_BYTE *)(v9 + 210) = 0;
      *(_DWORD *)(v9 + 408) = 1065353216;
      *(_DWORD *)(v9 + 404) = 1065353216;
      *(_DWORD *)(v9 + 376) = 0;
      *(_DWORD *)(v9 + 712) = 0;
      *((_DWORD *)this + 115) = v9;
      rglString::rglString((rglString *)v173, "party_t_prisoner_management");
      sub_271F74(v9, (rglString *)v173);
      rglString::~rglString((rglString *)v173);
      v15 = *((_DWORD *)this + 115);
      v16 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v15 + 204);
      rglString::rglString((rglString *)v172, "ui_need_to_learn_prisoner_management");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v172);
      v16(v171, v15, text);
      rglString::~rglString((rglString *)v172);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + v180[0] + 136) + 252))(
        *((_DWORD *)this + v180[0] + 136),
        *((_DWORD *)this + 115));
    }
  }
  v170 = 0;
  do
  {
    v18 = (rglContainer_widget *)operator new(0x370u);
    v19 = *((_DWORD *)v5 + 110);
    rglString::rglString((rglString *)v165, "_members");
    rglString::operator+(v166, v19 + 716, (int)v165);
    rglString::operator+((int)v167, (int)v166, v180);
    rglString::rglString((rglString *)v164, "_");
    rglString::operator+(v168, (int)v167, (int)v164);
    rglString::operator+((int)v169, (int)v168, &v170);
    rglContainer_widget::rglContainer_widget(v18, (const rglString *)v169);
    *((_DWORD *)this + 2 * v180[0] + v170 + 144) = v18;
    rglString::~rglString((rglString *)v169);
    rglString::~rglString((rglString *)v168);
    rglString::~rglString((rglString *)v164);
    rglString::~rglString((rglString *)v167);
    rglString::~rglString((rglString *)v166);
    rglString::~rglString((rglString *)v165);
    v20 = *((_DWORD *)this + 2 * v180[0] + v170 + 144);
    rglString::rglString((rglString *)v163, "party_bo_members_base");
    sub_271F74(v20, (rglString *)v163);
    rglString::~rglString((rglString *)v163);
    v21 = (rglContainer_widget *)*((_DWORD *)this + v180[0] + 136);
    if ( v170 )
    {
      rglString::rglString((rglString *)v160, "party_s_members2");
      scrollbar = create_scrollbar(v21, (const rglString *)v160);
      rglString::~rglString((rglString *)v160);
      v28 = (rglContainer_widget *)*((_DWORD *)this + 2 * v180[0] + v170 + 144);
      rglString::rglString((rglString *)v159, "party_sc_members2");
      scrollable_widget = create_scrollable_widget(v28, (const rglString *)v159, (rglScrollbar_widget *)scrollbar);
      v23 = this;
      *((_DWORD *)this + 2 * v180[0] + v170 + 140) = scrollable_widget;
      v26 = (rglString *)v159;
    }
    else
    {
      rglString::rglString((rglString *)v162, "party_s_members1");
      v22 = create_scrollbar(v21, (const rglString *)v162);
      v23 = this;
      rglString::~rglString((rglString *)v162);
      v24 = (rglContainer_widget *)*((_DWORD *)this + 2 * v180[0] + v170 + 144);
      rglString::rglString((rglString *)v161, "party_sc_members1");
      v25 = create_scrollable_widget(v24, (const rglString *)v161, (rglScrollbar_widget *)v22);
      *((_DWORD *)this + 2 * v180[0] + v170 + 140) = v25;
      v26 = (rglString *)v161;
    }
    rglString::~rglString(v26);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v23 + v180[0] + 136) + 252))(
      *((_DWORD *)v23 + v180[0] + 136),
      *((_DWORD *)v23 + 2 * v180[0] + v170 + 140));
    v30 = v180[0];
    v31 = v170;
    v5 = v23;
    memset((char *)v23 + 4096 * v180[0] + 2048 * v170 + 592, 0, 0x800u);
    v170 = v31 + 1;
  }
  while ( v31 + 1 < 2 );
  v32 = (_DWORD *)*((_DWORD *)v23 + 110);
  v33 = *((_DWORD *)v23 + v30 + 136);
  v34 = (char *)v32[216];
  if ( v34 == (char *)v32[217] )
  {
    v36 = (_BYTE *)v32[215];
    v37 = 0;
    v38 = v34 - v36;
    v39 = 0x100000001LL;
    if ( v38 >> 2 )
      HIDWORD(v39) = v38 >> 2;
    v40 = HIDWORD(v39) + (v38 >> 2);
    if ( !(v40 >> 30) )
      LODWORD(v39) = v40 >> 30;
    HIDWORD(v39) = v40 < v38 >> 2;
    if ( v39 )
      v40 = 0x3FFFFFFF;
    if ( v40 )
    {
      if ( v40 >= 0x40000000 )
        sub_3890B0();
      v37 = (char *)operator new(4 * v40);
    }
    v41 = &v37[4 * (v38 >> 2)];
    if ( v41 )
      *(_DWORD *)v41 = v33;
    if ( v38 >> 2 )
      memmove(v37, v36, v38);
    v42 = v41 + 4;
    if ( v36 )
      operator delete(v36);
    v32[215] = v37;
    v32[216] = v42;
    v32[217] = &v37[4 * v40];
  }
  else
  {
    v35 = 0;
    if ( v34 )
    {
      *(_DWORD *)v34 = v33;
      v35 = v32[216];
    }
    v32[216] = v35 + 4;
  }
  v43 = v180[0];
  if ( !v180[0] )
  {
    v44 = operator new(0x2D0u);
    *(_DWORD *)v44 = off_3D36A8;
    *(_DWORD *)(v44 + 8) = 0;
    v45 = rgl_cur_msec[0];
    *(_QWORD *)(v44 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v44 + 24) = 0;
    *(_QWORD *)(v44 + 32) = v45;
    *(_DWORD *)(v44 + 40) = 0;
    *(_QWORD *)(v44 + 48) = v45;
    *(_DWORD *)(v44 + 56) = 0;
    *(_QWORD *)(v44 + 64) = v45;
    *(_DWORD *)(v44 + 72) = 0;
    *(_QWORD *)(v44 + 80) = v45;
    *(_DWORD *)(v44 + 88) = 0;
    *(_QWORD *)(v44 + 96) = v45;
    *(_DWORD *)(v44 + 104) = 0;
    *(_QWORD *)(v44 + 112) = v45;
    rglString::rglString((rglString *)(v44 + 232));
    *(_DWORD *)(v44 + 384) = 0;
    v46 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v44 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v44 + 396) = v46;
    rglString::rglString((rglString *)(v44 + 504));
    *(_BYTE *)(v44 + 400) = 1;
    v47 = rgl_cur_msec[*(_DWORD *)(v44 + 8)];
    v48 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v44 + 8)]);
    *(_DWORD *)(v44 + 16) = v47 - 100000;
    *(_DWORD *)(v44 + 20) = v48 - !__CFADD__(v47, -100000);
    *(_DWORD *)(v44 + 680) = 0;
    *(_QWORD *)(v44 + 412) = 0;
    *(_QWORD *)(v44 + 420) = 0;
    *(_WORD *)(v44 + 496) = 0;
    *(_WORD *)(v44 + 494) = 0;
    *(_WORD *)(v44 + 492) = 0;
    *(_WORD *)(v44 + 490) = 0;
    *(_QWORD *)(v44 + 476) = 0;
    *(_QWORD *)(v44 + 484) = 0;
    *(_QWORD *)(v44 + 460) = 0;
    *(_QWORD *)(v44 + 468) = 0;
    *(_QWORD *)(v44 + 444) = 0;
    *(_QWORD *)(v44 + 452) = 0;
    *(_BYTE *)(v44 + 488) = 1;
    *(_BYTE *)(v44 + 492) = 1;
    *(_DWORD *)(v44 + 500) = 0;
    *(_DWORD *)(v44 + 668) = 17;
    *(_DWORD *)(v44 + 652) = 0;
    *(_DWORD *)(v44 + 648) = 1000593162;
    *(_DWORD *)(v44 + 660) = 1019517862;
    *(_DWORD *)(v44 + 656) = 1019517862;
    *(_DWORD *)(v44 + 672) = -16777216;
    *(_DWORD *)(v44 + 676) = -16777216;
    *(_BYTE *)(v44 + 664) = 0;
    *(_DWORD *)(v44 + 684) = 0;
    *(_DWORD *)(v44 + 688) = 0;
    *(_DWORD *)(v44 + 692) = 0;
    *(_QWORD *)(v44 + 216) = 0;
    *(_QWORD *)(v44 + 224) = 0;
    *(_DWORD *)(v44 + 696) = 1;
    *(_DWORD *)(v44 + 700) = 0;
    *(_DWORD *)(v44 + 704) = 0;
    *(_DWORD *)(v44 + 708) = 1065353216;
    *(_BYTE *)(v44 + 498) = 0;
    *(_BYTE *)(v44 + 499) = 0;
    *(_QWORD *)(v44 + 428) = 0;
    *(_QWORD *)(v44 + 436) = 0;
    *(_DWORD *)(v44 + 120) = -1082130432;
    *(_DWORD *)(v44 + 124) = -1082130432;
    *(_DWORD *)(v44 + 128) = -1082130432;
    *(_DWORD *)(v44 + 132) = -1082130432;
    *(_DWORD *)(v44 + 136) = -1082130432;
    *(_DWORD *)(v44 + 140) = -1082130432;
    *(_BYTE *)(v44 + 213) = 0;
    *(_BYTE *)(v44 + 212) = 0;
    *(_BYTE *)(v44 + 209) = 0;
    *(_BYTE *)(v44 + 208) = 0;
    *(_BYTE *)(v44 + 211) = 0;
    *(_BYTE *)(v44 + 210) = 0;
    *(_DWORD *)(v44 + 408) = 1065353216;
    *(_DWORD *)(v44 + 404) = 1065353216;
    v49 = v180[0];
    *(_DWORD *)(v44 + 376) = 0;
    *(_DWORD *)(v44 + 712) = 0;
    *((_DWORD *)v23 + v49 + 122) = v44;
    rglString::rglString((rglString *)v158, "party_t_gold");
    sub_271F74(v44, (rglString *)v158);
    rglString::~rglString((rglString *)v158);
    v50 = *(_DWORD *)&v128[4 * v180[0]];
    v51 = *((_DWORD *)v23 + v180[0] + 122);
    *(float *)&v52 = *(float *)(v51 + 416) - *(float *)(v50 + 416);
    v157[0] = *(float *)(v51 + 412) - *(float *)(v50 + 412);
    LODWORD(v157[1]) = v52;
    rglWidget_base::set_position((_DWORD *)v51, (int *)v157);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v128[4 * v180[0]] + 252))(
      *(_DWORD *)&v128[4 * v180[0]],
      *((_DWORD *)v23 + v180[0] + 122));
    v43 = v180[0];
  }
  v53 = operator new(0x2D0u);
  *(_DWORD *)v53 = off_3D36A8;
  *(_DWORD *)(v53 + 8) = 0;
  v54 = rgl_cur_msec[0];
  *(_QWORD *)(v53 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v53 + 24) = 0;
  *(_QWORD *)(v53 + 32) = v54;
  *(_DWORD *)(v53 + 40) = 0;
  *(_QWORD *)(v53 + 48) = v54;
  *(_DWORD *)(v53 + 56) = 0;
  *(_QWORD *)(v53 + 64) = v54;
  *(_DWORD *)(v53 + 72) = 0;
  *(_QWORD *)(v53 + 80) = v54;
  *(_DWORD *)(v53 + 88) = 0;
  *(_QWORD *)(v53 + 96) = v54;
  *(_DWORD *)(v53 + 104) = 0;
  *(_QWORD *)(v53 + 112) = v54;
  rglString::rglString((rglString *)(v53 + 232));
  *(_DWORD *)(v53 + 384) = 0;
  v55 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v53 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v53 + 396) = v55;
  rglString::rglString((rglString *)(v53 + 504));
  *(_BYTE *)(v53 + 400) = 1;
  v56 = &rgl_cur_msec[*(_DWORD *)(v53 + 8)];
  v57 = *((_DWORD *)v56 + 1);
  v14 = __CFADD__(*(_DWORD *)v56, -100000);
  *(_DWORD *)(v53 + 16) = *(_DWORD *)v56 - 100000;
  *(_DWORD *)(v53 + 20) = v57 - !v14;
  *(_DWORD *)(v53 + 680) = 0;
  *(_QWORD *)(v53 + 412) = 0;
  *(_QWORD *)(v53 + 420) = 0;
  *(_WORD *)(v53 + 496) = 0;
  *(_WORD *)(v53 + 494) = 0;
  *(_WORD *)(v53 + 492) = 0;
  *(_WORD *)(v53 + 490) = 0;
  *(_QWORD *)(v53 + 476) = 0;
  *(_QWORD *)(v53 + 484) = 0;
  *(_QWORD *)(v53 + 460) = 0;
  *(_QWORD *)(v53 + 468) = 0;
  *(_QWORD *)(v53 + 444) = 0;
  *(_QWORD *)(v53 + 452) = 0;
  *(_BYTE *)(v53 + 488) = 1;
  *(_BYTE *)(v53 + 492) = 1;
  *(_DWORD *)(v53 + 500) = 0;
  *(_DWORD *)(v53 + 668) = 17;
  *(_DWORD *)(v53 + 652) = 0;
  *(_DWORD *)(v53 + 648) = 1000593162;
  *(_DWORD *)(v53 + 660) = 1019517862;
  *(_DWORD *)(v53 + 656) = 1019517862;
  *(_DWORD *)(v53 + 672) = -16777216;
  *(_DWORD *)(v53 + 676) = -16777216;
  *(_BYTE *)(v53 + 664) = 0;
  *(_DWORD *)(v53 + 684) = 0;
  *(_DWORD *)(v53 + 688) = 0;
  *(_DWORD *)(v53 + 692) = 0;
  *(_QWORD *)(v53 + 216) = 0;
  *(_QWORD *)(v53 + 224) = 0;
  *(_DWORD *)(v53 + 696) = 1;
  *(_DWORD *)(v53 + 700) = 0;
  *(_DWORD *)(v53 + 704) = 0;
  *(_DWORD *)(v53 + 708) = 1065353216;
  *(_BYTE *)(v53 + 498) = 0;
  *(_BYTE *)(v53 + 499) = 0;
  *(_QWORD *)(v53 + 428) = 0;
  *(_QWORD *)(v53 + 436) = 0;
  *(_DWORD *)(v53 + 120) = -1082130432;
  *(_DWORD *)(v53 + 124) = -1082130432;
  *(_DWORD *)(v53 + 128) = -1082130432;
  *(_DWORD *)(v53 + 132) = -1082130432;
  *(_DWORD *)(v53 + 136) = -1082130432;
  *(_DWORD *)(v53 + 140) = -1082130432;
  *(_BYTE *)(v53 + 213) = 0;
  *(_BYTE *)(v53 + 212) = 0;
  *(_BYTE *)(v53 + 209) = 0;
  *(_BYTE *)(v53 + 208) = 0;
  *(_BYTE *)(v53 + 211) = 0;
  *(_BYTE *)(v53 + 210) = 0;
  *(_DWORD *)(v53 + 408) = 1065353216;
  *(_DWORD *)(v53 + 404) = 1065353216;
  *(_DWORD *)(v53 + 376) = 0;
  *(_DWORD *)(v53 + 712) = 0;
  if ( v43 )
  {
    *((_DWORD *)v23 + 127) = v53;
    rglString::rglString((rglString *)v148, "party_t_choose_companions");
    sub_271F74(v53, (rglString *)v148);
    rglString::~rglString((rglString *)v148);
    v58 = v128;
    v59 = *((_DWORD *)v23 + 127);
    v60 = *(_DWORD *)&v128[4 * v180[0]];
    *(float *)&v61 = *(float *)(v59 + 416) - *(float *)(v60 + 416);
    *(float *)v147 = *(float *)(v59 + 412) - *(float *)(v60 + 412);
    v147[1] = v61;
    rglWidget_base::set_position((_DWORD *)v59, v147);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v58[4 * v180[0]] + 252))(
      *(_DWORD *)&v58[4 * v180[0]],
      *((_DWORD *)v23 + 127));
    v62 = operator new(0x2D0u);
    *(_DWORD *)v62 = off_3D36A8;
    *(_DWORD *)(v62 + 8) = 0;
    v63 = rgl_cur_msec[0];
    *(_QWORD *)(v62 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v62 + 24) = 0;
    *(_QWORD *)(v62 + 32) = v63;
    *(_DWORD *)(v62 + 40) = 0;
    *(_QWORD *)(v62 + 48) = v63;
    *(_DWORD *)(v62 + 56) = 0;
    *(_QWORD *)(v62 + 64) = v63;
    *(_DWORD *)(v62 + 72) = 0;
    *(_QWORD *)(v62 + 80) = v63;
    *(_DWORD *)(v62 + 88) = 0;
    *(_QWORD *)(v62 + 96) = v63;
    *(_DWORD *)(v62 + 104) = 0;
    *(_QWORD *)(v62 + 112) = v63;
    rglString::rglString((rglString *)(v62 + 232));
    *(_DWORD *)(v62 + 384) = 0;
    *(_QWORD *)(v62 + 392) = rgl_cur_msec[0];
    rglString::rglString((rglString *)(v62 + 504));
    *(_BYTE *)(v62 + 400) = 1;
    v64 = &rgl_cur_msec[*(_DWORD *)(v62 + 8)];
    v65 = *((_DWORD *)v64 + 1);
    v14 = __CFADD__(*(_DWORD *)v64, -100000);
    *(_DWORD *)(v62 + 16) = *(_DWORD *)v64 - 100000;
    *(_DWORD *)(v62 + 20) = v65 - !v14;
    *(_DWORD *)(v62 + 680) = 0;
    *(_QWORD *)(v62 + 412) = 0;
    *(_QWORD *)(v62 + 420) = 0;
    *(_WORD *)(v62 + 496) = 0;
    *(_WORD *)(v62 + 494) = 0;
    *(_WORD *)(v62 + 492) = 0;
    *(_WORD *)(v62 + 490) = 0;
    *(_QWORD *)(v62 + 476) = 0;
    *(_QWORD *)(v62 + 484) = 0;
    *(_QWORD *)(v62 + 460) = 0;
    *(_QWORD *)(v62 + 468) = 0;
    *(_QWORD *)(v62 + 444) = 0;
    *(_QWORD *)(v62 + 452) = 0;
    *(_BYTE *)(v62 + 488) = 1;
    *(_BYTE *)(v62 + 492) = 1;
    *(_DWORD *)(v62 + 500) = 0;
    *(_DWORD *)(v62 + 668) = 17;
    *(_DWORD *)(v62 + 652) = 0;
    *(_DWORD *)(v62 + 648) = 1000593162;
    *(_DWORD *)(v62 + 660) = 1019517862;
    *(_DWORD *)(v62 + 656) = 1019517862;
    *(_DWORD *)(v62 + 672) = -16777216;
    *(_DWORD *)(v62 + 676) = -16777216;
    *(_BYTE *)(v62 + 664) = 0;
    *(_DWORD *)(v62 + 684) = 0;
    *(_DWORD *)(v62 + 688) = 0;
    *(_DWORD *)(v62 + 692) = 0;
    *(_QWORD *)(v62 + 216) = 0;
    *(_QWORD *)(v62 + 224) = 0;
    *(_DWORD *)(v62 + 696) = 1;
    *(_DWORD *)(v62 + 700) = 0;
    *(_DWORD *)(v62 + 704) = 0;
    *(_DWORD *)(v62 + 708) = 1065353216;
    *(_BYTE *)(v62 + 498) = 0;
    *(_BYTE *)(v62 + 499) = 0;
    *(_QWORD *)(v62 + 428) = 0;
    *(_QWORD *)(v62 + 436) = 0;
    *(_DWORD *)(v62 + 120) = -1082130432;
    *(_DWORD *)(v62 + 124) = -1082130432;
    *(_DWORD *)(v62 + 128) = -1082130432;
    *(_DWORD *)(v62 + 132) = -1082130432;
    *(_DWORD *)(v62 + 136) = -1082130432;
    *(_DWORD *)(v62 + 140) = -1082130432;
    *(_BYTE *)(v62 + 213) = 0;
    *(_BYTE *)(v62 + 212) = 0;
    *(_BYTE *)(v62 + 209) = 0;
    *(_BYTE *)(v62 + 208) = 0;
    *(_BYTE *)(v62 + 211) = 0;
    *(_BYTE *)(v62 + 210) = 0;
    *(_DWORD *)(v62 + 408) = 1065353216;
    *(_DWORD *)(v62 + 404) = 1065353216;
    *(_DWORD *)(v62 + 376) = 0;
    *(_DWORD *)(v62 + 712) = 0;
    *((_DWORD *)v23 + 128) = v62;
    rglString::rglString((rglString *)v146, "party_t_choose_prisoners");
    sub_271F74(v62, (rglString *)v146);
    rglString::~rglString((rglString *)v146);
    v66 = *((_DWORD *)v23 + 128);
    v67 = *(_DWORD *)&v128[4 * v180[0]];
    *(float *)&v68 = *(float *)(v66 + 416) - *(float *)(v67 + 416);
    v145[0] = *(float *)(v66 + 412) - *(float *)(v67 + 412);
    LODWORD(v145[1]) = v68;
    rglWidget_base::set_position((_DWORD *)v66, (int *)v145);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v58[4 * v180[0]] + 252))(
      *(_DWORD *)&v58[4 * v180[0]],
      *((_DWORD *)v23 + 128));
    v69 = *((_DWORD *)v23 + 1);
    if ( (unsigned int)(v69 - 6) >= 2 )
    {
      if ( v69 == 3 )
      {
        v70 = *((_DWORD *)v23 + 127);
        v71 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v70 + 204);
        rglString::rglString((rglString *)v141, "");
        v71(v140, v70, v141);
        rglString::~rglString((rglString *)v141);
        v72 = *((_DWORD *)v23 + 128);
        v73 = (rglString *)v139;
        v74 = *(void (__fastcall **)(char *, int, rglString *))(*(_DWORD *)v72 + 204);
        rglString::rglString((rglString *)v139, "");
        v75 = &v138;
        v76 = v72;
        goto LABEL_54;
      }
      if ( v69 != 1 )
      {
        v119 = *((_DWORD *)v23 + 127);
        v120 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v119 + 204);
        if ( v69 != 2 )
        {
          rglString::rglString((rglString *)v133, "ui_rescued_prisoners");
          v123 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v133);
          v120(v132, v119, v123);
          rglString::~rglString((rglString *)v133);
          v124 = *((_DWORD *)v23 + 128);
          v125 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v124 + 204);
          rglString::rglString((rglString *)v131, "ui_captured_enemies");
          v126 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v131);
          v125(v130, v124, v126);
          v122 = (rglString *)v131;
          goto LABEL_56;
        }
        rglString::rglString((rglString *)v137, "");
        v120(v136, v119, v137);
        rglString::~rglString((rglString *)v137);
        v121 = *((_DWORD *)v23 + 128);
        v73 = (rglString *)v135;
        v74 = *(void (__fastcall **)(char *, int, rglString *))(*(_DWORD *)v121 + 204);
        rglString::rglString((rglString *)v135, "");
        v75 = &v134;
        v76 = v121;
LABEL_54:
        v74(v75, v76, v73);
        v122 = v73;
LABEL_56:
        rglString::~rglString(v122);
        return _stack_chk_guard;
      }
    }
    v108 = *((_DWORD *)v23 + 127);
    v109 = *((_DWORD *)v23 + 4);
    v110 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v108 + 204);
    if ( *(_DWORD *)(cur_game + 82088) <= v109 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)v23 + 4));
    if ( v109 > 0x2716 || (v111 = cur_game + 8 * v109, *(_DWORD *)(v111 + 2000) != v109) )
    {
      v112 = v109 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v109 % 0x2717) + 2000) != v109 )
      {
        v113 = 1;
        do
        {
          v114 = v113;
          v112 = (int)(v112 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v112 + 2000) == v109 )
            break;
          ++v113;
        }
        while ( v114 < 1000 );
        v115 = -1;
        if ( v114 >= 1000 )
          goto LABEL_51;
      }
      v111 = cur_game + 8 * v112;
    }
    v115 = *(_DWORD *)(v111 + 2004);
LABEL_51:
    name = Party::get_name((Party *)(23824 * (v115 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v115 >> 4))));
    v110(&v144, v108, name);
    v117 = *((_DWORD *)v23 + 128);
    v118 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v117 + 204);
    rglString::rglString((rglString *)v143, "");
    v118(v142, v117, v143);
    rglString::~rglString((rglString *)v143);
    return _stack_chk_guard;
  }
  *((_DWORD *)v23 + 124) = v53;
  rglString::rglString((rglString *)v156, "party_t_weekly_cost");
  sub_271F74(v53, (rglString *)v156);
  rglString::~rglString((rglString *)v156);
  v77 = *((_DWORD *)v23 + 124);
  v78 = *(_DWORD *)&v128[4 * v180[0]];
  *(float *)&v79 = *(float *)(v77 + 416) - *(float *)(v78 + 416);
  *(float *)v155 = *(float *)(v77 + 412) - *(float *)(v78 + 412);
  v155[1] = v79;
  rglWidget_base::set_position((_DWORD *)v77, v155);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v128[4 * v180[0]] + 252))(
    *(_DWORD *)&v128[4 * v180[0]],
    *((_DWORD *)v23 + 124));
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
  v84 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v80 + 8)]) - !__CFADD__(v83, -100000);
  *(_DWORD *)(v80 + 16) = v83 - 100000;
  *(_DWORD *)(v80 + 20) = v84;
  *(_DWORD *)(v80 + 680) = 0;
  *(_QWORD *)(v80 + 412) = 0;
  *(_QWORD *)(v80 + 420) = 0;
  *(_QWORD *)(v80 + 476) = 0;
  *(_QWORD *)(v80 + 484) = 0;
  *(_QWORD *)(v80 + 460) = 0;
  *(_QWORD *)(v80 + 468) = 0;
  *(_QWORD *)(v80 + 444) = 0;
  *(_QWORD *)(v80 + 452) = 0;
  *(_WORD *)(v80 + 496) = 0;
  *(_WORD *)(v80 + 494) = 0;
  *(_WORD *)(v80 + 492) = 0;
  *(_WORD *)(v80 + 490) = 0;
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
  *(_BYTE *)(v80 + 208) = 0;
  *(_BYTE *)(v80 + 211) = 0;
  *(_BYTE *)(v80 + 210) = 0;
  *(_BYTE *)(v80 + 213) = 0;
  *(_BYTE *)(v80 + 212) = 0;
  *(_BYTE *)(v80 + 209) = 0;
  *(_DWORD *)(v80 + 408) = 1065353216;
  *(_DWORD *)(v80 + 404) = 1065353216;
  *(_DWORD *)(v80 + 376) = 0;
  *(_DWORD *)(v80 + 712) = 0;
  *((_DWORD *)v23 + 125) = v80;
  rglString::rglString((rglString *)v154, "party_t_max_companions");
  sub_271F74(v80, (rglString *)v154);
  rglString::~rglString((rglString *)v154);
  v85 = *(_DWORD *)&v128[4 * v180[0]];
  v86 = *(float *)(v85 + 412);
  v87 = *(float *)(v85 + 416);
  v88 = *((_DWORD *)v23 + 125);
  *(float *)&v89 = *(float *)(v88 + 416) - v87;
  v153[0] = *(float *)(v88 + 412) - v86;
  LODWORD(v153[1]) = v89;
  rglWidget_base::set_position((_DWORD *)v88, (int *)v153);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v128[4 * v180[0]] + 252))(
    *(_DWORD *)&v128[4 * v180[0]],
    *((_DWORD *)v23 + 125));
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
  v94 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v90 + 8)]) - !__CFADD__(v93, -100000);
  *(_DWORD *)(v90 + 16) = v93 - 100000;
  *(_DWORD *)(v90 + 20) = v94;
  *(_DWORD *)(v90 + 680) = 0;
  *(_QWORD *)(v90 + 412) = 0;
  *(_QWORD *)(v90 + 420) = 0;
  *(_QWORD *)(v90 + 476) = 0;
  *(_QWORD *)(v90 + 484) = 0;
  *(_QWORD *)(v90 + 460) = 0;
  *(_QWORD *)(v90 + 468) = 0;
  *(_QWORD *)(v90 + 444) = 0;
  *(_QWORD *)(v90 + 452) = 0;
  *(_WORD *)(v90 + 496) = 0;
  *(_WORD *)(v90 + 494) = 0;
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
  *((_DWORD *)v23 + 126) = v90;
  rglString::rglString((rglString *)v152, "party_t_max_prisoners");
  sub_271F74(v90, (rglString *)v152);
  rglString::~rglString((rglString *)v152);
  v95 = *(_DWORD *)&v128[4 * v180[0]];
  v96 = *(float *)(v95 + 412);
  v97 = *(float *)(v95 + 416);
  v98 = *((_DWORD *)v23 + 126);
  *(float *)&v99 = *(float *)(v98 + 416) - v97;
  *(float *)v151 = *(float *)(v98 + 412) - v96;
  v151[1] = v99;
  rglWidget_base::set_position((_DWORD *)v98, v151);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v128[4 * v180[0]] + 252))(
    *(_DWORD *)&v128[4 * v180[0]],
    *((_DWORD *)v23 + 126));
  v100 = operator new(0x2D0u);
  *(_DWORD *)v100 = off_3D36A8;
  *(_DWORD *)(v100 + 8) = 0;
  v101 = rgl_cur_msec[0];
  *(_QWORD *)(v100 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v100 + 24) = 0;
  *(_QWORD *)(v100 + 32) = v101;
  *(_DWORD *)(v100 + 40) = 0;
  *(_QWORD *)(v100 + 48) = v101;
  *(_DWORD *)(v100 + 56) = 0;
  *(_QWORD *)(v100 + 64) = v101;
  *(_DWORD *)(v100 + 72) = 0;
  *(_QWORD *)(v100 + 80) = v101;
  *(_DWORD *)(v100 + 88) = 0;
  *(_QWORD *)(v100 + 96) = v101;
  *(_DWORD *)(v100 + 104) = 0;
  *(_QWORD *)(v100 + 112) = v101;
  rglString::rglString((rglString *)(v100 + 232));
  *(_DWORD *)(v100 + 384) = 0;
  v102 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v100 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v100 + 396) = v102;
  rglString::rglString((rglString *)(v100 + 504));
  *(_BYTE *)(v100 + 400) = 1;
  v103 = &rgl_cur_msec[*(_DWORD *)(v100 + 8)];
  v104 = *((_DWORD *)v103 + 1);
  v14 = __CFADD__(*(_DWORD *)v103, -100000);
  *(_DWORD *)(v100 + 16) = *(_DWORD *)v103 - 100000;
  *(_DWORD *)(v100 + 20) = v104 - !v14;
  *(_DWORD *)(v100 + 680) = 0;
  *(_QWORD *)(v100 + 412) = 0;
  *(_QWORD *)(v100 + 420) = 0;
  *(_WORD *)(v100 + 496) = 0;
  *(_WORD *)(v100 + 494) = 0;
  *(_WORD *)(v100 + 492) = 0;
  *(_WORD *)(v100 + 490) = 0;
  *(_QWORD *)(v100 + 476) = 0;
  *(_QWORD *)(v100 + 484) = 0;
  *(_QWORD *)(v100 + 460) = 0;
  *(_QWORD *)(v100 + 468) = 0;
  *(_QWORD *)(v100 + 444) = 0;
  *(_QWORD *)(v100 + 452) = 0;
  *(_BYTE *)(v100 + 488) = 1;
  *(_BYTE *)(v100 + 492) = 1;
  *(_DWORD *)(v100 + 500) = 0;
  *(_DWORD *)(v100 + 668) = 17;
  *(_DWORD *)(v100 + 648) = 1000593162;
  *(_DWORD *)(v100 + 652) = 0;
  *(_DWORD *)(v100 + 660) = 1019517862;
  *(_DWORD *)(v100 + 656) = 1019517862;
  *(_DWORD *)(v100 + 672) = -16777216;
  *(_DWORD *)(v100 + 676) = -16777216;
  *(_BYTE *)(v100 + 664) = 0;
  *(_DWORD *)(v100 + 684) = 0;
  *(_DWORD *)(v100 + 688) = 0;
  *(_DWORD *)(v100 + 692) = 0;
  *(_QWORD *)(v100 + 216) = 0;
  *(_QWORD *)(v100 + 224) = 0;
  *(_DWORD *)(v100 + 696) = 1;
  *(_DWORD *)(v100 + 700) = 0;
  *(_DWORD *)(v100 + 704) = 0;
  *(_DWORD *)(v100 + 708) = 1065353216;
  *(_BYTE *)(v100 + 498) = 0;
  *(_BYTE *)(v100 + 499) = 0;
  *(_QWORD *)(v100 + 428) = 0;
  *(_QWORD *)(v100 + 436) = 0;
  *(_DWORD *)(v100 + 120) = -1082130432;
  *(_DWORD *)(v100 + 124) = -1082130432;
  *(_DWORD *)(v100 + 128) = -1082130432;
  *(_DWORD *)(v100 + 132) = -1082130432;
  *(_DWORD *)(v100 + 136) = -1082130432;
  *(_DWORD *)(v100 + 140) = -1082130432;
  *(_BYTE *)(v100 + 213) = 0;
  *(_BYTE *)(v100 + 212) = 0;
  *(_BYTE *)(v100 + 209) = 0;
  *(_BYTE *)(v100 + 208) = 0;
  *(_BYTE *)(v100 + 211) = 0;
  *(_BYTE *)(v100 + 210) = 0;
  *(_DWORD *)(v100 + 408) = 1065353216;
  *(_DWORD *)(v100 + 404) = 1065353216;
  *(_DWORD *)(v100 + 376) = 0;
  *(_DWORD *)(v100 + 712) = 0;
  *((_DWORD *)v23 + 134) = v100;
  rglString::rglString((rglString *)v150, "party_t_morale");
  sub_271F74(v100, (rglString *)v150);
  rglString::~rglString((rglString *)v150);
  v105 = *((_DWORD *)v23 + 134);
  v106 = *(_DWORD *)&v128[4 * v180[0]];
  *(float *)&v107 = *(float *)(v105 + 416) - *(float *)(v106 + 416);
  v149[0] = *(float *)(v105 + 412) - *(float *)(v106 + 412);
  LODWORD(v149[1]) = v107;
  rglWidget_base::set_position((_DWORD *)v105, (int *)v149);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)&v128[4 * v180[0]] + 252))(
    *(_DWORD *)&v128[4 * v180[0]],
    *((_DWORD *)v23 + 134));
  return _stack_chk_guard;
}
