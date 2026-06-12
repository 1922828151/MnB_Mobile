/*
 * func-name: _ZN14Loading_window10deactivateEv
 * func-address: 0x308d18
 * export-type: decompile
 * callers: none
 * callees: 0x21da90
 */

int __fastcall Loading_window::deactivate(Loading_window *this)
{
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
