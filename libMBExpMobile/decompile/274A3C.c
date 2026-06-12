/*
 * func-name: _ZN19Quick_battle_window10deactivateEv
 * func-address: 0x274a3c
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Quick_battle_window::deactivate(Quick_battle_window *this)
{
  rglWidget_gamepad_controller::clear((Quick_battle_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
