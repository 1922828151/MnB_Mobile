/*
 * func-name: sub_AF59C
 * func-address: 0xaf59c
 * export-type: decompile
 * callers: 0xaf5e0
 * callees: 0xaa1c4
 */

int __fastcall sub_AF59C(int a1, int a2, int a3, int a4)
{
  bool v4; // cc

  v4 = a3 <= 0;
  if ( a3 )
    v4 = a4 <= 0;
  if ( !v4 )
  {
    sub_AA1C4(a3, (int)"Android audio output", a4 - 1);
    *(_BYTE *)(a3 + a4 - 1) = 0;
  }
  return 0;
}
