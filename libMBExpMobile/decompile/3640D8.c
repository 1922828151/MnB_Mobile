/*
 * func-name: sub_3640D8
 * func-address: 0x3640d8
 * export-type: decompile
 * callers: none
 * callees: 0x3637d8
 */

int **__fastcall sub_3640D8(int **a1, int a2, int *a3, int a4, int *a5, int a6, int a7, _DWORD *a8, unsigned int *a9)
{
  int v10; // r8
  int *v11; // r0
  int *v12; // r1
  unsigned int v13; // r3
  int **result; // r0
  int *v15[2]; // [sp+18h] [bp+0h] BYREF
  int *v16; // [sp+20h] [bp+8h]
  int v17; // [sp+24h] [bp+Ch]
  unsigned int v18; // [sp+2Ch] [bp+14h] BYREF

  v10 = *(_DWORD *)(a7 + 12);
  v16 = a3;
  v17 = a4;
  *(_DWORD *)(a7 + 12) = v10 & 0xFFFFFFB5 | 8;
  sub_3637D8(v15, a2, v16, v17, a5, a6, a7, a8, &v18);
  v11 = v15[0];
  v12 = v15[1];
  v13 = v18;
  *(_DWORD *)(a7 + 12) = v10;
  *a1 = v11;
  a1[1] = v12;
  result = a1;
  *a9 = v13;
  return result;
}
