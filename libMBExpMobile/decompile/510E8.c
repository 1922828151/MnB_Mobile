/*
 * func-name: abort
 * func-address: 0x510e8
 * export-type: decompile
 * callers: 0x351e3c, 0x351f58, 0x3520ac, 0x352730, 0x35273c, 0x352c34
 * callees: none
 */

// attributes: thunk
void __noreturn abort(void)
{
  __imp_abort();
}
