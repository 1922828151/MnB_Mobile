/*
 * func-name: _ZN15Game_log_window10deactivateEv
 * func-address: 0x28b9fc
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Game_log_window::deactivate(Game_log_window *this)
{
  rglWidget_gamepad_controller::clear((Game_log_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
