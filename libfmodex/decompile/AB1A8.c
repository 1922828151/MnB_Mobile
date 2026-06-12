/*
 * func-name: sub_AB1A8
 * func-address: 0xab1a8
 * export-type: decompile
 * callers: 0xab1f4
 * callees: 0xa87e0
 */

int __fastcall sub_AB1A8(int a1)
{
  int *v1; // r1
  int *v2; // r3
  int result; // r0

  v1 = *(int **)(a1 + 652);
  v2 = *(int **)(a1 + 24);
  _data_start = v2;
  if ( v1 )
    sub_A87E0(v2[1], v1);
  result = 0;
  *(_DWORD *)(a1 + 652) = 0;
  return result;
}
