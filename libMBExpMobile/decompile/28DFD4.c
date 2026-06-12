/*
 * func-name: _ZN12Stats_window8activateEv
 * func-address: 0x28dfd4
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c70, 0xad160, 0x133480, 0x13e798, 0x1ad754, 0x1dcf10, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x20e318, 0x20e59c, 0x21da90, 0x26bf50, 0x26c03c, 0x352b90, 0x3546d0
 */

int __fastcall Stats_window::activate(Stats_window *this)
{
  int v2; // r6
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int); // r2
  rglMesh *mesh; // r0
  int copy; // r6
  char *text; // r6
  int new_button; // r6
  rglContainer_widget *v10; // r6
  char *v11; // r8
  int v12; // r6
  rglContainer_widget *v13; // r6
  char *v14; // r5
  int v15; // r5
  rglContainer_widget *v16; // r6
  int v17; // r7
  _DWORD *v18; // r5
  int v19; // r0
  int v20; // r0
  void (__fastcall *v21)(int, _DWORD *); // r2
  int v22; // r0
  void (__fastcall *v23)(int, _DWORD *); // r2
  int v24; // r0
  void (__fastcall *v25)(int, int *); // r2
  int v26; // r5
  void (__fastcall *v27)(char *, int, _BYTE *); // r7
  int i; // r10
  int v29; // r9
  int v30; // r11
  int v31; // r0
  void (__fastcall *v32)(int, _DWORD *, _DWORD *); // r3
  unsigned int v33; // r0
  char *v34; // r5
  char *v35; // r2
  char *v36; // r1
  int v37; // r0
  int j; // r0
  int v39; // r1
  char *s; // [sp+20h] [bp-608h]
  _DWORD v42[2]; // [sp+28h] [bp-600h] BYREF
  char v43[8]; // [sp+30h] [bp-5F8h] BYREF
  _BYTE v44[148]; // [sp+38h] [bp-5F0h] BYREF
  int v45; // [sp+CCh] [bp-55Ch] BYREF
  _DWORD v46[2]; // [sp+D0h] [bp-558h] BYREF
  _DWORD v47[2]; // [sp+D8h] [bp-550h] BYREF
  _BYTE v48[144]; // [sp+E0h] [bp-548h] BYREF
  _DWORD v49[36]; // [sp+170h] [bp-4B8h] BYREF
  _BYTE v50[144]; // [sp+200h] [bp-428h] BYREF
  _BYTE v51[144]; // [sp+290h] [bp-398h] BYREF
  _BYTE v52[144]; // [sp+320h] [bp-308h] BYREF
  _BYTE v53[144]; // [sp+3B0h] [bp-278h] BYREF
  _BYTE v54[144]; // [sp+440h] [bp-1E8h] BYREF
  int v55[36]; // [sp+4D0h] [bp-158h] BYREF
  __int64 v56; // [sp+560h] [bp-C8h] BYREF
  int v57; // [sp+568h] [bp-C0h]
  int v58; // [sp+56Ch] [bp-BCh]

  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v54, "stats");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v54);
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
  v5 = *(void (__fastcall **)(int))(*(_DWORD *)v2 + 120);
  v56 = 0x3F4001503F8000A8LL;
  v5(v2);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v54);
  rglString::rglString((rglString *)v53, "meeting_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v53);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v53);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  s = (char *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v52, "ui_done");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v52);
  rglString::rglString((rglString *)&v56, "medium_button");
  rglString::rglString((rglString *)v55, "medium_button_down");
  new_button = create_new_button(
                 (rglContainer_widget *)s,
                 (const rglString *)text,
                 0.7,
                 1035489772,
                 0.04,
                 (const rglString *)&v56,
                 (const rglString *)v55,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v55);
  rglString::~rglString((rglString *)&v56);
  *((_DWORD *)this + 111) = new_button;
  rglString::~rglString((rglString *)v52);
  *((_QWORD *)this + 56) = 0;
  *((_DWORD *)this + 115) = -1;
  *((_DWORD *)this + 116) = -1;
  v10 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v51, "ui_export_character");
  v11 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v51);
  rglString::rglString((rglString *)&v56, "longer_button");
  rglString::rglString((rglString *)v55, "longer_button_down");
  v12 = create_new_button(
          v10,
          (const rglString *)v11,
          0.5,
          1058642330,
          0.04,
          (const rglString *)&v56,
          (const rglString *)v55,
          9.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v55);
  rglString::~rglString((rglString *)&v56);
  *((_DWORD *)this + 113) = v12;
  rglString::~rglString((rglString *)v51);
  v13 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v50, "ui_import_character");
  v14 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v50);
  rglString::rglString((rglString *)&v56, "longer_button");
  rglString::rglString((rglString *)v55, "longer_button_down");
  v15 = create_new_button(
          v13,
          (const rglString *)v14,
          0.5,
          1056964608,
          0.04,
          (const rglString *)&v56,
          (const rglString *)v55,
          9.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v55);
  rglString::~rglString((rglString *)&v56);
  *((_DWORD *)this + 112) = v15;
  rglString::~rglString((rglString *)v50);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 220))(*((_DWORD *)this + 113));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 112) + 220))(*((_DWORD *)this + 112));
  v16 = (rglContainer_widget *)operator new(0x370u);
  v17 = *((_DWORD *)this + 110);
  rglString::rglString((rglString *)v48, "_text");
  rglString::operator+(v49, v17 + 716, (int)v48);
  rglContainer_widget::rglContainer_widget(v16, (const rglString *)v49);
  *(_DWORD *)v16 = off_3D4688;
  *((_DWORD *)this + 114) = v16;
  rglString::~rglString((rglString *)v49);
  rglString::~rglString((rglString *)v48);
  v18 = (_DWORD *)*((_DWORD *)this + 114);
  v18[105] = 1028443341;
  v18[106] = 0;
  v19 = v18[170];
  if ( v19 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v19 + 112))(v19, v18);
  }
  else
  {
    v18[103] = 1028443341;
    v18[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v18 + 116))(v18);
  v20 = *((_DWORD *)this + 114);
  v21 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v20 + 120);
  v47[0] = 1054615798;
  v47[1] = 1059145646;
  v21(v20, v47);
  v22 = *((_DWORD *)this + 114);
  v23 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v22 + 128);
  v46[0] = 1017370378;
  v46[1] = 1017370378;
  v23(v22, v46);
  v24 = *((_DWORD *)this + 114);
  v25 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v24 + 192);
  v45 = -16777216;
  v25(v24, &v45);
  v26 = *((_DWORD *)this + 114);
  v27 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v26 + 204);
  rglString::rglString((rglString *)v44, "");
  v27(v43, v26, v44);
  rglString::~rglString((rglString *)v44);
  for ( i = 0; i != 10; ++i )
  {
    rglString::operator=(dword_7B2084, "");
    v29 = -1;
    v30 = cur_game;
    v56 = i;
    v55[0] = 2;
    v57 = 0;
    v58 = 0;
    if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 5548), (const rglString *)(cur_game + 102980)) )
    {
      v29 = *(_DWORD *)(v30 + 103124) | 0x120000;
    }
    if ( dword_7BAC50 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC50 + 152),
        0x200000,
        0,
        v55,
        &v56,
        v29);
    v31 = *((_DWORD *)this + 114);
    v32 = *(void (__fastcall **)(int, _DWORD *, _DWORD *))(*(_DWORD *)v31 + 216);
    v42[0] = 0;
    *(float *)&v42[1] = (float)((float)i * -0.03) + 0.63;
    v32(v31, dword_7B2084, v42);
  }
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 114));
  v33 = *((_DWORD *)this + 111);
  v34 = (char *)this + 328;
  v55[0] = v33;
  v35 = (char *)*((_DWORD *)this + 83);
  v36 = (char *)this + 328;
  if ( v35 )
  {
    v36 = (char *)this + 328;
    do
    {
      while ( *((_DWORD *)v35 + 4) < v33 )
      {
        v35 = (char *)*((_DWORD *)v35 + 3);
        if ( !v35 )
          goto LABEL_20;
      }
      v36 = v35;
      v35 = (char *)*((_DWORD *)v35 + 2);
    }
    while ( v35 );
  }
LABEL_20:
  if ( v36 == v34 || *((_DWORD *)v36 + 4) > v33 )
  {
    LODWORD(v56) = v55;
    v36 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v36,
                    (int)&unk_3B2B78,
                    (_DWORD **)&v56);
  }
  *((_DWORD *)v36 + 5) = 0;
  *((_QWORD *)v36 + 3) = 0;
  *((_DWORD *)v36 + 8) = 0;
  v37 = *((_DWORD *)this + 111);
  *((_DWORD *)this + 99) = v37;
  if ( v37 )
  {
    if ( (*(_BYTE *)(v37 + 444) & 3) != 0 )
    {
      for ( j = *((_DWORD *)this + 84); (char *)j != v34; j = sub_3546D0(j) )
      {
        v39 = *(_DWORD *)(j + 16);
        if ( v39 && (*(_BYTE *)(v39 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v39;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v37;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
