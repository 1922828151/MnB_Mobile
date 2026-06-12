/*
 * func-name: _ZN16Load_save_window10deactivateEv
 * func-address: 0x299ca4
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Load_save_window::deactivate(Load_save_window *this)
{
  rglWidget_gamepad_controller::clear((Load_save_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
