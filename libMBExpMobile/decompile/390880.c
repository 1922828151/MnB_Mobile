/*
 * func-name: sub_390880
 * func-address: 0x390880
 * export-type: decompile
 * callers: none
 * callees: 0x355314, 0x37646c, 0x38e270
 */

int __fastcall sub_390880(int a1, int *a2)
{
  int v2; // r3
  int v5; // r3
  int result; // r0
  int v7; // r3
  int v8; // r12
  int v9; // r3

  v2 = *a2;
  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + *(_DWORD *)(v2 - 12)) = a2[8];
  *(_DWORD *)(a1 + 8) = a2[9];
  *(_DWORD *)(a1 + 12) = off_3D64D0;
  sub_38E270(a1 + 12);
  sub_355314(a1 + 48);
  *(_DWORD *)(a1 + 12) = off_3D6270;
  sub_37646C((unsigned int **)(a1 + 40));
  v5 = a2[1];
  result = a1;
  *(_DWORD *)a1 = v5;
  *(_DWORD *)(a1 + *(_DWORD *)(v5 - 12)) = a2[6];
  *(_DWORD *)(a1 + 8) = a2[7];
  v7 = a2[4];
  v8 = *(_DWORD *)(v7 - 12);
  *(_DWORD *)(a1 + 8) = v7;
  *(_DWORD *)(a1 + v8 + 8) = a2[5];
  v9 = a2[2];
  *(_DWORD *)a1 = v9;
  *(_DWORD *)(a1 + *(_DWORD *)(v9 - 12)) = a2[3];
  *(_DWORD *)(a1 + 4) = 0;
  return result;
}
