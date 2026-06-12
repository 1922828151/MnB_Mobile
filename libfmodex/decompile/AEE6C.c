/*
 * func-name: sub_AEE6C
 * func-address: 0xaee6c
 * export-type: decompile
 * callers: 0xaeedc
 * callees: 0xa9238
 */

int __fastcall sub_AEE6C(int *a1, _DWORD *a2)
{
  sub_A9238(a2, 0, 16, 732);
  if ( a1[174] )
    sub_A9238(a2, 0, 16, a1[173]);
  if ( a1[182] )
    sub_A9238(a2, 0, 16, a1[181]);
  return sub_AB878((int)a1, a2);
}
