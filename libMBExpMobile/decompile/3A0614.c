/*
 * func-name: sub_3A0614
 * func-address: 0x3a0614
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0584
 */

std::exception *__fastcall sub_3A0614(std::exception *a1)
{
  sub_3A0584(a1);
  operator delete(a1);
  return a1;
}
