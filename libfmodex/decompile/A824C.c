/*
 * func-name: sub_A824C
 * func-address: 0xa824c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A824C(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r0
  unsigned int v6; // r12
  bool v7; // cc
  int result; // r0

  v5 = *(_DWORD *)(a1 + 452);
  v6 = *(_DWORD *)(a1 + 20);
  v7 = a3 + v5 > v6;
  if ( a3 + v5 > v6 )
    a3 = v6 - v5;
  *a4 = a3;
  if ( v7 )
    result = 37;
  else
    result = 0;
  *(_DWORD *)(a1 + 452) += a3;
  return result;
}
