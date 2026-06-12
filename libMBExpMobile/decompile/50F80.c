/*
 * func-name: siglongjmp
 * func-address: 0x50f80
 * export-type: decompile
 * callers: 0x33dff4
 * callees: none
 */

// attributes: thunk
void __noreturn siglongjmp(sigjmp_buf env, int val)
{
  __imp_siglongjmp(env, val);
}
