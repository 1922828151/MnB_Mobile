/*
 * func-name: sub_390104
 * func-address: 0x390104
 * export-type: decompile
 * callers: 0xe0730, 0x390098
 * callees: 0x353950, 0x38dd28
 */

void __fastcall sub_390104(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int *v8; // r4
  int *v9; // r5
  int v10; // r6
  int v11; // r3

  *(int *)((char *)v8 + *(_DWORD *)(a4 - 12)) = v9[6];
  v8[2] = v9[7];
  v11 = *v9;
  *v8 = *v9;
  *(int *)((char *)v8 + *(_DWORD *)(v11 - 12)) = v9[8];
  v8[2] = v9[9];
  sub_38DD28(a1);
  sub_353950((int)v8 + *(_DWORD *)(*v8 - 12), v10);
  __asm { POP             {R4-R6,PC} }
}
