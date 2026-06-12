/*
 * func-name: exit
 * func-address: 0x50d4c
 * export-type: decompile
 * callers: 0x2131cc, 0x2132fc
 * callees: none
 */

// attributes: thunk
void __noreturn exit(int status)
{
  __imp_exit(status);
}
