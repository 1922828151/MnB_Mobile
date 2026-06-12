/*
 * func-name: _ZN19Presentation_window8activateEv
 * func-address: 0x27ff44
 * export-type: decompile
 * callers: none
 * callees: 0x1dcf10, 0x2806ac
 */

int __fastcall Presentation_window::activate(Presentation_window *this)
{
  rglKeys::set_controller_state((int)rgl_keys, 1);
  return Presentation_window::create_window(this);
}
