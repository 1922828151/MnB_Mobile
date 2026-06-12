/*
 * func-name: sub_386BC0
 * func-address: 0x386bc0
 * export-type: decompile
 * callers: 0x2428d0, 0x386d74
 * callees: 0x518bc
 */

int __fastcall sub_386BC0(int *a1, int a2, unsigned int a3)
{
  int v3; // r4
  unsigned int v5; // r2
  void *v7; // r0

  v3 = *a1;
  v5 = *(_DWORD *)(v3 - 12);
  if ( a3 < v5 && (v7 = memchr((const void *)(v3 + a3), a2, v5 - a3)) != 0 )
    return (int)v7 - v3;
  else
    return -1;
}
