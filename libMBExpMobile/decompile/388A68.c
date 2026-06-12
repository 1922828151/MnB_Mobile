/*
 * func-name: sub_388A68
 * func-address: 0x388a68
 * export-type: decompile
 * callers: none
 * callees: 0x388a08, 0x3893e4
 */

void **__fastcall sub_388A68(void **a1, int *a2, unsigned int a3, unsigned int a4)
{
  if ( a3 > *(_DWORD *)(*a2 - 12) )
    sub_3893E4("basic_string::substr");
  sub_388A08(a1, a2, a3, a4);
  return a1;
}
