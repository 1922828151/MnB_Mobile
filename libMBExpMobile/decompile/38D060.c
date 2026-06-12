/*
 * func-name: sub_38D060
 * func-address: 0x38d060
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3532d8, 0x38394c, 0x38af9c, 0x38b614
 */

int *__fastcall sub_38D060(int *a1, int *a2, int a3)
{
  int v3; // r5
  int v7; // r0
  int v8; // r3

  v3 = (int)(a1 + 27);
  sub_38394C(a1 + 27);
  *a1 = (int)off_3D637C;
  a1[27] = (int)off_3D6390;
  a1[55] = 0;
  *((_BYTE *)a1 + 224) = 0;
  *((_BYTE *)a1 + 225) = 0;
  a1[57] = 0;
  a1[58] = 0;
  a1[59] = 0;
  a1[60] = 0;
  sub_3532D8(v3, 0);
  *a1 = (int)off_3D63B4;
  a1[27] = (int)off_3D63C8;
  sub_38AF9C((int)(a1 + 1));
  sub_3532D8(v3, (int)(a1 + 1));
  v7 = sub_38B614((int)(a1 + 1), *a2, a3 | 0x10);
  v8 = *a1;
  if ( v7 )
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), 0);
  else
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v8 - 12) + 20) | 4);
  return a1;
}
