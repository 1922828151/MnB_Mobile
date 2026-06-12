/*
 * func-name: _ZN25Multiplayer_client_window10deactivateEv
 * func-address: 0x12f040
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Multiplayer_client_window::deactivate(Multiplayer_client_window *this)
{
  rglWidget_gamepad_controller::clear((Multiplayer_client_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
