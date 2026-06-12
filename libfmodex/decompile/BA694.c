/*
 * func-name: sub_BA694
 * func-address: 0xba694
 * export-type: decompile
 * callers: 0xc27ac, 0xc3878
 * callees: 0x12938, 0x6b1d0, 0xb9ef0
 */

int __fastcall sub_BA694(int a1, int *a2, int a3)
{
  int v6; // r0
  int v7; // r1
  int v8; // r0
  int v9; // r1
  int v10; // r0
  bool v11; // zf
  int result; // r0

  if ( a2 )
  {
    memset(a2, 0, 0x168u);
    a2[1] = 4608;
    a2[6] = 64;
    v6 = sub_6B1D0(a1, 4608);
    v7 = 4 * a2[6];
    *a2 = v6;
    v8 = sub_6B1D0(a1, v7);
    v9 = 8 * a2[6];
    a2[4] = v8;
    v10 = sub_6B1D0(a1, v9);
    v11 = *a2 == 0;
    a2[5] = v10;
    if ( !v11 && a2[4] && v10 )
    {
      result = 0;
      a2[84] = a3;
      return result;
    }
    sub_B9EF0(a1, a2);
  }
  return -1;
}
