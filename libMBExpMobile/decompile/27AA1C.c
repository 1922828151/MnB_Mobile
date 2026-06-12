/*
 * func-name: _ZN25Multiplayer_server_window13create_windowEv
 * func-address: 0x27aa1c
 * export-type: decompile
 * callers: 0x27a310
 * callees: 0x512bc, 0xad160, 0x133480, 0x140e04, 0x1f7274, 0x20ddf0, 0x20df1c, 0x21da90, 0x26bf50, 0x275d6c, 0x352b90
 */

int __fastcall Multiplayer_server_window::create_window(Multiplayer_server_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _DWORD *); // r2
  _DWORD *v6; // r6
  void (__fastcall *v7)(_DWORD *, _DWORD, int); // r8
  rglMesh *mesh; // r0
  int copy; // r0
  unsigned int v10; // r6
  int v11; // r1
  int v12; // r0
  int v13; // r0
  _BYTE v15[144]; // [sp+0h] [bp-150h] BYREF
  _BYTE v16[144]; // [sp+90h] [bp-C0h] BYREF
  _DWORD v17[3]; // [sp+120h] [bp-30h] BYREF

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v16, "multiplayer_server");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v16);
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
  v17[0] = 1065353384;
  v17[1] = 1061159248;
  v5(v2, v17);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v16);
  Multiplayer_data::init_server_name((int)multiplayer_data);
  Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), dword_7BAB9C, 0);
  v6 = (_DWORD *)*((_DWORD *)this + 110);
  if ( *((int *)this + 115) < 0 || !v6[112] )
  {
    v7 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*v6 + 144);
    rglString::rglString((rglString *)v15, "load_window");
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v15);
    copy = rglMesh::create_copy(mesh);
    v7(v6, 0, copy);
    rglString::~rglString((rglString *)v15);
  }
  v10 = 0;
  *((_DWORD *)this + 126) = 0;
  v11 = *((_DWORD *)this + 112);
  if ( *((_DWORD *)this + 113) != v11 )
  {
    do
    {
      v12 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v11 + 4 * v10) + 236))(*(_DWORD *)(v11 + 4 * v10));
      v11 = *((_DWORD *)this + 112);
      if ( v12 == 8 )
      {
        v13 = *(_DWORD *)(v11 + 4 * v10);
        if ( v13 )
          *((_DWORD *)this + 126) = v13;
      }
      ++v10;
    }
    while ( v10 < (*((_DWORD *)this + 113) - v11) >> 2 );
  }
  return _stack_chk_guard;
}
