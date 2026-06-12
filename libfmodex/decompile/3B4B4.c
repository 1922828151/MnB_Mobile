/*
 * func-name: sub_3B4B4
 * func-address: 0x3b4b4
 * export-type: decompile
 * callers: 0xa42a0
 * callees: 0x11c9c
 */

int __fastcall sub_3B4B4(int a1, int *a2)
{
  int result; // r0
  int v4; // r5
  int v5; // r6
  int v6; // r7

  if ( !a2 || (unsigned int)a2[8] > 6 )
    return 37;
  v4 = *a2;
  v5 = a2[10];
  v6 = a2[18];
  memcpy(a2, (const void *)(a1 + 21964), *a2);
  *a2 = v4;
  a2[18] = v6;
  result = 0;
  a2[10] = v5;
  return result;
}
