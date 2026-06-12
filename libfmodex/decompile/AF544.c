/*
 * func-name: sub_AF544
 * func-address: 0xaf544
 * export-type: decompile
 * callers: 0xaf588
 * callees: 0xaa1c4
 */

int __fastcall sub_AF544(int a1, int a2, int a3, int a4)
{
  bool v4; // cc

  v4 = a3 <= 0;
  if ( a3 )
    v4 = a4 <= 0;
  if ( !v4 )
  {
    sub_AA1C4(a3, (int)"Android audio input", a4 - 1);
    *(_BYTE *)(a3 + a4 - 1) = 0;
  }
  return 0;
}
