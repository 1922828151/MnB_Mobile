/*
 * func-name: sub_B9770
 * func-address: 0xb9770
 * export-type: decompile
 * callers: 0xbb804, 0xbbd6c, 0xbbfec, 0xbc2e0
 * callees: none
 */

int *__fastcall sub_B9770(int *result, int a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r1
  int v5; // r12
  int v6; // r3
  int v7; // r12

  v2 = result[4];
  v3 = a2 + result[1];
  v4 = *result;
  v5 = v3 + 7;
  if ( *result <= v2 - ((v3 + 7) >> 3) )
  {
    v6 = result[3];
    if ( v3 >= 0 )
      v5 = v3;
    result[1] = v3 & 7;
    v7 = v5 >> 3;
    *result = v4 + v7;
    result[3] = v6 + v7;
  }
  else
  {
    *result = v2;
    result[3] = 0;
    result[1] = 1;
  }
  return result;
}
