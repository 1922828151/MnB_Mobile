/*
 * func-name: _ZN10Map_window10deactivateEv
 * func-address: 0x31daa0
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x20e1a0, 0x21da90
 */

int __fastcall Map_window::deactivate(Map_window *this)
{
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglWidget_gamepad_controller::clear((Map_window *)((char *)this + 320));
  *((_DWORD *)this + 199) = -1;
  return rglString::operator=((_DWORD *)this + 163, "");
}
