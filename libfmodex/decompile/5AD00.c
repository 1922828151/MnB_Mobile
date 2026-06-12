/*
 * func-name: sub_5AD00
 * func-address: 0x5ad00
 * export-type: decompile
 * callers: 0x5ad88
 * callees: 0x5aab0
 */

int __fastcall sub_5AD00(int a1, int a2)
{
  int v2; // r3

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  *(_DWORD *)(v2 + 12764) = a2;
  sub_5AAB0(v2);
  return 0;
}
