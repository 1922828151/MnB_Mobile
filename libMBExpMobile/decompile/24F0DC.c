/*
 * func-name: _Z22change_fullscreen_sizev
 * func-address: 0x24f0dc
 * export-type: decompile
 * callers: 0xcbb80
 * callees: none
 */

char *change_fullscreen_size(void)
{
  char *result; // r0

  result = &rgl_need_to_reset_device;
  change_fullscreen_size_requested = 0;
  rgl_need_to_reset_device = 1;
  return result;
}
