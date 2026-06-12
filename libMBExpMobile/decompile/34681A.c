/*
 * func-name: j___stack_chk_fail_0
 * func-address: 0x34681a
 * export-type: decompile
 * callers: 0x345466, 0x34626e
 * callees: 0x512bc
 */

// attributes: thunk
void __noreturn j___stack_chk_fail_0()
{
  __asm { BLX             __stack_chk_fail }
}
