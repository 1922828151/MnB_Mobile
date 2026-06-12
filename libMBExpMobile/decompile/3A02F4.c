/*
 * func-name: sub_3A02F4
 * func-address: 0x3a02f4
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0264
 */

std::exception *__fastcall sub_3A02F4(std::exception *a1)
{
  sub_3A0264(a1);
  operator delete(a1);
  return a1;
}
