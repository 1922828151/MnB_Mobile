/*
 * func-name: sub_38C710
 * func-address: 0x38c710
 * export-type: decompile
 * callers: 0x1e3014
 * callees: 0x352ef4, 0x3532d8, 0x38394c, 0x38af9c, 0x38b614
 */

int *__fastcall sub_38C710(int *a1, int a2, int a3)
{
  int v3; // r5
  int v7; // r0
  int v8; // r3

  v3 = (int)(a1 + 28);
  sub_38394C(a1 + 28);
  *a1 = (int)off_3D631C;
  a1[28] = (int)off_3D6330;
  a1[56] = 0;
  *((_BYTE *)a1 + 228) = 0;
  *((_BYTE *)a1 + 229) = 0;
  a1[58] = 0;
  a1[59] = 0;
  a1[60] = 0;
  a1[61] = 0;
  a1[1] = 0;
  sub_3532D8(v3, 0);
  *a1 = (int)off_3D6354;
  a1[28] = (int)off_3D6368;
  sub_38AF9C((int)(a1 + 2));
  sub_3532D8(v3, (int)(a1 + 2));
  v7 = sub_38B614((int)(a1 + 2), a2, a3 | 8);
  v8 = *a1;
  if ( v7 )
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), 0);
  else
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v8 - 12) + 20) | 4);
  return a1;
}
