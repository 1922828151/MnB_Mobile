/*
 * func-name: _ZN12Group_window10deactivateEv
 * func-address: 0x26a864
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4
 */

int *__fastcall Group_window::deactivate(Group_window *this)
{
  int *result; // r0

  rglWidget_gamepad_controller::clear((Group_window *)((char *)this + 320));
  result = rgl_window_manager;
  byte_3EA911 = 1;
  return result;
}
