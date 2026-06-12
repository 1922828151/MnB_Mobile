/*
 * func-name: sub_A657C
 * func-address: 0xa657c
 * export-type: decompile
 * callers: none
 * callees: 0x11c9c
 */

int __fastcall sub_A657C(_DWORD *a1, void *dest, size_t a3, size_t *a4)
{
  int v5; // r3
  unsigned int v8; // r2
  int v9; // r6
  int result; // r0

  v5 = a1[113];
  v8 = a1[7];
  if ( a3 + v5 <= v8 )
  {
    v9 = 0;
  }
  else
  {
    a3 = v8 - v5;
    v9 = 22;
  }
  memcpy(dest, (const void *)(a1[114] + v5), a3);
  *a4 = a3;
  result = v9;
  a1[113] += a3;
  return result;
}
