/*
 * func-name: sub_7E478
 * func-address: 0x7e478
 * export-type: decompile
 * callers: 0x7f3b0
 * callees: 0xa9238
 */

int __fastcall sub_7E478(int a1, int a2)
{
  int v2; // r3

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( *(_DWORD *)(v2 + 336) )
    sub_A9238(a2, 0, 0x4000, *(_DWORD *)(v2 + 340) + 16);
  return 0;
}
