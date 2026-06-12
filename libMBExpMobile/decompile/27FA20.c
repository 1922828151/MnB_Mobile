/*
 * func-name: _ZN14Credits_window10deactivateEv
 * func-address: 0x27fa20
 * export-type: decompile
 * callers: none
 * callees: 0x21da90
 */

int __fastcall Credits_window::deactivate(Credits_window *this)
{
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
