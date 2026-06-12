/*
 * func-name: _ZN12Stats_window10deactivateEv
 * func-address: 0x28dfa4
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Stats_window::deactivate(Stats_window *this)
{
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  return rglWidget_gamepad_controller::clear((Stats_window *)((char *)this + 320));
}
