/*
 * func-name: tanf
 * func-address: 0x510dc
 * export-type: decompile
 * callers: 0x1555e0, 0x26c880, 0x271d60, 0x293808, 0x2af904, 0x2b39f8, 0x2bf210, 0x2c0464, 0x2d69a0, 0x2da320, 0x3251bc
 * callees: none
 */

// attributes: thunk
float tanf(float x)
{
  return __imp_tanf(x);
}
