/*
 * func-name: sub_1FEF4
 * func-address: 0x1fef4
 * export-type: decompile
 * callers: none
 * callees: 0xa9238, 0xaa180
 */

int __fastcall sub_1FEF4(_DWORD *a1, int a2)
{
  int v4; // r0

  sub_A9238(a2, 0, 64, 100);
  if ( a1[15] )
  {
    v4 = sub_AA180();
    sub_A9238(a2, 0, 2, v4 + 1);
  }
  if ( a1[10] )
    sub_A9238(a2, 0, 64, 100);
  if ( a1[7] )
    sub_A9238(a2, 0, 0x4000, 296);
  return 0;
}
