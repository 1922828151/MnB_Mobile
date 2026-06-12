/*
 * func-name: _ZN15Game_log_window13create_windowEb
 * func-address: 0x28c008
 * export-type: decompile
 * callers: 0x28ba28, 0x28ba68
 * callees: 0x512bc, 0x51c88, 0x76c70, 0xad160, 0x133480, 0x13e798, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318, 0x20e59c, 0x20e70c, 0x20ea94, 0x20f350, 0x210688, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x289d44, 0x28dbc0, 0x28dd90, 0x352b90, 0x352dec, 0x3546d0
 */

int __fastcall Game_log_window::create_window(Game_log_window *this, int a2)
{
  int v3; // r5
  int v4; // r0
  void (**v5)(rglPopup *__hidden); // r0
  void (__fastcall *v6)(int, _DWORD **); // r2
  int v7; // r5
  void (__fastcall *v8)(int, _DWORD, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  int v11; // r5
  __int64 v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r0
  int v17; // r0
  void (__fastcall *v18)(int, _DWORD *); // r2
  int v19; // r0
  void (__fastcall *v20)(int, int *); // r2
  int v21; // r0
  void (__fastcall *v22)(int, _DWORD *); // r2
  _DWORD *v23; // r5
  int v24; // r3
  int v25; // r1
  int v26; // r7
  rglString *v27; // r0
  _DWORD *v28; // r6
  int v29; // r0
  int v30; // r6
  int v31; // r2
  rglString *v32; // r0
  int i; // r5
  int v34; // r1
  float v35; // s20
  rglContainer_widget *v36; // r5
  int v37; // r7
  _DWORD *v38; // r5
  float v39; // s20
  int v40; // r0
  int v41; // r0
  void (__fastcall *v42)(int, float *); // r2
  int v43; // s0
  int scrollbar; // r3
  float v45; // s2
  int v46; // r0
  int v47; // r7
  rglString *v48; // r6
  _BOOL4 v49; // r0
  char *v50; // r0
  float v51; // s24
  int v52; // r7
  rglString *v53; // r6
  _BOOL4 v54; // r0
  char *v55; // r0
  float v56; // s26
  int v57; // r7
  rglString *v58; // r6
  _BOOL4 v59; // r0
  char *v60; // r0
  float v61; // s20
  int v62; // r7
  rglString *v63; // r6
  _BOOL4 v64; // r0
  char *v65; // r0
  float v66; // s22
  _BYTE *v67; // r4
  rglContainer_widget *v68; // r5
  char *text; // r6
  int new_button; // r5
  rglContainer_widget *v71; // r6
  char *v72; // r5
  float v73; // s24
  int v74; // r5
  char *v75; // r5
  float v76; // s24
  int v77; // r5
  char *v78; // r5
  float v79; // s24
  int v80; // r5
  char *v81; // r5
  float v82; // s24
  int v83; // r5
  char *v84; // r5
  float v85; // s24
  int v86; // r5
  rglContainer_widget *v87; // r7
  char *v88; // r5
  int v89; // r5
  int v90; // r0
  int v91; // r0
  float v92; // s2
  float v93; // s0
  float v94; // s12
  float v95; // s4
  int v96; // r6
  __int64 v97; // r0
  int v98; // r1
  int v99; // r1
  int v100; // r0
  int v101; // r0
  void (__fastcall *v102)(int, _DWORD *); // r2
  int v103; // r6
  void (__fastcall *v104)(int, _DWORD, int); // r10
  rglMesh *v105; // r0
  int v106; // r0
  int v107; // r7
  __int64 v108; // r0
  int v109; // r1
  __int64 *v110; // r11
  int v111; // r0
  bool v112; // cf
  int v113; // r0
  void (__fastcall *v114)(int, _DWORD *); // r2
  int v115; // r5
  void (__fastcall *v116)(int, _DWORD, int); // r6
  rglMesh *v117; // r0
  int v118; // r0
  unsigned int v119; // r0
  char *v120; // r5
  int v121; // r6
  char *v122; // r1
  char *v123; // r2
  char *v124; // r1
  unsigned int v125; // r0
  int v126; // r6
  int v127; // r7
  char *j; // r2
  char *v129; // r1
  unsigned int v130; // r0
  int v131; // r6
  int v132; // r7
  char *k; // r2
  char *v134; // r1
  unsigned int v135; // r0
  int v136; // r6
  int v137; // r7
  char *m; // r2
  char *v139; // r1
  unsigned int v140; // r0
  int v141; // r6
  int v142; // r7
  char *n; // r2
  char *v144; // r1
  unsigned int v145; // r0
  int v146; // r6
  int v147; // r7
  char *ii; // r2
  char *v149; // r1
  unsigned int v150; // r0
  int v151; // r6
  char *jj; // r2
  int kk; // r0
  int v154; // r1
  rglContainer_widget *v156; // [sp+20h] [bp-BA0h]
  rglContainer_widget *v157; // [sp+20h] [bp-BA0h]
  rglContainer_widget *v158; // [sp+20h] [bp-BA0h]
  rglContainer_widget *v159; // [sp+20h] [bp-BA0h]
  _BYTE v161[144]; // [sp+40h] [bp-B80h] BYREF
  _DWORD v162[2]; // [sp+D0h] [bp-AF0h] BYREF
  __int64 v163; // [sp+D8h] [bp-AE8h] BYREF
  _BYTE v164[144]; // [sp+E0h] [bp-AE0h] BYREF
  _DWORD v165[2]; // [sp+170h] [bp-A50h] BYREF
  __int64 v166; // [sp+178h] [bp-A48h] BYREF
  _BYTE v167[144]; // [sp+180h] [bp-A40h] BYREF
  _BYTE v168[144]; // [sp+210h] [bp-9B0h] BYREF
  _BYTE v169[144]; // [sp+2A0h] [bp-920h] BYREF
  _BYTE v170[144]; // [sp+330h] [bp-890h] BYREF
  _BYTE v171[64]; // [sp+3C0h] [bp-800h] BYREF
  _BYTE v172[144]; // [sp+450h] [bp-770h] BYREF
  _BYTE v173[144]; // [sp+4E0h] [bp-6E0h] BYREF
  _BYTE v174[144]; // [sp+570h] [bp-650h] BYREF
  _BYTE v175[144]; // [sp+600h] [bp-5C0h] BYREF
  _BYTE v176[144]; // [sp+690h] [bp-530h] BYREF
  _BYTE v177[144]; // [sp+720h] [bp-4A0h] BYREF
  _DWORD v178[2]; // [sp+7B0h] [bp-410h] BYREF
  float v179[2]; // [sp+7B8h] [bp-408h] BYREF
  float v180[2]; // [sp+7C0h] [bp-400h] BYREF
  _BYTE v181[56]; // [sp+7C8h] [bp-3F8h] BYREF
  _DWORD v182[36]; // [sp+858h] [bp-368h] BYREF
  int v183; // [sp+8E8h] [bp-2D8h] BYREF
  char v184; // [sp+8F3h] [bp-2CDh] BYREF
  int v185; // [sp+8F4h] [bp-2CCh] BYREF
  _DWORD v186[3]; // [sp+8F8h] [bp-2C8h] BYREF
  int v187; // [sp+904h] [bp-2BCh] BYREF
  _DWORD v188[2]; // [sp+908h] [bp-2B8h] BYREF
  int v189[2]; // [sp+910h] [bp-2B0h] BYREF
  _BYTE v190[144]; // [sp+918h] [bp-2A8h] BYREF
  _BYTE v191[152]; // [sp+9A8h] [bp-218h] BYREF
  _DWORD v192[36]; // [sp+A40h] [bp-180h] BYREF
  _DWORD *v193[60]; // [sp+AD0h] [bp-F0h] BYREF

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v191, "game_log");
  v3 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v3, (const rglString *)v191);
  *(_DWORD *)v3 = off_3D38B8;
  *(_BYTE *)(v3 + 876) = 0;
  *(_DWORD *)(v3 + 420) = -1222130260;
  *(_DWORD *)(v3 + 424) = -1222130260;
  v4 = *(_DWORD *)(v3 + 680);
  if ( v4 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v4 + 112))(v4, v3);
    v5 = *(void (***)(rglPopup *__hidden))v3;
  }
  else
  {
    *(_DWORD *)(v3 + 412) = -1222130260;
    v5 = off_3D38B8;
    *(_DWORD *)(v3 + 416) = -1222130260;
  }
  v5[29]((rglPopup *)v3);
  v6 = *(void (__fastcall **)(int, _DWORD **))(*(_DWORD *)v3 + 120);
  v193[0] = (_DWORD *)1065353384;
  v193[1] = (_DWORD *)1061159248;
  v6(v3, v193);
  rglWindow_manager::add_popup((int)rgl_window_manager, v3);
  *((_DWORD *)this + 110) = v3;
  rglString::~rglString((rglString *)v191);
  v7 = *((_DWORD *)this + 110);
  v8 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v7 + 144);
  rglString::rglString((rglString *)v190, "game_log_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v190);
  copy = rglMesh::create_copy(mesh);
  v8(v7, 0, copy);
  rglString::~rglString((rglString *)v190);
  v11 = operator new(0x310u);
  *(_DWORD *)v11 = off_3D36A8;
  *(_DWORD *)(v11 + 8) = 0;
  v12 = rgl_cur_msec[0];
  *(_QWORD *)(v11 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v11 + 24) = 0;
  *(_QWORD *)(v11 + 32) = v12;
  *(_DWORD *)(v11 + 40) = 0;
  *(_QWORD *)(v11 + 48) = v12;
  *(_DWORD *)(v11 + 56) = 0;
  *(_QWORD *)(v11 + 64) = v12;
  *(_DWORD *)(v11 + 72) = 0;
  *(_QWORD *)(v11 + 80) = v12;
  *(_DWORD *)(v11 + 88) = 0;
  *(_QWORD *)(v11 + 96) = v12;
  *(_DWORD *)(v11 + 104) = 0;
  *(_QWORD *)(v11 + 112) = v12;
  rglString::rglString((rglString *)(v11 + 232));
  *(_DWORD *)(v11 + 384) = 0;
  v13 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v11 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v11 + 396) = v13;
  rglString::rglString((rglString *)(v11 + 504));
  *(_BYTE *)(v11 + 400) = 1;
  v14 = rgl_cur_msec[*(_DWORD *)(v11 + 8)];
  v15 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v11 + 8)]);
  *(_DWORD *)(v11 + 16) = v14 - 100000;
  *(_DWORD *)(v11 + 20) = v15 - !__CFADD__(v14, -100000);
  *(_DWORD *)(v11 + 680) = 0;
  *(_QWORD *)(v11 + 412) = 0;
  *(_QWORD *)(v11 + 420) = 0;
  *(_WORD *)(v11 + 496) = 0;
  *(_WORD *)(v11 + 494) = 0;
  *(_WORD *)(v11 + 492) = 0;
  *(_WORD *)(v11 + 490) = 0;
  *(_QWORD *)(v11 + 476) = 0;
  *(_QWORD *)(v11 + 484) = 0;
  *(_QWORD *)(v11 + 460) = 0;
  *(_QWORD *)(v11 + 468) = 0;
  *(_QWORD *)(v11 + 444) = 0;
  *(_QWORD *)(v11 + 452) = 0;
  *(_BYTE *)(v11 + 488) = 1;
  *(_BYTE *)(v11 + 492) = 1;
  *(_DWORD *)(v11 + 500) = 0;
  *(_DWORD *)(v11 + 652) = 0;
  *(_DWORD *)(v11 + 648) = 1000593162;
  *(_DWORD *)(v11 + 660) = 1019517862;
  *(_DWORD *)(v11 + 656) = 1019517862;
  *(_DWORD *)(v11 + 672) = -16777216;
  *(_DWORD *)(v11 + 676) = -16777216;
  *(_BYTE *)(v11 + 664) = 0;
  *(_DWORD *)(v11 + 684) = 0;
  *(_DWORD *)(v11 + 688) = 0;
  *(_DWORD *)(v11 + 692) = 0;
  *(_QWORD *)(v11 + 216) = 0;
  *(_QWORD *)(v11 + 224) = 0;
  *(_DWORD *)(v11 + 696) = 1;
  *(_DWORD *)(v11 + 700) = 0;
  *(_DWORD *)(v11 + 704) = 0;
  *(_DWORD *)(v11 + 708) = 1065353216;
  *(_BYTE *)(v11 + 498) = 0;
  *(_BYTE *)(v11 + 499) = 0;
  *(_QWORD *)(v11 + 428) = 0;
  *(_QWORD *)(v11 + 436) = 0;
  *(_DWORD *)(v11 + 120) = -1082130432;
  *(_DWORD *)(v11 + 124) = -1082130432;
  *(_DWORD *)(v11 + 128) = -1082130432;
  *(_DWORD *)(v11 + 132) = -1082130432;
  *(_DWORD *)(v11 + 136) = -1082130432;
  *(_DWORD *)(v11 + 140) = -1082130432;
  *(_BYTE *)(v11 + 213) = 0;
  *(_BYTE *)(v11 + 212) = 0;
  *(_BYTE *)(v11 + 209) = 0;
  *(_BYTE *)(v11 + 208) = 0;
  *(_BYTE *)(v11 + 211) = 0;
  *(_BYTE *)(v11 + 210) = 0;
  *(_DWORD *)(v11 + 408) = 1065353216;
  *(_DWORD *)(v11 + 404) = 1065353216;
  *(_DWORD *)(v11 + 376) = 0;
  *(_DWORD *)(v11 + 712) = 0;
  *(_DWORD *)v11 = off_3D4998;
  *(_QWORD *)(v11 + 760) = 0;
  *(_QWORD *)(v11 + 768) = 0;
  *(_QWORD *)(v11 + 748) = 0;
  *(_QWORD *)(v11 + 756) = 0;
  *(_QWORD *)(v11 + 732) = 0;
  *(_QWORD *)(v11 + 740) = 0;
  *(_QWORD *)(v11 + 716) = 0;
  *(_QWORD *)(v11 + 724) = 0;
  *(_DWORD *)(v11 + 776) = -1;
  *((_DWORD *)this + 111) = v11;
  *(_DWORD *)(v11 + 668) = 768;
  rglHyperlink_text_widget::update_text((rglHyperlink_text_widget *)v193, (_DWORD *)v11);
  v16 = (_DWORD *)*((_DWORD *)this + 111);
  v189[0] = 0;
  v189[1] = 0;
  rglWidget_base::set_position(v16, v189);
  v17 = *((_DWORD *)this + 111);
  v18 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v17 + 128);
  v188[0] = 1022739087;
  v188[1] = 1022739087;
  v18(v17, v188);
  v19 = *((_DWORD *)this + 111);
  v20 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v19 + 192);
  v187 = -16777216;
  v20(v19, &v187);
  v21 = *((_DWORD *)this + 111);
  v22 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 120);
  v186[0] = 1063927153;
  v186[1] = 1036831949;
  v22(v21, v186);
  rglString::operator=((_DWORD *)(*((_DWORD *)this + 111) + 504), "");
  if ( a2 == 1 )
  {
    v184 = 124;
    v23 = rglString::subdivide((rglString *)(cur_game + 82856), &v184, &v185);
    if ( v185 > 2 )
    {
      v24 = v185 - 300;
      v25 = *((_DWORD *)this + 111);
      v26 = v185 - 300;
      v27 = (rglString *)(v25 + 504);
      if ( v185 - 300 < 0 )
        v26 = 0;
      if ( v26 < v185 )
      {
        if ( v24 <= 0 )
          v24 = 0;
        v28 = &v23[36 * v24];
        do
        {
          rglString::append(v27, (const rglString *)v28);
          rglString::append((rglString *)(*((_DWORD *)this + 111) + 504), 9);
          rglString::append((rglString *)(*((_DWORD *)this + 111) + 504), (const rglString *)(v28 + 72));
          rglString::append((rglString *)(*((_DWORD *)this + 111) + 504), 10);
          v25 = *((_DWORD *)this + 111);
          v28 += 108;
          v26 += 3;
          v27 = (rglString *)(v25 + 504);
        }
        while ( v26 < v185 );
      }
      rglString::delete_range(v27, *(_DWORD *)(v25 + 516) - 1, 1);
    }
    if ( v23 )
    {
      v29 = *(v23 - 1);
      if ( v29 )
      {
        v30 = 36 * v29;
        do
        {
          rglString::~rglString((rglString *)&v23[v30 - 36]);
          v30 -= 36;
        }
        while ( v30 * 4 );
      }
      operator delete[](v23 - 2);
    }
  }
  else
  {
    v185 = -1431655765 * ((dword_3F48D0 - dword_3F48CC) >> 4);
    v31 = *((_DWORD *)this + 111);
    v32 = (rglString *)(v31 + 504);
    if ( v185 >= 1 )
    {
      rglString::append(v32, (const rglString *)dword_3F48CC);
      rglString::append((rglString *)(*((_DWORD *)this + 111) + 504), 10);
      v31 = *((_DWORD *)this + 111);
      v32 = (rglString *)(v31 + 504);
      if ( v185 > 3 )
      {
        for ( i = 3; i < v185; i += 3 )
        {
          rglString::append(v32, (const rglString *)(dword_3F48CC + 144 * (i / 3)));
          rglString::append((rglString *)(*((_DWORD *)this + 111) + 504), 10);
          v31 = *((_DWORD *)this + 111);
          v32 = (rglString *)(v31 + 504);
        }
      }
    }
    v34 = *(_DWORD *)(v31 + 516);
    if ( v34 >= 1 )
      rglString::delete_range(v32, v34 - 1, 1);
  }
  (*(void (__fastcall **)(int *, _DWORD, int))(**((_DWORD **)this + 111) + 204))(
    &v183,
    *((_DWORD *)this + 111),
    *((_DWORD *)this + 111) + 504);
  v35 = *(float *)(*((_DWORD *)this + 111) + 432);
  v36 = (rglContainer_widget *)operator new(0x370u);
  v37 = *((_DWORD *)this + 110);
  rglString::rglString((rglString *)v181, "_log_collection");
  rglString::operator+(v182, v37 + 716, (int)v181);
  rglContainer_widget::rglContainer_widget(v36, (const rglString *)v182);
  *(_DWORD *)v36 = off_3D4688;
  *((_DWORD *)this + 112) = v36;
  rglString::~rglString((rglString *)v182);
  rglString::~rglString((rglString *)v181);
  v38 = (_DWORD *)*((_DWORD *)this + 112);
  v39 = v35 + 0.001;
  v38[105] = 0;
  v38[106] = 0;
  v40 = v38[170];
  if ( v40 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v40 + 112))(v40, v38);
  }
  else
  {
    v38[103] = 0;
    v38[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v38 + 116))(v38);
  v41 = *((_DWORD *)this + 112);
  v42 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v41 + 120);
  v180[0] = 0.915;
  v180[1] = v39;
  v42(v41, v180);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 112) + 252))(
    *((_DWORD *)this + 112),
    *((_DWORD *)this + 111));
  v43 = 1059313418;
  scrollbar = create_scrollbar(*((rglContainer_widget **)this + 110), 0.95, 0.08, 0.02, 0.64);
  v45 = 0.0;
  v46 = *((_DWORD *)this + 112);
  if ( (float)(0.64 - v39) > 0.0 )
    v45 = 0.64 - v39;
  v179[0] = 0.03;
  v178[0] = 1063927153;
  v179[1] = v45 + 0.08;
  if ( v39 < 0.64 )
    v43 = LODWORD(v39);
  v178[1] = v43;
  *((_DWORD *)this + 113) = create_scrollable_widget(v46, v179, v178, scrollbar);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 110) + 252))(*((_DWORD *)this + 110));
  rglString::rglString((rglString *)v177, "note_button_x");
  v47 = -1;
  v48 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v47 >= (int)off_7B1498 )
    {
      v51 = 0.0;
      goto LABEL_39;
    }
    v49 = rglString::same_as(v48, (const rglString *)v177);
    v48 = (rglString *)((char *)v48 + 288);
  }
  while ( !v49 );
  if ( v47 < 0 )
  {
    v51 = 0.0;
  }
  else
  {
    v50 = rglString::char_p((rglString *)((char *)v48 - 144));
    v51 = strtod(v50, 0);
  }
LABEL_39:
  rglString::~rglString((rglString *)v177);
  rglString::rglString((rglString *)v176, "note_button_y");
  v52 = -1;
  v53 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v52 >= (int)off_7B1498 )
    {
      v56 = 0.0;
      goto LABEL_46;
    }
    v54 = rglString::same_as(v53, (const rglString *)v176);
    v53 = (rglString *)((char *)v53 + 288);
  }
  while ( !v54 );
  if ( v52 < 0 )
  {
    v56 = 0.0;
  }
  else
  {
    v55 = rglString::char_p((rglString *)((char *)v53 - 144));
    v56 = strtod(v55, 0);
  }
LABEL_46:
  rglString::~rglString((rglString *)v176);
  rglString::rglString((rglString *)v175, "note_button_h");
  v57 = -1;
  v58 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v57 >= (int)off_7B1498 )
    {
      v61 = 0.0;
      goto LABEL_53;
    }
    v59 = rglString::same_as(v58, (const rglString *)v175);
    v58 = (rglString *)((char *)v58 + 288);
  }
  while ( !v59 );
  if ( v57 < 0 )
  {
    v61 = 0.0;
  }
  else
  {
    v60 = rglString::char_p((rglString *)((char *)v58 - 144));
    v61 = strtod(v60, 0);
  }
LABEL_53:
  rglString::~rglString((rglString *)v175);
  rglString::rglString((rglString *)v174, "note_button_x_a");
  v62 = -1;
  v63 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v62 >= (int)off_7B1498 )
    {
      v66 = 0.0;
      goto LABEL_60;
    }
    v64 = rglString::same_as(v63, (const rglString *)v174);
    v63 = (rglString *)((char *)v63 + 288);
  }
  while ( !v64 );
  if ( v62 < 0 )
  {
    v66 = 0.0;
  }
  else
  {
    v65 = rglString::char_p((rglString *)((char *)v63 - 144));
    v66 = strtod(v65, 0);
  }
LABEL_60:
  rglString::~rglString((rglString *)v174);
  if ( off_7B8FDC )
  {
    v67 = 0;
    *(_QWORD *)((char *)this + 468) = 0;
    *(_QWORD *)((char *)this + 476) = 0;
    *((_QWORD *)this + 57) = 0;
    *((_QWORD *)this + 58) = 0;
  }
  else
  {
    v68 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v173, "ui_game_log");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v173);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    new_button = create_new_button(
                   v68,
                   (const rglString *)text,
                   v51,
                   SLODWORD(v56),
                   v61,
                   (const rglString *)v193,
                   (const rglString *)v192,
                   3.0,
                   0.072,
                   0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 114) = new_button;
    rglString::~rglString((rglString *)v173);
    *(_DWORD *)(*((_DWORD *)this + 114) + 724) = 1;
    v71 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v172, "ui_recent_messages");
    v72 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v172);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    v73 = v51 + v66;
    v74 = create_new_button(
            v71,
            (const rglString *)v72,
            v73,
            SLODWORD(v56),
            v61,
            (const rglString *)v193,
            (const rglString *)v192,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 115) = v74;
    rglString::~rglString((rglString *)v172);
    *(_DWORD *)(*((_DWORD *)this + 115) + 724) = 1;
    v156 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v171, "ui_quests");
    v75 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v171);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    v76 = v66 + v73;
    v77 = create_new_button(
            v156,
            (const rglString *)v75,
            v76,
            SLODWORD(v56),
            v61,
            (const rglString *)v193,
            (const rglString *)v192,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 119) = v77;
    rglString::~rglString((rglString *)v171);
    *(_DWORD *)(*((_DWORD *)this + 119) + 724) = 1;
    v157 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v170, "ui_info_pages");
    v78 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v170);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    v79 = v66 + v76;
    v80 = create_new_button(
            v157,
            (const rglString *)v78,
            v79,
            SLODWORD(v56),
            v61,
            (const rglString *)v193,
            (const rglString *)v192,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 120) = v80;
    rglString::~rglString((rglString *)v170);
    *(_DWORD *)(*((_DWORD *)this + 120) + 724) = 1;
    v158 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v169, "ui_troops2");
    v81 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v169);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    v82 = v66 + v79;
    v83 = create_new_button(
            v158,
            (const rglString *)v81,
            v82,
            SLODWORD(v56),
            v61,
            (const rglString *)v193,
            (const rglString *)v192,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 116) = v83;
    rglString::~rglString((rglString *)v169);
    *(_DWORD *)(*((_DWORD *)this + 116) + 724) = 1;
    v159 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v168, "ui_locations");
    v84 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v168);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    v85 = v66 + v82;
    v86 = create_new_button(
            v159,
            (const rglString *)v84,
            v85,
            SLODWORD(v56),
            v61,
            (const rglString *)v193,
            (const rglString *)v192,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 117) = v86;
    rglString::~rglString((rglString *)v168);
    *(_DWORD *)(*((_DWORD *)this + 117) + 724) = 1;
    v87 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v167, "ui_factions");
    v88 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v167);
    rglString::rglString((rglString *)v193, "short_button");
    rglString::rglString((rglString *)v192, "short_button_down");
    v89 = create_new_button(
            v87,
            (const rglString *)v88,
            v66 + v85,
            SLODWORD(v56),
            v61,
            (const rglString *)v193,
            (const rglString *)v192,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v192);
    rglString::~rglString((rglString *)v193);
    *((_DWORD *)this + 118) = v89;
    rglString::~rglString((rglString *)v167);
    *(_DWORD *)(*((_DWORD *)this + 118) + 724) = 1;
    if ( a2 == 1 )
    {
      v67 = (_BYTE *)*((_DWORD *)this + 114);
      (*(void (__fastcall **)(_BYTE *, int))(*(_DWORD *)v67 + 68))(v67, 1);
      v90 = *((_DWORD *)this + 114);
    }
    else
    {
      v67 = (_BYTE *)*((_DWORD *)this + 115);
      (*(void (__fastcall **)(_BYTE *, int))(*(_DWORD *)v67 + 68))(v67, 1);
      v90 = *((_DWORD *)this + 115);
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v90 + 228))(v90);
  }
  v91 = *(_DWORD *)(*((_DWORD *)this + 113) + 1852);
  if ( v91 )
  {
    v92 = *(float *)(v91 + 704);
    v93 = *(float *)(v91 + 708);
    v94 = *(float *)(v91 + 4 * *(_DWORD *)(v91 + 1584) + 428);
    v95 = v92
        + (float)((float)(v93 - v92)
                * (float)((float)((float)((float)(*(float *)(v91 + 1588) * -5000.0) / v94)
                                + (float)((float)((float)(*(float *)(v91 + 700) - v92) / (float)(v93 - v92))
                                        * (float)(v94 - *(float *)(v91 + 1588))))
                        / (float)(v94 - *(float *)(v91 + 1588))));
    *(float *)(v91 + 700) = v95;
    if ( v95 >= v92 )
    {
      if ( v95 > v93 )
        *(float *)(v91 + 700) = v93;
    }
    else
    {
      *(float *)(v91 + 700) = v92;
    }
  }
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 113) + 1852) + 96))(
    *(_DWORD *)(*((_DWORD *)this + 113) + 1852),
    0x10000);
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
  v99 = rgl_cur_msec[*(_DWORD *)(v96 + 8)];
  v100 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v96 + 8)]) - !__CFADD__(v99, -100000);
  *(_DWORD *)(v96 + 16) = v99 - 100000;
  *(_DWORD *)(v96 + 20) = v100;
  *(_DWORD *)(v96 + 680) = 0;
  *(_QWORD *)(v96 + 412) = 0;
  *(_QWORD *)(v96 + 420) = 0;
  *(_WORD *)(v96 + 496) = 0;
  *(_QWORD *)(v96 + 476) = 0;
  *(_QWORD *)(v96 + 484) = 0;
  *(_QWORD *)(v96 + 460) = 0;
  *(_QWORD *)(v96 + 468) = 0;
  *(_QWORD *)(v96 + 444) = 0;
  *(_QWORD *)(v96 + 452) = 0;
  *(_WORD *)(v96 + 494) = 0;
  *(_WORD *)(v96 + 492) = 0;
  *(_WORD *)(v96 + 490) = 0;
  *(_BYTE *)(v96 + 488) = 1;
  *(_BYTE *)(v96 + 492) = 1;
  *(_DWORD *)(v96 + 500) = 0;
  *(_DWORD *)(v96 + 668) = 17;
  *(_DWORD *)(v96 + 652) = 0;
  *(_DWORD *)(v96 + 648) = 1000593162;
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
  *(_BYTE *)(v96 + 208) = 0;
  *(_BYTE *)(v96 + 211) = 0;
  *(_BYTE *)(v96 + 210) = 0;
  *(_BYTE *)(v96 + 213) = 0;
  *(_BYTE *)(v96 + 212) = 0;
  *(_BYTE *)(v96 + 209) = 0;
  *(_DWORD *)(v96 + 408) = 1065353216;
  *(_DWORD *)(v96 + 404) = 1065353216;
  *(_DWORD *)(v96 + 376) = 0;
  *(_DWORD *)(v96 + 712) = 0;
  *((_DWORD *)this + 121) = v96;
  v166 = 0x3C6D91683CBC6A7FLL;
  rglWidget_base::set_position((_DWORD *)v96, (int *)&v166);
  v101 = *((_DWORD *)this + 121);
  v102 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v101 + 120);
  v165[0] = 1024416809;
  v165[1] = 1024416809;
  v102(v101, v165);
  v103 = *((_DWORD *)this + 121);
  v104 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v103 + 144);
  rglString::rglString((rglString *)v164, "g_buttons_lb");
  v105 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v164);
  v106 = rglMesh::create_copy(v105);
  v104(v103, 0, v106);
  rglString::~rglString((rglString *)v164);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 121));
  v107 = operator new(0x2D0u);
  *(_DWORD *)v107 = off_3D36A8;
  *(_DWORD *)(v107 + 8) = 0;
  v108 = rgl_cur_msec[0];
  *(_QWORD *)(v107 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v107 + 24) = 0;
  *(_QWORD *)(v107 + 32) = v108;
  *(_DWORD *)(v107 + 40) = 0;
  *(_QWORD *)(v107 + 48) = v108;
  *(_DWORD *)(v107 + 56) = 0;
  *(_QWORD *)(v107 + 64) = v108;
  *(_DWORD *)(v107 + 72) = 0;
  *(_QWORD *)(v107 + 80) = v108;
  *(_DWORD *)(v107 + 88) = 0;
  *(_QWORD *)(v107 + 96) = v108;
  *(_DWORD *)(v107 + 104) = 0;
  *(_QWORD *)(v107 + 112) = v108;
  rglString::rglString((rglString *)(v107 + 232));
  *(_DWORD *)(v107 + 384) = 0;
  v109 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v107 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v107 + 396) = v109;
  rglString::rglString((rglString *)(v107 + 504));
  *(_BYTE *)(v107 + 400) = 1;
  v110 = &rgl_cur_msec[*(_DWORD *)(v107 + 8)];
  v111 = *((_DWORD *)v110 + 1);
  v112 = __CFADD__(*(_DWORD *)v110, -100000);
  *(_DWORD *)(v107 + 16) = *(_DWORD *)v110 - 100000;
  *(_DWORD *)(v107 + 20) = v111 - !v112;
  *(_DWORD *)(v107 + 680) = 0;
  *(_QWORD *)(v107 + 412) = 0;
  *(_QWORD *)(v107 + 420) = 0;
  *(_WORD *)(v107 + 496) = 0;
  *(_WORD *)(v107 + 494) = 0;
  *(_WORD *)(v107 + 492) = 0;
  *(_WORD *)(v107 + 490) = 0;
  *(_QWORD *)(v107 + 476) = 0;
  *(_QWORD *)(v107 + 484) = 0;
  *(_QWORD *)(v107 + 460) = 0;
  *(_QWORD *)(v107 + 468) = 0;
  *(_QWORD *)(v107 + 444) = 0;
  *(_QWORD *)(v107 + 452) = 0;
  *(_BYTE *)(v107 + 488) = 1;
  *(_BYTE *)(v107 + 492) = 1;
  *(_DWORD *)(v107 + 500) = 0;
  *(_DWORD *)(v107 + 668) = 17;
  *(_DWORD *)(v107 + 648) = 1000593162;
  *(_DWORD *)(v107 + 652) = 0;
  *(_DWORD *)(v107 + 660) = 1019517862;
  *(_DWORD *)(v107 + 656) = 1019517862;
  *(_DWORD *)(v107 + 672) = -16777216;
  *(_DWORD *)(v107 + 676) = -16777216;
  *(_BYTE *)(v107 + 664) = 0;
  *(_DWORD *)(v107 + 684) = 0;
  *(_DWORD *)(v107 + 688) = 0;
  *(_DWORD *)(v107 + 692) = 0;
  *(_QWORD *)(v107 + 216) = 0;
  *(_QWORD *)(v107 + 224) = 0;
  *(_DWORD *)(v107 + 696) = 1;
  *(_DWORD *)(v107 + 700) = 0;
  *(_DWORD *)(v107 + 704) = 0;
  *(_DWORD *)(v107 + 708) = 1065353216;
  *(_BYTE *)(v107 + 498) = 0;
  *(_BYTE *)(v107 + 499) = 0;
  *(_QWORD *)(v107 + 428) = 0;
  *(_QWORD *)(v107 + 436) = 0;
  *(_DWORD *)(v107 + 120) = -1082130432;
  *(_DWORD *)(v107 + 124) = -1082130432;
  *(_DWORD *)(v107 + 128) = -1082130432;
  *(_DWORD *)(v107 + 132) = -1082130432;
  *(_DWORD *)(v107 + 136) = -1082130432;
  *(_DWORD *)(v107 + 140) = -1082130432;
  *(_BYTE *)(v107 + 213) = 0;
  *(_BYTE *)(v107 + 212) = 0;
  *(_BYTE *)(v107 + 209) = 0;
  *(_BYTE *)(v107 + 208) = 0;
  *(_BYTE *)(v107 + 211) = 0;
  *(_BYTE *)(v107 + 210) = 0;
  *(_DWORD *)(v107 + 408) = 1065353216;
  *(_DWORD *)(v107 + 404) = 1065353216;
  *(_DWORD *)(v107 + 376) = 0;
  *(_DWORD *)(v107 + 712) = 0;
  *((_DWORD *)this + 122) = v107;
  v163 = 0x3C6D91683F6E978DLL;
  rglWidget_base::set_position((_DWORD *)v107, (int *)&v163);
  v113 = *((_DWORD *)this + 122);
  v114 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v113 + 120);
  v162[0] = 1024416809;
  v162[1] = 1024416809;
  v114(v113, v162);
  v115 = *((_DWORD *)this + 122);
  v116 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v115 + 144);
  rglString::rglString((rglString *)v161, "g_buttons_rb");
  v117 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v161);
  v118 = rglMesh::create_copy(v117);
  v116(v115, 0, v118);
  rglString::~rglString((rglString *)v161);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 122));
  v119 = *((_DWORD *)this + 114);
  v120 = (char *)this + 328;
  v121 = *((_DWORD *)this + 115);
  v192[0] = v119;
  v122 = (char *)this + 328;
  v123 = (char *)*((_DWORD *)this + 83);
  if ( v123 )
  {
    v122 = (char *)this + 328;
    do
    {
      while ( *((_DWORD *)v123 + 4) < v119 )
      {
        v123 = (char *)*((_DWORD *)v123 + 3);
        if ( !v123 )
          goto LABEL_77;
      }
      v122 = v123;
      v123 = (char *)*((_DWORD *)v123 + 2);
    }
    while ( v123 );
  }
LABEL_77:
  if ( v122 == v120 || *((_DWORD *)v122 + 4) > v119 )
  {
    v193[0] = v192;
    v122 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v122,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v122 + 5) = 0;
  *((_DWORD *)v122 + 6) = v121;
  *((_DWORD *)v122 + 7) = 0;
  *((_DWORD *)v122 + 8) = 0;
  v124 = (char *)this + 328;
  v125 = *((_DWORD *)this + 115);
  v126 = *((_DWORD *)this + 114);
  v127 = *((_DWORD *)this + 119);
  v192[0] = v125;
  for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
  {
    while ( *((_DWORD *)j + 4) >= v125 )
    {
      v124 = j;
      j = (char *)*((_DWORD *)j + 2);
      if ( !j )
        goto LABEL_85;
    }
  }
LABEL_85:
  if ( v124 == v120 || *((_DWORD *)v124 + 4) > v125 )
  {
    v193[0] = v192;
    v124 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v124,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v124 + 5) = v126;
  *((_DWORD *)v124 + 6) = v127;
  *((_DWORD *)v124 + 7) = 0;
  *((_DWORD *)v124 + 8) = 0;
  v129 = (char *)this + 328;
  v130 = *((_DWORD *)this + 119);
  v131 = *((_DWORD *)this + 115);
  v132 = *((_DWORD *)this + 120);
  v192[0] = v130;
  for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
  {
    while ( *((_DWORD *)k + 4) >= v130 )
    {
      v129 = k;
      k = (char *)*((_DWORD *)k + 2);
      if ( !k )
        goto LABEL_93;
    }
  }
LABEL_93:
  if ( v129 == v120 || *((_DWORD *)v129 + 4) > v130 )
  {
    v193[0] = v192;
    v129 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v129,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v129 + 5) = v131;
  *((_DWORD *)v129 + 6) = v132;
  *((_DWORD *)v129 + 7) = 0;
  *((_DWORD *)v129 + 8) = 0;
  v134 = (char *)this + 328;
  v135 = *((_DWORD *)this + 120);
  v136 = *((_DWORD *)this + 116);
  v137 = *((_DWORD *)this + 119);
  v192[0] = v135;
  for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
  {
    while ( *((_DWORD *)m + 4) >= v135 )
    {
      v134 = m;
      m = (char *)*((_DWORD *)m + 2);
      if ( !m )
        goto LABEL_101;
    }
  }
LABEL_101:
  if ( v134 == v120 || *((_DWORD *)v134 + 4) > v135 )
  {
    v193[0] = v192;
    v134 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v134,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v134 + 5) = v137;
  *((_DWORD *)v134 + 6) = v136;
  *((_DWORD *)v134 + 7) = 0;
  *((_DWORD *)v134 + 8) = 0;
  v139 = (char *)this + 328;
  v140 = *((_DWORD *)this + 116);
  v141 = *((_DWORD *)this + 117);
  v142 = *((_DWORD *)this + 120);
  v192[0] = v140;
  for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
  {
    while ( *((_DWORD *)n + 4) >= v140 )
    {
      v139 = n;
      n = (char *)*((_DWORD *)n + 2);
      if ( !n )
        goto LABEL_109;
    }
  }
LABEL_109:
  if ( v139 == v120 || *((_DWORD *)v139 + 4) > v140 )
  {
    v193[0] = v192;
    v139 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v139,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v139 + 5) = v142;
  *((_DWORD *)v139 + 6) = v141;
  *((_DWORD *)v139 + 7) = 0;
  *((_DWORD *)v139 + 8) = 0;
  v144 = (char *)this + 328;
  v145 = *((_DWORD *)this + 117);
  v146 = *((_DWORD *)this + 116);
  v147 = *((_DWORD *)this + 118);
  v192[0] = v145;
  for ( ii = (char *)*((_DWORD *)this + 83); ii; ii = (char *)*((_DWORD *)ii + 3) )
  {
    while ( *((_DWORD *)ii + 4) >= v145 )
    {
      v144 = ii;
      ii = (char *)*((_DWORD *)ii + 2);
      if ( !ii )
        goto LABEL_117;
    }
  }
LABEL_117:
  if ( v144 == v120 || *((_DWORD *)v144 + 4) > v145 )
  {
    v193[0] = v192;
    v144 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v144,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v144 + 5) = v146;
  *((_DWORD *)v144 + 6) = v147;
  *((_DWORD *)v144 + 7) = 0;
  *((_DWORD *)v144 + 8) = 0;
  v149 = (char *)this + 328;
  v150 = *((_DWORD *)this + 118);
  v151 = *((_DWORD *)this + 117);
  v192[0] = v150;
  for ( jj = (char *)*((_DWORD *)this + 83); jj; jj = (char *)*((_DWORD *)jj + 3) )
  {
    while ( *((_DWORD *)jj + 4) >= v150 )
    {
      v149 = jj;
      jj = (char *)*((_DWORD *)jj + 2);
      if ( !jj )
        goto LABEL_125;
    }
  }
LABEL_125:
  if ( v149 == v120 || *((_DWORD *)v149 + 4) > v150 )
  {
    v193[0] = v192;
    v149 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v149,
                     (int)&unk_3B2B78,
                     v193);
  }
  *((_DWORD *)v149 + 5) = v151;
  *((_QWORD *)v149 + 3) = 0;
  *((_DWORD *)v149 + 8) = 0;
  *((_DWORD *)this + 99) = v67;
  if ( v67 )
  {
    if ( (v67[444] & 3) != 0 )
    {
      for ( kk = *((_DWORD *)this + 84); (char *)kk != v120; kk = sub_3546D0(kk) )
      {
        v154 = *(_DWORD *)(kk + 16);
        if ( v154 && (*(_BYTE *)(v154 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v154;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v67;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
