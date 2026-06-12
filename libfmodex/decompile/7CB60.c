/*
 * func-name: sub_7CB60
 * func-address: 0x7cb60
 * export-type: decompile
 * callers: 0x7ccec
 * callees: 0xa9238
 */

int __fastcall sub_7CB60(int a1, int a2)
{
  int v2; // r3

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( *(_DWORD *)(v2 + 500) )
    sub_A9238(a2, 0, 0x4000, *(_DWORD *)(v2 + 504) + 16);
  return 0;
}
