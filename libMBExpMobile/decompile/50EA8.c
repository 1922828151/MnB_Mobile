/*
 * func-name: fread
 * func-address: 0x50ea8
 * export-type: decompile
 * callers: 0x20df40, 0x2230f0, 0x238a60, 0x260014, 0x2614bc, 0x261528, 0x2615a8, 0x2615cc, 0x2615f0, 0x261614, 0x261638, 0x26165c, 0x350ab4, 0x350d64, 0x39b32c
 * callees: none
 */

// attributes: thunk
size_t fread(void *ptr, size_t size, size_t n, FILE *stream)
{
  return __imp_fread(ptr, size, n, stream);
}
