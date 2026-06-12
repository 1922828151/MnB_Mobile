/*
 * func-name: sub_38D814
 * func-address: 0x38d814
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3532d8, 0x38af9c, 0x38b614
 */

int *__fastcall sub_38D814(int *a1, int *a2, int *a3, int a4)
{
  int v5; // r0
  int v9; // r3
  int v10; // r3
  _DWORD *v11; // r0
  int v12; // r3
  int v13; // r3
  int v14; // r0
  int v15; // r3

  v5 = a2[2];
  v9 = *(_DWORD *)(v5 - 12);
  *a1 = v5;
  *(int *)((char *)a1 + v9) = a2[3];
  a1[1] = 0;
  sub_3532D8((int)a1 + *(_DWORD *)(v5 - 12), 0);
  v10 = a2[4];
  a1[2] = v10;
  v11 = (int *)((char *)a1 + *(_DWORD *)(v10 - 12) + 8);
  *v11 = a2[5];
  sub_3532D8((int)v11, 0);
  v12 = a2[1];
  *a1 = v12;
  *(int *)((char *)a1 + *(_DWORD *)(v12 - 12)) = a2[6];
  a1[2] = a2[7];
  v13 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v13 - 12)) = a2[8];
  a1[2] = a2[9];
  sub_38AF9C((int)(a1 + 3));
  sub_3532D8((int)a1 + *(_DWORD *)(*a1 - 12), (int)(a1 + 3));
  v14 = sub_38B614((int)(a1 + 3), *a3, a4);
  v15 = *a1;
  if ( v14 )
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v15 - 12)), 0);
  else
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v15 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v15 - 12) + 20) | 4);
  return a1;
}
