/*
 * func-name: _ZN14Credits_window8activateEv
 * func-address: 0x27fa44
 * export-type: decompile
 * callers: none
 * callees: 0x1dcf10, 0x20d3b8, 0x27fbb0
 */

int __fastcall Credits_window::activate(Credits_window *this)
{
  rglKeys::set_controller_state((int)rgl_keys, 0);
  rglSound_manager::set_mood((int)&rgl_sound_manager, 0x400000);
  return Credits_window::create_window(this);
}
