/*
 * func-name: sub_376E5C
 * func-address: 0x376e5c
 * export-type: decompile
 * callers: 0x377eac
 * callees: 0x3518fc, 0x351a4c
 */

int *sub_376E5C()
{
  if ( (dword_278886C & 1) == 0 && _cxa_guard_acquire(&dword_278886C) )
  {
    dword_2787AF4 = 0;
    _cxa_guard_release(&dword_278886C);
  }
  return &dword_2787AF4;
}
