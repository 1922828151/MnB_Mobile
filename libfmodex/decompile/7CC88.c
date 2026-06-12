/*
 * func-name: sub_7CC88
 * func-address: 0x7cc88
 * export-type: decompile
 * callers: 0x7cce0, 0x7cdd4, 0x7cfcc
 * callees: 0x12938
 */

int __fastcall sub_7CC88(_DWORD *a1)
{
  _DWORD *v2; // r2
  _DWORD *v3; // r12
  int v4; // r1
  int v5; // t1
  int v6; // r0
  void *v7; // r0

  v2 = a1 + 107;
  v3 = a1 + 123;
  a1[128] = 0;
  do
  {
    v5 = v2[1];
    ++v2;
    v4 = v5;
    v6 = v5;
    if ( v5 )
      v6 = a1[127] - v4;
    v2[21] = v6;
  }
  while ( v2 != v3 );
  v7 = (void *)a1[124];
  if ( v7 )
    memset(v7, 0, a1[126]);
  return 0;
}
