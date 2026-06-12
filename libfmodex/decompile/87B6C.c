/*
 * func-name: sub_87B6C
 * func-address: 0x87b6c
 * export-type: decompile
 * callers: 0x87a90
 * callees: 0xa9238
 */

int __fastcall sub_87B6C(int a1, int a2)
{
  int v2; // r3

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  sub_A9238(a2, 0, 0x4000, *(_DWORD *)(v2 + 220));
  return 0;
}
