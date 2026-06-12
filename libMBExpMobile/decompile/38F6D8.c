/*
 * func-name: sub_38F6D8
 * func-address: 0x38f6d8
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x353950, 0x38394c, 0x38dd28, 0x38e3bc
 */

int *__fastcall sub_38F6D8(int *a1, int *a2, int a3)
{
  int v3; // r5
  int v7; // r0
  int v8; // r3

  v3 = (int)(a1 + 29);
  sub_38394C(a1 + 29);
  *a1 = (int)off_3D6514;
  a1[29] = (int)off_3D6528;
  a1[57] = 0;
  a1[58] = 0;
  *((_BYTE *)a1 + 236) = 0;
  a1[60] = 0;
  a1[61] = 0;
  a1[62] = 0;
  a1[63] = 0;
  a1[1] = 0;
  sub_353950(v3, 0);
  *a1 = (int)off_3D654C;
  a1[29] = (int)off_3D6560;
  sub_38DD28((int)(a1 + 2));
  sub_353950(v3, (int)(a1 + 2));
  v7 = sub_38E3BC((int)(a1 + 2), *a2, a3 | 8);
  v8 = *a1;
  if ( v7 )
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), 0);
  else
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v8 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v8 - 12) + 20) | 4);
  return a1;
}
