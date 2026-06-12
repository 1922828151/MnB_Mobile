/*
 * func-name: sub_38D280
 * func-address: 0x38d280
 * export-type: decompile
 * callers: none
 * callees: 0x38b614
 */

_DWORD *__fastcall sub_38D280(int *a1, int *a2, int a3)
{
  int v4; // r0
  int v5; // r3

  v4 = sub_38B614((int)(a1 + 1), *a2, a3 | 0x10);
  v5 = *a1;
  if ( v4 )
    return sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v5 - 12)), 0);
  else
    return sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v5 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v5 - 12) + 20) | 4);
}
