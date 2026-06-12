/*
 * func-name: sub_3906F0
 * func-address: 0x3906f0
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x353950, 0x38394c, 0x38dd28, 0x38e3bc
 */

int *__fastcall sub_3906F0(int *a1, int *a2, int a3)
{
  int v3; // r5
  int v7; // r0
  int v8; // r3

  v3 = (int)(a1 + 30);
  sub_38394C(a1 + 30);
  a1[58] = 0;
  *a1 = (int)off_3D65FC;
  a1[30] = (int)off_3D6610;
  a1[59] = 0;
  *((_BYTE *)a1 + 240) = 0;
  a1[61] = 0;
  a1[62] = 0;
  a1[63] = 0;
  a1[64] = 0;
  a1[1] = 0;
  sub_353950(v3, 0);
  a1[2] = (int)off_3D65D4;
  a1[30] = (int)off_3D65E8;
  sub_353950(v3, 0);
  *a1 = (int)off_3D668C;
  a1[30] = (int)off_3D66B4;
  a1[2] = (int)off_3D66A0;
  sub_38DD28((int)(a1 + 3));
  sub_353950(v3, (int)(a1 + 3));
  v7 = sub_38E3BC((int)(a1 + 3), *a2, a3);
  v8 = *a1;
  if ( v7 )
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), 0);
  else
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v8 - 12) + 20) | 4);
  return a1;
}
