/*
 * func-name: _Z12failedAssertPKcjS0_
 * func-address: 0x2135dc
 * export-type: decompile
 * callers: 0x9e040, 0xa0594, 0x1dc56c, 0x1eaef8, 0x1eb144, 0x212894, 0x212aec, 0x24f0a8, 0x2524ec, 0x25a1a4, 0x26fe58, 0x295acc
 * callees: 0x51cd0, 0x1ceaf8, 0x2134a4, 0x21a994
 */

pthread_t __fastcall failedAssert(const char *a1, unsigned int a2, const char *a3)
{
  int v4; // r4
  pthread_t result; // r0
  int v6; // r7
  pthread_t v7; // r5

  rgl_post_warning_line("%s\n", a3);
  v4 = (unsigned __int8)byte_3E6C48;
  result = rgl_get_thread_id();
  v6 = main_thread_id;
  v7 = result;
  if ( result == main_thread_id )
    result = rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, 1);
  if ( !a3 )
    result = _assert2();
  if ( v7 == v6 )
    return rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, v4 != 0);
  return result;
}
