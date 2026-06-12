/*
 * func-name: _ZN19Presentation_window10deactivateEv
 * func-address: 0x27ff18
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Presentation_window::deactivate(Presentation_window *this)
{
  rglWidget_gamepad_controller::clear((Presentation_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
