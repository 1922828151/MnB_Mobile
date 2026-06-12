/*
 * func-name: _ZN23Graphics_options_windowD0Ev
 * func-address: 0x29f498
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x13b850, 0x20df1c, 0x352e0c
 */

void __fastcall Graphics_options_window::~Graphics_options_window(Graphics_options_window *this)
{
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Graphics_options_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Graphics_options_window *)((char *)this + 172));
  rglString::~rglString((Graphics_options_window *)((char *)this + 28));
  operator delete(this);
}
