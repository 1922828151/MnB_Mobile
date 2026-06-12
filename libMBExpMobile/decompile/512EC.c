/*
 * func-name: expf
 * func-address: 0x512ec
 * export-type: decompile
 * callers: 0xa12c4, 0x2caed8, 0x324274
 * callees: none
 */

// attributes: thunk
float expf(float x)
{
  return __imp_expf(x);
}
