/*
 * func-name: _ZN15Controls_window8activateEv
 * func-address: 0x29c8b0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51c64, 0x51c88, 0xacce0, 0xad160, 0xe43b4, 0x132384, 0x133480, 0x136700, 0x1dcf10, 0x1f6840, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x21da90, 0x26bf50, 0x29ef00, 0x352b90
 */

int __fastcall Controls_window::activate(Controls_window *this)
{
  rglString *v2; // r5
  int v3; // r4
  _BOOL4 v4; // r0
  char *v5; // r0
  rglString *v6; // r5
  int v7; // r4
  _BOOL4 v8; // r0
  char *v9; // r0
  int v10; // r5
  int v11; // r0
  void (**v12)(rglPopup *__hidden); // r0
  void (__fastcall *v13)(int, _DWORD *); // r2
  rglMesh *mesh; // r0
  int copy; // r6
  int v16; // r8
  rglString *v17; // r7
  int v18; // r4
  _BOOL4 v19; // r0
  char *v20; // r0
  float v21; // s16
  float v22; // r10
  float *v23; // r9
  int v24; // r4
  rglString *v25; // r6
  _BOOL4 v26; // r0
  char *v27; // r0
  float v28; // s0
  rglString *v29; // r6
  int v30; // r4
  float v31; // r0
  _BOOL4 v32; // r0
  char *v33; // r0
  float v34; // s0
  float v35; // r2
  int v36; // r0
  int v37; // r9
  void (__fastcall *v38)(int, _DWORD *); // r8
  rglString *v39; // r7
  int v40; // r4
  _BOOL4 v41; // r0
  char *v42; // r0
  float v43; // s16
  rglString *v44; // r7
  int v45; // r4
  _BOOL4 v46; // r0
  char *v47; // r0
  float v48; // s0
  int v49; // r5
  void (__fastcall *v50)(int, _BYTE *, int); // r7
  int v51; // r5
  void (__fastcall *v52)(int, _BYTE *, int); // r7
  int v53; // r5
  __int64 v54; // r0
  int v55; // r1
  __int64 *v56; // r7
  int v57; // r3
  bool v58; // cf
  rglString *v59; // r7
  int v60; // r4
  _BOOL4 v61; // r0
  char *v62; // r0
  float v63; // s20
  rglString *v64; // r7
  int v65; // r4
  _BOOL4 v66; // r0
  char *v67; // r0
  float v68; // s0
  int v69; // r9
  void (__fastcall *v70)(int, _DWORD *); // r8
  rglString *v71; // r7
  int v72; // r4
  _BOOL4 v73; // r0
  char *v74; // r0
  float v75; // s20
  rglString *v76; // r7
  int v77; // r4
  _BOOL4 v78; // r0
  char *v79; // r0
  float v80; // s0
  int v81; // r6
  void (__fastcall *v82)(int, _DWORD, int); // r5
  rglMesh *v83; // r0
  int v84; // r0
  rglContainer_widget *v85; // r7
  int v86; // r6
  __int64 v87; // r0
  int v88; // r1
  __int64 *v89; // r5
  int v90; // r1
  int v91; // r0
  void (__fastcall *v92)(int, _DWORD *); // r2
  rglMesh *v93; // r0
  int v94; // r6
  int v95; // r6
  int material; // r0
  int v97; // r0
  int v98; // r5
  __int64 v99; // r0
  int v100; // r1
  int v101; // r1
  int v102; // r0
  int v103; // r0
  void (__fastcall *v104)(int, __int64 *); // r2
  int v105; // r5
  void (__fastcall *v106)(int, _DWORD, int); // r4
  int v107; // r0
  int v108; // r5
  __int64 v109; // r0
  int v110; // r1
  int v111; // r1
  int v112; // r0
  int v113; // r0
  void (__fastcall *v114)(int, _DWORD *); // r2
  int v115; // r7
  void (__fastcall *v116)(int, _DWORD, int); // r4
  rglMesh *v117; // r0
  int v118; // r0
  int v119; // r6
  __int64 v120; // r0
  int v121; // r1
  __int64 *v122; // r8
  int v123; // r0
  int v124; // r0
  void (__fastcall *v125)(int, _DWORD *); // r2
  int v126; // r6
  void (__fastcall *v127)(int, _DWORD, int); // r4
  rglMesh *v128; // r0
  int v129; // r0
  _BYTE v131[144]; // [sp+20h] [bp-DD0h] BYREF
  _DWORD v132[2]; // [sp+B0h] [bp-D40h] BYREF
  __int64 v133; // [sp+B8h] [bp-D38h] BYREF
  _BYTE v134[144]; // [sp+C0h] [bp-D30h] BYREF
  _DWORD v135[2]; // [sp+150h] [bp-CA0h] BYREF
  __int64 v136; // [sp+158h] [bp-C98h] BYREF
  __int64 v137; // [sp+160h] [bp-C90h] BYREF
  unsigned __int64 v138; // [sp+168h] [bp-C88h] BYREF
  _BYTE v139[148]; // [sp+170h] [bp-C80h] BYREF
  int v140; // [sp+204h] [bp-BECh] BYREF
  _DWORD v141[2]; // [sp+208h] [bp-BE8h] BYREF
  _DWORD v142[2]; // [sp+210h] [bp-BE0h] BYREF
  _DWORD v143[4]; // [sp+218h] [bp-BD8h] BYREF
  _DWORD v144[4]; // [sp+228h] [bp-BC8h] BYREF
  _BYTE v145[144]; // [sp+238h] [bp-BB8h] BYREF
  _DWORD v146[2]; // [sp+2C8h] [bp-B28h] BYREF
  int v147[2]; // [sp+2D0h] [bp-B20h] BYREF
  _BYTE v148[144]; // [sp+2D8h] [bp-B18h] BYREF
  _BYTE v149[144]; // [sp+368h] [bp-A88h] BYREF
  _BYTE v150[8]; // [sp+3F8h] [bp-9F8h] BYREF
  _BYTE v151[144]; // [sp+488h] [bp-968h] BYREF
  _BYTE v152[144]; // [sp+518h] [bp-8D8h] BYREF
  _DWORD v153[2]; // [sp+5A8h] [bp-848h] BYREF
  _BYTE v154[144]; // [sp+5B0h] [bp-840h] BYREF
  _BYTE v155[144]; // [sp+640h] [bp-7B0h] BYREF
  float v156[2]; // [sp+6D0h] [bp-720h] BYREF
  _BYTE v157[144]; // [sp+6D8h] [bp-718h] BYREF
  _BYTE v158[144]; // [sp+768h] [bp-688h] BYREF
  _BYTE v159[8]; // [sp+7F8h] [bp-5F8h] BYREF
  _BYTE v160[144]; // [sp+888h] [bp-568h] BYREF
  _DWORD v161[2]; // [sp+918h] [bp-4D8h] BYREF
  _BYTE v162[144]; // [sp+920h] [bp-4D0h] BYREF
  _BYTE v163[144]; // [sp+9B0h] [bp-440h] BYREF
  _BYTE v164[144]; // [sp+A40h] [bp-3B0h] BYREF
  _BYTE v165[144]; // [sp+AD0h] [bp-320h] BYREF
  _BYTE v166[144]; // [sp+B60h] [bp-290h] BYREF
  _BYTE v167[144]; // [sp+BF0h] [bp-200h] BYREF
  _BYTE v168[144]; // [sp+C80h] [bp-170h] BYREF
  _BYTE v169[144]; // [sp+D10h] [bp-E0h] BYREF
  _DWORD v170[20]; // [sp+DA0h] [bp-50h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  *((_BYTE *)this + 1197) = 0;
  rglString::rglString((rglString *)v169, "options_window_text_color");
  v2 = (rglString *)game_variables_ini;
  v3 = -1;
  v170[0] = 0;
  while ( ++v3 < (int)off_7B1498 )
  {
    v4 = rglString::same_as(v2, (const rglString *)v169);
    v2 = (rglString *)((char *)v2 + 288);
    if ( v4 )
    {
      if ( v3 >= 0 )
      {
        v5 = rglString::char_p((rglString *)((char *)v2 - 144));
        sscanf(v5, "%x", v170);
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v169);
  rglString::rglString((rglString *)v168, "options_window_text_color");
  v6 = (rglString *)game_variables_ini;
  v7 = -1;
  v170[0] = 0;
  while ( ++v7 < (int)off_7B1498 )
  {
    v8 = rglString::same_as(v6, (const rglString *)v168);
    v6 = (rglString *)((char *)v6 + 288);
    if ( v8 )
    {
      if ( v7 >= 0 )
      {
        v9 = rglString::char_p((rglString *)((char *)v6 - 144));
        sscanf(v9, "%x", v170);
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v168);
  *((_DWORD *)this + 300) = -1;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v167, "controls");
  v10 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v10, (const rglString *)v167);
  *(_DWORD *)v10 = off_3D38B8;
  *(_BYTE *)(v10 + 876) = 0;
  *(_DWORD *)(v10 + 420) = -1222130260;
  *(_DWORD *)(v10 + 424) = -1222130260;
  v11 = *(_DWORD *)(v10 + 680);
  if ( v11 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v11 + 112))(v11, v10);
    v12 = *(void (***)(rglPopup *__hidden))v10;
  }
  else
  {
    *(_DWORD *)(v10 + 412) = -1222130260;
    v12 = off_3D38B8;
    *(_DWORD *)(v10 + 416) = -1222130260;
  }
  v12[29]((rglPopup *)v10);
  v13 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v10 + 120);
  v170[0] = 1065353384;
  v170[1] = 1061159248;
  v13(v10, v170);
  rglWindow_manager::add_popup((int)rgl_window_manager, v10);
  *((_DWORD *)this + 110) = v10;
  rglString::~rglString((rglString *)v167);
  rglString::rglString((rglString *)v166, "options_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v166);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v166);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  v16 = operator new(0x388u);
  rglString::rglString((rglString *)v165, "options_tab");
  rglString::rglString((rglString *)v164, "tab_item_size_x");
  v17 = (rglString *)game_variables_ini;
  v18 = -1;
  do
  {
    if ( ++v18 >= (int)off_7B1498 )
    {
      v21 = 0.0;
      goto LABEL_21;
    }
    v19 = rglString::same_as(v17, (const rglString *)v164);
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
LABEL_21:
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v16, (const rglString *)v165);
  v22 = 0.0;
  *(_DWORD *)v16 = off_3D3E08;
  *(float *)(v16 + 900) = v21;
  *(_DWORD *)(v16 + 880) = 0;
  *(_DWORD *)(v16 + 884) = 0;
  *(_DWORD *)(v16 + 888) = 0;
  *(_DWORD *)(v16 + 892) = 15;
  *(_DWORD *)(v16 + 876) = create_tab_panel((rglContainer_widget *)v16, (rglWidget_base *)off_3D3E08);
  *((_DWORD *)this + 111) = v16;
  rglString::~rglString((rglString *)v164);
  rglString::~rglString((rglString *)v165);
  v23 = (float *)*((_DWORD *)this + 111);
  rglString::rglString((rglString *)v163, "tab_posx");
  v24 = -1;
  v25 = (rglString *)game_variables_ini;
  while ( ++v24 < (int)off_7B1498 )
  {
    v26 = rglString::same_as(v25, (const rglString *)v163);
    v25 = (rglString *)((char *)v25 + 288);
    if ( v26 )
    {
      v22 = 0.0;
      if ( v24 >= 0 )
      {
        v27 = rglString::char_p((rglString *)((char *)v25 - 144));
        v28 = strtod(v27, 0);
        v22 = v28;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v162, "tab_posy");
  v29 = (rglString *)game_variables_ini;
  v30 = -1;
  while ( 1 )
  {
    ++v30;
    v31 = 0.0;
    if ( v30 >= (int)off_7B1498 )
      break;
    v32 = rglString::same_as(v29, (const rglString *)v162);
    v29 = (rglString *)((char *)v29 + 288);
    if ( v32 )
    {
      v31 = 0.0;
      if ( v30 >= 0 )
      {
        v33 = rglString::char_p((rglString *)((char *)v29 - 144));
        v34 = strtod(v33, 0);
        v31 = v34;
      }
      break;
    }
  }
  v35 = v31;
  v23[105] = v22;
  v23[106] = v31;
  v36 = *((_DWORD *)v23 + 170);
  if ( v36 )
  {
    (*(void (__fastcall **)(int, float *))(*(_DWORD *)v36 + 112))(v36, v23);
  }
  else
  {
    v23[103] = v22;
    v23[104] = v35;
  }
  (*(void (__fastcall **)(float *))(*(_DWORD *)v23 + 116))(v23);
  rglString::~rglString((rglString *)v162);
  rglString::~rglString((rglString *)v163);
  v37 = *((_DWORD *)this + 111);
  v38 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v37 + 120);
  rglString::rglString((rglString *)v160, "tab_sizex");
  v39 = (rglString *)game_variables_ini;
  v40 = -1;
  do
  {
    if ( ++v40 >= (int)off_7B1498 )
    {
      v43 = 0.0;
      goto LABEL_41;
    }
    v41 = rglString::same_as(v39, (const rglString *)v160);
    v39 = (rglString *)((char *)v39 + 288);
  }
  while ( !v41 );
  if ( v40 < 0 )
  {
    v43 = 0.0;
  }
  else
  {
    v42 = rglString::char_p((rglString *)((char *)v39 - 144));
    v43 = strtod(v42, 0);
  }
LABEL_41:
  rglString::rglString((rglString *)v159, "tab_sizey");
  v44 = (rglString *)game_variables_ini;
  v45 = -1;
  do
  {
    if ( ++v45 >= (int)off_7B1498 )
    {
      v48 = 0.0;
      goto LABEL_48;
    }
    v46 = rglString::same_as(v44, (const rglString *)v159);
    v44 = (rglString *)((char *)v44 + 288);
  }
  while ( !v46 );
  if ( v45 < 0 )
  {
    v48 = 0.0;
  }
  else
  {
    v47 = rglString::char_p((rglString *)((char *)v44 - 144));
    v48 = strtod(v47, 0);
  }
LABEL_48:
  *(float *)v161 = v43;
  *(float *)&v161[1] = v48;
  v38(v37, v161);
  rglString::~rglString((rglString *)v159);
  rglString::~rglString((rglString *)v160);
  v49 = *((_DWORD *)this + 111);
  v50 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v49 + 264);
  rglString::rglString((rglString *)v158, "ui_general_options");
  v50(v49, v158, 13);
  rglString::~rglString((rglString *)v158);
  v51 = *((_DWORD *)this + 111);
  v52 = *(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v51 + 264);
  rglString::rglString((rglString *)v157, "ui_controls");
  v52(v51, v157, 15);
  rglString::~rglString((rglString *)v157);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 111));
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
  v58 = __CFADD__(*(_DWORD *)v56, -100000);
  *(_DWORD *)(v53 + 16) = *(_DWORD *)v56 - 100000;
  *(_DWORD *)(v53 + 20) = v57 - !v58;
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
  *((_DWORD *)this + 112) = v53;
  rglString::rglString((rglString *)v155, "options_game_logo_pos_x");
  v59 = (rglString *)game_variables_ini;
  v60 = -1;
  do
  {
    if ( ++v60 >= (int)off_7B1498 )
    {
      v63 = 0.0;
      goto LABEL_55;
    }
    v61 = rglString::same_as(v59, (const rglString *)v155);
    v59 = (rglString *)((char *)v59 + 288);
  }
  while ( !v61 );
  if ( v60 < 0 )
  {
    v63 = 0.0;
  }
  else
  {
    v62 = rglString::char_p((rglString *)((char *)v59 - 144));
    v63 = strtod(v62, 0);
  }
LABEL_55:
  rglString::rglString((rglString *)v154, "options_game_logo_pos_y");
  v64 = (rglString *)game_variables_ini;
  v65 = -1;
  do
  {
    if ( ++v65 >= (int)off_7B1498 )
    {
      v68 = 0.0;
      goto LABEL_62;
    }
    v66 = rglString::same_as(v64, (const rglString *)v154);
    v64 = (rglString *)((char *)v64 + 288);
  }
  while ( !v66 );
  if ( v65 < 0 )
  {
    v68 = 0.0;
  }
  else
  {
    v67 = rglString::char_p((rglString *)((char *)v64 - 144));
    v68 = strtod(v67, 0);
  }
LABEL_62:
  v156[0] = v63;
  v156[1] = v68;
  rglWidget_base::set_position((_DWORD *)v53, (int *)v156);
  rglString::~rglString((rglString *)v154);
  rglString::~rglString((rglString *)v155);
  v69 = *((_DWORD *)this + 112);
  v70 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v69 + 120);
  rglString::rglString((rglString *)v152, "options_game_logo_size_x");
  v71 = (rglString *)game_variables_ini;
  v72 = -1;
  do
  {
    if ( ++v72 >= (int)off_7B1498 )
    {
      v75 = 0.0;
      goto LABEL_69;
    }
    v73 = rglString::same_as(v71, (const rglString *)v152);
    v71 = (rglString *)((char *)v71 + 288);
  }
  while ( !v73 );
  if ( v72 < 0 )
  {
    v75 = 0.0;
  }
  else
  {
    v74 = rglString::char_p((rglString *)((char *)v71 - 144));
    v75 = strtod(v74, 0);
  }
LABEL_69:
  rglString::rglString((rglString *)v151, "options_game_logo_size_y");
  v76 = (rglString *)game_variables_ini;
  v77 = -1;
  do
  {
    if ( ++v77 >= (int)off_7B1498 )
    {
      v80 = 0.0;
      goto LABEL_76;
    }
    v78 = rglString::same_as(v76, (const rglString *)v151);
    v76 = (rglString *)((char *)v76 + 288);
  }
  while ( !v78 );
  if ( v77 < 0 )
  {
    v80 = 0.0;
  }
  else
  {
    v79 = rglString::char_p((rglString *)((char *)v76 - 144));
    v80 = strtod(v79, 0);
  }
LABEL_76:
  *(float *)v153 = v75;
  *(float *)&v153[1] = v80;
  v70(v69, v153);
  rglString::~rglString((rglString *)v151);
  rglString::~rglString((rglString *)v152);
  v81 = *((_DWORD *)this + 112);
  v82 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v81 + 144);
  rglString::rglString((rglString *)v150, "warrider_logo");
  v83 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v150);
  v84 = rglMesh::create_copy(v83);
  v82(v81, 0, v84);
  rglString::~rglString((rglString *)v150);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 112));
  v85 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v149, "done_button");
  rglString::rglString((rglString *)v148, "ui_done");
  *((_DWORD *)this + 113) = widget_create_medium_button(
                              v85,
                              (const rglString *)v149,
                              (const rglString *)v148,
                              0.8,
                              0.04,
                              0.025);
  rglString::~rglString((rglString *)v148);
  rglString::~rglString((rglString *)v149);
  v86 = operator new(0x2D0u);
  *(_DWORD *)v86 = off_3D36A8;
  *(_DWORD *)(v86 + 8) = 0;
  v87 = rgl_cur_msec[0];
  *(_QWORD *)(v86 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v86 + 24) = 0;
  *(_QWORD *)(v86 + 32) = v87;
  *(_DWORD *)(v86 + 40) = 0;
  *(_QWORD *)(v86 + 48) = v87;
  *(_DWORD *)(v86 + 56) = 0;
  *(_QWORD *)(v86 + 64) = v87;
  *(_DWORD *)(v86 + 72) = 0;
  *(_QWORD *)(v86 + 80) = v87;
  *(_DWORD *)(v86 + 88) = 0;
  *(_QWORD *)(v86 + 96) = v87;
  *(_DWORD *)(v86 + 104) = 0;
  *(_QWORD *)(v86 + 112) = v87;
  rglString::rglString((rglString *)(v86 + 232));
  *(_DWORD *)(v86 + 384) = 0;
  v88 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v86 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v86 + 396) = v88;
  rglString::rglString((rglString *)(v86 + 504));
  *(_BYTE *)(v86 + 400) = 1;
  v89 = &rgl_cur_msec[*(_DWORD *)(v86 + 8)];
  v90 = *((_DWORD *)v89 + 1);
  v58 = __CFADD__(*(_DWORD *)v89, -100000);
  *(_DWORD *)(v86 + 16) = *(_DWORD *)v89 - 100000;
  *(_DWORD *)(v86 + 20) = v90 - !v58;
  *(_DWORD *)(v86 + 680) = 0;
  *(_QWORD *)(v86 + 412) = 0;
  *(_QWORD *)(v86 + 420) = 0;
  *(_WORD *)(v86 + 496) = 0;
  *(_WORD *)(v86 + 494) = 0;
  *(_WORD *)(v86 + 492) = 0;
  *(_WORD *)(v86 + 490) = 0;
  *(_QWORD *)(v86 + 476) = 0;
  *(_QWORD *)(v86 + 484) = 0;
  *(_QWORD *)(v86 + 460) = 0;
  *(_QWORD *)(v86 + 468) = 0;
  *(_QWORD *)(v86 + 444) = 0;
  *(_QWORD *)(v86 + 452) = 0;
  *(_BYTE *)(v86 + 488) = 1;
  *(_BYTE *)(v86 + 492) = 1;
  *(_DWORD *)(v86 + 500) = 0;
  *(_DWORD *)(v86 + 668) = 17;
  *(_DWORD *)(v86 + 652) = 0;
  *(_DWORD *)(v86 + 648) = 1000593162;
  *(_DWORD *)(v86 + 660) = 1019517862;
  *(_DWORD *)(v86 + 656) = 1019517862;
  *(_DWORD *)(v86 + 672) = -16777216;
  *(_DWORD *)(v86 + 676) = -16777216;
  *(_BYTE *)(v86 + 664) = 0;
  *(_DWORD *)(v86 + 684) = 0;
  *(_DWORD *)(v86 + 688) = 0;
  *(_DWORD *)(v86 + 692) = 0;
  *(_QWORD *)(v86 + 216) = 0;
  *(_QWORD *)(v86 + 224) = 0;
  *(_DWORD *)(v86 + 696) = 1;
  *(_DWORD *)(v86 + 700) = 0;
  *(_DWORD *)(v86 + 704) = 0;
  *(_DWORD *)(v86 + 708) = 1065353216;
  *(_BYTE *)(v86 + 498) = 0;
  *(_BYTE *)(v86 + 499) = 0;
  *(_QWORD *)(v86 + 428) = 0;
  *(_QWORD *)(v86 + 436) = 0;
  *(_DWORD *)(v86 + 120) = -1082130432;
  *(_DWORD *)(v86 + 124) = -1082130432;
  *(_DWORD *)(v86 + 128) = -1082130432;
  *(_DWORD *)(v86 + 132) = -1082130432;
  *(_DWORD *)(v86 + 136) = -1082130432;
  *(_DWORD *)(v86 + 140) = -1082130432;
  *(_BYTE *)(v86 + 213) = 0;
  *(_BYTE *)(v86 + 212) = 0;
  *(_BYTE *)(v86 + 209) = 0;
  *(_BYTE *)(v86 + 208) = 0;
  *(_BYTE *)(v86 + 211) = 0;
  *(_BYTE *)(v86 + 210) = 0;
  *(_DWORD *)(v86 + 408) = 1065353216;
  *(_DWORD *)(v86 + 404) = 1065353216;
  *(_DWORD *)(v86 + 376) = 0;
  *(_DWORD *)(v86 + 712) = 0;
  *((_DWORD *)this + 114) = v86;
  v147[0] = 1062291374;
  v147[1] = 1028174905;
  rglWidget_base::set_position((_DWORD *)v86, v147);
  v91 = *((_DWORD *)this + 114);
  v92 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v91 + 120);
  v146[0] = 1020054733;
  v146[1] = 1020054733;
  v92(v91, v146);
  rglString::rglString((rglString *)v145, "g_buttons_b");
  v93 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v145);
  v94 = rglMesh::create_copy(v93);
  rglString::~rglString((rglString *)v145);
  *(_DWORD *)(v94 + 704) = 255;
  *(_BYTE *)(v94 + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 114) + 144))(*((_DWORD *)this + 114), 0, v94);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 114));
  v95 = operator new(0x310u);
  rglMesh::rglMesh((rglMesh *)v95);
  v144[0] = -1090519040;
  v144[1] = -1090519040;
  v143[0] = 1056964608;
  v143[1] = 1056964608;
  v142[0] = 0;
  v141[0] = 1065353216;
  v140 = -1;
  v144[2] = 0;
  v143[2] = 0;
  v142[1] = 0;
  v141[1] = 1065353216;
  rglMesh::add_rect(v95, (int)v144, v143, v142, v141, &v140);
  rglString::rglString((rglString *)v139, "gamepad_layout");
  material = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v139);
  rglMesh::set_material(v95, material);
  rglString::~rglString((rglString *)v139);
  v97 = *(_DWORD *)(v95 + 308);
  if ( v97 )
  {
    *(_DWORD *)(v97 + 164) &= 0xF0FFFFFF;
    *(_DWORD *)(*(_DWORD *)(v95 + 308) + 164) |= 0x7000000u;
    *(_BYTE *)(v95 + 781) = 0;
  }
  *(_DWORD *)(v95 + 704) = 255;
  *(_BYTE *)(v95 + 781) = 0;
  if ( *(_DWORD *)(v95 + 552) )
  {
    *(_DWORD *)(v95 + 552) = 0;
    *(_BYTE *)(v95 + 781) = 0;
  }
  if ( *(_DWORD *)(v95 + 520) )
  {
    *(_DWORD *)(v95 + 520) = 0;
    *(_BYTE *)(v95 + 781) = 0;
  }
  *(_DWORD *)(v95 + 712) = -1;
  *(_DWORD *)(v95 + 716) = -1;
  *(_BYTE *)(v95 + 781) = 1;
  v98 = operator new(0x2D0u);
  *(_DWORD *)v98 = off_3D36A8;
  *(_DWORD *)(v98 + 8) = 0;
  v99 = rgl_cur_msec[0];
  *(_QWORD *)(v98 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v98 + 24) = 0;
  *(_QWORD *)(v98 + 32) = v99;
  *(_DWORD *)(v98 + 40) = 0;
  *(_QWORD *)(v98 + 48) = v99;
  *(_DWORD *)(v98 + 56) = 0;
  *(_QWORD *)(v98 + 64) = v99;
  *(_DWORD *)(v98 + 72) = 0;
  *(_QWORD *)(v98 + 80) = v99;
  *(_DWORD *)(v98 + 88) = 0;
  *(_QWORD *)(v98 + 96) = v99;
  *(_DWORD *)(v98 + 104) = 0;
  *(_QWORD *)(v98 + 112) = v99;
  rglString::rglString((rglString *)(v98 + 232));
  *(_DWORD *)(v98 + 384) = 0;
  v100 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v98 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v98 + 396) = v100;
  rglString::rglString((rglString *)(v98 + 504));
  *(_BYTE *)(v98 + 400) = 1;
  v101 = rgl_cur_msec[*(_DWORD *)(v98 + 8)];
  v102 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v98 + 8)]) - !__CFADD__(v101, -100000);
  *(_DWORD *)(v98 + 16) = v101 - 100000;
  *(_DWORD *)(v98 + 20) = v102;
  *(_DWORD *)(v98 + 680) = 0;
  *(_QWORD *)(v98 + 412) = 0;
  *(_QWORD *)(v98 + 420) = 0;
  *(_QWORD *)(v98 + 476) = 0;
  *(_QWORD *)(v98 + 484) = 0;
  *(_QWORD *)(v98 + 460) = 0;
  *(_QWORD *)(v98 + 468) = 0;
  *(_QWORD *)(v98 + 444) = 0;
  *(_QWORD *)(v98 + 452) = 0;
  *(_WORD *)(v98 + 496) = 0;
  *(_WORD *)(v98 + 494) = 0;
  *(_WORD *)(v98 + 492) = 0;
  *(_WORD *)(v98 + 490) = 0;
  *(_BYTE *)(v98 + 488) = 1;
  *(_BYTE *)(v98 + 492) = 1;
  *(_DWORD *)(v98 + 500) = 0;
  *(_DWORD *)(v98 + 668) = 17;
  *(_DWORD *)(v98 + 652) = 0;
  *(_DWORD *)(v98 + 648) = 1000593162;
  *(_DWORD *)(v98 + 660) = 1019517862;
  *(_DWORD *)(v98 + 656) = 1019517862;
  *(_DWORD *)(v98 + 672) = -16777216;
  *(_DWORD *)(v98 + 676) = -16777216;
  *(_BYTE *)(v98 + 664) = 0;
  *(_DWORD *)(v98 + 684) = 0;
  *(_DWORD *)(v98 + 688) = 0;
  *(_DWORD *)(v98 + 692) = 0;
  *(_QWORD *)(v98 + 216) = 0;
  *(_QWORD *)(v98 + 224) = 0;
  *(_DWORD *)(v98 + 696) = 1;
  *(_DWORD *)(v98 + 700) = 0;
  *(_DWORD *)(v98 + 704) = 0;
  *(_DWORD *)(v98 + 708) = 1065353216;
  *(_BYTE *)(v98 + 498) = 0;
  *(_BYTE *)(v98 + 499) = 0;
  *(_QWORD *)(v98 + 428) = 0;
  *(_QWORD *)(v98 + 436) = 0;
  *(_DWORD *)(v98 + 120) = -1082130432;
  *(_DWORD *)(v98 + 124) = -1082130432;
  *(_DWORD *)(v98 + 128) = -1082130432;
  *(_DWORD *)(v98 + 132) = -1082130432;
  *(_DWORD *)(v98 + 136) = -1082130432;
  *(_DWORD *)(v98 + 140) = -1082130432;
  *(_BYTE *)(v98 + 208) = 0;
  *(_BYTE *)(v98 + 211) = 0;
  *(_BYTE *)(v98 + 210) = 0;
  *(_BYTE *)(v98 + 213) = 0;
  *(_BYTE *)(v98 + 212) = 0;
  *(_BYTE *)(v98 + 209) = 0;
  *(_DWORD *)(v98 + 408) = 1065353216;
  *(_DWORD *)(v98 + 404) = 1065353216;
  *(_DWORD *)(v98 + 376) = 0;
  *(_DWORD *)(v98 + 712) = 0;
  *((_DWORD *)this + 298) = v98;
  v138 = 0xBC23D70A3DCCCCCDLL;
  rglWidget_base::set_position((_DWORD *)v98, (int *)&v138);
  v103 = *((_DWORD *)this + 298);
  v104 = *(void (__fastcall **)(int, __int64 *))(*(_DWORD *)v103 + 120);
  v137 = 0x3F4666663F1C28F6LL;
  v104(v103, &v137);
  v105 = *((_DWORD *)this + 298);
  v106 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v105 + 144);
  v107 = rglMesh::create_copy((rglMesh *)v95);
  v106(v105, 0, v107);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 298));
  v108 = operator new(0x2D0u);
  *(_DWORD *)v108 = off_3D36A8;
  *(_DWORD *)(v108 + 8) = 0;
  v109 = rgl_cur_msec[0];
  *(_QWORD *)(v108 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v108 + 24) = 0;
  *(_QWORD *)(v108 + 32) = v109;
  *(_DWORD *)(v108 + 40) = 0;
  *(_QWORD *)(v108 + 48) = v109;
  *(_DWORD *)(v108 + 56) = 0;
  *(_QWORD *)(v108 + 64) = v109;
  *(_DWORD *)(v108 + 72) = 0;
  *(_QWORD *)(v108 + 80) = v109;
  *(_DWORD *)(v108 + 88) = 0;
  *(_QWORD *)(v108 + 96) = v109;
  *(_DWORD *)(v108 + 104) = 0;
  *(_QWORD *)(v108 + 112) = v109;
  rglString::rglString((rglString *)(v108 + 232));
  *(_DWORD *)(v108 + 384) = 0;
  v110 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v108 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v108 + 396) = v110;
  rglString::rglString((rglString *)(v108 + 504));
  *(_BYTE *)(v108 + 400) = 1;
  v111 = rgl_cur_msec[*(_DWORD *)(v108 + 8)];
  v112 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v108 + 8)]) - !__CFADD__(v111, -100000);
  *(_DWORD *)(v108 + 16) = v111 - 100000;
  *(_DWORD *)(v108 + 20) = v112;
  *(_DWORD *)(v108 + 680) = 0;
  *(_QWORD *)(v108 + 412) = 0;
  *(_QWORD *)(v108 + 420) = 0;
  *(_QWORD *)(v108 + 476) = 0;
  *(_QWORD *)(v108 + 484) = 0;
  *(_QWORD *)(v108 + 460) = 0;
  *(_QWORD *)(v108 + 468) = 0;
  *(_QWORD *)(v108 + 444) = 0;
  *(_QWORD *)(v108 + 452) = 0;
  *(_DWORD *)(v108 + 494) = 0;
  *(_DWORD *)(v108 + 490) = 0;
  *(_BYTE *)(v108 + 488) = 1;
  *(_BYTE *)(v108 + 492) = 1;
  *(_DWORD *)(v108 + 500) = 0;
  *(_DWORD *)(v108 + 668) = 17;
  *(_QWORD *)(v108 + 648) = 1000593162;
  *(_DWORD *)(v108 + 660) = 1019517862;
  *(_DWORD *)(v108 + 656) = 1019517862;
  *(_DWORD *)(v108 + 672) = -16777216;
  *(_DWORD *)(v108 + 676) = -16777216;
  *(_BYTE *)(v108 + 664) = 0;
  *(_QWORD *)(v108 + 684) = 0;
  *(_DWORD *)(v108 + 692) = 0;
  *(_QWORD *)(v108 + 216) = 0;
  *(_QWORD *)(v108 + 224) = 0;
  *(_DWORD *)(v108 + 696) = 1;
  *(_DWORD *)(v108 + 700) = 0;
  *(_DWORD *)(v108 + 704) = 0;
  *(_DWORD *)(v108 + 708) = 1065353216;
  *(_WORD *)(v108 + 498) = 0;
  *(_QWORD *)(v108 + 428) = 0;
  *(_QWORD *)(v108 + 436) = 0;
  *(_DWORD *)(v108 + 120) = -1082130432;
  *(_DWORD *)(v108 + 124) = -1082130432;
  *(_DWORD *)(v108 + 128) = -1082130432;
  *(_DWORD *)(v108 + 132) = -1082130432;
  *(_DWORD *)(v108 + 136) = -1082130432;
  *(_DWORD *)(v108 + 140) = -1082130432;
  *(_BYTE *)(v108 + 208) = 0;
  *(_WORD *)(v108 + 210) = 0;
  *(_WORD *)(v108 + 212) = 0;
  *(_BYTE *)(v108 + 209) = 0;
  *(_DWORD *)(v108 + 408) = 1065353216;
  *(_DWORD *)(v108 + 404) = 1065353216;
  *(_DWORD *)(v108 + 376) = 0;
  *(_DWORD *)(v108 + 712) = 0;
  *((_DWORD *)this + 296) = v108;
  v136 = 0x3F3333333C4CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v108, (int *)&v136);
  v113 = *((_DWORD *)this + 296);
  v114 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v113 + 120);
  v135[0] = 1024416809;
  v135[1] = 1024416809;
  v114(v113, v135);
  v115 = *((_DWORD *)this + 296);
  v116 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v115 + 144);
  rglString::rglString((rglString *)v134, "g_buttons_lb");
  v117 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v134);
  v118 = rglMesh::create_copy(v117);
  v116(v115, 0, v118);
  rglString::~rglString((rglString *)v134);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 296));
  v119 = operator new(0x2D0u);
  *(_DWORD *)v119 = off_3D36A8;
  *(_DWORD *)(v119 + 8) = 0;
  v120 = rgl_cur_msec[0];
  *(_QWORD *)(v119 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v119 + 24) = 0;
  *(_QWORD *)(v119 + 32) = v120;
  *(_DWORD *)(v119 + 40) = 0;
  *(_QWORD *)(v119 + 48) = v120;
  *(_DWORD *)(v119 + 56) = 0;
  *(_QWORD *)(v119 + 64) = v120;
  *(_DWORD *)(v119 + 72) = 0;
  *(_QWORD *)(v119 + 80) = v120;
  *(_DWORD *)(v119 + 88) = 0;
  *(_QWORD *)(v119 + 96) = v120;
  *(_DWORD *)(v119 + 104) = 0;
  *(_QWORD *)(v119 + 112) = v120;
  rglString::rglString((rglString *)(v119 + 232));
  *(_DWORD *)(v119 + 384) = 0;
  v121 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v119 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v119 + 396) = v121;
  rglString::rglString((rglString *)(v119 + 504));
  *(_BYTE *)(v119 + 400) = 1;
  v122 = &rgl_cur_msec[*(_DWORD *)(v119 + 8)];
  v123 = *((_DWORD *)v122 + 1);
  v58 = __CFADD__(*(_DWORD *)v122, -100000);
  *(_DWORD *)(v119 + 16) = *(_DWORD *)v122 - 100000;
  *(_DWORD *)(v119 + 20) = v123 - !v58;
  *(_DWORD *)(v119 + 680) = 0;
  *(_QWORD *)(v119 + 412) = 0;
  *(_QWORD *)(v119 + 420) = 0;
  *(_WORD *)(v119 + 496) = 0;
  *(_WORD *)(v119 + 494) = 0;
  *(_WORD *)(v119 + 492) = 0;
  *(_WORD *)(v119 + 490) = 0;
  *(_QWORD *)(v119 + 476) = 0;
  *(_QWORD *)(v119 + 484) = 0;
  *(_QWORD *)(v119 + 460) = 0;
  *(_QWORD *)(v119 + 468) = 0;
  *(_QWORD *)(v119 + 444) = 0;
  *(_QWORD *)(v119 + 452) = 0;
  *(_BYTE *)(v119 + 488) = 1;
  *(_BYTE *)(v119 + 492) = 1;
  *(_DWORD *)(v119 + 500) = 0;
  *(_DWORD *)(v119 + 668) = 17;
  *(_DWORD *)(v119 + 648) = 1000593162;
  *(_DWORD *)(v119 + 652) = 0;
  *(_DWORD *)(v119 + 660) = 1019517862;
  *(_DWORD *)(v119 + 656) = 1019517862;
  *(_DWORD *)(v119 + 672) = -16777216;
  *(_DWORD *)(v119 + 676) = -16777216;
  *(_BYTE *)(v119 + 664) = 0;
  *(_DWORD *)(v119 + 684) = 0;
  *(_DWORD *)(v119 + 688) = 0;
  *(_DWORD *)(v119 + 692) = 0;
  *(_QWORD *)(v119 + 216) = 0;
  *(_QWORD *)(v119 + 224) = 0;
  *(_DWORD *)(v119 + 696) = 1;
  *(_DWORD *)(v119 + 700) = 0;
  *(_DWORD *)(v119 + 704) = 0;
  *(_DWORD *)(v119 + 708) = 1065353216;
  *(_BYTE *)(v119 + 498) = 0;
  *(_BYTE *)(v119 + 499) = 0;
  *(_QWORD *)(v119 + 428) = 0;
  *(_QWORD *)(v119 + 436) = 0;
  *(_DWORD *)(v119 + 120) = -1082130432;
  *(_DWORD *)(v119 + 124) = -1082130432;
  *(_DWORD *)(v119 + 128) = -1082130432;
  *(_DWORD *)(v119 + 132) = -1082130432;
  *(_DWORD *)(v119 + 136) = -1082130432;
  *(_DWORD *)(v119 + 140) = -1082130432;
  *(_BYTE *)(v119 + 213) = 0;
  *(_BYTE *)(v119 + 212) = 0;
  *(_BYTE *)(v119 + 209) = 0;
  *(_BYTE *)(v119 + 208) = 0;
  *(_BYTE *)(v119 + 211) = 0;
  *(_BYTE *)(v119 + 210) = 0;
  *(_DWORD *)(v119 + 408) = 1065353216;
  *(_DWORD *)(v119 + 404) = 1065353216;
  *(_DWORD *)(v119 + 376) = 0;
  *(_DWORD *)(v119 + 712) = 0;
  *((_DWORD *)this + 297) = v119;
  v133 = 0x3F3333333F733333LL;
  rglWidget_base::set_position((_DWORD *)v119, (int *)&v133);
  v124 = *((_DWORD *)this + 297);
  v125 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v124 + 120);
  v132[0] = 1024416809;
  v132[1] = 1024416809;
  v125(v124, v132);
  v126 = *((_DWORD *)this + 297);
  v127 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v126 + 144);
  rglString::rglString((rglString *)v131, "g_buttons_rb");
  v128 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v131);
  v129 = rglMesh::create_copy(v128);
  v127(v126, 0, v129);
  rglString::~rglString((rglString *)v131);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 297));
  return _stack_chk_guard;
}
