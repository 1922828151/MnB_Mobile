/*
 * func-name: fopen
 * func-address: 0x51754
 * export-type: decompile
 * callers: 0x33fd38, 0x33fed0, 0x349d90, 0x34e5e8, 0x34ff20, 0x350ab4, 0x350d64
 * callees: none
 */

// attributes: thunk
FILE *fopen(const char *filename, const char *modes)
{
  return __imp_fopen(filename, modes);
}
