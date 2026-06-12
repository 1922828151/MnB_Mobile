/*
 * func-name: _Z27rgl_scan_folder_begins_withRK9rglStringS1_S1_bRSt6vectorIS_SaIS_EE
 * func-address: 0x21378c
 * export-type: decompile
 * callers: none
 * callees: 0x1ceaf8, 0x2134a4, 0x21a994
 */

pthread_t rgl_scan_folder_begins_with()
{
  int v0; // r4
  pthread_t result; // r0

  rgl_post_warning_line("%s\n", "Not implemented yet!");
  v0 = (unsigned __int8)byte_3E6C48;
  result = rgl_get_thread_id();
  if ( result == main_thread_id )
  {
    rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, 1);
    return rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, v0 != 0);
  }
  return result;
}
