/*
 * func-name: sub_2E20C
 * func-address: 0x2e20c
 * export-type: decompile
 * callers: 0x3dd1c, 0x3ddfc
 * callees: 0xaa180, 0xaa1c4
 */

int __fastcall sub_2E20C(int a1, int a2)
{
  if ( sub_AA180(a2) > 255 )
    return 37;
  sub_AA1C4(a1 + 1, a2, 256);
  return 0;
}
