/*
 * func-name: _ZN13Escape_window10deactivateEv
 * func-address: 0x307afc
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Escape_window::deactivate(Escape_window *this)
{
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  return rglWidget_gamepad_controller::clear((Escape_window *)((char *)this + 320));
}
