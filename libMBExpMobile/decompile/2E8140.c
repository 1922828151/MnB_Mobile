/*
 * func-name: _ZN12Party_window10deactivateEv
 * func-address: 0x2e8140
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

char *__fastcall Party_window::deactivate(Party_window *this)
{
  char *result; // r0

  rglWidget_gamepad_controller::clear((Party_window *)((char *)this + 320));
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  result = &Mission::use_true_random_faces;
  Mission::use_true_random_faces = 0;
  return result;
}
