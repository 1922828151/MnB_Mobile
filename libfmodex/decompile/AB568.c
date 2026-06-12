/*
 * func-name: sub_AB568
 * func-address: 0xab568
 * export-type: decompile
 * callers: 0xab5b8
 * callees: 0xa87e0
 */

int __fastcall sub_AB568(int a1)
{
  int *v1; // r1
  int *v2; // r3

  v1 = *(int **)(a1 + 340);
  v2 = *(int **)(a1 + 24);
  _data_start = v2;
  if ( v1 )
  {
    sub_A87E0(v2[1], v1);
    *(_DWORD *)(a1 + 340) = 0;
  }
  return 0;
}
