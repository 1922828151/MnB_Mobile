/*
 * func-name: sub_A0234
 * func-address: 0xa0234
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A0234(int a1, int a2, int *a3, int a4, int a5, int *a6, char a7)
{
  int v8; // r0

  if ( !a3 )
    return 37;
  v8 = *(_DWORD *)(a1 + 40);
  if ( v8 )
    return sub_2726C(v8, a3, -1, a4, a6, a7);
  else
    return 10;
}
