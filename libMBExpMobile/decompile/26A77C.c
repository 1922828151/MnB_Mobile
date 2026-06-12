/*
 * func-name: _ZN12Group_windowD1Ev
 * func-address: 0x26a77c
 * export-type: decompile
 * callers: 0x26a84c
 * callees: 0x129ce4, 0x13b850, 0x20df1c
 */

void __fastcall Group_window::~Group_window(Group_window *this)
{
  *(_DWORD *)this = off_3D4508;
  rglString::~rglString((Group_window *)((char *)this + 1524));
  rglString::~rglString((Group_window *)((char *)this + 1380));
  rglString::~rglString((Group_window *)((char *)this + 1236));
  rglString::~rglString((Group_window *)((char *)this + 1092));
  rglString::~rglString((Group_window *)((char *)this + 948));
  rglString::~rglString((Group_window *)((char *)this + 804));
  rglString::~rglString((Group_window *)((char *)this + 660));
  rglString::~rglString((Group_window *)((char *)this + 512));
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Group_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Group_window *)((char *)this + 172));
  rglString::~rglString((Group_window *)((char *)this + 28));
}
