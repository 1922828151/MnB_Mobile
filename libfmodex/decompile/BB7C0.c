/*
 * func-name: sub_BB7C0
 * func-address: 0xbb7c0
 * export-type: decompile
 * callers: 0xc1864, 0xc3560
 * callees: 0x12938, 0x6ab5c, 0xbb718
 */

int __fastcall sub_BB7C0(int a1, int *a2)
{
  int v4; // r4
  int v5; // r1

  v4 = sub_BB718(a1, a2);
  if ( !v4 )
  {
    v5 = a2[17];
    if ( v5 )
      sub_6AB5C(a1, v5);
    memset(a2, 0, 0x68u);
  }
  return v4;
}
