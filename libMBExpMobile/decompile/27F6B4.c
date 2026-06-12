/*
 * func-name: _ZN15Quit_ads_window13create_windowEv
 * func-address: 0x27f6b4
 * export-type: decompile
 * callers: 0x27f610
 * callees: 0x512bc, 0xad160, 0x133480, 0x1dcf10, 0x1f7274, 0x20ddf0, 0x20df1c, 0x21da90, 0x26bf50, 0x275d6c, 0x352b90
 */

int __fastcall Quit_ads_window::create_window(Quit_ads_window *this)
{
  rglContainer_widget *v2; // r5
  _DWORD *v3; // r5
  int v4; // r0
  int v5; // r0
  void (__fastcall *v6)(int, _DWORD *); // r2
  int v7; // r5
  void (__fastcall *v8)(int, _DWORD, int); // r10
  rglMesh *mesh; // r0
  int copy; // r0
  _BYTE v12[144]; // [sp+8h] [bp-150h] BYREF
  _DWORD v13[2]; // [sp+98h] [bp-C0h] BYREF
  _BYTE v14[148]; // [sp+A0h] [bp-B8h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 2);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  v2 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v14, "quit_ads");
  rglContainer_widget::rglContainer_widget(v2, (const rglString *)v14);
  *(_DWORD *)v2 = off_3D38B8;
  *((_BYTE *)v2 + 876) = 0;
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v14);
  v3 = (_DWORD *)*((_DWORD *)this + 110);
  v3[105] = -1165815185;
  v3[106] = -1165815185;
  v4 = v3[170];
  if ( v4 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v4 + 112))(v4, v3);
  }
  else
  {
    v3[103] = -1165815185;
    v3[104] = -1165815185;
  }
  (*(void (__fastcall **)(_DWORD *))(*v3 + 116))(v3);
  v5 = *((_DWORD *)this + 110);
  v6 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 120);
  v13[0] = 1065369993;
  v13[1] = 1061192466;
  v6(v5, v13);
  Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), dword_7BAB98, 0);
  if ( *((int *)this + 115) < 0 )
  {
    v7 = *((_DWORD *)this + 110);
    v8 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v7 + 144);
    rglString::rglString((rglString *)v12, "load_window");
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v12);
    copy = rglMesh::create_copy(mesh);
    v8(v7, 0, copy);
    rglString::~rglString((rglString *)v12);
  }
  HIBYTE(word_3EA918) = 1;
  byte_3EA91A = 1;
  rglWindow_manager::add_popup((int)rgl_window_manager, *((_DWORD *)this + 110));
  return _stack_chk_guard;
}
