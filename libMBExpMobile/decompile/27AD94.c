/*
 * func-name: _ZN14Profile_window10deactivateEv
 * func-address: 0x27ad94
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Profile_window::deactivate(Profile_window *this)
{
  rglWidget_gamepad_controller::clear((Profile_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
