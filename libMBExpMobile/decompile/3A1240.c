/*
 * func-name: __aeabi_ldiv0
 * func-address: 0x3a1240
 * export-type: decompile
 * callers: 0x3a1088, 0x3a1134, 0x3a11fc
 * callees: 0x50d64
 */

int _aeabi_ldiv0()
{
  return raise(8);
}
