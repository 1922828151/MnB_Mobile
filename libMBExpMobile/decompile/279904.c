/*
 * func-name: _ZN23Banner_selection_window8activateEv
 * func-address: 0x279904
 * export-type: decompile
 * callers: none
 * callees: 0x1dcf10, 0x279f54
 */

int __fastcall Banner_selection_window::activate(Banner_selection_window *this)
{
  rglKeys::set_controller_state((int)rgl_keys, 1);
  return Banner_selection_window::create_window(this);
}
