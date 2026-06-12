/*
 * func-name: stat
 * func-address: 0x51034
 * export-type: decompile
 * callers: 0xc12f0, 0xc9668, 0x1f42e4, 0x1f6528, 0x1fde6c, 0x20d1cc, 0x20d7d8, 0x2122e0, 0x232c68, 0x244244, 0x24e544, 0x24e740, 0x24e93c, 0x2505ac, 0x25799c, 0x28e84c, 0x350bec
 * callees: none
 */

// attributes: thunk
int stat(const char *file, struct stat *buf)
{
  return __imp_stat(file, buf);
}
