/*
 * func-name: _ZN15Tactical_windowD0Ev
 * func-address: 0x2c02c8
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x13b850, 0x20df1c, 0x352e0c
 */

void __fastcall Tactical_window::~Tactical_window(Tactical_window *this)
{
  void *v2; // r0
  void *v3; // r0

  *(_DWORD *)this = off_3D4E28;
  rglString::~rglString((Tactical_window *)((char *)this + 1284));
  v2 = (void *)*((_DWORD *)this + 167);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 111);
  if ( v3 )
    operator delete(v3);
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Tactical_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Tactical_window *)((char *)this + 172));
  rglString::~rglString((Tactical_window *)((char *)this + 28));
  operator delete(this);
}
