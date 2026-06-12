/*
 * func-name: sub_AB05C
 * func-address: 0xab05c
 * export-type: decompile
 * callers: 0xab100
 * callees: 0x12470
 */

int __fastcall sub_AB05C(int a1, unsigned int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  unsigned int v8; // r6
  int v9; // r1
  int v10; // r0
  int result; // r0
  int v12; // r12

  v8 = *(_DWORD *)(a1 + 648);
  v9 = a2 % v8;
  v10 = *(_DWORD *)(a1 + 652);
  if ( v8 < a3 + v9 )
  {
    *a6 = v8 - v9;
    v12 = *(_DWORD *)(a1 + 648);
    *a4 = v10 + v9;
    *a5 = v10;
    *a7 = a3 + v9 - v12;
    return 0;
  }
  else
  {
    *a6 = a3;
    *a7 = 0;
    *a4 = v10 + v9;
    result = 0;
    *a5 = 0;
  }
  return result;
}
