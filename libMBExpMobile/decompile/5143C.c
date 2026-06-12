/*
 * func-name: strtok_r
 * func-address: 0x5143c
 * export-type: decompile
 * callers: 0x33f46c, 0x349d90, 0x34d008
 * callees: none
 */

// attributes: thunk
char *strtok_r(char *s, const char *delim, char **save_ptr)
{
  return __imp_strtok_r(s, delim, save_ptr);
}
