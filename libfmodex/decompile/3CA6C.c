/*
 * func-name: sub_3CA6C
 * func-address: 0x3ca6c
 * export-type: decompile
 * callers: 0x31cd4, 0x3ca94, 0x3caf4, 0x40b4c
 * callees: 0x31a38
 */

int __fastcall sub_3CA6C(int a1, int a2)
{
  *(_BYTE *)(a1 + 25696) = a2;
  if ( !a2 )
    sub_31A38(a1 + 24864, 0);
  return 0;
}
