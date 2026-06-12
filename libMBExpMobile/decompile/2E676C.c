/*
 * func-name: _ZN13Quests_window10deactivateEv
 * func-address: 0x2e676c
 * export-type: decompile
 * callers: none
 * callees: 0x21da90
 */

int __fastcall Quests_window::deactivate(Quests_window *this)
{
  return rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
}
