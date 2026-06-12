/*
 * func-name: memmove
 * func-address: 0x50ddc
 * export-type: decompile
 * callers: 0x343a88, 0x345336, 0x345cee, 0x345e18, 0x345f06, 0x346740, 0x386828, 0x387464, 0x387ac0, 0x38a0e0, 0x38a7f4, 0x38c20c, 0x38ef9c
 * callees: none
 */

// attributes: thunk
void *memmove(void *dest, const void *src, size_t n)
{
  return __imp_memmove(dest, src, n);
}
