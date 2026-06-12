/*
 * func-name: sub_3909A8
 * func-address: 0x3909a8
 * export-type: decompile
 * callers: none
 * callees: 0x38e3bc
 */

_DWORD *__fastcall sub_3909A8(int *a1, int *a2, int a3)
{
  int v4; // r0
  int v5; // r3

  v4 = sub_38E3BC((int)(a1 + 3), *a2, a3);
  v5 = *a1;
  if ( v4 )
    return sub_353604((int *)((char *)a1 + *(_DWORD *)(v5 - 12)), 0);
  else
    return sub_353604((int *)((char *)a1 + *(_DWORD *)(v5 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v5 - 12) + 20) | 4);
}
