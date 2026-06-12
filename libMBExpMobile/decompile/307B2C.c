/*
 * func-name: _ZN13Escape_window8activateEv
 * func-address: 0x307b2c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xacce0, 0xad160, 0xe43b4, 0x133480, 0x13e798, 0x1dcf10, 0x1e03a8, 0x1e0be0, 0x1f6840, 0x1f7350, 0x20ddf0, 0x20df1c, 0x2133ac, 0x21da90, 0x26bf50, 0x275d6c, 0x27f06c, 0x2b4d20, 0x352b90, 0x3546d0
 */

int __fastcall Escape_window::activate(Escape_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _DWORD **); // r2
  rglContainer_widget *v6; // r5
  rglContainer_widget *v7; // r5
  rglContainer_widget *v8; // r5
  int v9; // r0
  void (__fastcall *v10)(int, _DWORD *); // r2
  int v11; // r0
  void (__fastcall *v12)(int, int *); // r2
  int v13; // r0
  void (__fastcall *v14)(int, int *); // r2
  rglContainer_widget *v15; // r6
  rglContainer_widget *v16; // r6
  rglContainer_widget *v17; // r6
  rglContainer_widget *v18; // r6
  rglMesh *v19; // r6
  rglMesh *copy; // r5
  int v21; // r0
  int material; // r0
  int v23; // r0
  char *v24; // r5
  char *v25; // r1
  unsigned int v26; // r0
  int v27; // r6
  int v28; // r7
  char *v29; // r2
  char *v30; // r1
  unsigned int v31; // r0
  int v32; // r6
  int v33; // r7
  char *i; // r2
  _DWORD *v35; // r2
  char *v36; // r1
  unsigned int v37; // r0
  int v38; // r6
  int v39; // r7
  char *j; // r2
  _DWORD *v41; // r2
  char *v42; // r1
  unsigned int v43; // r0
  int v44; // r6
  int v45; // r7
  char *k; // r2
  _DWORD *v47; // r2
  char *v48; // r1
  unsigned int v49; // r0
  int v50; // r6
  int v51; // r7
  char *m; // r2
  _DWORD *v53; // r2
  char *v54; // r1
  unsigned int v55; // r0
  int v56; // r6
  int v57; // r7
  char *n; // r2
  int v59; // r0
  int ii; // r0
  int v61; // r1
  float v63[2]; // [sp+18h] [bp-B18h] BYREF
  float v64[2]; // [sp+20h] [bp-B10h] BYREF
  _BYTE v65[148]; // [sp+28h] [bp-B08h] BYREF
  int v66; // [sp+BCh] [bp-A74h] BYREF
  float v67[2]; // [sp+C0h] [bp-A70h] BYREF
  _DWORD v68[2]; // [sp+C8h] [bp-A68h] BYREF
  float v69[2]; // [sp+D0h] [bp-A60h] BYREF
  _BYTE v70[16]; // [sp+D8h] [bp-A58h] BYREF
  _BYTE v71[144]; // [sp+E8h] [bp-A48h] BYREF
  float v72; // [sp+178h] [bp-9B8h] BYREF
  float v73; // [sp+17Ch] [bp-9B4h] BYREF
  float v74; // [sp+180h] [bp-9B0h] BYREF
  float v75; // [sp+184h] [bp-9ACh] BYREF
  _BYTE v76[144]; // [sp+188h] [bp-9A8h] BYREF
  _BYTE v77[144]; // [sp+218h] [bp-918h] BYREF
  int v78; // [sp+2A8h] [bp-888h] BYREF
  float v79; // [sp+2ACh] [bp-884h] BYREF
  float v80; // [sp+2B0h] [bp-880h] BYREF
  float v81; // [sp+2B4h] [bp-87Ch] BYREF
  _BYTE v82[144]; // [sp+2B8h] [bp-878h] BYREF
  _BYTE v83[144]; // [sp+348h] [bp-7E8h] BYREF
  int v84; // [sp+3D8h] [bp-758h] BYREF
  float v85; // [sp+3DCh] [bp-754h] BYREF
  float v86; // [sp+3E0h] [bp-750h] BYREF
  float v87; // [sp+3E4h] [bp-74Ch] BYREF
  _BYTE v88[24]; // [sp+3E8h] [bp-748h] BYREF
  _BYTE v89[144]; // [sp+478h] [bp-6B8h] BYREF
  int v90; // [sp+508h] [bp-628h] BYREF
  float v91; // [sp+50Ch] [bp-624h] BYREF
  float v92; // [sp+510h] [bp-620h] BYREF
  float v93; // [sp+514h] [bp-61Ch] BYREF
  _BYTE v94[144]; // [sp+518h] [bp-618h] BYREF
  _BYTE v95[144]; // [sp+5A8h] [bp-588h] BYREF
  int v96; // [sp+638h] [bp-4F8h] BYREF
  int v97; // [sp+63Ch] [bp-4F4h] BYREF
  _DWORD v98[2]; // [sp+640h] [bp-4F0h] BYREF
  int v99; // [sp+648h] [bp-4E8h] BYREF
  float v100; // [sp+64Ch] [bp-4E4h] BYREF
  float v101; // [sp+650h] [bp-4E0h] BYREF
  float v102; // [sp+654h] [bp-4DCh] BYREF
  _BYTE v103[144]; // [sp+658h] [bp-4D8h] BYREF
  _BYTE v104[144]; // [sp+6E8h] [bp-448h] BYREF
  int v105; // [sp+778h] [bp-3B8h] BYREF
  int v106; // [sp+77Ch] [bp-3B4h] BYREF
  float v107; // [sp+780h] [bp-3B0h] BYREF
  int v108; // [sp+784h] [bp-3ACh] BYREF
  _BYTE v109[120]; // [sp+788h] [bp-3A8h] BYREF
  _BYTE v110[144]; // [sp+818h] [bp-318h] BYREF
  int v111; // [sp+8A8h] [bp-288h] BYREF
  int v112; // [sp+8ACh] [bp-284h] BYREF
  float v113; // [sp+8B0h] [bp-280h] BYREF
  int v114; // [sp+8B4h] [bp-27Ch] BYREF
  _BYTE v115[144]; // [sp+8B8h] [bp-278h] BYREF
  _BYTE v116[144]; // [sp+948h] [bp-1E8h] BYREF
  _BYTE v117[144]; // [sp+9D8h] [bp-158h] BYREF
  _DWORD *v118[37]; // [sp+A68h] [bp-C8h] BYREF
  unsigned int v119; // [sp+AFCh] [bp-34h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v117, "escape");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v117);
  *(_DWORD *)v2 = off_3D38B8;
  *(_BYTE *)(v2 + 876) = 0;
  *(_DWORD *)(v2 + 420) = -1222130260;
  *(_DWORD *)(v2 + 424) = -1222130260;
  v3 = *(_DWORD *)(v2 + 680);
  if ( v3 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 112))(v3, v2);
    v4 = *(void (***)(rglPopup *__hidden))v2;
  }
  else
  {
    *(_DWORD *)(v2 + 412) = -1222130260;
    v4 = off_3D38B8;
    *(_DWORD *)(v2 + 416) = -1222130260;
  }
  v4[29]((rglPopup *)v2);
  v5 = *(void (__fastcall **)(int, _DWORD **))(*(_DWORD *)v2 + 120);
  v118[0] = (_DWORD *)1065353384;
  v118[1] = (_DWORD *)1061159248;
  v5(v2, v118);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v117);
  v6 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v116, "return_button");
  rglString::rglString((rglString *)v115, "ui_return_to_game");
  v114 = -1082130432;
  v113 = -1.0;
  v112 = 0;
  v111 = 0;
  *((_DWORD *)this + 126) = widget_create_transparent_button(
                              v6,
                              (const rglString *)v116,
                              (const rglString *)v115,
                              (float *)&v114,
                              &v113,
                              (const float *)&v112,
                              &v111);
  rglString::~rglString((rglString *)v115);
  rglString::~rglString((rglString *)v116);
  v7 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v110, "options_button");
  rglString::rglString((rglString *)v109, "ui_options");
  v108 = -1082130432;
  v107 = -1.0;
  v106 = 0;
  v105 = 0;
  *((_DWORD *)this + 128) = widget_create_transparent_button(
                              v7,
                              (const rglString *)v110,
                              (const rglString *)v109,
                              (float *)&v108,
                              &v107,
                              (const float *)&v106,
                              &v105);
  rglString::~rglString((rglString *)v109);
  rglString::~rglString((rglString *)v110);
  v8 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v104, "save_exit_button");
  rglString::rglString((rglString *)v103, "ui_save_and_exit");
  v99 = 0;
  v100 = 0.0;
  v101 = -1.0;
  v102 = -1.0;
  *((_DWORD *)this + 127) = widget_create_transparent_button(
                              v8,
                              (const rglString *)v104,
                              (const rglString *)v103,
                              &v102,
                              &v101,
                              &v100,
                              &v99);
  rglString::~rglString((rglString *)v103);
  rglString::~rglString((rglString *)v104);
  v9 = *((_DWORD *)this + 126);
  v10 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v9 + 120);
  v98[0] = 1048576000;
  v98[1] = 1028443341;
  v10(v9, v98);
  v11 = *((_DWORD *)this + 126);
  v12 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v11 + 136);
  v97 = 16;
  v12(v11, &v97);
  v13 = *((_DWORD *)this + 128);
  v14 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v13 + 136);
  v96 = 16;
  v14(v13, &v96);
  if ( *(_BYTE *)(cur_game + 156) )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 127) + 228))(*((_DWORD *)this + 127));
  *(_QWORD *)((char *)this + 516) = 0;
  *((_DWORD *)this + 131) = 0;
  if ( *(_DWORD *)(cur_game + 1800) )
  {
    v15 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v95, "save_button");
    rglString::rglString((rglString *)v94, "ui_save");
    v90 = 0;
    v91 = 0.0;
    v92 = -1.0;
    v93 = -1.0;
    *((_DWORD *)this + 129) = widget_create_transparent_button(
                                v15,
                                (const rglString *)v95,
                                (const rglString *)v94,
                                &v93,
                                &v92,
                                &v91,
                                &v90);
    rglString::~rglString((rglString *)v94);
    rglString::~rglString((rglString *)v95);
    v16 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v89, "save_as_button");
    rglString::rglString((rglString *)v88, "ui_save_as");
    v84 = 0;
    v85 = 0.0;
    v86 = -1.0;
    v87 = -1.0;
    *((_DWORD *)this + 130) = widget_create_transparent_button(
                                v16,
                                (const rglString *)v89,
                                (const rglString *)v88,
                                &v87,
                                &v86,
                                &v85,
                                &v84);
    rglString::~rglString((rglString *)v88);
    rglString::~rglString((rglString *)v89);
    v17 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v83, "exit_button");
    rglString::rglString((rglString *)v82, "ui_quit_without_saving");
    v78 = 0;
    v79 = 0.0;
    v80 = -1.0;
    v81 = -1.0;
    *((_DWORD *)this + 131) = widget_create_transparent_button(
                                v17,
                                (const rglString *)v83,
                                (const rglString *)v82,
                                &v81,
                                &v80,
                                &v79,
                                &v78);
    rglString::~rglString((rglString *)v82);
    rglString::~rglString((rglString *)v83);
    if ( *(_BYTE *)(cur_game + 156) )
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 129) + 228))(*((_DWORD *)this + 129));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 130) + 228))(*((_DWORD *)this + 130));
    }
  }
  v18 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v77, "game_logo");
  rglString::rglString((rglString *)v76, "warrider_logo");
  v72 = 0.0;
  v73 = 0.0;
  v74 = -1.0;
  v75 = -1.0;
  *((_DWORD *)this + 132) = widget_create_image(
                              v18,
                              (const rglString *)v77,
                              (const rglString *)v76,
                              &v75,
                              &v74,
                              &v73,
                              &v72);
  rglString::~rglString((rglString *)v76);
  rglString::~rglString((rglString *)v77);
  Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), dword_7BAB90, 0);
  if ( *((int *)this + 115) < 0 || !*(_DWORD *)(*((_DWORD *)this + 110) + 448) )
  {
    rglString::rglString((rglString *)v71, "load_menu_back_a");
    v19 = (rglMesh *)rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v71);
    rglString::~rglString((rglString *)v71);
    if ( v19 )
    {
      copy = (rglMesh *)rglMesh::create_copy(v19);
    }
    else
    {
      rgl_warning(
        "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-"
        "date core resources");
      copy = (rglMesh *)operator new(0x310u);
      rglMesh::rglMesh(copy);
      v21 = dword_3E5FB8;
      if ( !dword_3E5FB8 )
      {
        rglString::rglString((rglString *)v118, "default");
        dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v118);
        rglString::~rglString((rglString *)v118);
        v21 = dword_3E5FB8;
      }
      *((_DWORD *)copy + 77) = v21;
      memset(v70, 0, 12);
      v68[0] = 0;
      v68[1] = 0;
      v69[0] = 1.0;
      v67[0] = 1.0;
      v69[1] = 1.0;
      v67[1] = 1.0;
      v66 = -4473925;
      rglMesh::add_rectangle((int)copy, (int)v70, v69, (int)v68, v67, &v66);
    }
    rglString::rglString((rglString *)v65, "escape_menu");
    material = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v65);
    rglMesh::set_material((int)copy, material);
    rglString::~rglString((rglString *)v65);
    (*(void (__fastcall **)(_DWORD, _DWORD, rglMesh *))(**((_DWORD **)this + 110) + 144))(
      *((_DWORD *)this + 110),
      0,
      copy);
    v23 = *(_DWORD *)(*((_DWORD *)this + 110) + 448);
    if ( v23 )
    {
      v63[0] = 1.0;
      v63[1] = 0.7505;
      v64[0] = 0.0;
      v64[1] = 0.0;
      rglMesh::rescale_mesh_2d(v23, v64, v63);
    }
  }
  v24 = (char *)this + 328;
  HIBYTE(word_3EA918) = 1;
  byte_3EA91A = 1;
  v25 = (char *)this + 328;
  v26 = *((_DWORD *)this + 126);
  v27 = *((_DWORD *)this + 128);
  v28 = *((_DWORD *)this + 131);
  v119 = v26;
  v29 = (char *)*((_DWORD *)this + 83);
  if ( v29 )
  {
    v25 = (char *)this + 328;
    do
    {
      while ( *((_DWORD *)v29 + 4) < v26 )
      {
        v29 = (char *)*((_DWORD *)v29 + 3);
        if ( !v29 )
          goto LABEL_24;
      }
      v25 = v29;
      v29 = (char *)*((_DWORD *)v29 + 2);
    }
    while ( v29 );
  }
LABEL_24:
  if ( v25 == v24 || *((_DWORD *)v25 + 4) > v26 )
  {
    v118[0] = &v119;
    v25 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v25,
                    (int)&unk_3B2B78,
                    v118);
  }
  *((_DWORD *)v25 + 5) = 0;
  *((_DWORD *)v25 + 6) = 0;
  *((_DWORD *)v25 + 7) = v28;
  *((_DWORD *)v25 + 8) = v27;
  v30 = (char *)this + 328;
  v31 = *((_DWORD *)this + 128);
  v32 = *((_DWORD *)this + 126);
  v33 = *((_DWORD *)this + 127);
  v119 = v31;
  for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
  {
    while ( *((_DWORD *)i + 4) >= v31 )
    {
      v30 = i;
      i = (char *)*((_DWORD *)i + 2);
      if ( !i )
        goto LABEL_32;
    }
  }
LABEL_32:
  if ( v30 == v24 || *((_DWORD *)v30 + 4) > v31 )
  {
    v118[0] = &v119;
    v30 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v30,
                    (int)&unk_3B2B78,
                    v118);
  }
  v35 = v30 + 24;
  *((_DWORD *)v30 + 5) = 0;
  v36 = (char *)this + 328;
  *v35 = 0;
  v35[1] = v32;
  v35[2] = v33;
  v37 = *((_DWORD *)this + 127);
  v38 = *((_DWORD *)this + 128);
  v39 = *((_DWORD *)this + 129);
  v119 = v37;
  for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
  {
    while ( *((_DWORD *)j + 4) >= v37 )
    {
      v36 = j;
      j = (char *)*((_DWORD *)j + 2);
      if ( !j )
        goto LABEL_40;
    }
  }
LABEL_40:
  if ( v36 == v24 || *((_DWORD *)v36 + 4) > v37 )
  {
    v118[0] = &v119;
    v36 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v36,
                    (int)&unk_3B2B78,
                    v118);
  }
  v41 = v36 + 24;
  *((_DWORD *)v36 + 5) = 0;
  v42 = (char *)this + 328;
  *v41 = 0;
  v41[1] = v38;
  v41[2] = v39;
  v43 = *((_DWORD *)this + 129);
  v44 = *((_DWORD *)this + 127);
  v45 = *((_DWORD *)this + 130);
  v119 = v43;
  for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
  {
    while ( *((_DWORD *)k + 4) >= v43 )
    {
      v42 = k;
      k = (char *)*((_DWORD *)k + 2);
      if ( !k )
        goto LABEL_48;
    }
  }
LABEL_48:
  if ( v42 == v24 || *((_DWORD *)v42 + 4) > v43 )
  {
    v118[0] = &v119;
    v42 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v42,
                    (int)&unk_3B2B78,
                    v118);
  }
  v47 = v42 + 24;
  *((_DWORD *)v42 + 5) = 0;
  v48 = (char *)this + 328;
  *v47 = 0;
  v47[1] = v44;
  v47[2] = v45;
  v49 = *((_DWORD *)this + 130);
  v50 = *((_DWORD *)this + 129);
  v51 = *((_DWORD *)this + 131);
  v119 = v49;
  for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
  {
    while ( *((_DWORD *)m + 4) >= v49 )
    {
      v48 = m;
      m = (char *)*((_DWORD *)m + 2);
      if ( !m )
        goto LABEL_56;
    }
  }
LABEL_56:
  if ( v48 == v24 || *((_DWORD *)v48 + 4) > v49 )
  {
    v118[0] = &v119;
    v48 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v48,
                    (int)&unk_3B2B78,
                    v118);
  }
  v53 = v48 + 24;
  *((_DWORD *)v48 + 5) = 0;
  v54 = (char *)this + 328;
  *v53 = 0;
  v53[1] = v50;
  v53[2] = v51;
  v55 = *((_DWORD *)this + 131);
  v56 = *((_DWORD *)this + 126);
  v57 = *((_DWORD *)this + 130);
  v119 = v55;
  for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
  {
    while ( *((_DWORD *)n + 4) >= v55 )
    {
      v54 = n;
      n = (char *)*((_DWORD *)n + 2);
      if ( !n )
        goto LABEL_64;
    }
  }
LABEL_64:
  if ( v54 == v24 || *((_DWORD *)v54 + 4) > v55 )
  {
    v118[0] = &v119;
    v54 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v54,
                    (int)&unk_3B2B78,
                    v118);
  }
  *((_DWORD *)v54 + 5) = 0;
  *((_DWORD *)v54 + 6) = 0;
  *((_DWORD *)v54 + 7) = v57;
  *((_DWORD *)v54 + 8) = v56;
  v59 = *((_DWORD *)this + 126);
  *((_DWORD *)this + 99) = v59;
  if ( v59 )
  {
    if ( (*(_BYTE *)(v59 + 444) & 3) != 0 )
    {
      for ( ii = *((_DWORD *)this + 84); (char *)ii != v24; ii = sub_3546D0(ii) )
      {
        v61 = *(_DWORD *)(ii + 16);
        if ( v61 && (*(_BYTE *)(v61 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v61;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v59;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
