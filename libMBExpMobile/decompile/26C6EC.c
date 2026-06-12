/*
 * func-name: _ZN11Game_windowD2Ev
 * func-address: 0x26c6ec
 * export-type: decompile
 * callers: 0x280b0c, 0x29c698, 0x2c0268, 0x31b4c0
 * callees: 0x129ce4, 0x13b850, 0x20df1c
 */

void __fastcall Game_window::~Game_window(Game_window *this)
{
  *(_DWORD *)this = off_3D20D8;
  rglWidget_gamepad_controller::clear((Game_window *)((char *)this + 320));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 372,
    *((_DWORD **)this + 95));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 348,
    *((_DWORD **)this + 89));
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
    (int)this + 324,
    *((_DWORD **)this + 83));
  rglString::~rglString((Game_window *)((char *)this + 172));
  rglString::~rglString((Game_window *)((char *)this + 28));
}
