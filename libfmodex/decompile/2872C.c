/*
 * func-name: sub_2872C
 * func-address: 0x2872c
 * export-type: decompile
 * callers: 0x2a1dc
 * callees: 0x11c9c
 */

int __fastcall sub_2872C(int a1, int a2, int *a3, void *dest, size_t a5)
{
  int v6; // r2
  int result; // r0

  v6 = *a3;
  if ( (int)(a5 + v6) > a2 )
    return 37;
  memcpy(dest, (const void *)(a1 + v6), a5);
  result = 0;
  *a3 += a5;
  return result;
}
