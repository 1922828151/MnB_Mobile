/*
 * func-name: sub_39B360
 * func-address: 0x39b360
 * export-type: decompile
 * callers: none
 * callees: none
 */

size_t __fastcall sub_39B360(int a1, void *ptr, size_t a3)
{
  return fwrite(ptr, 1u, a3, *(FILE **)(a1 + 32));
}
