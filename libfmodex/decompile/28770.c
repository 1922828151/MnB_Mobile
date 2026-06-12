/*
 * func-name: sub_28770
 * func-address: 0x28770
 * export-type: decompile
 * callers: 0x2a250
 * callees: 0x11c9c
 */

int __fastcall sub_28770(int a1, int a2, int *a3, void *src, size_t a5)
{
  int v6; // r2
  int result; // r0

  v6 = *a3;
  if ( (int)(a5 + v6) > a2 )
    return 37;
  memcpy((void *)(a1 + v6), src, a5);
  result = 0;
  *a3 += a5;
  return result;
}
