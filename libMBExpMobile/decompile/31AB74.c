/*
 * func-name: _ZN16Selection_windowD1Ev
 * func-address: 0x31ab74
 * export-type: decompile
 * callers: 0x31ac38
 * callees: 0x129ce4, 0x13b850, 0x20df1c
 */

void __fastcall Selection_window::~Selection_window(Selection_window *this)
{
  *(_DWORD *)this = off_3D5338;
  rglString::~rglString((Selection_window *)((char *)this + 1352));
  rglString::~rglString((Selection_window *)((char *)this + 1208));
  rglString::~rglString((Selection_window *)((char *)this + 1064));
  rglString::~rglString((Selection_window *)((char *)this + 920));
  rglString::~rglString((Selection_window *)((char *)this + 776));
  rglString::~rglString((Selection_window *)((char *)this + 632));
  rglString::~rglString((Selection_window *)((char *)this + 488));
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Selection_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Selection_window *)((char *)this + 172));
  rglString::~rglString((Selection_window *)((char *)this + 28));
}
