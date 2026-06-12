/*
 * func-name: geteuid
 * func-address: 0x51604
 * export-type: decompile
 * callers: 0x349d90
 * callees: none
 */

// attributes: thunk
__uid_t geteuid(void)
{
  return __imp_geteuid();
}
