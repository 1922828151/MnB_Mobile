/*
 * func-name: _ZN23Banner_selection_window10deactivateEv
 * func-address: 0x2798d8
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Banner_selection_window::deactivate(Banner_selection_window *this)
{
  rglWidget_gamepad_controller::clear((Banner_selection_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
