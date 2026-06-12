/*
 * func-name: sub_3A0408
 * func-address: 0x3a0408
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0378
 */

std::exception *__fastcall sub_3A0408(std::exception *a1)
{
  sub_3A0378(a1);
  operator delete(a1);
  return a1;
}
