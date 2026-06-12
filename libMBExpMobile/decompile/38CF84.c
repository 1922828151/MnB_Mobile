/*
 * func-name: sub_38CF84
 * func-address: 0x38cf84
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3532d8, 0x38af9c, 0x38b614
 */

int *__fastcall sub_38CF84(int *a1, int *a2, int *a3, int a4)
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
  sub_3532D8((int)v9, 0);
  v10 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v10 - 12)) = a2[3];
  sub_38AF9C((int)(a1 + 1));
  sub_3532D8((int)a1 + *(_DWORD *)(*a1 - 12), (int)(a1 + 1));
  v11 = sub_38B614((int)(a1 + 1), *a3, a4 | 0x10);
  v12 = *a1;
  if ( v11 )
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v12 - 12)), 0);
  else
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v12 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v12 - 12) + 20) | 4);
  return a1;
}
