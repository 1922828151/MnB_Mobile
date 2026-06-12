/*
 * func-name: __cxa_guard_release
 * func-address: 0x351a4c
 * export-type: decompile
 * callers: 0xe4730, 0x1df68c, 0x1dfbcc, 0x22d038, 0x25a1a4, 0x27c070, 0x2ba560, 0x2eb778, 0x2ff8b8, 0x376680, 0x376e5c, 0x390e58
 * callees: 0x51a24
 */

void _cxa_guard_release(__guard *a1)
{
  unsigned int v1; // r1

  __dmb(0xFu);
  do
    v1 = __ldrex((unsigned int *)a1);
  while ( __strex(1u, (unsigned int *)a1) );
  __dmb(0xFu);
  if ( (v1 & 0x10000) != 0 )
    syscall(240, a1, 1, 0x7FFFFFFF);
}
