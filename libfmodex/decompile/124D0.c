/*
 * func-name: fopen
 * func-address: 0x124d0
 * export-type: decompile
 * callers: 0xacea8, 0xad470, 0xadf8c
 * callees: none
 */

// attributes: thunk
FILE *fopen(const char *filename, const char *modes)
{
  return __imp_fopen(filename, modes);
}
