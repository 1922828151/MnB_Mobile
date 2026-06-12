/*
 * func-name: j___stack_chk_fail
 * func-address: 0x343388
 * export-type: decompile
 * callers: 0x342350
 * callees: 0x512bc
 */

// attributes: thunk
void __noreturn j___stack_chk_fail()
{
  __asm { BLX             __stack_chk_fail }
}
