/*
 * func-name: _ZN25Multiplayer_server_window10deactivateEv
 * func-address: 0x27a2e4
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Multiplayer_server_window::deactivate(Multiplayer_server_window *this)
{
  rglWidget_gamepad_controller::clear((Multiplayer_server_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
