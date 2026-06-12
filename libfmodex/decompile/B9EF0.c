/*
 * func-name: sub_B9EF0
 * func-address: 0xb9ef0
 * export-type: decompile
 * callers: 0xb9f50, 0xba694, 0xc27ac, 0xc3560
 * callees: 0x12938, 0x6ab5c
 */

int __fastcall sub_B9EF0(int a1, int *a2)
{
  int v4; // r1
  int v5; // r1
  int v6; // r1

  if ( a2 )
  {
    v4 = *a2;
    if ( *a2 )
      sub_6AB5C(a1, v4);
    v5 = a2[4];
    if ( v5 )
      sub_6AB5C(a1, v5);
    v6 = a2[5];
    if ( v6 )
      sub_6AB5C(a1, v6);
    memset(a2, 0, 0x168u);
  }
  return 0;
}
