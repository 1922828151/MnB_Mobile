/*
 * func-name: _ZN14Profile_window8activateEv
 * func-address: 0x27adc0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xad160, 0x131d24, 0x1320f0, 0x132384, 0x133480, 0x13e798, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x21da90, 0x25406c, 0x26bf50, 0x27e064, 0x27f06c, 0x352b90, 0x3546d0
 */

int __fastcall Profile_window::activate(Profile_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _DWORD **); // r2
  int v6; // r5
  void (__fastcall *v7)(int, _DWORD, int); // r8
  rglMesh *mesh; // r0
  int copy; // r0
  rglContainer_widget *v10; // r7
  rglContainer_widget *v11; // r5
  rglContainer_widget *v12; // r5
  rglContainer_widget *v13; // r5
  _DWORD *v14; // r0
  rglContainer_widget *v15; // r5
  rglContainer_widget *v16; // r5
  rglContainer_widget *v17; // r5
  rglContainer_widget *v18; // r5
  rglContainer_widget *v19; // r6
  int v20; // r6
  int v21; // r1
  float v22; // s0
  int v23; // r0
  void *v24; // r2
  int v25; // r0
  int v26; // r5
  unsigned int v27; // r7
  unsigned int v28; // r0
  char *v29; // r6
  int v30; // r5
  char *v31; // r1
  char *v32; // r2
  char *v33; // r1
  unsigned int v34; // r0
  int v35; // r7
  int v36; // r8
  int v37; // r5
  char *i; // r2
  char *v39; // r1
  unsigned int v40; // r0
  int v41; // r7
  int v42; // r8
  int v43; // r5
  char *j; // r2
  _DWORD *v45; // r2
  char *v46; // r1
  unsigned int v47; // r0
  int v48; // r5
  char *k; // r2
  char *v50; // r5
  char *v51; // r1
  unsigned int v52; // r0
  int v53; // r7
  char *v54; // r2
  char *v55; // r1
  unsigned int v56; // r0
  int v57; // r8
  int v58; // r7
  char *m; // r2
  _DWORD *v60; // r2
  char *v61; // r1
  unsigned int v62; // r0
  int v63; // r7
  char *n; // r2
  int v65; // r0
  int ii; // r0
  int v67; // r1
  int v68; // r6
  __int64 v69; // r0
  int v70; // r1
  int v71; // r0
  int v72; // r1
  int v73; // r0
  void (__fastcall *v74)(int, _DWORD *); // r2
  int v75; // r8
  void (__fastcall *v76)(int, _DWORD, int); // r10
  rglMesh *v77; // r0
  int v78; // r0
  int v79; // r7
  __int64 v80; // r0
  int v81; // r1
  __int64 *v82; // r9
  int v83; // r0
  bool v84; // cf
  int v85; // r0
  void (__fastcall *v86)(int, _DWORD *); // r2
  int v87; // r5
  void (__fastcall *v88)(int, _DWORD, int); // r8
  rglMesh *v89; // r0
  int v90; // r0
  _BYTE v92[144]; // [sp+20h] [bp-CA8h] BYREF
  _DWORD v93[2]; // [sp+B0h] [bp-C18h] BYREF
  __int64 v94; // [sp+B8h] [bp-C10h] BYREF
  _BYTE v95[144]; // [sp+C0h] [bp-C08h] BYREF
  _DWORD v96[2]; // [sp+150h] [bp-B78h] BYREF
  __int64 v97; // [sp+158h] [bp-B70h] BYREF
  float v98; // [sp+164h] [bp-B64h] BYREF
  float v99; // [sp+168h] [bp-B60h] BYREF
  float v100; // [sp+16Ch] [bp-B5Ch] BYREF
  _BYTE v101[148]; // [sp+170h] [bp-B58h] BYREF
  float v102; // [sp+204h] [bp-AC4h] BYREF
  float v103; // [sp+208h] [bp-AC0h] BYREF
  float v104; // [sp+20Ch] [bp-ABCh] BYREF
  _BYTE v105[144]; // [sp+210h] [bp-AB8h] BYREF
  _BYTE v106[148]; // [sp+2A0h] [bp-A28h] BYREF
  float v107; // [sp+334h] [bp-994h] BYREF
  float v108; // [sp+338h] [bp-990h] BYREF
  float v109; // [sp+33Ch] [bp-98Ch] BYREF
  _BYTE v110[144]; // [sp+340h] [bp-988h] BYREF
  _BYTE v111[48]; // [sp+3D0h] [bp-8F8h] BYREF
  int v112; // [sp+460h] [bp-868h] BYREF
  float v113; // [sp+464h] [bp-864h] BYREF
  float v114; // [sp+468h] [bp-860h] BYREF
  float v115; // [sp+46Ch] [bp-85Ch] BYREF
  _BYTE v116[144]; // [sp+470h] [bp-858h] BYREF
  _BYTE v117[144]; // [sp+500h] [bp-7C8h] BYREF
  int v118; // [sp+590h] [bp-738h] BYREF
  float v119; // [sp+594h] [bp-734h] BYREF
  float v120; // [sp+598h] [bp-730h] BYREF
  float v121; // [sp+59Ch] [bp-72Ch] BYREF
  _BYTE v122[144]; // [sp+5A0h] [bp-728h] BYREF
  _BYTE v123[144]; // [sp+630h] [bp-698h] BYREF
  int v124[2]; // [sp+6C0h] [bp-608h] BYREF
  _BYTE v125[144]; // [sp+6C8h] [bp-600h] BYREF
  _BYTE v126[144]; // [sp+758h] [bp-570h] BYREF
  _BYTE v127[24]; // [sp+7E8h] [bp-4E0h] BYREF
  _BYTE v128[144]; // [sp+878h] [bp-450h] BYREF
  _BYTE v129[144]; // [sp+908h] [bp-3C0h] BYREF
  _BYTE v130[144]; // [sp+998h] [bp-330h] BYREF
  int v131; // [sp+A28h] [bp-2A0h] BYREF
  int v132; // [sp+A2Ch] [bp-29Ch] BYREF
  float v133; // [sp+A30h] [bp-298h] BYREF
  int v134; // [sp+A34h] [bp-294h] BYREF
  _BYTE v135[144]; // [sp+A38h] [bp-290h] BYREF
  _BYTE v136[144]; // [sp+AC8h] [bp-200h] BYREF
  _BYTE v137[144]; // [sp+B58h] [bp-170h] BYREF
  _BYTE v138[24]; // [sp+BE8h] [bp-E0h] BYREF
  _DWORD *v139[3]; // [sp+C78h] [bp-50h] BYREF
  _DWORD v140[17]; // [sp+C84h] [bp-44h] BYREF

  if ( !*((_BYTE *)this + 656) )
  {
    check_strict_license(android_application);
    *((_BYTE *)this + 656) = 1;
  }
  rglKeys::set_controller_state((int)rgl_keys, 1);
  *((_DWORD *)this + 120) = -1;
  *((_DWORD *)this + 121) = -1;
  *((_DWORD *)this + 122) = -1;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v138, "profile");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v138);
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
  v139[0] = (_DWORD *)1065353384;
  v139[1] = (_DWORD *)1061159248;
  v5(v2, v139);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v138);
  v6 = *((_DWORD *)this + 110);
  v7 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v6 + 144);
  rglString::rglString((rglString *)v137, "mp_ui_profile");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v137);
  copy = rglMesh::create_copy(mesh);
  v7(v6, 0, copy);
  rglString::~rglString((rglString *)v137);
  v10 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v136, "exit_button");
  rglString::rglString((rglString *)v135, "ui_back");
  v134 = -1082130432;
  v133 = -1.0;
  v132 = 0;
  v131 = 0;
  *((_DWORD *)this + 111) = widget_create_transparent_button(
                              v10,
                              (const rglString *)v136,
                              (const rglString *)v135,
                              (const float *)&v134,
                              &v133,
                              (const float *)&v132,
                              &v131);
  rglString::~rglString((rglString *)v135);
  rglString::~rglString((rglString *)v136);
  v11 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v130, "create_button");
  rglString::rglString((rglString *)v129, "ui_create");
  *((_DWORD *)this + 112) = widget_create_medium_button(
                              v11,
                              (const rglString *)v130,
                              (const rglString *)v129,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v129);
  rglString::~rglString((rglString *)v130);
  v12 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v128, "edit_button");
  rglString::rglString((rglString *)v127, "ui_edit");
  *((_DWORD *)this + 115) = widget_create_medium_button(
                              v12,
                              (const rglString *)v128,
                              (const rglString *)v127,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v127);
  rglString::~rglString((rglString *)v128);
  v13 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v126, "delete_button");
  rglString::rglString((rglString *)v125, "ui_delete");
  *((_DWORD *)this + 116) = widget_create_medium_button(
                              v13,
                              (const rglString *)v126,
                              (const rglString *)v125,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v125);
  rglString::~rglString((rglString *)v126);
  v14 = (_DWORD *)*((_DWORD *)this + 116);
  v124[0] = v14[103];
  v124[1] = 1025758986;
  rglWidget_base::set_position(v14, v124);
  v15 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v123, "join_button");
  rglString::rglString((rglString *)v122, "ui_join_game");
  v118 = 0;
  v119 = 0.0;
  v120 = -1.0;
  v121 = -1.0;
  *((_DWORD *)this + 113) = widget_create_transparent_button(
                              v15,
                              (const rglString *)v123,
                              (const rglString *)v122,
                              &v121,
                              &v120,
                              &v119,
                              &v118);
  rglString::~rglString((rglString *)v122);
  rglString::~rglString((rglString *)v123);
  v16 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v117, "host_button");
  rglString::rglString((rglString *)v116, "ui_host_game");
  v112 = 0;
  v113 = 0.0;
  v114 = -1.0;
  v115 = -1.0;
  *((_DWORD *)this + 114) = widget_create_transparent_button(
                              v16,
                              (const rglString *)v117,
                              (const rglString *)v116,
                              &v115,
                              &v114,
                              &v113,
                              &v112);
  rglString::~rglString((rglString *)v116);
  rglString::~rglString((rglString *)v117);
  v17 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v111, "text_choose_profile");
  rglString::rglString((rglString *)v110, "ui_choose_profile");
  v107 = 0.0;
  v108 = -1.0;
  v109 = -1.0;
  *((_DWORD *)this + 118) = widget_create_text(
                              v17,
                              (const rglString *)v111,
                              (const rglString *)v110,
                              &v109,
                              &v108,
                              &v107);
  rglString::~rglString((rglString *)v110);
  rglString::~rglString((rglString *)v111);
  v18 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v106, "text_multiplayer");
  rglString::rglString((rglString *)v105, "ui_multiplayer");
  v102 = 0.0;
  v103 = -1.0;
  v104 = -1.0;
  *((_DWORD *)this + 119) = widget_create_text(
                              v18,
                              (const rglString *)v106,
                              (const rglString *)v105,
                              &v104,
                              &v103,
                              &v102);
  rglString::~rglString((rglString *)v105);
  rglString::~rglString((rglString *)v106);
  v19 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v101, "profiles_combo");
  v98 = 0.0;
  v99 = -1.0;
  v100 = -1.0;
  *((_DWORD *)this + 117) = widget_create_combo_label(v19, (const rglString *)v101, &v100, &v99, &v98);
  rglString::~rglString((rglString *)v101);
  v20 = *((_DWORD *)this + 117);
  v21 = *(_DWORD *)(v20 + 416);
  v22 = *(float *)(v20 + 412) + -0.05;
  *(_DWORD *)(v20 + 424) = v21;
  *(float *)(v20 + 420) = v22;
  v23 = *(_DWORD *)(v20 + 680);
  if ( v23 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v23 + 112))(v23, v20);
  }
  else
  {
    *(float *)(v20 + 412) = v22;
    *(_DWORD *)(v20 + 416) = v21;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 116))(v20);
  v24 = (void *)dword_7BACE8;
  v25 = dword_7BACE8;
  if ( (_UNKNOWN *)dword_7BACE8 != off_7BACE4 )
  {
    v26 = 0;
    v24 = off_7BACE4;
    v27 = 0;
    do
    {
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 117) + 264))(*((_DWORD *)this + 117), (int)v24 + v26);
      v26 += 248;
      ++v27;
      v24 = off_7BACE4;
      v25 = dword_7BACE8;
    }
    while ( v27 < -1108378657 * ((dword_7BACE8 - (int)off_7BACE4) >> 3) );
  }
  if ( multiplayer_data[0] >= 0 )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 68))(*((_DWORD *)this + 117));
    v24 = off_7BACE4;
    v25 = dword_7BACE8;
  }
  if ( (void *)v25 == v24 )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 228))(*((_DWORD *)this + 113));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 114) + 228))(*((_DWORD *)this + 114));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 116) + 228))(*((_DWORD *)this + 116));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 115) + 228))(*((_DWORD *)this + 115));
  }
  if ( dword_7BAB9C < 0 )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 114) + 228))(*((_DWORD *)this + 114));
  *((_QWORD *)this + 80) = 0;
  Profile_window::create_character_image(this);
  v28 = *((_DWORD *)this + 117);
  v29 = (char *)this + 328;
  v30 = *((_DWORD *)this + 112);
  v140[0] = v28;
  v31 = (char *)this + 328;
  v32 = (char *)*((_DWORD *)this + 83);
  if ( v32 )
  {
    v31 = (char *)this + 328;
    do
    {
      while ( *((_DWORD *)v32 + 4) < v28 )
      {
        v32 = (char *)*((_DWORD *)v32 + 3);
        if ( !v32 )
          goto LABEL_24;
      }
      v31 = v32;
      v32 = (char *)*((_DWORD *)v32 + 2);
    }
    while ( v32 );
  }
LABEL_24:
  if ( v31 == v29 || *((_DWORD *)v31 + 4) > v28 )
  {
    v139[0] = v140;
    v31 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v31,
                    (int)&unk_3B2B78,
                    v139);
  }
  *((_DWORD *)v31 + 5) = 0;
  *((_DWORD *)v31 + 6) = 0;
  *((_DWORD *)v31 + 7) = 0;
  *((_DWORD *)v31 + 8) = v30;
  v33 = (char *)this + 328;
  v34 = *((_DWORD *)this + 112);
  v35 = *((_DWORD *)this + 115);
  v36 = *((_DWORD *)this + 116);
  v37 = *((_DWORD *)this + 117);
  v140[0] = v34;
  for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
  {
    while ( *((_DWORD *)i + 4) >= v34 )
    {
      v33 = i;
      i = (char *)*((_DWORD *)i + 2);
      if ( !i )
        goto LABEL_32;
    }
  }
LABEL_32:
  if ( v33 == v29 || *((_DWORD *)v33 + 4) > v34 )
  {
    v139[0] = v140;
    v33 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v33,
                    (int)&unk_3B2B78,
                    v139);
  }
  *((_DWORD *)v33 + 5) = 0;
  *((_DWORD *)v33 + 6) = v35;
  *((_DWORD *)v33 + 7) = v37;
  *((_DWORD *)v33 + 8) = v36;
  v39 = (char *)this + 328;
  v40 = *((_DWORD *)this + 115);
  v41 = *((_DWORD *)this + 112);
  v42 = *((_DWORD *)this + 116);
  v43 = *((_DWORD *)this + 117);
  v140[0] = v40;
  for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
  {
    while ( *((_DWORD *)j + 4) >= v40 )
    {
      v39 = j;
      j = (char *)*((_DWORD *)j + 2);
      if ( !j )
        goto LABEL_40;
    }
  }
LABEL_40:
  if ( v39 == v29 || *((_DWORD *)v39 + 4) > v40 )
  {
    v139[0] = v140;
    v39 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v39,
                    (int)&unk_3B2B78,
                    v139);
  }
  v45 = v39 + 24;
  *((_DWORD *)v39 + 5) = v41;
  v46 = (char *)this + 328;
  *v45 = 0;
  v45[1] = v43;
  v45[2] = v42;
  v47 = *((_DWORD *)this + 116);
  v48 = *((_DWORD *)this + 112);
  v140[0] = v47;
  for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
  {
    while ( *((_DWORD *)k + 4) >= v47 )
    {
      v46 = k;
      k = (char *)*((_DWORD *)k + 2);
      if ( !k )
        goto LABEL_48;
    }
  }
LABEL_48:
  if ( v46 == v29 || *((_DWORD *)v46 + 4) > v47 )
  {
    v139[0] = v140;
    v46 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v46,
                    (int)&unk_3B2B78,
                    v139);
  }
  *(_QWORD *)(v46 + 20) = 0;
  *((_DWORD *)v46 + 7) = v48;
  v50 = (char *)this + 352;
  *((_DWORD *)v46 + 8) = 0;
  v51 = (char *)this + 352;
  *((_DWORD *)this + 99) = *((_DWORD *)this + 117);
  v52 = *((_DWORD *)this + 114);
  v53 = *((_DWORD *)this + 113);
  v140[0] = v52;
  v54 = (char *)*((_DWORD *)this + 89);
  if ( v54 )
  {
    v51 = (char *)this + 352;
    do
    {
      while ( *((_DWORD *)v54 + 4) < v52 )
      {
        v54 = (char *)*((_DWORD *)v54 + 3);
        if ( !v54 )
          goto LABEL_57;
      }
      v51 = v54;
      v54 = (char *)*((_DWORD *)v54 + 2);
    }
    while ( v54 );
  }
LABEL_57:
  if ( v51 == v50 || *((_DWORD *)v51 + 4) > v52 )
  {
    v139[0] = v140;
    v51 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 348,
                    (int)v51,
                    (int)&unk_3B2B78,
                    v139);
  }
  *((_DWORD *)v51 + 5) = 0;
  *((_DWORD *)v51 + 6) = 0;
  *((_DWORD *)v51 + 7) = 0;
  *((_DWORD *)v51 + 8) = v53;
  v55 = (char *)this + 352;
  v56 = *((_DWORD *)this + 113);
  v57 = *((_DWORD *)this + 111);
  v58 = *((_DWORD *)this + 114);
  v140[0] = v56;
  for ( m = (char *)*((_DWORD *)this + 89); m; m = (char *)*((_DWORD *)m + 3) )
  {
    while ( *((_DWORD *)m + 4) >= v56 )
    {
      v55 = m;
      m = (char *)*((_DWORD *)m + 2);
      if ( !m )
        goto LABEL_65;
    }
  }
LABEL_65:
  if ( v55 == v50 || *((_DWORD *)v55 + 4) > v56 )
  {
    v139[0] = v140;
    v55 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 348,
                    (int)v55,
                    (int)&unk_3B2B78,
                    v139);
  }
  v60 = v55 + 24;
  *((_DWORD *)v55 + 5) = 0;
  v61 = (char *)this + 352;
  *v60 = 0;
  v60[1] = v58;
  v60[2] = v57;
  v62 = *((_DWORD *)this + 111);
  v63 = *((_DWORD *)this + 113);
  v140[0] = v62;
  for ( n = (char *)*((_DWORD *)this + 89); n; n = (char *)*((_DWORD *)n + 3) )
  {
    while ( *((_DWORD *)n + 4) >= v62 )
    {
      v61 = n;
      n = (char *)*((_DWORD *)n + 2);
      if ( !n )
        goto LABEL_73;
    }
  }
LABEL_73:
  if ( v61 == v50 || *((_DWORD *)v61 + 4) > v62 )
  {
    v139[0] = v140;
    v61 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 348,
                    (int)v61,
                    (int)&unk_3B2B78,
                    v139);
  }
  *(_QWORD *)(v61 + 20) = 0;
  *((_DWORD *)v61 + 7) = v63;
  *((_DWORD *)v61 + 8) = 0;
  *((_DWORD *)this + 100) = *((_DWORD *)this + 114);
  v65 = *((_DWORD *)this + 99);
  if ( v65 )
  {
    if ( (*(_BYTE *)(v65 + 444) & 3) != 0 )
    {
      for ( ii = *((_DWORD *)this + 84); (char *)ii != v29; ii = sub_3546D0(ii) )
      {
        v67 = *(_DWORD *)(ii + 16);
        if ( v67 && (*(_BYTE *)(v67 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v67;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v65;
      *((_DWORD *)this + 102) = 0;
    }
  }
  v68 = operator new(0x2D0u);
  *(_DWORD *)v68 = off_3D36A8;
  *(_DWORD *)(v68 + 8) = 0;
  v69 = rgl_cur_msec[0];
  *(_QWORD *)(v68 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v68 + 24) = 0;
  *(_QWORD *)(v68 + 32) = v69;
  *(_DWORD *)(v68 + 40) = 0;
  *(_QWORD *)(v68 + 48) = v69;
  *(_DWORD *)(v68 + 56) = 0;
  *(_QWORD *)(v68 + 64) = v69;
  *(_DWORD *)(v68 + 72) = 0;
  *(_QWORD *)(v68 + 80) = v69;
  *(_DWORD *)(v68 + 88) = 0;
  *(_QWORD *)(v68 + 96) = v69;
  *(_DWORD *)(v68 + 104) = 0;
  *(_QWORD *)(v68 + 112) = v69;
  rglString::rglString((rglString *)(v68 + 232));
  *(_DWORD *)(v68 + 384) = 0;
  v70 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v68 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v68 + 396) = v70;
  rglString::rglString((rglString *)(v68 + 504));
  *(_BYTE *)(v68 + 400) = 1;
  v71 = rgl_cur_msec[*(_DWORD *)(v68 + 8)];
  v72 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v68 + 8)]);
  *(_DWORD *)(v68 + 16) = v71 - 100000;
  *(_DWORD *)(v68 + 20) = v72 - !__CFADD__(v71, -100000);
  *(_DWORD *)(v68 + 680) = 0;
  *(_QWORD *)(v68 + 412) = 0;
  *(_QWORD *)(v68 + 420) = 0;
  *(_WORD *)(v68 + 496) = 0;
  *(_WORD *)(v68 + 494) = 0;
  *(_QWORD *)(v68 + 476) = 0;
  *(_QWORD *)(v68 + 484) = 0;
  *(_QWORD *)(v68 + 460) = 0;
  *(_QWORD *)(v68 + 468) = 0;
  *(_QWORD *)(v68 + 444) = 0;
  *(_QWORD *)(v68 + 452) = 0;
  *(_WORD *)(v68 + 492) = 0;
  *(_WORD *)(v68 + 490) = 0;
  *(_BYTE *)(v68 + 488) = 1;
  *(_BYTE *)(v68 + 492) = 1;
  *(_DWORD *)(v68 + 500) = 0;
  *(_DWORD *)(v68 + 668) = 17;
  *(_DWORD *)(v68 + 652) = 0;
  *(_DWORD *)(v68 + 648) = 1000593162;
  *(_DWORD *)(v68 + 660) = 1019517862;
  *(_DWORD *)(v68 + 656) = 1019517862;
  *(_DWORD *)(v68 + 672) = -16777216;
  *(_DWORD *)(v68 + 676) = -16777216;
  *(_BYTE *)(v68 + 664) = 0;
  *(_DWORD *)(v68 + 684) = 0;
  *(_DWORD *)(v68 + 688) = 0;
  *(_DWORD *)(v68 + 692) = 0;
  *(_QWORD *)(v68 + 216) = 0;
  *(_QWORD *)(v68 + 224) = 0;
  *(_DWORD *)(v68 + 696) = 1;
  *(_DWORD *)(v68 + 700) = 0;
  *(_DWORD *)(v68 + 704) = 0;
  *(_DWORD *)(v68 + 708) = 1065353216;
  *(_BYTE *)(v68 + 498) = 0;
  *(_BYTE *)(v68 + 499) = 0;
  *(_QWORD *)(v68 + 428) = 0;
  *(_QWORD *)(v68 + 436) = 0;
  *(_DWORD *)(v68 + 120) = -1082130432;
  *(_DWORD *)(v68 + 124) = -1082130432;
  *(_DWORD *)(v68 + 128) = -1082130432;
  *(_DWORD *)(v68 + 132) = -1082130432;
  *(_DWORD *)(v68 + 136) = -1082130432;
  *(_DWORD *)(v68 + 140) = -1082130432;
  *(_BYTE *)(v68 + 208) = 0;
  *(_BYTE *)(v68 + 211) = 0;
  *(_BYTE *)(v68 + 210) = 0;
  *(_BYTE *)(v68 + 213) = 0;
  *(_BYTE *)(v68 + 212) = 0;
  *(_BYTE *)(v68 + 209) = 0;
  *(_DWORD *)(v68 + 408) = 1065353216;
  *(_DWORD *)(v68 + 404) = 1065353216;
  *(_DWORD *)(v68 + 376) = 0;
  *(_DWORD *)(v68 + 712) = 0;
  *((_DWORD *)this + 162) = v68;
  v97 = 0x3F3333333C4CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v68, (int *)&v97);
  v73 = *((_DWORD *)this + 162);
  v74 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v73 + 120);
  v96[0] = 1024416809;
  v96[1] = 1024416809;
  v74(v73, v96);
  v75 = *((_DWORD *)this + 162);
  v76 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v75 + 144);
  rglString::rglString((rglString *)v95, "g_buttons_lb");
  v77 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v95);
  v78 = rglMesh::create_copy(v77);
  v76(v75, 0, v78);
  rglString::~rglString((rglString *)v95);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 162));
  v79 = operator new(0x2D0u);
  *(_DWORD *)v79 = off_3D36A8;
  *(_DWORD *)(v79 + 8) = 0;
  v80 = rgl_cur_msec[0];
  *(_QWORD *)(v79 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v79 + 24) = 0;
  *(_QWORD *)(v79 + 32) = v80;
  *(_DWORD *)(v79 + 40) = 0;
  *(_QWORD *)(v79 + 48) = v80;
  *(_DWORD *)(v79 + 56) = 0;
  *(_QWORD *)(v79 + 64) = v80;
  *(_DWORD *)(v79 + 72) = 0;
  *(_QWORD *)(v79 + 80) = v80;
  *(_DWORD *)(v79 + 88) = 0;
  *(_QWORD *)(v79 + 96) = v80;
  *(_DWORD *)(v79 + 104) = 0;
  *(_QWORD *)(v79 + 112) = v80;
  rglString::rglString((rglString *)(v79 + 232));
  *(_DWORD *)(v79 + 384) = 0;
  v81 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v79 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v79 + 396) = v81;
  rglString::rglString((rglString *)(v79 + 504));
  *(_BYTE *)(v79 + 400) = 1;
  v82 = &rgl_cur_msec[*(_DWORD *)(v79 + 8)];
  v83 = *((_DWORD *)v82 + 1);
  v84 = __CFADD__(*(_DWORD *)v82, -100000);
  *(_DWORD *)(v79 + 16) = *(_DWORD *)v82 - 100000;
  *(_DWORD *)(v79 + 20) = v83 - !v84;
  *(_DWORD *)(v79 + 680) = 0;
  *(_QWORD *)(v79 + 412) = 0;
  *(_QWORD *)(v79 + 420) = 0;
  *(_WORD *)(v79 + 496) = 0;
  *(_WORD *)(v79 + 494) = 0;
  *(_WORD *)(v79 + 492) = 0;
  *(_WORD *)(v79 + 490) = 0;
  *(_QWORD *)(v79 + 476) = 0;
  *(_QWORD *)(v79 + 484) = 0;
  *(_QWORD *)(v79 + 460) = 0;
  *(_QWORD *)(v79 + 468) = 0;
  *(_QWORD *)(v79 + 444) = 0;
  *(_QWORD *)(v79 + 452) = 0;
  *(_BYTE *)(v79 + 488) = 1;
  *(_BYTE *)(v79 + 492) = 1;
  *(_DWORD *)(v79 + 500) = 0;
  *(_DWORD *)(v79 + 668) = 17;
  *(_DWORD *)(v79 + 648) = 1000593162;
  *(_DWORD *)(v79 + 652) = 0;
  *(_DWORD *)(v79 + 660) = 1019517862;
  *(_DWORD *)(v79 + 656) = 1019517862;
  *(_DWORD *)(v79 + 672) = -16777216;
  *(_DWORD *)(v79 + 676) = -16777216;
  *(_BYTE *)(v79 + 664) = 0;
  *(_DWORD *)(v79 + 684) = 0;
  *(_DWORD *)(v79 + 688) = 0;
  *(_DWORD *)(v79 + 692) = 0;
  *(_QWORD *)(v79 + 216) = 0;
  *(_QWORD *)(v79 + 224) = 0;
  *(_DWORD *)(v79 + 696) = 1;
  *(_DWORD *)(v79 + 700) = 0;
  *(_DWORD *)(v79 + 704) = 0;
  *(_DWORD *)(v79 + 708) = 1065353216;
  *(_BYTE *)(v79 + 498) = 0;
  *(_BYTE *)(v79 + 499) = 0;
  *(_QWORD *)(v79 + 428) = 0;
  *(_QWORD *)(v79 + 436) = 0;
  *(_DWORD *)(v79 + 120) = -1082130432;
  *(_DWORD *)(v79 + 124) = -1082130432;
  *(_DWORD *)(v79 + 128) = -1082130432;
  *(_DWORD *)(v79 + 132) = -1082130432;
  *(_DWORD *)(v79 + 136) = -1082130432;
  *(_DWORD *)(v79 + 140) = -1082130432;
  *(_BYTE *)(v79 + 213) = 0;
  *(_BYTE *)(v79 + 212) = 0;
  *(_BYTE *)(v79 + 209) = 0;
  *(_BYTE *)(v79 + 208) = 0;
  *(_BYTE *)(v79 + 211) = 0;
  *(_BYTE *)(v79 + 210) = 0;
  *(_DWORD *)(v79 + 408) = 1065353216;
  *(_DWORD *)(v79 + 404) = 1065353216;
  *(_DWORD *)(v79 + 376) = 0;
  *(_DWORD *)(v79 + 712) = 0;
  *((_DWORD *)this + 163) = v79;
  v94 = 0x3F3333333F733333LL;
  rglWidget_base::set_position((_DWORD *)v79, (int *)&v94);
  v85 = *((_DWORD *)this + 163);
  v86 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v85 + 120);
  v93[0] = 1024416809;
  v93[1] = 1024416809;
  v86(v85, v93);
  v87 = *((_DWORD *)this + 163);
  v88 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v87 + 144);
  rglString::rglString((rglString *)v92, "g_buttons_rb");
  v89 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v92);
  v90 = rglMesh::create_copy(v89);
  v88(v87, 0, v90);
  rglString::~rglString((rglString *)v92);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 163));
  return _stack_chk_guard;
}
