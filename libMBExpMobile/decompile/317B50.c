/*
 * func-name: _ZN15Starting_window10deactivateEv
 * func-address: 0x317b50
 * export-type: decompile
 * callers: none
 * callees: 0x1d6fe0, 0x21da90
 */

int *__fastcall Starting_window::deactivate(Starting_window *this)
{
  int time_ms; // r0
  int v3; // t1
  int v4; // r0
  int v5; // r0
  int *result; // r0

  g_enable_frame_limiter = 1;
  time_ms = get_time_ms();
  v3 = *((_DWORD *)this + 270);
  this = (Starting_window *)((char *)this + 1080);
  *(_DWORD *)this = time_ms - v3;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  v4 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "loading time: ");
  v5 = (*(int (__fastcall **)(int, Starting_window *))(*(_DWORD *)v4 + 24))(v4, this);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 16))(v5, "\n");
  result = &rgl_dont_supress_initial_warnings;
  rgl_dont_supress_initial_warnings = 1;
  return result;
}
