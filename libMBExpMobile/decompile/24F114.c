/*
 * func-name: _Z31change_fullscreen_size_indirectv
 * func-address: 0x24f114
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *change_fullscreen_size_indirect(void)
{
  int *result; // r0

  result = &change_fullscreen_size_requested;
  change_fullscreen_size_requested = 1;
  return result;
}
