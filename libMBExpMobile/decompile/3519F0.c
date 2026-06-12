/*
 * func-name: __cxa_guard_abort
 * func-address: 0x3519f0
 * export-type: decompile
 * callers: none
 * callees: 0x51a24
 */

void _cxa_guard_abort(__guard *a1)
{
  unsigned int v1; // r2

  __dmb(0xFu);
  do
    v1 = __ldrex((unsigned int *)a1);
  while ( __strex(0, (unsigned int *)a1) );
  __dmb(0xFu);
  if ( (v1 & 0x10000) != 0 )
    syscall(240, a1, 1, 0x7FFFFFFF);
}
