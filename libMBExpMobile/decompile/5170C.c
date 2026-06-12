/*
 * func-name: fwrite
 * func-address: 0x5170c
 * export-type: decompile
 * callers: 0xc44c8, 0xc5828, 0x237e80, 0x239698, 0x23981c, 0x239dd4, 0x23a1e8, 0x2632ac, 0x263384, 0x26348c, 0x263520, 0x2635b4, 0x2636a4, 0x2637d8, 0x33fed0, 0x343660, 0x34ff20, 0x352c34, 0x39b360
 * callees: none
 */

// attributes: thunk
size_t fwrite(const void *ptr, size_t size, size_t n, FILE *s)
{
  return __imp_fwrite(ptr, size, n, s);
}
