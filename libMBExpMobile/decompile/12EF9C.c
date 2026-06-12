/*
 * func-name: _ZN25Multiplayer_client_windowD0Ev
 * func-address: 0x12ef9c
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x13b850, 0x20df1c, 0x352e0c
 */

void __fastcall Multiplayer_client_window::~Multiplayer_client_window(Multiplayer_client_window *this)
{
  *(_DWORD *)this = off_3D1D98;
  rglString::~rglString((Multiplayer_client_window *)((char *)this + 1024));
  rglString::~rglString((Multiplayer_client_window *)((char *)this + 876));
  rglString::~rglString((Multiplayer_client_window *)((char *)this + 656));
  rglString::~rglString((Multiplayer_client_window *)((char *)this + 496));
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Multiplayer_client_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (char *)this + 372,
    *((_DWORD *)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (char *)this + 348,
    *((_DWORD *)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (char *)this + 324,
    *((_DWORD *)this + 83));
  rglString::~rglString((Multiplayer_client_window *)((char *)this + 172));
  rglString::~rglString((Multiplayer_client_window *)((char *)this + 28));
  operator delete(this);
}
