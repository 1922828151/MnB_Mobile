/*
 * func-name: _ZN14Loading_window8activateEv
 * func-address: 0x308d3c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51bb0, 0x76c70, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xacce0, 0xad160, 0x10d82c, 0x133480, 0x1afeb4, 0x1b01bc, 0x1d6fe0, 0x1dcf10, 0x1e03a8, 0x1e0be0, 0x1f6840, 0x1f7274, 0x1f7350, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e318, 0x20e59c, 0x20e70c, 0x2133ac, 0x21da90, 0x26bf50, 0x298b7c, 0x2b4d20, 0x352b90, 0x3a1134
 */

int __fastcall Loading_window::activate(Loading_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _DWORD *); // r2
  rglContainer_widget *v6; // r6
  rglContainer_widget *v7; // r4
  rglContainer_widget *v8; // r4
  int v9; // r0
  void (__fastcall *v10)(int, int *); // r2
  int time_ms; // r0
  int v12; // r5
  char *text; // r0
  char *v14; // r0
  rglMesh *v15; // r0
  int v16; // r0
  int v17; // r1
  float v18; // s2
  int v19; // r0
  float v20; // s2
  rglMesh *mesh; // r0
  int copy; // r5
  rglMesh *v23; // r0
  int v24; // r5
  int v25; // r7
  int v26; // r0
  void (__fastcall *v27)(int, int *); // r2
  int v28; // r0
  void (__fastcall *v29)(int, _DWORD *); // r2
  int v30; // r0
  void (__fastcall *v31)(int, int *); // r2
  int v32; // r5
  int v33; // r4
  rglMesh *mesh_via_copy; // r5
  rglMesh *v35; // r5
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  float v43[2]; // [sp+18h] [bp-B68h] BYREF
  float v44[3]; // [sp+20h] [bp-B60h] BYREF
  int v45; // [sp+2Ch] [bp-B54h] BYREF
  float v46[2]; // [sp+30h] [bp-B50h] BYREF
  _DWORD v47[2]; // [sp+38h] [bp-B48h] BYREF
  float v48[2]; // [sp+40h] [bp-B40h] BYREF
  _BYTE v49[16]; // [sp+48h] [bp-B38h] BYREF
  _BYTE v50[144]; // [sp+58h] [bp-B28h] BYREF
  _BYTE v51[144]; // [sp+E8h] [bp-A98h] BYREF
  _BYTE v52[144]; // [sp+178h] [bp-A08h] BYREF
  _DWORD v53[37]; // [sp+208h] [bp-978h] BYREF
  int v54; // [sp+29Ch] [bp-8E4h] BYREF
  _DWORD v55[3]; // [sp+2A0h] [bp-8E0h] BYREF
  int v56; // [sp+2ACh] [bp-8D4h] BYREF
  _BYTE v57[144]; // [sp+2B0h] [bp-8D0h] BYREF
  float v58[2]; // [sp+340h] [bp-840h] BYREF
  float v59[2]; // [sp+348h] [bp-838h] BYREF
  _BYTE v60[144]; // [sp+350h] [bp-830h] BYREF
  float v61[2]; // [sp+3E0h] [bp-7A0h] BYREF
  float v62[2]; // [sp+3E8h] [bp-798h] BYREF
  _BYTE v63[8]; // [sp+3F0h] [bp-790h] BYREF
  _BYTE v64[8]; // [sp+3F8h] [bp-788h] BYREF
  _BYTE v65[144]; // [sp+488h] [bp-6F8h] BYREF
  _BYTE v66[144]; // [sp+518h] [bp-668h] BYREF
  _BYTE v67[144]; // [sp+5A8h] [bp-5D8h] BYREF
  _BYTE v68[144]; // [sp+638h] [bp-548h] BYREF
  _BYTE v69[148]; // [sp+6C8h] [bp-4B8h] BYREF
  int v70; // [sp+75Ch] [bp-424h] BYREF
  _BYTE v71[144]; // [sp+760h] [bp-420h] BYREF
  _BYTE v72[16]; // [sp+7F0h] [bp-390h] BYREF
  float v73; // [sp+880h] [bp-300h] BYREF
  int v74; // [sp+884h] [bp-2FCh] BYREF
  int v75; // [sp+888h] [bp-2F8h] BYREF
  int v76; // [sp+88Ch] [bp-2F4h] BYREF
  _BYTE v77[144]; // [sp+890h] [bp-2F0h] BYREF
  _BYTE v78[144]; // [sp+920h] [bp-260h] BYREF
  _BYTE v79[144]; // [sp+9B0h] [bp-1D0h] BYREF
  _DWORD v80[37]; // [sp+A40h] [bp-140h] BYREF
  char v81[172]; // [sp+AD4h] [bp-ACh] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 0);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v79, "loading");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v79);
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
  v5 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v2 + 120);
  v80[0] = 1065353384;
  v80[1] = 1061159248;
  v5(v2, v80);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v79);
  v6 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v78, "game_logo");
  rglString::rglString((rglString *)v77, "warrider_logo");
  v76 = -1082130432;
  v75 = -1082130432;
  v74 = 0;
  v73 = 0.0;
  *((_DWORD *)this + 113) = widget_create_image(
                              v6,
                              (const rglString *)v78,
                              (const rglString *)v77,
                              (float *)&v76,
                              (const float *)&v75,
                              (const float *)&v74,
                              &v73);
  rglString::~rglString((rglString *)v77);
  rglString::~rglString((rglString *)v78);
  v7 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v72, "");
  *((_DWORD *)this + 111) = create_simple_text(v7, (const rglString *)v72, 0.0, 1020054733, 1.0, 0.04);
  rglString::~rglString((rglString *)v72);
  v8 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v71, "");
  *((_DWORD *)this + 112) = create_simple_text(v8, (const rglString *)v71, 0.61627, 1057153687, 0.3377, 0.04);
  rglString::~rglString((rglString *)v71);
  v9 = *((_DWORD *)this + 112);
  v10 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v9 + 136);
  v70 = 256;
  v10(v9, &v70);
  *((_DWORD *)this + 114) = 0;
  if ( dword_451330 )
  {
    time_ms = get_time_ms();
    vc_rand_seed = time_ms;
    v12 = 1;
    if ( dword_451330 >= 2 )
    {
      vc_rand_seed = (int)&loc_269EC0 + time_ms * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v12 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % dword_451330 + 1;
    }
    rglString::rglString((rglString *)v80, "hint_");
    sprintf(v81, "%d", v12);
    rglString::rglString((rglString *)v69, v81);
    rglString::append((rglString *)v80, (const rglString *)v69);
    rglString::~rglString((rglString *)v69);
    rglString::rglString((rglString *)v67, "ui_hint");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v67);
    rglString::rglString((rglString *)v68, (const rglString *)text);
    rglString::~rglString((rglString *)v67);
    rglString::rglString((rglString *)v66, " #");
    rglString::append((rglString *)v68, (const rglString *)v66);
    rglString::~rglString((rglString *)v66);
    rglString::rglString((rglString *)v65, v81);
    rglString::append((rglString *)v68, (const rglString *)v65);
    rglString::~rglString((rglString *)v65);
    rglString::rglString((rglString *)v64, ": ");
    rglString::append((rglString *)v68, (const rglString *)v64);
    rglString::~rglString((rglString *)v64);
    v14 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v80);
    rglString::append((rglString *)v68, (const rglString *)v14);
    (*(void (__fastcall **)(_BYTE *, _DWORD, _BYTE *))(**((_DWORD **)this + 112) + 204))(
      v63,
      *((_DWORD *)this + 112),
      v68);
    v15 = *(rglMesh **)(*((_DWORD *)this + 112) + 472);
    if ( v15 )
    {
      rglMesh::recompute_bounding_box(v15);
      v16 = *((_DWORD *)this + 112);
      v17 = *(_DWORD *)(v16 + 472);
      v18 = *(float *)(v17 + 732) + -0.02;
      v62[0] = *(float *)(v17 + 728) + -0.005;
      v62[1] = v18;
      v19 = *(_DWORD *)(v16 + 472);
      v20 = *(float *)(v19 + 748) + 0.02;
      v61[0] = *(float *)(v19 + 744) + 0.005;
      v61[1] = v20;
      rglString::rglString((rglString *)v60, "white_plane");
      mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v60);
      copy = rglMesh::create_copy(mesh);
      rglString::~rglString((rglString *)v60);
      if ( !*(_BYTE *)(copy + 401) )
      {
        std::vector<rglCorner>::operator=((char **)(copy + 340), (char **)(*(_DWORD *)(copy + 160) + 340));
        std::vector<rglCorner_skin_data>::operator=(
          (__int64 **)(copy + 352),
          (__int64 **)(*(_DWORD *)(copy + 160) + 352));
        std::vector<rglMesh_vertex>::operator=(copy + 364, (__int64 **)(*(_DWORD *)(copy + 160) + 364));
        std::vector<rglVertex_group>::operator=((int *)(copy + 376), (char **)(*(_DWORD *)(copy + 160) + 376));
        rglIpo<rglVertex_key>::operator=(copy + 432, *(_DWORD *)(copy + 160) + 432);
        *(_BYTE *)(copy + 401) = 1;
      }
      (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 112) + 144))(*((_DWORD *)this + 112), 0, copy);
      rglMesh::rescale_mesh_2d(copy, v62, v61);
      rglMesh::set_vertex_color((rglMesh *)copy, -1426063361);
    }
    rglString::~rglString((rglString *)v68);
    rglString::~rglString((rglString *)v80);
  }
  v59[0] = 0.0;
  v59[1] = 0.005;
  v58[0] = 1.0;
  v58[1] = 0.05;
  rglString::rglString((rglString *)v57, "white_plane");
  v23 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v57);
  v24 = rglMesh::create_copy(v23);
  rglString::~rglString((rglString *)v57);
  if ( !*(_BYTE *)(v24 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(v24 + 340), (char **)(*(_DWORD *)(v24 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(v24 + 352), (__int64 **)(*(_DWORD *)(v24 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(v24 + 364, (__int64 **)(*(_DWORD *)(v24 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(v24 + 376), (char **)(*(_DWORD *)(v24 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(v24 + 432, *(_DWORD *)(v24 + 160) + 432);
    *(_BYTE *)(v24 + 401) = 1;
  }
  v25 = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 111) + 144))(*((_DWORD *)this + 111), 0, v24);
  rglMesh::rescale_mesh_2d(v24, v59, v58);
  rglMesh::set_vertex_color((rglMesh *)v24, -1442840576);
  v26 = *((_DWORD *)this + 111);
  v27 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v26 + 136);
  v56 = 16;
  v27(v26, &v56);
  v28 = *((_DWORD *)this + 111);
  v29 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v28 + 128);
  v55[0] = 1022739087;
  v55[1] = 1022739087;
  v29(v28, v55);
  v30 = *((_DWORD *)this + 111);
  v31 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v30 + 192);
  v54 = -795168;
  v31(v30, &v54);
  rglString::rglString((rglString *)v52, "mesh_");
  rglString::rglString((rglString *)v51, "loading_background");
  rglString::operator+(v53, (int)v52, (int)v51);
  v32 = -1;
  if ( SHIDWORD(game_mesh_manager) > 0 )
  {
    v33 = 152;
    while ( !rglString::same_as((rglString *)(LODWORD(game_mesh_manager) + v33), (const rglString *)v53) )
    {
      ++v25;
      v33 += 332;
      if ( v25 >= SHIDWORD(game_mesh_manager) )
        goto LABEL_20;
    }
    v32 = v25;
  }
LABEL_20:
  rglString::~rglString((rglString *)v53);
  rglString::~rglString((rglString *)v51);
  rglString::~rglString((rglString *)v52);
  if ( v32 < 0 )
  {
    rglString::rglString((rglString *)v50, "load_screen_2");
    v35 = (rglMesh *)rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v50);
    rglString::~rglString((rglString *)v50);
    if ( v35 )
    {
      if ( !Loading_window::activate(void)::warning_shown )
      {
        v36 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                &rgl_log,
                "\nWARNING: This module does not have a valid \"");
        v37 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v36 + 16))(v36, "loading_background");
        v38 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v37 + 16))(v37, "\" mesh, loading default \"");
        v39 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v38 + 16))(v38, "load_screen_2");
        (*(void (__fastcall **)(int, const char *))(*(_DWORD *)v39 + 16))(v39, "\" mesh!\n");
      }
      mesh_via_copy = (rglMesh *)rglMesh::create_copy(v35);
    }
    else
    {
      if ( !Loading_window::activate(void)::warning_shown )
        rgl_warning(
          "This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!",
          "loading_background",
          "load_screen_2");
      mesh_via_copy = (rglMesh *)operator new(0x310u);
      rglMesh::rglMesh(mesh_via_copy);
      v40 = dword_3E5FB8;
      if ( !dword_3E5FB8 )
      {
        rglString::rglString((rglString *)v80, "default");
        dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v80);
        rglString::~rglString((rglString *)v80);
        v40 = dword_3E5FB8;
      }
      *((_DWORD *)mesh_via_copy + 77) = v40;
      memset(v49, 0, 12);
      v47[0] = 0;
      v47[1] = 0;
      v48[0] = 1.0;
      v46[0] = 1.0;
      v48[1] = 1.0;
      v46[1] = 1.0;
      v45 = -4473925;
      rglMesh::add_rectangle((int)mesh_via_copy, (int)v49, v48, (int)v47, v46, &v45);
    }
    Loading_window::activate(void)::warning_shown = 1;
  }
  else
  {
    mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, v32);
  }
  if ( mesh_via_copy )
    (*(void (__fastcall **)(_DWORD, _DWORD, rglMesh *))(**((_DWORD **)this + 110) + 144))(
      *((_DWORD *)this + 110),
      0,
      mesh_via_copy);
  v41 = *(_DWORD *)(*((_DWORD *)this + 110) + 448);
  if ( v41 )
  {
    v43[0] = 1.0;
    v43[1] = 0.7505;
    v44[0] = 0.0;
    v44[1] = 0.0;
    rglMesh::rescale_mesh_2d(v41, v44, v43);
  }
  *(_QWORD *)((char *)this + 460) = 0;
  return _stack_chk_guard;
}
