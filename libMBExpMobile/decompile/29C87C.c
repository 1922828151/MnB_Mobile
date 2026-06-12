/*
 * func-name: _ZN15Controls_window10deactivateEv
 * func-address: 0x29c87c
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Controls_window::deactivate(Controls_window *this)
{
  *((_BYTE *)this + 1197) = 1;
  rglWidget_gamepad_controller::clear((Controls_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
