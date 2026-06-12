/*
 * func-name: sub_38CA88
 * func-address: 0x38ca88
 * export-type: decompile
 * callers: none
 * callees: 0x355314, 0x37646c, 0x38b4c8
 */

int __fastcall sub_38CA88(int a1, int *a2)
{
  int v2; // r3
  int v5; // r3
  int result; // r0

  v2 = *a2;
  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + *(_DWORD *)(v2 - 12)) = a2[3];
  *(_DWORD *)(a1 + 8) = off_3D62D8;
  sub_38B4C8(a1 + 8);
  sub_355314(a1 + 44);
  *(_DWORD *)(a1 + 8) = off_3D6230;
  sub_37646C((unsigned int **)(a1 + 36));
  v5 = a2[1];
  result = a1;
  *(_DWORD *)a1 = v5;
  *(_DWORD *)(a1 + *(_DWORD *)(v5 - 12)) = a2[2];
  *(_DWORD *)(a1 + 4) = 0;
  return result;
}
