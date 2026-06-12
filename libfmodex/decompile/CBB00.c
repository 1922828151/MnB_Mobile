/*
 * func-name: __gnu_Unwind_Save_WMMXC
 * func-address: 0xcbb00
 * export-type: decompile
 * callers: 0x12230
 * callees: none
 */

void _gnu_Unwind_Save_WMMXC()
{
  __asm
  {
    STC2            p1, c8, [R0],#4
    STC2            p1, c9, [R0],#4
    STC2            p1, c10, [R0],#4
    STC2            p1, c11, [R0],#4
  }
}
