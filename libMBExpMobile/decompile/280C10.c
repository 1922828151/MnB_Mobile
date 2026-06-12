/*
 * func-name: _ZN12Notes_window10deactivateEv
 * func-address: 0x280c10
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Notes_window::deactivate(Notes_window *this)
{
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  return rglWidget_gamepad_controller::clear((Notes_window *)((char *)this + 320));
}
