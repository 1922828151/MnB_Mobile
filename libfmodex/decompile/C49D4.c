/*
 * func-name: sub_C49D4
 * func-address: 0xc49d4
 * export-type: decompile
 * callers: 0xc4a28, 0xc4ba0, 0xc50bc, 0xc72d4, 0xc7928, 0xc8334, 0xc99b0
 * callees: none
 */

int *__fastcall sub_C49D4(int *result, int a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r12
  int v5; // r1
  int v6; // r3

  v2 = result[2];
  v3 = a2 + *result;
  v4 = result[1];
  v5 = v3 & 7;
  *result = v5;
  v3 >>= 3;
  v6 = v2 - v3;
  result[1] = v4 + v3;
  result[2] = v6;
  if ( v6 <= 0 && v5 > 8 * v6 )
    result[2] = -1;
  return result;
}
