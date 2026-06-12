/*
 * func-name: sub_38FD18
 * func-address: 0x38fd18
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x353950, 0x38dd28, 0x38e3bc
 */

int *__fastcall sub_38FD18(int *a1, int *a2, int *a3, int a4)
{
  int v5; // r0
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r0
  int v12; // r3

  v5 = a2[1];
  *a1 = v5;
  v9 = (int *)((char *)a1 + *(_DWORD *)(v5 - 12));
  *v9 = a2[2];
  sub_353950((int)v9, 0);
  v10 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v10 - 12)) = a2[3];
  sub_38DD28((int)(a1 + 1));
  sub_353950((int)a1 + *(_DWORD *)(*a1 - 12), (int)(a1 + 1));
  v11 = sub_38E3BC((int)(a1 + 1), *a3, a4 | 0x10);
  v12 = *a1;
  if ( v11 )
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v12 - 12)), 0);
  else
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v12 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v12 - 12) + 20) | 4);
  return a1;
}
