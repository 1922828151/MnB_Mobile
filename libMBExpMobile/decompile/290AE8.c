/*
 * func-name: _ZN11Menu_window10deactivateEv
 * func-address: 0x290ae8
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Menu_window::deactivate(Menu_window *this)
{
  int result; // r0

  dword_3E6C64 = 1065353216;
  rglWidget_gamepad_controller::clear((Menu_window *)((char *)this + 320));
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  result = 0;
  *((_DWORD *)this + 110) = 0;
  return result;
}
