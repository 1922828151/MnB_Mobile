/*
 * func-name: _ZN14Options_window10deactivateEv
 * func-address: 0x2a99e4
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Options_window::deactivate(Options_window *this)
{
  *((_BYTE *)this + 616) = 1;
  rglWidget_gamepad_controller::clear((Options_window *)((char *)this + 320));
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
