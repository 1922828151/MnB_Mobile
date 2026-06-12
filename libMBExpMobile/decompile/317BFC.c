/*
 * func-name: _ZN15Starting_window8activateEv
 * func-address: 0x317bfc
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xacce0, 0xad160, 0x131a78, 0x1d6fe0, 0x1e03a8, 0x1e0be0, 0x1f6840, 0x1f7350, 0x1fd624, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x2133ac, 0x21da90, 0x24feec, 0x298b7c, 0x2b4d20, 0x2e61b8, 0x352b90
 */

int __fastcall Starting_window::activate(Starting_window *this)
{
  int *progressbar; // r0
  bool v3; // zf
  rglContainer_widget *v4; // r6
  int v5; // r0
  void (__fastcall *v6)(int, int *); // r2
  int v7; // r0
  void (__fastcall *v8)(int, _DWORD *); // r2
  int v9; // r0
  int (__fastcall *v10)(int, int *); // r2
  Application *v11; // r0
  rglContainer_widget *v12; // r6
  rglMesh *v13; // r6
  rglMesh *copy; // r5
  int v15; // r0
  int v16; // r0
  void (__fastcall *v17)(int, int *); // r2
  int v18; // r0
  float v20[2]; // [sp+10h] [bp-3F0h] BYREF
  float v21[2]; // [sp+18h] [bp-3E8h] BYREF
  int v22; // [sp+20h] [bp-3E0h] BYREF
  int v23; // [sp+24h] [bp-3DCh] BYREF
  float v24[2]; // [sp+28h] [bp-3D8h] BYREF
  _DWORD v25[2]; // [sp+30h] [bp-3D0h] BYREF
  float v26[2]; // [sp+38h] [bp-3C8h] BYREF
  _DWORD v27[4]; // [sp+40h] [bp-3C0h] BYREF
  _BYTE v28[144]; // [sp+50h] [bp-3B0h] BYREF
  float v29; // [sp+E0h] [bp-320h] BYREF
  float v30; // [sp+E4h] [bp-31Ch] BYREF
  float v31; // [sp+E8h] [bp-318h] BYREF
  float v32; // [sp+ECh] [bp-314h] BYREF
  _BYTE v33[144]; // [sp+F0h] [bp-310h] BYREF
  _BYTE v34[148]; // [sp+180h] [bp-280h] BYREF
  int v35; // [sp+214h] [bp-1ECh] BYREF
  _DWORD v36[3]; // [sp+218h] [bp-1E8h] BYREF
  int v37; // [sp+224h] [bp-1DCh] BYREF
  _BYTE v38[144]; // [sp+228h] [bp-1D8h] BYREF
  _BYTE v39[144]; // [sp+2B8h] [bp-148h] BYREF
  _BYTE v40[148]; // [sp+348h] [bp-B8h] BYREF

  g_enable_frame_limiter = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  *((_DWORD *)this + 153) = 10;
  *((_DWORD *)this + 154) = 0;
  rglString::rglString((rglString *)v39, "starting");
  *((_DWORD *)this + 110) = widget_create_root_window((const rglString *)v39, 1);
  rglString::~rglString((rglString *)v39);
  progressbar = create_progressbar(*((rglContainer_widget **)this + 110), 0.1, 1032805417, 0.8, 0.03);
  *((_DWORD *)this + 112) = progressbar;
  v3 = dword_4511D8 == 0;
  if ( dword_4511D8 )
  {
    progressbar = (int *)progressbar[181];
    v3 = progressbar == 0;
  }
  if ( !v3 && (*((_BYTE *)progressbar + 315) & 1) == 0 )
    rglMesh::remove_gamma_from_vertex_colors((rglMesh *)progressbar);
  v4 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v38, "");
  *((_DWORD *)this + 111) = create_simple_text(v4, (const rglString *)v38, 0.0, 1020054733, 1.0, 0.04);
  rglString::~rglString((rglString *)v38);
  v5 = *((_DWORD *)this + 111);
  v6 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v5 + 136);
  v37 = 16;
  v6(v5, &v37);
  v7 = *((_DWORD *)this + 111);
  v8 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v7 + 128);
  v36[0] = 1022739087;
  v36[1] = 1022739087;
  v8(v7, v36);
  v9 = *((_DWORD *)this + 111);
  v10 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v9 + 192);
  v35 = -4478430;
  v11 = (Application *)v10(v9, &v35);
  Application::load_game_variables(v11);
  v12 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v34, "game_logo");
  rglString::rglString((rglString *)v33, "warrider_logo");
  v32 = -1.0;
  v31 = -1.0;
  v30 = 0.0;
  v29 = 0.0;
  *((_DWORD *)this + 113) = widget_create_image(
                              v12,
                              (const rglString *)v34,
                              (const rglString *)v33,
                              &v32,
                              &v31,
                              &v30,
                              &v29);
  rglString::~rglString((rglString *)v33);
  rglString::~rglString((rglString *)v34);
  rglString::rglString((rglString *)v28, "load_menu_back_a");
  v13 = (rglMesh *)rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v28);
  rglString::~rglString((rglString *)v28);
  if ( v13 )
  {
    copy = (rglMesh *)rglMesh::create_copy(v13);
  }
  else
  {
    rgl_warning(
      "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-da"
      "te core resources");
    copy = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(copy);
    v15 = dword_3E5FB8;
    if ( !dword_3E5FB8 )
    {
      rglString::rglString((rglString *)v40, "default");
      dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v40);
      rglString::~rglString((rglString *)v40);
      v15 = dword_3E5FB8;
    }
    *((_DWORD *)copy + 77) = v15;
    memset(v27, 0, 12);
    v25[0] = 0;
    v25[1] = 0;
    v26[0] = 1.0;
    v24[0] = 1.0;
    v26[1] = 1.0;
    v24[1] = 1.0;
    v23 = -4473925;
    rglMesh::add_rectangle((int)copy, (int)v27, v26, (int)v25, v24, &v23);
    v16 = *((_DWORD *)this + 111);
    v17 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v16 + 192);
    v22 = -65536;
    v17(v16, &v22);
  }
  (*(void (__fastcall **)(_DWORD, _DWORD, rglMesh *))(**((_DWORD **)this + 110) + 144))(
    *((_DWORD *)this + 110),
    0,
    copy);
  v18 = *(_DWORD *)(*((_DWORD *)this + 110) + 448);
  if ( v18 )
  {
    v20[0] = 1.0;
    v21[0] = 0.0;
    v20[1] = 0.7505;
    v21[1] = 0.0;
    rglMesh::rescale_mesh_2d(v18, v21, v20);
  }
  rglString::operator=((_DWORD *)this + 114, "");
  *((_DWORD *)this + 150) = 0;
  *((_DWORD *)this + 270) = get_time_ms();
  *((_DWORD *)this + 151) = 0;
  *((_DWORD *)this + 152) = 1;
  return _stack_chk_guard;
}
