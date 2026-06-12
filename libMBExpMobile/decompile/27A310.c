/*
 * func-name: _ZN25Multiplayer_server_window8activateEv
 * func-address: 0x27a310
 * export-type: decompile
 * callers: none
 * callees: 0x1dcf10, 0x27aa1c
 */

int __fastcall Multiplayer_server_window::activate(Multiplayer_server_window *this)
{
  rglKeys::set_controller_state((int)rgl_keys, 1);
  return Multiplayer_server_window::create_window(this);
}
