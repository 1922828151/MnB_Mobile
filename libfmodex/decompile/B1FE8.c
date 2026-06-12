/*
 * func-name: sub_B1FE8
 * func-address: 0xb1fe8
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: 0xb1b1c
 */

int __fastcall sub_B1FE8(int a1, int *a2, int *a3)
{
  int result; // r0
  int v7; // [sp+0h] [bp-20h] BYREF
  int v8; // [sp+4h] [bp-1Ch] BYREF

  v7 = 0;
  if ( !sub_B1B1C(a1, a2, &v7, 8u) )
    return 0;
  if ( !sub_B1B1C(a1, a2, &v8, 8u) )
    return 0;
  v7 |= v8 << 8;
  if ( !sub_B1B1C(a1, a2, &v8, 8u) )
    return 0;
  v7 |= v8 << 16;
  if ( !sub_B1B1C(a1, a2, &v8, 8u) )
    return 0;
  result = 1;
  *a3 = v7 | (v8 << 24);
  return result;
}
