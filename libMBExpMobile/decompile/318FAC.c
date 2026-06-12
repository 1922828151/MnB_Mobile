/*
 * func-name: _ZN14Initial_window10deactivateEv
 * func-address: 0x318fac
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Initial_window::deactivate(Initial_window *this)
{
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  return rglWidget_gamepad_controller::clear((Initial_window *)((char *)this + 320));
}
