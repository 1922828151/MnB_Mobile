/*
 * func-name: _ZN23Graphics_options_window10deactivateEv
 * func-address: 0x29f508
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Graphics_options_window::deactivate(Graphics_options_window *this)
{
  rglWidget_gamepad_controller::clear((Graphics_options_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
