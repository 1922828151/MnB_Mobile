/*
 * func-name: j___stack_chk_fail_1
 * func-address: 0x349b62
 * export-type: decompile
 * callers: 0x348ea0
 * callees: 0x512bc
 */

// attributes: thunk
void __noreturn j___stack_chk_fail_1()
{
  __asm { BLX             __stack_chk_fail }
}
