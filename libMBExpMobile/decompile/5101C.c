/*
 * func-name: fputc
 * func-address: 0x5101c
 * export-type: decompile
 * callers: 0x237e80, 0x238904, 0x2389cc, 0x238df8, 0x238fa4, 0x23981c, 0x256518, 0x263448, 0x263794, 0x352c34
 * callees: none
 */

// attributes: thunk
int fputc(int c, FILE *stream)
{
  return __imp_fputc(c, stream);
}
