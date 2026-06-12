/*
 * func-name: sub_38FDF4
 * func-address: 0x38fdf4
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x353950, 0x38394c, 0x38dd28, 0x38e3bc
 */

int *__fastcall sub_38FDF4(int *a1, int *a2, int a3)
{
  int v3; // r5
  int v7; // r0
  int v8; // r3

  v3 = (int)(a1 + 28);
  sub_38394C(a1 + 28);
  *a1 = (int)off_3D6574;
  a1[28] = (int)off_3D6588;
  a1[56] = 0;
  a1[57] = 0;
  *((_BYTE *)a1 + 232) = 0;
  a1[59] = 0;
  a1[60] = 0;
  a1[61] = 0;
  a1[62] = 0;
  sub_353950(v3, 0);
  *a1 = (int)off_3D65AC;
  a1[28] = (int)off_3D65C0;
  sub_38DD28((int)(a1 + 1));
  sub_353950(v3, (int)(a1 + 1));
  v7 = sub_38E3BC((int)(a1 + 1), *a2, a3 | 0x10);
  v8 = *a1;
  if ( v7 )
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), 0);
  else
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v8 - 12) + 20) | 4);
  return a1;
}
