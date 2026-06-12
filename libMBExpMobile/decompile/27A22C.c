/*
 * func-name: _ZN25Multiplayer_server_windowD0Ev
 * func-address: 0x27a22c
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x13b850, 0x20df1c, 0x352e0c
 */

void __fastcall Multiplayer_server_window::~Multiplayer_server_window(Multiplayer_server_window *this)
{
  void *v2; // r0

  *(_DWORD *)this = off_3D4818;
  cur_presentation_container = 0;
  v2 = (void *)*((_DWORD *)this + 112);
  *((_DWORD *)this + 113) = v2;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Multiplayer_server_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Multiplayer_server_window *)((char *)this + 172));
  rglString::~rglString((Multiplayer_server_window *)((char *)this + 28));
  operator delete(this);
}
