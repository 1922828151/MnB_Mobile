/*
 * func-name: _ZN14Loading_windowD0Ev
 * func-address: 0x308c7c
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x13b850, 0x20df1c, 0x352e0c
 */

void __fastcall Loading_window::~Loading_window(Loading_window *this)
{
  *(_DWORD *)this = off_3D5278;
  rglString::~rglString((Loading_window *)((char *)this + 760));
  rglString::~rglString((Loading_window *)((char *)this + 616));
  rglString::~rglString((Loading_window *)((char *)this + 472));
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Loading_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Loading_window *)((char *)this + 172));
  rglString::~rglString((Loading_window *)((char *)this + 28));
  operator delete(this);
}
