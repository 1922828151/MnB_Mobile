/*
 * func-name: sub_35644
 * func-address: 0x35644
 * export-type: decompile
 * callers: 0x35a9c, 0x41838
 * callees: 0xa9238, 0xaa180
 */

int __fastcall sub_35644(int a1, int a2)
{
  int v4; // r0
  int v5; // r0

  sub_A9238(a2, 0, 2048, 76);
  v4 = *(_DWORD *)(a1 + 52);
  if ( v4 )
  {
    v5 = sub_AA180(v4);
    sub_A9238(a2, 0, 2, v5 + 1);
  }
  return 0;
}
