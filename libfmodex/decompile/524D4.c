/*
 * func-name: sub_524D4
 * func-address: 0x524d4
 * export-type: decompile
 * callers: 0x54078, 0x54290
 * callees: none
 */

int __fastcall sub_524D4(int a1, unsigned int a2, int *a3)
{
  unsigned int v3; // r12
  _DWORD *v4; // r4
  int v5; // r12
  int result; // r0
  char v7; // r1
  int *v8; // r5
  unsigned int v9; // r7
  int v10; // r10

  v3 = *(unsigned __int8 *)(a1 + 15552);
  if ( v3 < a2 )
  {
    v7 = a2 - v3;
    v8 = *(int **)(a1 + 15548);
    v9 = v8[1];
    v10 = *v8;
    v8[1] = v9 >> v7;
    v5 = v10 | ((v9 & ~(-1 << v7)) << v3);
    *(_BYTE *)(a1 + 15552) = 32 - v7;
    *(_DWORD *)(a1 + 15548) = v8 + 1;
  }
  else
  {
    v4 = *(_DWORD **)(a1 + 15548);
    v5 = *v4 & ~(-1 << a2);
    *v4 >>= a2;
    *(_BYTE *)(a1 + 15552) -= a2;
  }
  result = 0;
  if ( a3 )
    *a3 = v5;
  return result;
}
