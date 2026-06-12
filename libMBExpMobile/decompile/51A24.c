/*
 * func-name: syscall
 * func-address: 0x51a24
 * export-type: decompile
 * callers: 0x3518fc, 0x3519f0, 0x351a4c
 * callees: none
 */

// attributes: thunk
int syscall(int sysno, ...)
{
  return __imp_syscall(sysno);
}
