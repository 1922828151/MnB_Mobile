/*
 * func-name: sub_80C14
 * func-address: 0x80c14
 * export-type: decompile
 * callers: 0x81504
 * callees: 0xa9238
 */

int __fastcall sub_80C14(int a1, int a2)
{
  int v2; // r3

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( *(_DWORD *)(v2 + 332) )
    sub_A9238(a2, 0, 0x4000, *(_DWORD *)(v2 + 340));
  return 0;
}
