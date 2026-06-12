/*
 * func-name: sub_6A7B8
 * func-address: 0x6a7b8
 * export-type: decompile
 * callers: 0x6a7e4
 * callees: 0xc3f68
 */

int __fastcall sub_6A7B8(int a1, int a2, int a3)
{
  int v3; // r0

  v3 = sub_C3F68(a1, a1 + 280, a3, 0);
  if ( v3 >= 0 )
    return 0;
  if ( v3 == -139 )
    return 43;
  return 20;
}
