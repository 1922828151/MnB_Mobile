/*
 * func-name: sub_B2158
 * func-address: 0xb2158
 * export-type: decompile
 * callers: 0xb580c, 0xb5af8
 * callees: 0xb1b1c
 */

int __fastcall sub_B2158(int a1, int *a2, int *a3, unsigned int a4)
{
  char v5; // r5
  int result; // r0

  v5 = a4;
  result = sub_B1B1C(a1, a2, a3, a4);
  if ( result )
  {
    result = 1;
    *a3 = *a3 << (32 - v5) >> (32 - v5);
  }
  return result;
}
