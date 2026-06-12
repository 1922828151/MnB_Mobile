/*
 * func-name: sub_38D95C
 * func-address: 0x38d95c
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3532d8, 0x38394c, 0x38af9c, 0x38b614
 */

int *__fastcall sub_38D95C(int *a1, int *a2, int a3)
{
  int v3; // r5
  int v7; // r0
  int v8; // r3

  v3 = (int)(a1 + 29);
  sub_38394C(a1 + 29);
  a1[57] = 0;
  *a1 = (int)off_3D6404;
  a1[29] = (int)off_3D6418;
  *((_BYTE *)a1 + 232) = 0;
  *((_BYTE *)a1 + 233) = 0;
  a1[59] = 0;
  a1[60] = 0;
  a1[61] = 0;
  a1[62] = 0;
  a1[1] = 0;
  sub_3532D8(v3, 0);
  a1[2] = (int)off_3D63DC;
  a1[29] = (int)off_3D63F0;
  sub_3532D8(v3, 0);
  *a1 = (int)off_3D6494;
  a1[29] = (int)off_3D64BC;
  a1[2] = (int)off_3D64A8;
  sub_38AF9C((int)(a1 + 3));
  sub_3532D8(v3, (int)(a1 + 3));
  v7 = sub_38B614((int)(a1 + 3), *a2, a3);
  v8 = *a1;
  if ( v7 )
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), 0);
  else
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v8 - 12) + 20) | 4);
  return a1;
}
