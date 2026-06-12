/*
 * func-name: _ZN15Quit_ads_window10deactivateEv
 * func-address: 0x27f5ec
 * export-type: decompile
 * callers: none
 * callees: 0x21da90
 */

int __fastcall Quit_ads_window::deactivate(Quit_ads_window *this)
{
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
