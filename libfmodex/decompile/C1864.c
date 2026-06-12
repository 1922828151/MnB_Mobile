/*
 * func-name: sub_C1864
 * func-address: 0xc1864
 * export-type: decompile
 * callers: 0xc27ac, 0xc2bc4, 0xc3b14, 0xc3f68
 * callees: 0xbb110, 0xbb7c0
 */

int __fastcall sub_C1864(void *a1, _DWORD *a2)
{
  int result; // r0

  sub_BB110(a1, a2 + 118);
  result = sub_BB7C0((int)a1, a2 + 144);
  a2[22] = 2;
  return result;
}
