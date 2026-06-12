/*
 * func-name: _ZN15Game_log_window8activateEv
 * func-address: 0x28ba28
 * export-type: decompile
 * callers: none
 * callees: 0x1dcf10, 0x28c008
 */

int __fastcall Game_log_window::activate(Game_log_window *this)
{
  rglKeys::set_controller_state((int)rgl_keys, 2);
  return Game_log_window::create_window(this, *((_DWORD *)this + 1) != 0);
}
