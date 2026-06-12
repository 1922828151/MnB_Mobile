/*
 * func-name: sub_390014
 * func-address: 0x390014
 * export-type: decompile
 * callers: none
 * callees: 0x38e3bc
 */

_DWORD *__fastcall sub_390014(int *a1, int *a2, int a3)
{
  int v4; // r0
  int v5; // r3

  v4 = sub_38E3BC((int)(a1 + 1), *a2, a3 | 0x10);
  v5 = *a1;
  if ( v4 )
    return sub_353604((int *)((char *)a1 + *(_DWORD *)(v5 - 12)), 0);
  else
    return sub_353604((int *)((char *)a1 + *(_DWORD *)(v5 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v5 - 12) + 20) | 4);
}
