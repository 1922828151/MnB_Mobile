/*
 * func-name: sub_A6508
 * func-address: 0xa6508
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A6508(_DWORD *a1, int a2)
{
  int result; // r0
  int v4; // r12

  result = 0;
  v4 = a1[99];
  a1[114] = a2;
  a1[113] = 0;
  a1[99] = v4 & 0xFFFFFFFD;
  return result;
}
