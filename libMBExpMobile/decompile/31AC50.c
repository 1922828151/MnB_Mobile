/*
 * func-name: _ZN16Selection_window10deactivateEv
 * func-address: 0x31ac50
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4
 */

int *__fastcall Selection_window::deactivate(Selection_window *this)
{
  int *result; // r0

  rglWidget_gamepad_controller::clear((Selection_window *)((char *)this + 320));
  result = rgl_window_manager;
  byte_3EA911 = 1;
  return result;
}
